#pragma once

#include <string>

#include <global_vars.hpp>
#include <ini_funcs.hpp>

namespace edz::language {

// EdiZon speaks the language picked in the Ryzhand menu, the one the library uses for its own strings (On/Off,
// Back, OK): default_lang in /config/ryazhahand/config.ini. EdiZon has Russian and English texts: Russian for
// "ru", English for any other language and when the key is missing (the library falls back to English as well).
inline bool russian = false;

inline bool is_russian() {
    return russian;
}

inline void load() {
    russian = ult::parseValueFromIniSection(ult::RYZHAND_CONFIG_INI_PATH, ult::RYZHAND_PROJECT_NAME,
                                            ult::DEFAULT_LANG_STR) == "ru";
}

} // namespace edz::language
