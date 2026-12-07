cmake_minimum_required(VERSION 3.13)

project(arcanum LANGUAGES C CXX)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED YES)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED YES)
# ------------------------------------------------------------------------------
# DEPENDENCIES
# ------------------------------------------------------------------------------

add_subdirectory("third_party/fpattern" EXCLUDE_FROM_ALL)
add_subdirectory("third_party/sdl3" EXCLUDE_FROM_ALL)
add_subdirectory("third_party/sdl3_mixer" EXCLUDE_FROM_ALL)
add_subdirectory("third_party/zlib" EXCLUDE_FROM_ALL)

add_subdirectory("first_party/bink_compat" EXCLUDE_FROM_ALL)
add_subdirectory("first_party/mss_compat" EXCLUDE_FROM_ALL)
add_subdirectory("first_party/tig" EXCLUDE_FROM_ALL)

# ------------------------------------------------------------------------------
# ARCANUM
# ------------------------------------------------------------------------------

# Keep alphabetically sorted.
set(SRCS
    "src/game/a_name.cpp"
    "src/game/a_name.h"
    "src/game/ai.cpp"
    "src/game/ai.h"
    "src/game/anim_private.cpp"
    "src/game/anim_private.h"
    "src/game/anim.cpp"
    "src/game/anim.h"
    "src/game/animfx.cpp"
    "src/game/animfx.h"
    "src/game/antiteleport.cpp"
    "src/game/antiteleport.h"
    "src/game/area.cpp"
    "src/game/area.h"
    "src/game/background.cpp"
    "src/game/background.h"
    "src/game/bless.cpp"
    "src/game/bless.h"
    "src/game/brightness.cpp"
    "src/game/brightness.h"
    "src/game/broadcast.cpp"
    "src/game/broadcast.h"
    "src/game/ci.cpp"
    "src/game/ci.h"
    "src/game/combat.cpp"
    "src/game/combat.h"
    "src/game/context.h"
    "src/game/criticals.h"
    "src/game/critter.cpp"
    "src/game/critter.h"
    "src/game/curse.cpp"
    "src/game/curse.h"
    "src/game/damage_type.h"
    "src/game/description.cpp"
    "src/game/description.h"
    "src/game/descriptions.h"
    "src/game/dialog.cpp"
    "src/game/dialog.h"
    "src/game/effect.cpp"
    "src/game/effect.h"
    "src/game/facade.cpp"
    "src/game/facade.h"
    "src/game/fate.cpp"
    "src/game/fate.h"
    "src/game/gameinit.cpp"
    "src/game/gameinit.h"
    "src/game/gamelib.cpp"
    "src/game/gamelib.h"
    "src/game/gfade.cpp"
    "src/game/gfade.h"
    "src/game/gmovie.cpp"
    "src/game/gmovie.h"
    "src/game/gsound.cpp"
    "src/game/gsound.h"
    "src/game/highres_config.cpp"
    "src/game/highres_config.h"
    "src/game/hrp.cpp"
    "src/game/hrp.h"
    "src/game/invensource.cpp"
    "src/game/invensource.h"
    "src/game/item_effect.cpp"
    "src/game/item_effect.h"
    "src/game/item.cpp"
    "src/game/item.h"
    "src/game/jumppoint.cpp"
    "src/game/jumppoint.h"
    "src/game/level.cpp"
    "src/game/level.h"
    "src/game/li.cpp"
    "src/game/li.h"
    "src/game/light_scheme.cpp"
    "src/game/light_scheme.h"
    "src/game/light.cpp"
    "src/game/light.h"
    "src/game/location.cpp"
    "src/game/location.h"
    "src/game/logbook.cpp"
    "src/game/logbook.h"
    "src/game/magictech.cpp"
    "src/game/magictech.h"
    "src/game/map.cpp"
    "src/game/map.h"
    "src/game/material.h"
    "src/game/mes.cpp"
    "src/game/mes.h"
    "src/game/monstergen.cpp"
    "src/game/monstergen.h"
    "src/game/mp_utils.cpp"
    "src/game/mp_utils.h"
    "src/game/mt_ai.cpp"
    "src/game/mt_ai.h"
    "src/game/mt_item.cpp"
    "src/game/mt_item.h"
    "src/game/mt_obj_node.cpp"
    "src/game/mt_obj_node.h"
    "src/game/multiplayer.cpp"
    "src/game/multiplayer.h"
    "src/game/name.cpp"
    "src/game/name.h"
    "src/game/newspaper.cpp"
    "src/game/newspaper.h"
    "src/game/obj_file.cpp"
    "src/game/obj_file.h"
    "src/game/obj_find.cpp"
    "src/game/obj_find.h"
    "src/game/obj_flags.cpp"
    "src/game/obj_flags.h"
    "src/game/obj_id.cpp"
    "src/game/obj_id.h"
    "src/game/obj_pool.cpp"
    "src/game/obj_pool.h"
    "src/game/obj_private.cpp"
    "src/game/obj_private.h"
    "src/game/obj.cpp"
    "src/game/obj.h"
    "src/game/object_node.cpp"
    "src/game/object_node.h"
    "src/game/object.cpp"
    "src/game/object.h"
    "src/game/oname.cpp"
    "src/game/oname.h"
    "src/game/party.cpp"
    "src/game/party.h"
    "src/game/path.cpp"
    "src/game/path.h"
    "src/game/player.cpp"
    "src/game/player.h"
    "src/game/portal.cpp"
    "src/game/portal.h"
    "src/game/portrait.cpp"
    "src/game/portrait.h"
    "src/game/proto.cpp"
    "src/game/proto.h"
    "src/game/quest.cpp"
    "src/game/quest.h"
    "src/game/random.cpp"
    "src/game/random.h"
    "src/game/reaction.cpp"
    "src/game/reaction.h"
    "src/game/reputation.cpp"
    "src/game/reputation.h"
    "src/game/resistance.cpp"
    "src/game/resistance.h"
    "src/game/roof.cpp"
    "src/game/roof.h"
    "src/game/rumor.cpp"
    "src/game/rumor.h"
    "src/game/sa.cpp"
    "src/game/sa.h"
    "src/game/schematic.h"
    "src/game/script_name.cpp"
    "src/game/script_name.h"
    "src/game/script.cpp"
    "src/game/script.h"
    "src/game/scroll.cpp"
    "src/game/scroll.h"
    "src/game/sector_block_list.cpp"
    "src/game/sector_block_list.h"
    "src/game/sector_light_list.cpp"
    "src/game/sector_light_list.h"
    "src/game/sector_object_list.cpp"
    "src/game/sector_object_list.h"
    "src/game/sector_roof_list.cpp"
    "src/game/sector_roof_list.h"
    "src/game/sector_script_list.cpp"
    "src/game/sector_script_list.h"
    "src/game/sector_script.cpp"
    "src/game/sector_script.h"
    "src/game/sector_sound_list.cpp"
    "src/game/sector_sound_list.h"
    "src/game/sector_tile_list.cpp"
    "src/game/sector_tile_list.h"
    "src/game/sector.cpp"
    "src/game/sector.h"
    "src/game/settings.cpp"
    "src/game/settings.h"
    "src/game/sfx.cpp"
    "src/game/sfx.h"
    "src/game/skill.cpp"
    "src/game/skill.h"
    "src/game/snd.h"
    "src/game/spell.cpp"
    "src/game/spell.h"
    "src/game/stat.cpp"
    "src/game/stat.h"
    "src/game/target.cpp"
    "src/game/target.h"
    "src/game/tb.cpp"
    "src/game/tb.h"
    "src/game/tc.cpp"
    "src/game/tc.h"
    "src/game/tech.cpp"
    "src/game/tech.h"
    "src/game/teleport.cpp"
    "src/game/teleport.h"
    "src/game/terrain.cpp"
    "src/game/terrain.h"
    "src/game/text_filter.cpp"
    "src/game/text_filter.h"
    "src/game/tf.cpp"
    "src/game/tf.h"
    "src/game/tile_block.cpp"
    "src/game/tile_block.h"
    "src/game/tile_script_list.cpp"
    "src/game/tile_script_list.h"
    "src/game/tile_script.cpp"
    "src/game/tile_script.h"
    "src/game/tile.cpp"
    "src/game/tile.h"
    "src/game/timeevent.cpp"
    "src/game/timeevent.h"
    "src/game/townmap.cpp"
    "src/game/townmap.h"
    "src/game/trap.cpp"
    "src/game/trap.h"
    "src/game/ui.cpp"
    "src/game/ui.h"
    "src/game/walkmask.cpp"
    "src/game/walkmask.h"
    "src/game/wall.cpp"
    "src/game/wall.h"
    "src/game/wallcheck.cpp"
    "src/game/wallcheck.h"
    "src/game/wp.cpp"
    "src/game/wp.h"
    "src/game/written.h"
    "src/ui/anim_ui.cpp"
    "src/ui/anim_ui.h"
    "src/ui/broadcast_ui.cpp"
    "src/ui/broadcast_ui.h"
    "src/ui/charedit_ui.cpp"
    "src/ui/charedit_ui.h"
    "src/ui/combat_ui.cpp"
    "src/ui/combat_ui.h"
    "src/ui/compact_ui.cpp"
    "src/ui/compact_ui.h"
    "src/ui/cyclic_ui.cpp"
    "src/ui/cyclic_ui.h"
    "src/ui/dialog_ui.cpp"
    "src/ui/dialog_ui.h"
    "src/ui/fate_ui.cpp"
    "src/ui/fate_ui.h"
    "src/ui/follower_ui.cpp"
    "src/ui/follower_ui.h"
    "src/ui/gameuilib.cpp"
    "src/ui/gameuilib.h"
    "src/ui/hotkey_ui.cpp"
    "src/ui/hotkey_ui.h"
    "src/ui/intgame.cpp"
    "src/ui/intgame.h"
    "src/ui/inven_ui.cpp"
    "src/ui/inven_ui.h"
    "src/ui/iso.cpp"
    "src/ui/iso.h"
    "src/ui/item_ui.cpp"
    "src/ui/item_ui.h"
    "src/ui/logbook_ui.cpp"
    "src/ui/logbook_ui.h"
    "src/ui/mainmenu_ui.cpp"
    "src/ui/mainmenu_ui.h"
    "src/ui/options_ui.cpp"
    "src/ui/options_ui.h"
    "src/ui/roller_ui.cpp"
    "src/ui/roller_ui.h"
    "src/ui/schematic_ui.cpp"
    "src/ui/schematic_ui.h"
    "src/ui/scrollbar_ui.cpp"
    "src/ui/scrollbar_ui.h"
    "src/ui/skill_ui.cpp"
    "src/ui/skill_ui.h"
    "src/ui/sleep_ui.cpp"
    "src/ui/sleep_ui.h"
    "src/ui/slide_ui.cpp"
    "src/ui/slide_ui.h"
    "src/ui/spell_ui.cpp"
    "src/ui/spell_ui.h"
    "src/ui/tb_ui.cpp"
    "src/ui/tb_ui.h"
    "src/ui/tech_ui.cpp"
    "src/ui/tech_ui.h"
    "src/ui/textedit_ui.cpp"
    "src/ui/textedit_ui.h"
    "src/ui/types.h"
    "src/ui/wmap_rnd.cpp"
    "src/ui/wmap_rnd.h"
    "src/ui/wmap_ui.cpp"
    "src/ui/wmap_ui.h"
    "src/ui/written_ui.cpp"
    "src/ui/written_ui.h"
    "src/net_compat.h"
    "src/main.cpp"
)

if(ANDROID)
    add_library(arcanum-ce SHARED)
else()
    add_executable(arcanum-ce WIN32 MACOSX_BUNDLE)
endif()

target_sources(arcanum-ce PUBLIC
    ${SRCS}
)

if(MSVC)
    target_compile_options(arcanum-ce PRIVATE /J)
elseif(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(arcanum-ce PRIVATE -funsigned-char)
endif()

target_include_directories(arcanum-ce PUBLIC
    "${CMAKE_CURRENT_SOURCE_DIR}/src"
)

target_link_libraries(arcanum-ce PUBLIC
    ${TIG_LIBRARY}
)

# SDL HID on Android requires C++ linker.
if(ANDROID)
    enable_language(CXX)
endif()

if(APPLE)
    if(IOS)
        set(RESOURCES
            "ios/AppIcon.xcassets"
            "ios/LaunchScreen.storyboard"
        )

        target_sources(arcanum-ce PUBLIC ${RESOURCES})
        set_source_files_properties(${RESOURCES} PROPERTIES MACOSX_PACKAGE_LOCATION "Resources")

        set_target_properties(arcanum-ce PROPERTIES
            MACOSX_BUNDLE_INFO_PLIST "${CMAKE_SOURCE_DIR}/ios/Info.plist"
            XCODE_ATTRIBUTE_ASSETCATALOG_COMPILER_APPICON_NAME "AppIcon"
            XCODE_ATTRIBUTE_PRODUCT_BUNDLE_IDENTIFIER "com.alexbatalov.arcanum-ce"
            XCODE_ATTRIBUTE_TARGETED_DEVICE_FAMILY "1,2"
        )

        set(MACOSX_BUNDLE_BUNDLE_NAME arcanum-ce)
        set(MACOSX_BUNDLE_DISPLAY_NAME "Arcanum")
    else()
        set(RESOURCES
            "macos/arcanum-ce.icns"
        )

        target_sources(arcanum-ce PUBLIC ${RESOURCES})
        set_source_files_properties(${RESOURCES} PROPERTIES MACOSX_PACKAGE_LOCATION "Resources")

        set_target_properties(arcanum-ce PROPERTIES
            OUTPUT_NAME "Arcanum Community Edition"
            MACOSX_BUNDLE_INFO_PLIST "${CMAKE_SOURCE_DIR}/macos/Info.plist"
            XCODE_ATTRIBUTE_EXECUTABLE_NAME "arcanum-ce"
            XCODE_ATTRIBUTE_PRODUCT_BUNDLE_IDENTIFIER "com.alexbatalov.arcanum-ce"
        )

        set(MACOSX_BUNDLE_BUNDLE_NAME "Arcanum: Community Edition")
        set(MACOSX_BUNDLE_ICON_FILE "arcanum-ce.icns")
    endif()

    set(MACOSX_BUNDLE_GUI_IDENTIFIER "com.alexbatalov.arcanum-ce")
    set(MACOSX_BUNDLE_SHORT_VERSION_STRING "1.0.0")
    set(MACOSX_BUNDLE_BUNDLE_VERSION "1")
endif()

if(APPLE)
    if(IOS)
        install(TARGETS arcanum-ce DESTINATION "Payload")

        set(CPACK_GENERATOR "ZIP")
        set(CPACK_INCLUDE_TOPLEVEL_DIRECTORY OFF)
        set(CPACK_PACKAGE_FILE_NAME "arcanum-ce")
        set(CPACK_ARCHIVE_FILE_EXTENSION "ipa")
    else()
        install(TARGETS arcanum-ce DESTINATION .)

        set(CPACK_GENERATOR "DragNDrop")
        set(CPACK_DMG_DISABLE_APPLICATIONS_SYMLINK ON)
        set(CPACK_PACKAGE_FILE_NAME "Arcanum Community Edition")
    endif()

    include(CPack)
endif()
