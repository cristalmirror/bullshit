// This file is auto-generated
#pragma once
#include <array>
#include <limits>
#include <slint.h>
static_assert(1 == SLINT_VERSION_MAJOR && 19 == SLINT_VERSION_MINOR && 1 == SLINT_VERSION_PATCH, "This file was generated with Slint compiler version 1.19.1, but the Slint library used is " SLINT_VERSION_STRING ". The version numbers must match exactly.");
class Panel;

class SharedGlobals;

class FocusBorder_root_1;

class Button_root_1;

class FocusBorder_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::cbindgen_private::BasicBorderRectangle field_root_1 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_2 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
};

class Button_root_1_image_5 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class Button_root_1 const> parent;
    ::slint::cbindgen_private::ImageItem field_image_5 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class Button_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class Button_root_1 const * parent) -> ::slint::ComponentHandle<Button_root_1_image_5>;
    ~Button_root_1_image_5 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, Button_root_1_image_5>;
};

class Button_root_1_text_7 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class Button_root_1 const> parent;
    ::slint::cbindgen_private::SimpleText field_text_7 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class Button_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class Button_root_1 const * parent) -> ::slint::ComponentHandle<Button_root_1_text_7>;
    ~Button_root_1_text_7 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, Button_root_1_text_7>;
};

class Button_root_1_focusborder_11 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class Button_root_1 const> parent;
    FocusBorder_root_1 field_focusborder_11;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class Button_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class Button_root_1 const * parent) -> ::slint::ComponentHandle<Button_root_1_focusborder_11>;
    ~Button_root_1_focusborder_11 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, Button_root_1_focusborder_11>;
};

class Button_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<bool> field_root_1_checked;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<float> field_root_1_i_background_2_width;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_i_layout_4_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_i_layout_4_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_i_layout_4_layoutinfo_v;
    ::slint::private_api::Property<::slint::Image> field_root_1_icon;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_v;
    ::slint::private_api::Property<int> field_root_1_state;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_text;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Property<float> field_root_1_x;
    ::slint::private_api::Property<float> field_root_1_y;
    ::slint::private_api::Callback<void()> field_root_1_accessible_action_default;
    ::slint::private_api::Callback<void()> field_root_1_clicked;
    ::slint::cbindgen_private::Empty field_root_1 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_i_background_2 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_i_border_3 = {};
    ::slint::cbindgen_private::TouchArea field_i_touch_area_9 = {};
    ::slint::cbindgen_private::FocusScope field_i_focus_scope_10 = {};
    ::slint::private_api::Conditional<class Button_root_1_image_5> repeater_0;
    ::slint::private_api::Conditional<class Button_root_1_text_7> repeater_1;
    ::slint::private_api::Conditional<class Button_root_1_focusborder_11> repeater_2;
    auto fn_i_layout_4_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
};

class FluentPalette_2 {
    public:
    ::slint::private_api::Property<::slint::Brush> field_accent_background;
    ::slint::private_api::Property<::slint::Brush> field_background;
    ::slint::private_api::Property<::slint::cbindgen_private::ColorScheme> field_color_scheme;
    ::slint::private_api::Property<bool> field_dark_color_scheme;
    ::slint::private_api::Property<::slint::Brush> field_foreground;
    FluentPalette_2 (const class SharedGlobals *globals);
    private:
    auto init () -> void;
    const class SharedGlobals* globals;
    public:
    auto fn_accentify ([[maybe_unused]] ::slint::Color arg_0) const -> ::slint::Color;
    friend class SharedGlobals;
};

class SharedGlobals : public std::enable_shared_from_this<SharedGlobals> {
    public:
    std::optional<::slint::Window> m_window;
    ::slint::cbindgen_private::ItemTreeWeak root_weak;
    auto window () const -> ::slint::Window&{
        auto self = const_cast<SharedGlobals *>(this);
        if (!self->m_window.has_value()) {
           auto &window = self->m_window.emplace(::slint::private_api::WindowAdapterRc());
           window.window_handle().set_component(self->root_weak);
        }
        return *self->m_window;
    }
    std::shared_ptr<FluentPalette_2> global_FluentPalette_2 = std::make_shared<FluentPalette_2>(this);
    SharedGlobals (){
    }
    auto init_globals () -> void{
        global_FluentPalette_2->init();
    }
    SharedGlobals (const SharedGlobals& source, const ::slint::private_api::WindowAdapterRc& adapter) : root_weak(source.root_weak), global_FluentPalette_2(source.global_FluentPalette_2){
        m_window.emplace(adapter);
    }
};

class Panel {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    private:
    std::shared_ptr<const SharedGlobals> globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_2_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_2_layoutinfo_h;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_4_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_4_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_4_layoutinfo_v;
    ::slint::private_api::Property<int> field_root_1_total;
    ::slint::private_api::Callback<void(int)> field_root_1_cambiar;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_cambiar;
    Button_root_1 field_button_5;
    Button_root_1 field_button_6;
    ::slint::cbindgen_private::WindowItem field_root_1 = {};
    ::slint::cbindgen_private::SimpleText field_text_3 = {};
    ::slint::cbindgen_private::Empty field_empty_4 = {};
    public:
    auto fn_empty_2_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    private:
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create () -> ::slint::ComponentHandle<Panel>;
    ~Panel ();
    auto invoke_cambiar (int arg_0) const -> void;
    template<std::invocable<int> Functor> auto on_cambiar (Functor && callback_handler) const;
    auto get_total () const -> int;
    auto set_total (const int &value) const -> void;
    auto show () -> void;
    auto hide () -> void;
    auto window () const -> ::slint::Window&;
    auto run () -> void;
    friend class FluentPalette_2;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, Panel>;
    friend class ::slint::private_api::WindowAdapterRc;
};

template<std::invocable<int> Functor> inline auto Panel::on_cambiar (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_cambiar.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_cambiar.mark_dirty();
}
