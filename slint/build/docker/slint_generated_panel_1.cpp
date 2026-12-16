// This file is auto-generated
#include "/proyecto/build/docker/panel.h"

auto FocusBorder_root_1::init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    self->field_root_1.border_color.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+4.294967295e9) : ::slint::Color::from_argb_encoded(+3.85875968e9)));
                        });
    self->field_root_1.border_width.set(2);
    self->field_rectangle_2.border_color.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+3.003121664e9) : ::slint::Color::from_argb_encoded(+4.294967295e9)));
                        });
    self->field_rectangle_2.border_radius.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (self->field_root_1.border_radius.get() -(float) 2);
                        });
    self->field_rectangle_2.border_width.set(1);
    self->field_root_1.background.set_constant();
    self->field_root_1.border_width.set_constant();
    self->field_rectangle_2.background.set_constant();
    self->field_rectangle_2.border_width.set_constant();
}

auto FocusBorder_root_1::layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == ::slint::cbindgen_private::Orientation::Horizontal ? [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) : [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1);
}

auto FocusBorder_root_1::item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_1_height.get()), float(self->field_root_1_width.get()), float(0), float(0)));
        case 1: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float((self->field_root_1_height.get() -(float) 4)), float((self->field_root_1_width.get() -(float) 4)), float(2), float(2)));
    }
    return {};
}

const ::slint::private_api::ItemTreeVTable Button_root_1_image_5::static_vtable = { visit_children, get_item_ref, get_subtree_range, get_subtree, get_item_tree, parent_node, embed_component, subtree_index, layout_info, ensure_instantiated, item_geometry, accessible_role, accessible_string_property, accessibility_action, supported_accessibility_actions, element_infos, element_testable_properties, element_testable_property_value, window_adapter, slint_context, ::slint::private_api::drop_in_place<Button_root_1_image_5>, ::slint::private_api::dealloc };

auto Button_root_1_image_5::init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class Button_root_1 const *parent) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    self->parent = vtable::VRcMapped<::slint::private_api::ItemTreeVTable, const Button_root_1>(parent->self_weak.lock().value(), parent);
    ::slint::private_api::optional_then(self->parent.lock(), [&](auto&&x) { ::slint::private_api::Property<::slint::Image>::link_two_way(&self->field_image_5.source, &x->field_root_1_icon); });
    self->field_image_5.colorize.set(::slint::Brush(::slint::Color::from_argb_encoded(0)));
    self->field_image_5.height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(((::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_height.get(); })) -(float) 5) -(float) 5), 20);
                        });
    self->field_image_5.image_fit.set(::slint::cbindgen_private::ImageFit::Contain);
    self->field_image_5.width.set(20);
    self->field_image_5.colorize.set_constant();
    self->field_image_5.image_fit.set_constant();
    self->field_image_5.image_rendering.set_constant();
    self->field_image_5.source.set_constant();
    self->field_image_5.width.set_constant();
}

auto Button_root_1_image_5::user_init () -> void{
    [[maybe_unused]] auto self = this;
}

auto Button_root_1_image_5::layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == ::slint::cbindgen_private::Orientation::Horizontal ? [&]{ [[maybe_unused]] auto layout_info = ::slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(ImageItemVTable), const_cast<::slint::cbindgen_private::ImageItem*>(&self->field_image_5), ::slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(20, layout_info.max_percent, 20, layout_info.min_percent, layout_info.preferred, layout_info.stretch); }() : [&]{ [[maybe_unused]] auto layout_info = ::slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(ImageItemVTable), const_cast<::slint::cbindgen_private::ImageItem*>(&self->field_image_5), ::slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, 20, layout_info.min_percent, layout_info.preferred, layout_info.stretch); }();
}

auto Button_root_1_image_5::item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(std::max<float>(((::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_height.get(); })) -(float) 5) -(float) 5), 20)), float(20), float(::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return ::slint::private_api::layout_cache_access(x->field_root_1_i_layout_4_layout_cache.get(), 0, 0, 2); }))), float(5)));
    }
    return {};
}

auto Button_root_1_image_5::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    return _changed;
}

auto Button_root_1_image_5::visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t{
    static const auto dyn_visit = [] (const void *base,  [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor, [[maybe_unused]] uint32_t dyn_index) -> uint64_t {
        [[maybe_unused]] auto self = reinterpret_cast<const Button_root_1_image_5*>(base);
        std::abort();
    };
    auto self = reinterpret_cast<const Button_root_1_image_5*>(component.instance);
    auto self_rc = self->self_weak.lock()->into_dyn();
    return ::slint::cbindgen_private::slint_visit_item_tree(&self_rc, get_item_tree(component), index, order, visitor, dyn_visit);
}

auto Button_root_1_image_5::get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef{
    return ::slint::private_api::get_item_ref(component, get_item_tree(component), item_array(), index);
}

auto Button_root_1_image_5::get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange{
        std::abort();
}

auto Button_root_1_image_5::get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void{
        std::abort();
}

auto Button_root_1_image_5::get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>{
    return item_tree();
}

auto Button_root_1_image_5::parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void{
    auto self = reinterpret_cast<const Button_root_1_image_5*>(component.instance);
    if (auto parent = self->parent.lock()) {
        *result = { (*parent)->self_weak, (*parent)->tree_index_of_first_child + 5 };
    }
}

auto Button_root_1_image_5::embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool{
    return false; /* todo! */
}

auto Button_root_1_image_5::subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t{
    return std::numeric_limits<uintptr_t>::max();
}

auto Button_root_1_image_5::item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>{
    static const ::slint::private_api::ItemTreeNode children[] {
        ::slint::private_api::make_item_node(0, 1, 0, 0, false) };
    return ::slint::private_api::make_slice(std::span(children));
}

auto Button_root_1_image_5::item_array () -> const ::slint::private_api::ItemArray{
    static const ::slint::private_api::ItemArrayEntry items[] {
        { SLINT_GET_ITEM_VTABLE(ImageItemVTable),  offsetof(Button_root_1_image_5, field_image_5) } };
    return ::slint::private_api::make_slice(std::span(items));
}

auto Button_root_1_image_5::layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo{
    return reinterpret_cast<const Button_root_1_image_5*>(component.instance)->layout_info(o);
}

auto Button_root_1_image_5::ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool{
    return reinterpret_cast<const Button_root_1_image_5*>(component.instance)->ensure_instantiated();
}

auto Button_root_1_image_5::item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect{
    return reinterpret_cast<const Button_root_1_image_5*>(component.instance)->item_geometry(index);
}

auto Button_root_1_image_5::accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole{
    return {};
}

auto Button_root_1_image_5::accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_image_5::accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void{
}

auto Button_root_1_image_5::supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t{
    return 0;
}

auto Button_root_1_image_5::element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_image_5::element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_image_5::element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_image_5::window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void{
    *reinterpret_cast<::slint::private_api::WindowAdapterRc*>(result) = reinterpret_cast<const Button_root_1_image_5*>(component.instance)->globals->window().window_handle();
}

auto Button_root_1_image_5::slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void{
}

auto Button_root_1_image_5::create (class Button_root_1 const * parent) -> ::slint::ComponentHandle<Button_root_1_image_5>{
    auto self_rc = vtable::VRc<::slint::private_api::ItemTreeVTable, Button_root_1_image_5>::make();
    auto self = const_cast<Button_root_1_image_5 *>(&*self_rc);
    self->self_weak = vtable::VWeak(self_rc).into_dyn();
    ::slint::private_api::register_item_tree(&self_rc.into_dyn(), parent->globals->m_window);
    self->init(std::to_address(parent->globals), self->self_weak, 0, 1 , parent);
    return ::slint::ComponentHandle<Button_root_1_image_5>{ self_rc };
}

Button_root_1_image_5::~Button_root_1_image_5 (){
    if (auto &window = globals->m_window) window->window_handle().unregister_item_tree(this, item_array());
}

auto Button_root_1_image_5::init () -> void{
    user_init();
}

auto Button_root_1_image_5::layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo{
    [[maybe_unused]] auto self = this; return { layout_info({&static_vtable, const_cast<void *>(static_cast<const void *>(this))}, o), {}, {} };
}

auto Button_root_1_image_5::layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo{
    [[maybe_unused]] auto self = this; [[maybe_unused]] auto o = ::slint::cbindgen_private::Orientation::Vertical; return { ([&]{ [[maybe_unused]] auto layout_info = ::slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(ImageItemVTable), const_cast<::slint::cbindgen_private::ImageItem*>(&self->field_image_5), ::slint::cbindgen_private::Orientation::Vertical, cross_width, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, 20, layout_info.min_percent, layout_info.preferred, layout_info.stretch); }()), {}, {} };
}

auto Button_root_1_image_5::flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo{
    auto base = layout_item_info(o, child_index); return { base.constraint, { base.cross_axis_self_alignment, base.layout_order } };
}

auto Button_root_1_image_5::flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo{
    return flexbox_layout_item_info(::slint::cbindgen_private::Orientation::Vertical, std::nullopt);
}

const ::slint::private_api::ItemTreeVTable Button_root_1_text_7::static_vtable = { visit_children, get_item_ref, get_subtree_range, get_subtree, get_item_tree, parent_node, embed_component, subtree_index, layout_info, ensure_instantiated, item_geometry, accessible_role, accessible_string_property, accessibility_action, supported_accessibility_actions, element_infos, element_testable_properties, element_testable_property_value, window_adapter, slint_context, ::slint::private_api::drop_in_place<Button_root_1_text_7>, ::slint::private_api::dealloc };

auto Button_root_1_text_7::init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class Button_root_1 const *parent) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    self->parent = vtable::VRcMapped<::slint::private_api::ItemTreeVTable, const Button_root_1>(parent->self_weak.lock().value(), parent);
    self->field_text_7.color.set_animated_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{ [[maybe_unused]] auto tmp_root_1_state = ::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_state.get(); }));;return (std::abs(float(tmp_root_1_state - 1)) < std::numeric_limits<float>::epsilon() ? (::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_checked.get(); })) ? ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+2.281701375e9) : ::slint::Color::from_argb_encoded(+4.294967295e9))) : ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+1.593835519e9) : ::slint::Color::from_argb_encoded(+1.577058304e9)))) : (std::abs(float(tmp_root_1_state - 2)) < std::numeric_limits<float>::epsilon() ? (::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_checked.get(); })) ? ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+2.147483648e9) : ::slint::Color::from_argb_encoded(+3.019898879e9))) : ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+3.388997631e9) : ::slint::Color::from_argb_encoded(+2.566914048e9)))) : (std::abs(float(tmp_root_1_state - 4)) < std::numeric_limits<float>::epsilon() ? ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+4.27819008e9) : ::slint::Color::from_argb_encoded(+4.294967295e9))) : (::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_checked.get(); })) ? ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+4.27819008e9) : ::slint::Color::from_argb_encoded(+4.294967295e9))) : ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+4.294967295e9) : ::slint::Color::from_argb_encoded(+3.85875968e9))))))); }();
                        },
                                [this](uint64_t **start_time) -> ::slint::cbindgen_private::PropertyAnimation {
                                    [[maybe_unused]] auto self = this;
                                    auto anim = [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5, const auto &a_6){ ::slint::cbindgen_private::PropertyAnimation o{}; o.angle_interpolation = a_0; o.delay = a_1; o.direction = a_2; o.duration = a_3; o.easing = a_4; o.enabled = a_5; o.iteration_count = a_6; return o; }(::slint::cbindgen_private::AngleInterpolation::Linear, 0, ::slint::cbindgen_private::AnimationDirection::Normal, 150, ::slint::cbindgen_private::EasingCurve(), (true && (! ::slint::private_api::call_builtin(::slint::cbindgen_private::slint_builtin_reduced_motion))), 1);
                                    *start_time = nullptr;
                                    return anim;
                                });
    self->field_text_7.height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_height.get(); })) -(float) 5) -(float) 5);
                        });
    self->field_text_7.horizontal_alignment.set(::slint::cbindgen_private::TextHorizontalAlignment::Center);
    self->field_text_7.text.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_text.get(); }));
                        });
    self->field_text_7.vertical_alignment.set(::slint::cbindgen_private::TextVerticalAlignment::Center);
    self->field_text_7.width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return ::slint::private_api::layout_cache_access(x->field_root_1_i_layout_4_layout_cache.get(), 3, 0, 2); }));
                        });
    self->field_text_7.font_size.set_constant();
    self->field_text_7.font_weight.set_constant();
    self->field_text_7.horizontal_alignment.set_constant();
    self->field_text_7.max_lines.set_constant();
    self->field_text_7.vertical_alignment.set_constant();
}

auto Button_root_1_text_7::user_init () -> void{
    [[maybe_unused]] auto self = this;
}

auto Button_root_1_text_7::layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == ::slint::cbindgen_private::Orientation::Horizontal ? ::slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<::slint::cbindgen_private::SimpleText*>(&self->field_text_7), ::slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index) : ::slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<::slint::cbindgen_private::SimpleText*>(&self->field_text_7), ::slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index);
}

auto Button_root_1_text_7::item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(((::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_height.get(); })) -(float) 5) -(float) 5)), float(::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return ::slint::private_api::layout_cache_access(x->field_root_1_i_layout_4_layout_cache.get(), 3, 0, 2); }))), float(::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return ::slint::private_api::layout_cache_access(x->field_root_1_i_layout_4_layout_cache.get(), 2, 0, 2); }))), float(5)));
    }
    return {};
}

auto Button_root_1_text_7::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    return _changed;
}

auto Button_root_1_text_7::visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t{
    static const auto dyn_visit = [] (const void *base,  [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor, [[maybe_unused]] uint32_t dyn_index) -> uint64_t {
        [[maybe_unused]] auto self = reinterpret_cast<const Button_root_1_text_7*>(base);
        std::abort();
    };
    auto self = reinterpret_cast<const Button_root_1_text_7*>(component.instance);
    auto self_rc = self->self_weak.lock()->into_dyn();
    return ::slint::cbindgen_private::slint_visit_item_tree(&self_rc, get_item_tree(component), index, order, visitor, dyn_visit);
}

auto Button_root_1_text_7::get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef{
    return ::slint::private_api::get_item_ref(component, get_item_tree(component), item_array(), index);
}

auto Button_root_1_text_7::get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange{
        std::abort();
}

auto Button_root_1_text_7::get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void{
        std::abort();
}

auto Button_root_1_text_7::get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>{
    return item_tree();
}

auto Button_root_1_text_7::parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void{
    auto self = reinterpret_cast<const Button_root_1_text_7*>(component.instance);
    if (auto parent = self->parent.lock()) {
        *result = { (*parent)->self_weak, (*parent)->tree_index_of_first_child + 6 };
    }
}

auto Button_root_1_text_7::embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool{
    return false; /* todo! */
}

auto Button_root_1_text_7::subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t{
    return std::numeric_limits<uintptr_t>::max();
}

auto Button_root_1_text_7::item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>{
    static const ::slint::private_api::ItemTreeNode children[] {
        ::slint::private_api::make_item_node(0, 1, 0, 0, false) };
    return ::slint::private_api::make_slice(std::span(children));
}

auto Button_root_1_text_7::item_array () -> const ::slint::private_api::ItemArray{
    static const ::slint::private_api::ItemArrayEntry items[] {
        { SLINT_GET_ITEM_VTABLE(SimpleTextVTable),  offsetof(Button_root_1_text_7, field_text_7) } };
    return ::slint::private_api::make_slice(std::span(items));
}

auto Button_root_1_text_7::layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo{
    return reinterpret_cast<const Button_root_1_text_7*>(component.instance)->layout_info(o);
}

auto Button_root_1_text_7::ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool{
    return reinterpret_cast<const Button_root_1_text_7*>(component.instance)->ensure_instantiated();
}

auto Button_root_1_text_7::item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect{
    return reinterpret_cast<const Button_root_1_text_7*>(component.instance)->item_geometry(index);
}

auto Button_root_1_text_7::accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole{
    return {};
}

auto Button_root_1_text_7::accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_text_7::accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void{
}

auto Button_root_1_text_7::supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t{
    return 0;
}

auto Button_root_1_text_7::element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_text_7::element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_text_7::element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_text_7::window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void{
    *reinterpret_cast<::slint::private_api::WindowAdapterRc*>(result) = reinterpret_cast<const Button_root_1_text_7*>(component.instance)->globals->window().window_handle();
}

auto Button_root_1_text_7::slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void{
}

auto Button_root_1_text_7::create (class Button_root_1 const * parent) -> ::slint::ComponentHandle<Button_root_1_text_7>{
    auto self_rc = vtable::VRc<::slint::private_api::ItemTreeVTable, Button_root_1_text_7>::make();
    auto self = const_cast<Button_root_1_text_7 *>(&*self_rc);
    self->self_weak = vtable::VWeak(self_rc).into_dyn();
    ::slint::private_api::register_item_tree(&self_rc.into_dyn(), parent->globals->m_window);
    self->init(std::to_address(parent->globals), self->self_weak, 0, 1 , parent);
    return ::slint::ComponentHandle<Button_root_1_text_7>{ self_rc };
}

Button_root_1_text_7::~Button_root_1_text_7 (){
    if (auto &window = globals->m_window) window->window_handle().unregister_item_tree(this, item_array());
}

auto Button_root_1_text_7::init () -> void{
    user_init();
}

auto Button_root_1_text_7::layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo{
    [[maybe_unused]] auto self = this; return { layout_info({&static_vtable, const_cast<void *>(static_cast<const void *>(this))}, o), {}, {} };
}

auto Button_root_1_text_7::layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo{
    [[maybe_unused]] auto self = this; [[maybe_unused]] auto o = ::slint::cbindgen_private::Orientation::Vertical; return { (::slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<::slint::cbindgen_private::SimpleText*>(&self->field_text_7), ::slint::cbindgen_private::Orientation::Vertical, cross_width, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index)), {}, {} };
}

auto Button_root_1_text_7::flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo{
    auto base = layout_item_info(o, child_index); return { base.constraint, { base.cross_axis_self_alignment, base.layout_order } };
}

auto Button_root_1_text_7::flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo{
    return flexbox_layout_item_info(::slint::cbindgen_private::Orientation::Vertical, std::nullopt);
}

const ::slint::private_api::ItemTreeVTable Button_root_1_focusborder_11::static_vtable = { visit_children, get_item_ref, get_subtree_range, get_subtree, get_item_tree, parent_node, embed_component, subtree_index, layout_info, ensure_instantiated, item_geometry, accessible_role, accessible_string_property, accessibility_action, supported_accessibility_actions, element_infos, element_testable_properties, element_testable_property_value, window_adapter, slint_context, ::slint::private_api::drop_in_place<Button_root_1_focusborder_11>, ::slint::private_api::dealloc };

auto Button_root_1_focusborder_11::init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class Button_root_1 const *parent) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    self->parent = vtable::VRcMapped<::slint::private_api::ItemTreeVTable, const Button_root_1>(parent->self_weak.lock().value(), parent);
    this->field_focusborder_11.init(globals, self_weak.into_dyn(), tree_index, tree_index_of_first_child + 1 - 1);
    self->field_focusborder_11.field_root_1.border_radius.set(4);
    self->field_focusborder_11.field_root_1_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_height.get(); }));
                        });
    self->field_focusborder_11.field_root_1_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_width.get(); }));
                        });
    self->field_focusborder_11.field_root_1.background.set_constant();
    self->field_focusborder_11.field_root_1.border_radius.set_constant();
    self->field_focusborder_11.field_root_1.border_width.set_constant();
}

auto Button_root_1_focusborder_11::user_init () -> void{
    [[maybe_unused]] auto self = this;
}

auto Button_root_1_focusborder_11::layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == ::slint::cbindgen_private::Orientation::Horizontal ? [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) : [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1);
}

auto Button_root_1_focusborder_11::item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_height.get(); }))), float(::slint::private_api::optional_or_default(::slint::private_api::optional_transform(self->parent.lock(), [&](auto&&x) { return x->field_root_1_width.get(); }))), float(0), float(0)));
    }
    if (index == 0) {
        return self->field_focusborder_11.item_geometry(0);
    } else if (index >= 1 && index < 2) {
        return self->field_focusborder_11.item_geometry(index - 0);
    } else return {};
}

auto Button_root_1_focusborder_11::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    return _changed;
}

auto Button_root_1_focusborder_11::visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t{
    static const auto dyn_visit = [] (const void *base,  [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor, [[maybe_unused]] uint32_t dyn_index) -> uint64_t {
        [[maybe_unused]] auto self = reinterpret_cast<const Button_root_1_focusborder_11*>(base);
        std::abort();
    };
    auto self = reinterpret_cast<const Button_root_1_focusborder_11*>(component.instance);
    auto self_rc = self->self_weak.lock()->into_dyn();
    return ::slint::cbindgen_private::slint_visit_item_tree(&self_rc, get_item_tree(component), index, order, visitor, dyn_visit);
}

auto Button_root_1_focusborder_11::get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef{
    return ::slint::private_api::get_item_ref(component, get_item_tree(component), item_array(), index);
}

auto Button_root_1_focusborder_11::get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange{
        std::abort();
}

auto Button_root_1_focusborder_11::get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void{
        std::abort();
}

auto Button_root_1_focusborder_11::get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>{
    return item_tree();
}

auto Button_root_1_focusborder_11::parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void{
    auto self = reinterpret_cast<const Button_root_1_focusborder_11*>(component.instance);
    if (auto parent = self->parent.lock()) {
        *result = { (*parent)->self_weak, (*parent)->tree_index_of_first_child + 3 };
    }
}

auto Button_root_1_focusborder_11::embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool{
    return false; /* todo! */
}

auto Button_root_1_focusborder_11::subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t{
    return std::numeric_limits<uintptr_t>::max();
}

auto Button_root_1_focusborder_11::item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>{
    static const ::slint::private_api::ItemTreeNode children[] {
        ::slint::private_api::make_item_node(1, 1, 0, 0, false), 
::slint::private_api::make_item_node(0, 2, 0, 1, false) };
    return ::slint::private_api::make_slice(std::span(children));
}

auto Button_root_1_focusborder_11::item_array () -> const ::slint::private_api::ItemArray{
    static const ::slint::private_api::ItemArrayEntry items[] {
        { SLINT_GET_ITEM_VTABLE(BasicBorderRectangleVTable), offsetof(Button_root_1_focusborder_11, field_focusborder_11) +  offsetof(FocusBorder_root_1, field_root_1) }, 
{ SLINT_GET_ITEM_VTABLE(BasicBorderRectangleVTable), offsetof(Button_root_1_focusborder_11, field_focusborder_11) +  offsetof(FocusBorder_root_1, field_rectangle_2) } };
    return ::slint::private_api::make_slice(std::span(items));
}

auto Button_root_1_focusborder_11::layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo{
    return reinterpret_cast<const Button_root_1_focusborder_11*>(component.instance)->layout_info(o);
}

auto Button_root_1_focusborder_11::ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool{
    return reinterpret_cast<const Button_root_1_focusborder_11*>(component.instance)->ensure_instantiated();
}

auto Button_root_1_focusborder_11::item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect{
    return reinterpret_cast<const Button_root_1_focusborder_11*>(component.instance)->item_geometry(index);
}

auto Button_root_1_focusborder_11::accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole{
    return {};
}

auto Button_root_1_focusborder_11::accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_focusborder_11::accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void{
}

auto Button_root_1_focusborder_11::supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t{
    return 0;
}

auto Button_root_1_focusborder_11::element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_focusborder_11::element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_focusborder_11::element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Button_root_1_focusborder_11::window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void{
    *reinterpret_cast<::slint::private_api::WindowAdapterRc*>(result) = reinterpret_cast<const Button_root_1_focusborder_11*>(component.instance)->globals->window().window_handle();
}

auto Button_root_1_focusborder_11::slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void{
}

auto Button_root_1_focusborder_11::create (class Button_root_1 const * parent) -> ::slint::ComponentHandle<Button_root_1_focusborder_11>{
    auto self_rc = vtable::VRc<::slint::private_api::ItemTreeVTable, Button_root_1_focusborder_11>::make();
    auto self = const_cast<Button_root_1_focusborder_11 *>(&*self_rc);
    self->self_weak = vtable::VWeak(self_rc).into_dyn();
    ::slint::private_api::register_item_tree(&self_rc.into_dyn(), parent->globals->m_window);
    self->init(std::to_address(parent->globals), self->self_weak, 0, 1 , parent);
    return ::slint::ComponentHandle<Button_root_1_focusborder_11>{ self_rc };
}

Button_root_1_focusborder_11::~Button_root_1_focusborder_11 (){
    if (auto &window = globals->m_window) window->window_handle().unregister_item_tree(this, item_array());
}

auto Button_root_1_focusborder_11::init () -> void{
    user_init();
}

auto Button_root_1_focusborder_11::layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo{
    [[maybe_unused]] auto self = this; return { layout_info({&static_vtable, const_cast<void *>(static_cast<const void *>(this))}, o), {}, {} };
}

auto Button_root_1_focusborder_11::layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo{
    return layout_item_info(::slint::cbindgen_private::Orientation::Vertical, std::nullopt);
}

auto Button_root_1_focusborder_11::flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo{
    auto base = layout_item_info(o, child_index); return { base.constraint, { base.cross_axis_self_alignment, base.layout_order } };
}

auto Button_root_1_focusborder_11::flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo{
    return flexbox_layout_item_info(::slint::cbindgen_private::Orientation::Vertical, std::nullopt);
}

auto Button_root_1::fn_i_layout_4_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return [&]{    std::vector<::slint::cbindgen_private::LayoutItemInfo> cells_vector;self->repeater_0.track_instance_changes();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_0.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Horizontal, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_0.len());
                                }self->repeater_1.track_instance_changes();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_1.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Horizontal, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_1.len());
                                } ::slint::cbindgen_private::Slice<::slint::cbindgen_private::LayoutItemInfo>cells = ::slint::private_api::make_slice(std::span(cells_vector)); return [&]{
                    auto box_ortho_solved = ::slint::private_api::solve_box_layout([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4){ ::slint::cbindgen_private::BoxLayoutData o{}; o.alignment = a_0; o.cells = a_1; o.padding = a_2; o.size = a_3; o.spacing = a_4; return o; }(::slint::cbindgen_private::LayoutAlignment::Center, cells, [&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(12, 12), arg_0, 4), ::slint::private_api::make_slice<int>(nullptr, 0));
                    std::vector<::slint::cbindgen_private::LayoutItemInfo> measure_cells_vector;
                    measure_cells_vector.reserve(2);
                    std::size_t cursor = 0;
                    for (std::size_t i = 0; i < self->repeater_0.len(); ++i) {
                                if (auto *sub_comp = self->repeater_0.typed_instance_at(i)) {
                                    measure_cells_vector.push_back(sub_comp->layout_item_info_at_cross_width(box_ortho_solved[cursor * 2 + 1]));
                                } else {
                                    measure_cells_vector.push_back({});
                                }
                                ++cursor;
                            }for (std::size_t i = 0; i < self->repeater_1.len(); ++i) {
                                if (auto *sub_comp = self->repeater_1.typed_instance_at(i)) {
                                    measure_cells_vector.push_back(sub_comp->layout_item_info_at_cross_width(box_ortho_solved[cursor * 2 + 1]));
                                } else {
                                    measure_cells_vector.push_back({});
                                }
                                ++cursor;
                            }
                    (void)cursor;
                    return ::slint::private_api::box_layout_info_ortho(::slint::private_api::make_slice(std::span(measure_cells_vector)), [&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(5, 5));
                }(); }();
}

auto Button_root_1::fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return (([&]{ [[maybe_unused]] auto layout_info_3 = [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info_3.max, layout_info_3.max_percent, std::max<float>(32, self->fn_i_layout_4_layoutinfo_v_with_constraint(arg_0).min), layout_info_3.min_percent, layout_info_3.preferred, 0); }() + [&]{ [[maybe_unused]] auto inlined_fn_arg_0_0 = arg_0;;return ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + self->fn_i_layout_4_layoutinfo_v_with_constraint(inlined_fn_arg_0_0)); }()) + [&]{    std::vector<::slint::cbindgen_private::LayoutItemInfo> cells_vector;self->repeater_2.track_instance_changes();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_2.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Vertical, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_2.len());
                                } ::slint::cbindgen_private::Slice<::slint::cbindgen_private::LayoutItemInfo>cells = ::slint::private_api::make_slice(std::span(cells_vector)); return ::slint::private_api::box_layout_info_ortho(cells,[&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(0, 0)); }());
}

auto Button_root_1::init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    self->globals = globals;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    ::slint::private_api::Property<bool>::link_two_way(&self->field_i_touch_area_9.enabled, &self->field_i_focus_scope_10.enabled);
    self->field_root_1_accessible_action_default.set_handler(
                [this]() {
                    [[maybe_unused]] auto self = this;
                    if (self->field_i_focus_scope_10.enabled.get()) { self->field_i_touch_area_9.clicked.call(); } else { ; };
                });
    self->field_root_1_i_background_2_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->field_root_1_width.get();
                        });
    self->field_root_1_i_layout_4_layout_cache.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{ std::array<int, 4> repeated_indices_array;   std::vector<::slint::cbindgen_private::LayoutItemInfo> cells_vector;self->repeater_0.track_instance_changes();repeated_indices_array[0] = cells_vector.size();repeated_indices_array[1] = self->repeater_0.len();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_0.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Horizontal, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_0.len());
                                }self->repeater_1.track_instance_changes();repeated_indices_array[2] = cells_vector.size();repeated_indices_array[3] = self->repeater_1.len();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_1.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Horizontal, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_1.len());
                                }::slint::cbindgen_private::Slice<int> repeated_indices = ::slint::private_api::make_slice(std::span(repeated_indices_array)); ::slint::cbindgen_private::Slice<::slint::cbindgen_private::LayoutItemInfo>cells = ::slint::private_api::make_slice(std::span(cells_vector)); return ::slint::private_api::solve_box_layout([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4){ ::slint::cbindgen_private::BoxLayoutData o{}; o.alignment = a_0; o.cells = a_1; o.padding = a_2; o.size = a_3; o.spacing = a_4; return o; }(::slint::cbindgen_private::LayoutAlignment::Center, cells, [&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(12, 12), self->field_root_1_i_background_2_width.get(), 4),repeated_indices); }();
                        });
    self->field_root_1_i_layout_4_layoutinfo_h.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{    std::vector<::slint::cbindgen_private::LayoutItemInfo> cells_vector;self->repeater_0.track_instance_changes();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_0.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Horizontal, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_0.len());
                                }self->repeater_1.track_instance_changes();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_1.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Horizontal, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_1.len());
                                } ::slint::cbindgen_private::Slice<::slint::cbindgen_private::LayoutItemInfo>cells = ::slint::private_api::make_slice(std::span(cells_vector)); return ::slint::private_api::box_layout_info(cells,4,[&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(12, 12),::slint::cbindgen_private::LayoutAlignment::Center); }();
                        });
    self->field_root_1_i_layout_4_layoutinfo_v.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{    std::vector<::slint::cbindgen_private::LayoutItemInfo> cells_vector;self->repeater_0.track_instance_changes();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_0.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Vertical, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_0.len());
                                }self->repeater_1.track_instance_changes();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_1.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Vertical, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_1.len());
                                } ::slint::cbindgen_private::Slice<::slint::cbindgen_private::LayoutItemInfo>cells = ::slint::private_api::make_slice(std::span(cells_vector)); return ::slint::private_api::box_layout_info_ortho(cells,[&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(5, 5)); }();
                        });
    self->field_root_1_layoutinfo_h.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (([&]{ [[maybe_unused]] auto layout_info_2 = [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info_2.max, layout_info_2.max_percent, std::max<float>(32, self->field_root_1_i_layout_4_layoutinfo_h.get().min), layout_info_2.min_percent, layout_info_2.preferred, 0); }() + ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + self->field_root_1_i_layout_4_layoutinfo_h.get())) + [&]{    std::vector<::slint::cbindgen_private::LayoutItemInfo> cells_vector;self->repeater_2.track_instance_changes();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_2.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Horizontal, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_2.len());
                                } ::slint::cbindgen_private::Slice<::slint::cbindgen_private::LayoutItemInfo>cells = ::slint::private_api::make_slice(std::span(cells_vector)); return ::slint::private_api::box_layout_info_ortho(cells,[&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(0, 0)); }());
                        });
    self->field_root_1_layoutinfo_v.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (([&]{ [[maybe_unused]] auto layout_info_3 = [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info_3.max, layout_info_3.max_percent, std::max<float>(32, self->field_root_1_i_layout_4_layoutinfo_v.get().min), layout_info_3.min_percent, layout_info_3.preferred, 0); }() + ([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 1) + self->field_root_1_i_layout_4_layoutinfo_v.get())) + [&]{    std::vector<::slint::cbindgen_private::LayoutItemInfo> cells_vector;self->repeater_2.track_instance_changes();{
                                    auto start_offset = cells_vector.size();
                                    self->repeater_2.for_each([&](const auto &sub_comp){ cells_vector.push_back(sub_comp->layout_item_info(::slint::cbindgen_private::Orientation::Vertical, std::nullopt)); });
                                    cells_vector.resize(start_offset + self->repeater_2.len());
                                } ::slint::cbindgen_private::Slice<::slint::cbindgen_private::LayoutItemInfo>cells = ::slint::private_api::make_slice(std::span(cells_vector)); return ::slint::private_api::box_layout_info_ortho(cells,[&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(0, 0)); }());
                        });
    self->field_root_1_state.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (! self->field_i_focus_scope_10.enabled.get() ? 1 : (self->field_i_focus_scope_10.enabled.get() && self->field_i_touch_area_9.pressed.get() ? 2 : (self->field_i_touch_area_9.has_hover.get() ? 3 : (self->field_root_1_checked.get() ? 4 : 0))));
                        });
    self->field_i_background_2.background.set_animated_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{ [[maybe_unused]] auto tmp_root_1_state = self->field_root_1_state.get();;return (std::abs(float(tmp_root_1_state - 1)) < std::numeric_limits<float>::epsilon() ? (self->field_root_1_checked.get() ? ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(704643071) : ::slint::Color::from_argb_encoded(939524096))) : ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(184549375) : ::slint::Color::from_argb_encoded(+1.308228089e9)))) : (std::abs(float(tmp_root_1_state - 2)) < std::numeric_limits<float>::epsilon() ? (self->field_root_1_checked.get() ? ::slint::private_api::call_builtin(::slint::cbindgen_private::slint_builtin_color_with_alpha, self->globals->global_FluentPalette_2->field_accent_background.get(), 0.8) : ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(150994943) : ::slint::Color::from_argb_encoded(+1.308228089e9)))) : (std::abs(float(tmp_root_1_state - 3)) < std::numeric_limits<float>::epsilon() ? (self->field_root_1_checked.get() ? ::slint::private_api::call_builtin(::slint::cbindgen_private::slint_builtin_color_with_alpha, self->globals->global_FluentPalette_2->field_accent_background.get(), 0.9) : ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(352321535) : ::slint::Color::from_argb_encoded(+2.163866105e9)))) : (std::abs(float(tmp_root_1_state - 4)) < std::numeric_limits<float>::epsilon() ? self->globals->global_FluentPalette_2->field_accent_background.get() : ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(268435455) : ::slint::Color::from_argb_encoded(+3.019898879e9))))))); }();
                        },
                                [this](uint64_t **start_time) -> ::slint::cbindgen_private::PropertyAnimation {
                                    [[maybe_unused]] auto self = this;
                                    auto anim = [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5, const auto &a_6){ ::slint::cbindgen_private::PropertyAnimation o{}; o.angle_interpolation = a_0; o.delay = a_1; o.direction = a_2; o.duration = a_3; o.easing = a_4; o.enabled = a_5; o.iteration_count = a_6; return o; }(::slint::cbindgen_private::AngleInterpolation::Linear, 0, ::slint::cbindgen_private::AnimationDirection::Normal, 150, ::slint::cbindgen_private::EasingCurve(), (true && (! ::slint::private_api::call_builtin(::slint::cbindgen_private::slint_builtin_reduced_motion))), 1);
                                    *start_time = nullptr;
                                    return anim;
                                });
    self->field_i_background_2.border_radius.set(4);
    self->field_i_border_3.border_color.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{ [[maybe_unused]] auto tmp_root_1_state = self->field_root_1_state.get();;return (std::abs(float(tmp_root_1_state - 1)) < std::numeric_limits<float>::epsilon() ? (self->field_root_1_checked.get() ? ::slint::Brush(::slint::Color::from_argb_encoded(0)) : ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(352321535) : ::slint::Color::from_argb_encoded(+1.92937984e9)))) : (std::abs(float(tmp_root_1_state - 2)) < std::numeric_limits<float>::epsilon() ? ::slint::Brush((self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(352321535) : ::slint::Color::from_argb_encoded(+1.92937984e9))) : (std::abs(float(tmp_root_1_state - 4)) < std::numeric_limits<float>::epsilon() ? (self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? [&] { const ::slint::private_api::GradientStop stops[] = { ::slint::private_api::GradientStop{ ::slint::Color::from_argb_encoded(352321535), float(0.9067000000000001), }, ::slint::private_api::GradientStop{ ::slint::Color::from_argb_encoded(603979776), float(1), } }; return ::slint::Brush(::slint::private_api::LinearGradientBrush(180, stops, 2)); }() : [&] { const ::slint::private_api::GradientStop stops[] = { ::slint::private_api::GradientStop{ ::slint::Color::from_argb_encoded(352321535), float(0.9067000000000001), }, ::slint::private_api::GradientStop{ ::slint::Color::from_argb_encoded(+1.711276032e9), float(1), } }; return ::slint::Brush(::slint::private_api::LinearGradientBrush(180, stops, 2)); }()) : (self->globals->global_FluentPalette_2->field_dark_color_scheme.get() ? [&] { const ::slint::private_api::GradientStop stops[] = { ::slint::private_api::GradientStop{ ::slint::Color::from_argb_encoded(402653183), float(0), }, ::slint::private_api::GradientStop{ ::slint::Color::from_argb_encoded(301989888), float(0.0833), } }; return ::slint::Brush(::slint::private_api::LinearGradientBrush(180, stops, 2)); }() : [&] { const ::slint::private_api::GradientStop stops[] = { ::slint::private_api::GradientStop{ ::slint::Color::from_argb_encoded(251658240), float(0.9058), }, ::slint::private_api::GradientStop{ ::slint::Color::from_argb_encoded(687865856), float(1), } }; return ::slint::Brush(::slint::private_api::LinearGradientBrush(180, stops, 2)); }())))); }();
                        });
    self->field_i_border_3.border_radius.set(4);
    self->field_i_border_3.border_width.set(1);
    self->field_i_touch_area_9.clicked.set_handler(
                [this]() {
                    [[maybe_unused]] auto self = this;
                    [&]{ ;self->field_root_1_clicked.call(); }();
                });
    self->field_i_focus_scope_10.enabled.set(true);
    self->field_i_focus_scope_10.focus_on_click.set(true);
    self->field_i_focus_scope_10.focus_on_tab_navigation.set(true);
    self->field_i_focus_scope_10.key_pressed.set_handler(
                [this]([[maybe_unused]] ::slint::language::KeyEvent arg_0) {
                    [[maybe_unused]] auto self = this;
                    return (! ((arg_0.text == ::slint::SharedString(u8" ")) || (arg_0.text == ::slint::SharedString(u8"\n"))) ? ::slint::cbindgen_private::EventResult::Reject : [&]{ self->field_i_touch_area_9.clicked.call();return ::slint::cbindgen_private::EventResult::Accept; }());
                });
    self->field_root_1_icon.set_constant();
    self->field_i_background_2.border_color.set_constant();
    self->field_i_background_2.border_radius.set_constant();
    self->field_i_background_2.border_width.set_constant();
    self->field_i_border_3.background.set_constant();
    self->field_i_border_3.border_radius.set_constant();
    self->field_i_border_3.border_width.set_constant();
    self->field_i_touch_area_9.mouse_cursor.set_constant();
    self->field_i_focus_scope_10.focus_on_click.set_constant();
    self->field_i_focus_scope_10.focus_on_tab_navigation.set_constant();
    self->repeater_0.set_model_binding([self] { (void)self; return ((::slint::Image().size().width > 0) && (::slint::Image().size().height > 0)); });
    self->repeater_1.set_model_binding([self] { (void)self; return (self->field_root_1_text.get() != ::slint::SharedString(u8"")); });
    self->repeater_2.set_model_binding([self] { (void)self; return (self->field_i_focus_scope_10.has_focus.get() && self->field_i_focus_scope_10.enabled.get()); });
}

auto Button_root_1::layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == ::slint::cbindgen_private::Orientation::Horizontal ? [&]{ [[maybe_unused]] auto layout_info = self->field_root_1_layoutinfo_h.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_root_1_i_layout_4_layoutinfo_h.get().min), layout_info.min_percent, layout_info.preferred, 0); }() : [&]{ [[maybe_unused]] auto root_preferred_width = [&]{ [[maybe_unused]] auto layout_info_h = self->field_root_1_layoutinfo_h.get();;return std::max<float>(std::min<float>(layout_info_h.preferred, layout_info_h.max), std::max<float>(32, self->field_root_1_i_layout_4_layoutinfo_h.get().min)); }();;[[maybe_unused]] auto root_measure_width = (self->field_root_1_width.get() > 0 ? self->field_root_1_width.get() : root_preferred_width);;[[maybe_unused]] auto layout_info_v_at_width = [&]{ [[maybe_unused]] auto layout_info = self->fn_layoutinfo_v_with_constraint(root_measure_width);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_root_1_i_layout_4_layoutinfo_v.get().min), layout_info.min_percent, layout_info.preferred, 0); }();;[[maybe_unused]] auto layout_info_v_at_preferred_width = (std::abs(float(root_measure_width - root_preferred_width)) < std::numeric_limits<float>::epsilon() ? layout_info_v_at_width : [&]{ [[maybe_unused]] auto layout_info = self->fn_layoutinfo_v_with_constraint(root_preferred_width);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_root_1_i_layout_4_layoutinfo_v.get().min), layout_info.min_percent, layout_info.preferred, 0); }());;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info_v_at_width.max, layout_info_v_at_width.max_percent, layout_info_v_at_width.min, layout_info_v_at_width.min_percent, layout_info_v_at_preferred_width.preferred, layout_info_v_at_width.stretch); }();
}

auto Button_root_1::item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_1_height.get()), float(self->field_root_1_width.get()), float(self->field_root_1_x.get()), float(self->field_root_1_y.get())));
        case 1: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_1_height.get()), float(self->field_root_1_width.get()), float(0), float(0)));
        case 2: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_1_height.get()), float(self->field_root_1_width.get()), float(0), float(0)));
        case 3: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_1_height.get()), float(0), float(0), float(0)));
        case 5: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_1_height.get()), float(self->field_root_1_width.get()), float(0), float(0)));
    }
    return {};
}

auto Button_root_1::accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return ::slint::cbindgen_private::AccessibleRole::Button;
    }
    return {};
}

auto Button_root_1::accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(what)) {
        case (0 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Checkable): return ::slint::SharedString(u8"false");
        case (0 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Checked): return (self->field_root_1_checked.get() ? ::slint::SharedString(u8"true") : ::slint::SharedString(u8"false"));
        case (0 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Enabled): return (self->field_i_focus_scope_10.enabled.get() ? ::slint::SharedString(u8"true") : ::slint::SharedString(u8"false"));
        case (0 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Label): return self->field_root_1_text.get();
    }
    return {};
}

auto Button_root_1::accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(action.tag)) {
        case (0 << 8) | uintptr_t(::slint::cbindgen_private::AccessibilityAction::Tag::Default): return self->field_root_1_accessible_action_default.call();
    }
    return ;
}

auto Button_root_1::supported_accessibility_actions (uint32_t index) const -> uint32_t{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return ::slint::cbindgen_private::SupportedAccessibilityAction_Default;
    }
    return {};
}

auto Button_root_1::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    _changed |= self->repeater_0.ensure_updated(self);
    _changed |= self->repeater_1.ensure_updated(self);
    _changed |= self->repeater_2.ensure_updated(self);
    return _changed;
}

auto Button_root_1::visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t{
        auto self = this;
        switch(dyn_index) { 
        case 0: {
                return self->repeater_0.visit(order, visitor);
            }
        case 1: {
                return self->repeater_1.visit(order, visitor);
            }
        case 2: {
                return self->repeater_2.visit(order, visitor);
            } };
        std::abort();
}

auto Button_root_1::subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange{
    [[maybe_unused]] auto self = this;
        switch(dyn_index) { 
        case 0: {
                self->repeater_0.track_instance_changes();
                return self->repeater_0.index_range();
            }
        case 1: {
                self->repeater_1.track_instance_changes();
                return self->repeater_1.index_range();
            }
        case 2: {
                self->repeater_2.track_instance_changes();
                return self->repeater_2.index_range();
            } };
        std::abort();
}

auto Button_root_1::subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void{
    [[maybe_unused]] auto self = this;
        switch(dyn_index) { 
        case 0: {
                *result = self->repeater_0.instance_at(subtree_index);
                return;
            }
        case 1: {
                *result = self->repeater_1.instance_at(subtree_index);
                return;
            }
        case 2: {
                *result = self->repeater_2.instance_at(subtree_index);
                return;
            } };
        std::abort();
}

FluentPalette_2::FluentPalette_2 (const class SharedGlobals *globals)
 : globals(globals)
{
}

auto FluentPalette_2::init () -> void{
    (void)this->globals;
    this->field_accent_background.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::Brush((this->field_dark_color_scheme.get() ? this->fn_accentify(::slint::Color::from_argb_encoded(+4.284534271e9)) : this->fn_accentify(::slint::Color::from_argb_encoded(+4.278214584e9))));
                        });
    this->field_background.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::Brush((this->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+4.280032284e9) : ::slint::Color::from_argb_encoded(+4.29463833e9)));
                        });
    this->field_color_scheme.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{ auto _root = (*this->globals->root_weak.lock()).into_dyn(); return ::slint::cbindgen_private::slint_context_color_scheme(&_root); }();
                        });
    this->field_dark_color_scheme.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return [&]{ [[maybe_unused]] auto tmp_FluentPalette_2_color_scheme = this->field_color_scheme.get();;return (! (tmp_FluentPalette_2_color_scheme == ::slint::cbindgen_private::ColorScheme::Unknown) ? (tmp_FluentPalette_2_color_scheme == ::slint::cbindgen_private::ColorScheme::Dark) : ([&]{ auto _root = (*this->globals->root_weak.lock()).into_dyn(); return ::slint::cbindgen_private::slint_context_color_scheme(&_root); }() == ::slint::cbindgen_private::ColorScheme::Dark)); }();
                        });
    this->field_foreground.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::Brush((this->field_dark_color_scheme.get() ? ::slint::Color::from_argb_encoded(+4.294967295e9) : ::slint::Color::from_argb_encoded(+3.85875968e9)));
                        });
}

auto FluentPalette_2::fn_accentify ([[maybe_unused]] ::slint::Color arg_0) const -> ::slint::Color{
    [[maybe_unused]] auto self = this;
    return [&]{ [[maybe_unused]] auto local_accent_color = ::slint::private_api::call_builtin(::slint::cbindgen_private::slint_builtin_accent_color);;return (! (::slint::private_api::call_builtin(::slint::cbindgen_private::slint_builtin_color_rgba, local_accent_color).alpha > 0) ? arg_0 : [&]{ [[maybe_unused]] auto local_default_lch = ::slint::private_api::call_builtin(::slint::cbindgen_private::slint_builtin_color_oklch, arg_0);;[[maybe_unused]] auto local_accent_lch = ::slint::private_api::call_builtin(::slint::cbindgen_private::slint_builtin_color_oklch, local_accent_color);;return ::slint::private_api::call_builtin(::slint::cbindgen_private::slint_builtin_oklch, local_default_lch.lightness, local_accent_lch.chroma, local_accent_lch.hue, 1); }()); }();
}

const ::slint::private_api::ItemTreeVTable Panel::static_vtable = { visit_children, get_item_ref, get_subtree_range, get_subtree, get_item_tree, parent_node, embed_component, subtree_index, layout_info, ensure_instantiated, item_geometry, accessible_role, accessible_string_property, accessibility_action, supported_accessibility_actions, element_infos, element_testable_properties, element_testable_property_value, window_adapter, slint_context, ::slint::private_api::drop_in_place<Panel>, ::slint::private_api::dealloc };

auto Panel::fn_empty_2_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return ::slint::private_api::box_layout_info(::slint::private_api::make_slice<::slint::cbindgen_private::LayoutItemInfo>(std::array<::slint::cbindgen_private::LayoutItemInfo, 2>{ ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }(::slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<::slint::cbindgen_private::SimpleText*>(&self->field_text_3), ::slint::cbindgen_private::Orientation::Vertical, ((arg_0 -(float) 8) -(float) 8), &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1)) ), ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }([&]{ [[maybe_unused]] auto inlined_fn_arg_1_0 = ((arg_0 -(float) 8) -(float) 8);;return [&]{
                    auto box_ortho_solved = ::slint::private_api::solve_box_layout([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4){ ::slint::cbindgen_private::BoxLayoutData o{}; o.alignment = a_0; o.cells = a_1; o.padding = a_2; o.size = a_3; o.spacing = a_4; return o; }(::slint::cbindgen_private::LayoutAlignment::Stretch, ::slint::private_api::make_slice<::slint::cbindgen_private::LayoutItemInfo>(std::array<::slint::cbindgen_private::LayoutItemInfo, 2>{ ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }([&]{ [[maybe_unused]] auto layout_info = self->field_button_5.field_root_1_layoutinfo_h.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_5.field_root_1_i_layout_4_layoutinfo_h.get().min), layout_info.min_percent, layout_info.preferred, 0); }()) ), ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }([&]{ [[maybe_unused]] auto layout_info = self->field_button_6.field_root_1_layoutinfo_h.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_6.field_root_1_i_layout_4_layoutinfo_h.get().min), layout_info.min_percent, layout_info.preferred, 0); }()) ) }.data(), 2), [&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(8, 8), inlined_fn_arg_1_0, 8), ::slint::private_api::make_slice<int>(nullptr, 0));
                    std::vector<::slint::cbindgen_private::LayoutItemInfo> measure_cells_vector;
                    measure_cells_vector.reserve(2);
                    std::size_t cursor = 0;
                    {
                                [[maybe_unused]] float measure_known_w = box_ortho_solved[cursor * 2 + 1];
                                measure_cells_vector.push_back({ ([&]{ [[maybe_unused]] auto layout_info = self->field_button_5.fn_layoutinfo_v_with_constraint(measure_known_w);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_5.field_root_1_i_layout_4_layoutinfo_v.get().min), layout_info.min_percent, layout_info.preferred, 0); }()), {}, {} });
                                ++cursor;
                            }{
                                [[maybe_unused]] float measure_known_w = box_ortho_solved[cursor * 2 + 1];
                                measure_cells_vector.push_back({ ([&]{ [[maybe_unused]] auto layout_info = self->field_button_6.fn_layoutinfo_v_with_constraint(measure_known_w);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_6.field_root_1_i_layout_4_layoutinfo_v.get().min), layout_info.min_percent, layout_info.preferred, 0); }()), {}, {} });
                                ++cursor;
                            }
                    (void)cursor;
                    return ::slint::private_api::box_layout_info_ortho(::slint::private_api::make_slice(std::span(measure_cells_vector)), [&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(8, 8));
                }(); }()) ) }.data(), 2),8,[&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(8, 8),::slint::cbindgen_private::LayoutAlignment::Stretch);
}

auto Panel::fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return ([&]{ [[maybe_unused]] auto layout_info_5 = [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 0);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info_5.max, layout_info_5.max_percent, layout_info_5.min, layout_info_5.min_percent, 180, layout_info_5.stretch); }() + self->fn_empty_2_layoutinfo_v_with_constraint(arg_0));
}

auto Panel::init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void{
    auto self = this;
    self->self_weak = enclosing_component;
    this->tree_index_of_first_child = tree_index_of_first_child;
    self->tree_index = tree_index;
    this->field_button_5.init(globals, self_weak.into_dyn(), tree_index_of_first_child + 3 - 1, tree_index_of_first_child + 5 - 1);
    this->field_button_6.init(globals, self_weak.into_dyn(), tree_index_of_first_child + 4 - 1, tree_index_of_first_child + 12 - 1);
    self->field_root_1.background.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->globals->global_FluentPalette_2->field_background.get();
                        });
    self->field_root_1_empty_2_layout_cache.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::private_api::solve_box_layout([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4){ ::slint::cbindgen_private::BoxLayoutData o{}; o.alignment = a_0; o.cells = a_1; o.padding = a_2; o.size = a_3; o.spacing = a_4; return o; }(::slint::cbindgen_private::LayoutAlignment::Stretch, ::slint::private_api::make_slice<::slint::cbindgen_private::LayoutItemInfo>(std::array<::slint::cbindgen_private::LayoutItemInfo, 2>{ ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }(::slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<::slint::cbindgen_private::SimpleText*>(&self->field_text_3), ::slint::cbindgen_private::Orientation::Vertical, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1)) ), ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }(self->field_root_1_empty_4_layoutinfo_v.get()) ) }.data(), 2), [&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(8, 8), self->field_root_1.height.get(), 8),::slint::private_api::make_slice<int>(std::array<int, 0>{  }.data(), 0));
                        });
    self->field_root_1_empty_2_layoutinfo_h.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::private_api::box_layout_info_ortho(::slint::private_api::make_slice<::slint::cbindgen_private::LayoutItemInfo>(std::array<::slint::cbindgen_private::LayoutItemInfo, 2>{ ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }(::slint::private_api::item_layout_info(SLINT_GET_ITEM_VTABLE(SimpleTextVTable), const_cast<::slint::cbindgen_private::SimpleText*>(&self->field_text_3), ::slint::cbindgen_private::Orientation::Horizontal, -1, &self->globals->window().window_handle(), self->self_weak.lock()->into_dyn(), self->tree_index_of_first_child + 1 - 1)) ), ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }(self->field_root_1_empty_4_layoutinfo_h.get()) ) }.data(), 2),[&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(8, 8));
                        });
    self->field_root_1_empty_4_layout_cache.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::private_api::solve_box_layout([&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4){ ::slint::cbindgen_private::BoxLayoutData o{}; o.alignment = a_0; o.cells = a_1; o.padding = a_2; o.size = a_3; o.spacing = a_4; return o; }(::slint::cbindgen_private::LayoutAlignment::Stretch, ::slint::private_api::make_slice<::slint::cbindgen_private::LayoutItemInfo>(std::array<::slint::cbindgen_private::LayoutItemInfo, 2>{ ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }([&]{ [[maybe_unused]] auto layout_info = self->field_button_5.field_root_1_layoutinfo_h.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_5.field_root_1_i_layout_4_layoutinfo_h.get().min), layout_info.min_percent, layout_info.preferred, 0); }()) ), ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }([&]{ [[maybe_unused]] auto layout_info = self->field_button_6.field_root_1_layoutinfo_h.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_6.field_root_1_i_layout_4_layoutinfo_h.get().min), layout_info.min_percent, layout_info.preferred, 0); }()) ) }.data(), 2), [&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(8, 8), ((self->field_root_1.width.get() -(float) 8) -(float) 8), 8),::slint::private_api::make_slice<int>(std::array<int, 0>{  }.data(), 0));
                        });
    self->field_root_1_empty_4_layoutinfo_h.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::private_api::box_layout_info(::slint::private_api::make_slice<::slint::cbindgen_private::LayoutItemInfo>(std::array<::slint::cbindgen_private::LayoutItemInfo, 2>{ ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }([&]{ [[maybe_unused]] auto layout_info = self->field_button_5.field_root_1_layoutinfo_h.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_5.field_root_1_i_layout_4_layoutinfo_h.get().min), layout_info.min_percent, layout_info.preferred, 0); }()) ), ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }([&]{ [[maybe_unused]] auto layout_info = self->field_button_6.field_root_1_layoutinfo_h.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_6.field_root_1_i_layout_4_layoutinfo_h.get().min), layout_info.min_percent, layout_info.preferred, 0); }()) ) }.data(), 2),8,[&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(8, 8),::slint::cbindgen_private::LayoutAlignment::Stretch);
                        });
    self->field_root_1_empty_4_layoutinfo_v.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ::slint::private_api::box_layout_info_ortho(::slint::private_api::make_slice<::slint::cbindgen_private::LayoutItemInfo>(std::array<::slint::cbindgen_private::LayoutItemInfo, 2>{ ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }([&]{ [[maybe_unused]] auto layout_info = self->field_button_5.field_root_1_layoutinfo_v.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_5.field_root_1_i_layout_4_layoutinfo_v.get().min), layout_info.min_percent, layout_info.preferred, 0); }()) ), ::slint::cbindgen_private::LayoutItemInfo ( [&](const auto &a_0){ ::slint::cbindgen_private::LayoutItemInfo o{}; o.constraint = a_0; return o; }([&]{ [[maybe_unused]] auto layout_info = self->field_button_6.field_root_1_layoutinfo_v.get();;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, std::max<float>(32, self->field_button_6.field_root_1_i_layout_4_layoutinfo_v.get().min), layout_info.min_percent, layout_info.preferred, 0); }()) ) }.data(), 2),[&](const auto &a_0, const auto &a_1){ ::slint::cbindgen_private::Padding o{}; o.begin = a_0; o.end = a_1; return o; }(8, 8));
                        });
    self->field_root_1.title.set(::slint::SharedString(u8"First Counter"));
    self->field_root_1_total.set(::slint::private_api::saturating_float_to_int(0));
    self->field_text_3.color.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->globals->global_FluentPalette_2->field_foreground.get();
                        });
    self->field_text_3.font_size.set(26);
    self->field_text_3.height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->field_root_1_empty_2_layout_cache.get()[1];
                        });
    self->field_text_3.horizontal_alignment.set(::slint::cbindgen_private::TextHorizontalAlignment::Center);
    self->field_text_3.text.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((::slint::SharedString(u8"Total: ") + ::slint::SharedString::from_number(self->field_root_1_total.get())) + ::slint::SharedString(u8""));
                        });
    self->field_text_3.width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return ((self->field_root_1.width.get() -(float) 8) -(float) 8);
                        });
    self->field_button_5.field_root_1_clicked.set_handler(
                [this]() {
                    [[maybe_unused]] auto self = this;
                    (void)(self->callback_tracker_root_1_cambiar.get()), self->field_root_1_cambiar.call(::slint::private_api::saturating_float_to_int(-1));
                });
    self->field_button_5.field_i_focus_scope_10.enabled.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (self->field_root_1_total.get() > 0);
                        });
    self->field_button_5.field_root_1_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(((self->field_root_1_empty_2_layout_cache.get()[3] -(float) 8) -(float) 8), std::max<float>(32, self->field_button_5.field_root_1_i_layout_4_layoutinfo_v.get().min));
                        });
    self->field_button_5.field_root_1_text.set(::slint::SharedString(u8"Substract"));
    self->field_button_5.field_root_1_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->field_root_1_empty_4_layout_cache.get()[1];
                        });
    self->field_button_5.field_root_1_x.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->field_root_1_empty_4_layout_cache.get()[0];
                        });
    self->field_button_5.field_root_1_y.set(8);
    self->field_button_6.field_root_1_clicked.set_handler(
                [this]() {
                    [[maybe_unused]] auto self = this;
                    (void)(self->callback_tracker_root_1_cambiar.get()), self->field_root_1_cambiar.call(::slint::private_api::saturating_float_to_int(1));
                });
    self->field_button_6.field_i_focus_scope_10.enabled.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return (self->field_root_1_total.get() < 100);
                        });
    self->field_button_6.field_root_1_height.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return std::max<float>(((self->field_root_1_empty_2_layout_cache.get()[3] -(float) 8) -(float) 8), std::max<float>(32, self->field_button_6.field_root_1_i_layout_4_layoutinfo_v.get().min));
                        });
    self->field_button_6.field_root_1_text.set(::slint::SharedString(u8"Add"));
    self->field_button_6.field_root_1_width.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->field_root_1_empty_4_layout_cache.get()[3];
                        });
    self->field_button_6.field_root_1_x.set_binding([this]() {
                            [[maybe_unused]] auto self = this;
                            return self->field_root_1_empty_4_layout_cache.get()[2];
                        });
    self->field_button_6.field_root_1_y.set(8);
    self->field_root_1.always_on_top.set_constant();
    self->field_root_1.default_font_family.set_constant();
    self->field_root_1.default_font_size.set_constant();
    self->field_root_1.default_font_weight.set_constant();
    self->field_root_1.icon.set_constant();
    self->field_root_1.no_frame.set_constant();
    self->field_root_1.resize_border_width.set_constant();
    self->field_root_1.title.set_constant();
    self->field_text_3.font_size.set_constant();
    self->field_text_3.font_weight.set_constant();
    self->field_text_3.horizontal_alignment.set_constant();
    self->field_text_3.max_lines.set_constant();
    self->field_text_3.vertical_alignment.set_constant();
    self->field_button_5.field_root_1_icon.set_constant();
    self->field_button_5.field_root_1_text.set_constant();
    self->field_button_5.field_root_1_y.set_constant();
    self->field_button_6.field_root_1_icon.set_constant();
    self->field_button_6.field_root_1_text.set_constant();
    self->field_button_6.field_root_1_y.set_constant();
}

auto Panel::user_init () -> void{
    [[maybe_unused]] auto self = this;
}

auto Panel::layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo{
    [[maybe_unused]] auto self = this;
    return o == ::slint::cbindgen_private::Orientation::Horizontal ? [&]{ [[maybe_unused]] auto layout_info = ([&]{ [[maybe_unused]] auto layout_info_4 = [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 0);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info_4.max, layout_info_4.max_percent, layout_info_4.min, layout_info_4.min_percent, 360, layout_info_4.stretch); }() + self->field_root_1_empty_2_layoutinfo_h.get());;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, layout_info.min, layout_info.min_percent, 360, layout_info.stretch); }() : [&]{ [[maybe_unused]] auto root_preferred_width = [&]{ [[maybe_unused]] auto layout_info_h = ([&]{ [[maybe_unused]] auto layout_info_4 = [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(+3.4028234663852886e38, 100, 0, 0, 0, 0);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info_4.max, layout_info_4.max_percent, layout_info_4.min, layout_info_4.min_percent, 360, layout_info_4.stretch); }() + self->field_root_1_empty_2_layoutinfo_h.get());;return std::max<float>(std::min<float>(360, layout_info_h.max), layout_info_h.min); }();;[[maybe_unused]] auto root_measure_width = (self->field_root_1.width.get() > 0 ? self->field_root_1.width.get() : root_preferred_width);;[[maybe_unused]] auto layout_info_v_at_width = [&]{ [[maybe_unused]] auto layout_info = self->fn_layoutinfo_v_with_constraint(root_measure_width);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, layout_info.min, layout_info.min_percent, 180, layout_info.stretch); }();;[[maybe_unused]] auto layout_info_v_at_preferred_width = (std::abs(float(root_measure_width - root_preferred_width)) < std::numeric_limits<float>::epsilon() ? layout_info_v_at_width : [&]{ [[maybe_unused]] auto layout_info = self->fn_layoutinfo_v_with_constraint(root_preferred_width);;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info.max, layout_info.max_percent, layout_info.min, layout_info.min_percent, 180, layout_info.stretch); }());;return [&](const auto &a_0, const auto &a_1, const auto &a_2, const auto &a_3, const auto &a_4, const auto &a_5){ ::slint::cbindgen_private::LayoutInfo o{}; o.max = a_0; o.max_percent = a_1; o.min = a_2; o.min_percent = a_3; o.preferred = a_4; o.stretch = a_5; return o; }(layout_info_v_at_width.max, layout_info_v_at_width.max_percent, layout_info_v_at_width.min, layout_info_v_at_width.min_percent, layout_info_v_at_preferred_width.preferred, layout_info_v_at_width.stretch); }();
}

auto Panel::item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 0: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_1.height.get()), float(self->field_root_1.width.get()), float(0), float(0)));
        case 1: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_1_empty_2_layout_cache.get()[1]), float(((self->field_root_1.width.get() -(float) 8) -(float) 8)), float(8), float(self->field_root_1_empty_2_layout_cache.get()[0])));
        case 2: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_root_1_empty_2_layout_cache.get()[3]), float(((self->field_root_1.width.get() -(float) 8) -(float) 8)), float(8), float(self->field_root_1_empty_2_layout_cache.get()[2])));
        case 3: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_button_5.field_root_1_height.get()), float(self->field_root_1_empty_4_layout_cache.get()[1]), float(self->field_root_1_empty_4_layout_cache.get()[0]), float(8)));
        case 4: return ::slint::private_api::convert_anonymous_rect(std::make_tuple(float(self->field_button_6.field_root_1_height.get()), float(self->field_root_1_empty_4_layout_cache.get()[3]), float(self->field_root_1_empty_4_layout_cache.get()[2]), float(8)));
    }
    if (index == 3) {
        return self->field_button_5.item_geometry(0);
    } else if (index >= 5 && index < 12) {
        return self->field_button_5.item_geometry(index - 4);
    } else if (index == 4) {
        return self->field_button_6.item_geometry(0);
    } else if (index >= 12 && index < 19) {
        return self->field_button_6.item_geometry(index - 11);
    } else return {};
}

auto Panel::accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 1: return ::slint::cbindgen_private::AccessibleRole::Text;
        case 3: return ::slint::cbindgen_private::AccessibleRole::Button;
        case 4: return ::slint::cbindgen_private::AccessibleRole::Button;
    }
    if (index == 3) {
        return self->field_button_5.accessible_role(0);
    } else if (index >= 5 && index < 12) {
        return self->field_button_5.accessible_role(index - 4);
    } else if (index == 4) {
        return self->field_button_6.accessible_role(0);
    } else if (index >= 12 && index < 19) {
        return self->field_button_6.accessible_role(index - 11);
    } else return {};
}

auto Panel::accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(what)) {
        case (1 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Label): return self->field_text_3.text.get();
        case (3 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Checkable): return ::slint::SharedString(u8"false");
        case (3 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Checked): return (self->field_button_5.field_root_1_checked.get() ? ::slint::SharedString(u8"true") : ::slint::SharedString(u8"false"));
        case (3 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Enabled): return (self->field_button_5.field_i_focus_scope_10.enabled.get() ? ::slint::SharedString(u8"true") : ::slint::SharedString(u8"false"));
        case (3 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Label): return self->field_button_5.field_root_1_text.get();
        case (4 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Checkable): return ::slint::SharedString(u8"false");
        case (4 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Checked): return (self->field_button_6.field_root_1_checked.get() ? ::slint::SharedString(u8"true") : ::slint::SharedString(u8"false"));
        case (4 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Enabled): return (self->field_button_6.field_i_focus_scope_10.enabled.get() ? ::slint::SharedString(u8"true") : ::slint::SharedString(u8"false"));
        case (4 << 8) | uintptr_t(::slint::cbindgen_private::AccessibleStringProperty::Label): return self->field_button_6.field_root_1_text.get();
    }
    if (index == 3) {
        return self->field_button_5.accessible_string_property(0, what);
    } else if (index >= 5 && index < 12) {
        return self->field_button_5.accessible_string_property(index - 4, what);
    } else if (index == 4) {
        return self->field_button_6.accessible_string_property(0, what);
    } else if (index >= 12 && index < 19) {
        return self->field_button_6.accessible_string_property(index - 11, what);
    } else return {};
}

auto Panel::accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void{
    [[maybe_unused]] auto self = this;
    switch ((index << 8) | uintptr_t(action.tag)) {
        case (3 << 8) | uintptr_t(::slint::cbindgen_private::AccessibilityAction::Tag::Default): return self->field_button_5.field_root_1_accessible_action_default.call();
        case (4 << 8) | uintptr_t(::slint::cbindgen_private::AccessibilityAction::Tag::Default): return self->field_button_6.field_root_1_accessible_action_default.call();
    }
    if (index == 3) {
        return self->field_button_5.accessibility_action(0, action);
    } else if (index >= 5 && index < 12) {
        return self->field_button_5.accessibility_action(index - 4, action);
    } else if (index == 4) {
        return self->field_button_6.accessibility_action(0, action);
    } else if (index >= 12 && index < 19) {
        return self->field_button_6.accessibility_action(index - 11, action);
    } else return ;
}

auto Panel::supported_accessibility_actions (uint32_t index) const -> uint32_t{
    [[maybe_unused]] auto self = this;
    switch (index) {
        case 3: return ::slint::cbindgen_private::SupportedAccessibilityAction_Default;
        case 4: return ::slint::cbindgen_private::SupportedAccessibilityAction_Default;
    }
    if (index == 3) {
        return self->field_button_5.supported_accessibility_actions(0);
    } else if (index >= 5 && index < 12) {
        return self->field_button_5.supported_accessibility_actions(index - 4);
    } else if (index == 4) {
        return self->field_button_6.supported_accessibility_actions(0);
    } else if (index >= 12 && index < 19) {
        return self->field_button_6.supported_accessibility_actions(index - 11);
    } else return {};
}

auto Panel::ensure_instantiated () const -> bool{
    [[maybe_unused]] auto self = this;
    bool _changed = false;
    _changed |= self->field_button_5.ensure_instantiated();
    _changed |= self->field_button_6.ensure_instantiated();
    return _changed;
}

auto Panel::visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t{
        auto self = this;
        switch(dyn_index) { 
        case 0: case 1: case 2:  {
                        return self->field_button_5.visit_dynamic_children(dyn_index - 0, order, visitor);
                    }
        case 3: case 4: case 5:  {
                        return self->field_button_6.visit_dynamic_children(dyn_index - 3, order, visitor);
                    } };
        std::abort();
}

auto Panel::subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange{
    [[maybe_unused]] auto self = this;
        switch(dyn_index) { 
        case 0: case 1: case 2:  {
                        return self->field_button_5.subtree_range(dyn_index - 0);
                    }
        case 3: case 4: case 5:  {
                        return self->field_button_6.subtree_range(dyn_index - 3);
                    } };
        std::abort();
}

auto Panel::subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void{
    [[maybe_unused]] auto self = this;
        switch(dyn_index) { 
        case 0: case 1: case 2:  {
                        self->field_button_5.subtree_component(dyn_index - 0, subtree_index, result);
                        return;
                    }
        case 3: case 4: case 5:  {
                        self->field_button_6.subtree_component(dyn_index - 3, subtree_index, result);
                        return;
                    } };
        std::abort();
}

auto Panel::visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t{
    static const auto dyn_visit = [] (const void *base,  [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor, [[maybe_unused]] uint32_t dyn_index) -> uint64_t {
        [[maybe_unused]] auto self = reinterpret_cast<const Panel*>(base);
        return self->visit_dynamic_children(dyn_index, order, visitor);
    };
    auto self = reinterpret_cast<const Panel*>(component.instance);
    auto self_rc = self->self_weak.lock()->into_dyn();
    return ::slint::cbindgen_private::slint_visit_item_tree(&self_rc, get_item_tree(component), index, order, visitor, dyn_visit);
}

auto Panel::get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef{
    return ::slint::private_api::get_item_ref(component, get_item_tree(component), item_array(), index);
}

auto Panel::get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange{
    auto self = reinterpret_cast<const Panel*>(component.instance);
    return self->subtree_range(dyn_index);
}

auto Panel::get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void{
    auto self = reinterpret_cast<const Panel*>(component.instance);
    self->subtree_component(dyn_index, subtree_index, result);
}

auto Panel::get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>{
    return item_tree();
}

auto Panel::parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void{
}

auto Panel::embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool{
    return false; /* todo! */
}

auto Panel::subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t{
    return std::numeric_limits<uintptr_t>::max();
}

auto Panel::item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>{
    static const ::slint::private_api::ItemTreeNode children[] {
        ::slint::private_api::make_item_node(2, 1, 0, 0, false), 
::slint::private_api::make_item_node(0, 3, 0, 1, true), 
::slint::private_api::make_item_node(2, 3, 0, 2, false), 
::slint::private_api::make_item_node(4, 5, 2, 3, true), 
::slint::private_api::make_item_node(4, 12, 2, 4, true), 
::slint::private_api::make_item_node(3, 9, 3, 5, false), 
::slint::private_api::make_item_node(0, 12, 3, 6, false), 
::slint::private_api::make_item_node(0, 12, 3, 7, false), 
::slint::private_api::make_dyn_node(2, 3), 
::slint::private_api::make_item_node(0, 12, 5, 8, false), 
::slint::private_api::make_dyn_node(0, 5), 
::slint::private_api::make_dyn_node(1, 5), 
::slint::private_api::make_item_node(3, 16, 4, 9, false), 
::slint::private_api::make_item_node(0, 19, 4, 10, false), 
::slint::private_api::make_item_node(0, 19, 4, 11, false), 
::slint::private_api::make_dyn_node(5, 4), 
::slint::private_api::make_item_node(0, 19, 12, 12, false), 
::slint::private_api::make_dyn_node(3, 12), 
::slint::private_api::make_dyn_node(4, 12) };
    return ::slint::private_api::make_slice(std::span(children));
}

auto Panel::item_array () -> const ::slint::private_api::ItemArray{
    static const ::slint::private_api::ItemArrayEntry items[] {
        { SLINT_GET_ITEM_VTABLE(WindowItemVTable),  offsetof(Panel, field_root_1) }, 
{ SLINT_GET_ITEM_VTABLE(SimpleTextVTable),  offsetof(Panel, field_text_3) }, 
{ SLINT_GET_ITEM_VTABLE(EmptyVTable),  offsetof(Panel, field_empty_4) }, 
{ SLINT_GET_ITEM_VTABLE(EmptyVTable), offsetof(Panel, field_button_5) +  offsetof(Button_root_1, field_root_1) }, 
{ SLINT_GET_ITEM_VTABLE(EmptyVTable), offsetof(Panel, field_button_6) +  offsetof(Button_root_1, field_root_1) }, 
{ SLINT_GET_ITEM_VTABLE(BasicBorderRectangleVTable), offsetof(Panel, field_button_5) +  offsetof(Button_root_1, field_i_background_2) }, 
{ SLINT_GET_ITEM_VTABLE(TouchAreaVTable), offsetof(Panel, field_button_5) +  offsetof(Button_root_1, field_i_touch_area_9) }, 
{ SLINT_GET_ITEM_VTABLE(FocusScopeVTable), offsetof(Panel, field_button_5) +  offsetof(Button_root_1, field_i_focus_scope_10) }, 
{ SLINT_GET_ITEM_VTABLE(BasicBorderRectangleVTable), offsetof(Panel, field_button_5) +  offsetof(Button_root_1, field_i_border_3) }, 
{ SLINT_GET_ITEM_VTABLE(BasicBorderRectangleVTable), offsetof(Panel, field_button_6) +  offsetof(Button_root_1, field_i_background_2) }, 
{ SLINT_GET_ITEM_VTABLE(TouchAreaVTable), offsetof(Panel, field_button_6) +  offsetof(Button_root_1, field_i_touch_area_9) }, 
{ SLINT_GET_ITEM_VTABLE(FocusScopeVTable), offsetof(Panel, field_button_6) +  offsetof(Button_root_1, field_i_focus_scope_10) }, 
{ SLINT_GET_ITEM_VTABLE(BasicBorderRectangleVTable), offsetof(Panel, field_button_6) +  offsetof(Button_root_1, field_i_border_3) } };
    return ::slint::private_api::make_slice(std::span(items));
}

auto Panel::layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo{
    return reinterpret_cast<const Panel*>(component.instance)->layout_info(o);
}

auto Panel::ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool{
    return reinterpret_cast<const Panel*>(component.instance)->ensure_instantiated();
}

auto Panel::item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect{
    return reinterpret_cast<const Panel*>(component.instance)->item_geometry(index);
}

auto Panel::accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole{
    return reinterpret_cast<const Panel*>(component.instance)->accessible_role(index);
}

auto Panel::accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    if (auto r = reinterpret_cast<const Panel*>(component.instance)->accessible_string_property(index, what)) { *result = *r; return true; } else { return false; }
}

auto Panel::accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void{
    reinterpret_cast<const Panel*>(component.instance)->accessibility_action(index, *action);
}

auto Panel::supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t{
    return reinterpret_cast<const Panel*>(component.instance)->supported_accessibility_actions(index);
}

auto Panel::element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Panel::element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Panel::element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool{
    return false;
}

auto Panel::window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void{
    *reinterpret_cast<::slint::private_api::WindowAdapterRc*>(result) = reinterpret_cast<const Panel*>(component.instance)->globals->window().window_handle();
}

auto Panel::slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void{
}

auto Panel::create () -> ::slint::ComponentHandle<Panel>{
    auto self_rc = vtable::VRc<::slint::private_api::ItemTreeVTable, Panel>::make();
    auto self = const_cast<Panel *>(&*self_rc);
    self->self_weak = vtable::VWeak(self_rc).into_dyn();
    ::slint::cbindgen_private::slint_ensure_backend();
    auto globals = std::make_shared<SharedGlobals>();
    self->globals = globals;
    globals->root_weak = self->self_weak;
    globals->init_globals();
    ::slint::private_api::register_item_tree(&self_rc.into_dyn(), self->globals->m_window);
    self->init(std::to_address(self->globals), self->self_weak, 0, 1 );
    auto &window = self->globals->window();
    self->user_init();
    self->globals->window();
    ::slint::cbindgen_private::slint_windowrc_ensure_tree_instantiated(reinterpret_cast<const ::slint::cbindgen_private::WindowAdapterRcOpaque*>(&window.window_handle()));
    return ::slint::ComponentHandle<Panel>{ self_rc };
}

Panel::~Panel (){
    if (auto &window = globals->m_window) window->window_handle().unregister_item_tree(this, item_array());
}

auto Panel::invoke_cambiar (int arg_0) const -> void{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    return self->field_root_1_cambiar.call(arg_0);
}

auto Panel::get_total () const -> int{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    return self->field_root_1_total.get();
}

auto Panel::set_total (const int &value) const -> void{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_total.set(value);
}

auto Panel::show () -> void{
    globals->window().show();
}

auto Panel::hide () -> void{
    globals->window().hide();
}

auto Panel::window () const -> ::slint::Window&{
    return globals->window();
}

auto Panel::run () -> void{
    show();
    ::slint::run_event_loop();
    hide();
}
