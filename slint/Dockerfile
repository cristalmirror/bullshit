FROM debian:testing

RUN apt-get update && apt-get install -y --no-install-recommends \
    build-essential cmake ca-certificates curl tar gzip \
    libfontconfig1 libfreetype6 libxkbcommon0 libudev1 libinput10 libgbm1 \
    libx11-6 libx11-xcb1 libxcb1 libxkbcommon-x11-0 libxrandr2 libxi6 \
    libxcursor1 fonts-dejavu-core xvfb xauth \
    && rm -rf /var/lib/apt/lists/*

ENV CMAKE_PREFIX_PATH=/opt/slint
RUN set -eu; \
    case "$(dpkg --print-architecture)" in \
      amd64) arch=x86_64; sha=fd79df65ab912a27a8877fe1a7d1142f6569d92ac3aa8a35d1e67dfb647d9222 ;; \
      arm64) arch=arm64; sha=9e01005fc2174cdfbcef91dc3c860f9971bec4e7226107c2226dd511ffcf46b7 ;; \
      *) echo "Se requiere amd64 o arm64" >&2; exit 1 ;; \
    esac; \
    curl -fSL --retry 3 -o /tmp/slint.tgz \
      "https://github.com/slint-ui/slint/releases/download/v1.19.1/Slint-cpp-1.19.1-Linux-${arch}.tar.gz"; \
    echo "$sha  /tmp/slint.tgz" | sha256sum -c -; \
    mkdir -p /opt/slint; \
    tar -xzf /tmp/slint.tgz -C /opt/slint --strip-components=1; \
    rm /tmp/slint.tgz; \
    /opt/slint/bin/slint-compiler --version

WORKDIR /slint