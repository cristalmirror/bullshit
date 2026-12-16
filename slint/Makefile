.DEFAULT_GOAL := build
IMAGE := contador-slint:1.19.1-testing
JOBS ?= 2
RUN := docker run --rm --user "$(shell id -u):$(shell id -g)" \
       -e HOME=/tmp -v "$(CURDIR):/proyecto" -w /proyecto $(IMAGE)

.PHONY: build image test clean
image:
	docker build -t $(IMAGE) - < Dockerfile

build: image
	$(RUN) sh -ec 'cmake -S . -B build/docker -DCMAKE_BUILD_TYPE=Release && \
        cmake --build build/docker --parallel "$(JOBS)" && \
        cmake --install build/docker --prefix /proyecto/dist'
	@echo "Compilación lista en dist/contador"

test: build
	$(RUN) env SLINT_BACKEND=winit-software xvfb-run -a ./dist/contador --prueba
	@echo "Prueba del contador superada"

clean:
	rm -rf -- build/docker dist/contador dist/libslint_cpp.so
