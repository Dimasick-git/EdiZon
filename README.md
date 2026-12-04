# EdiZon Overlay

Оверлей для Nintendo Switch под Atmosphere: позволяет включать и выключать загруженные читы, просматривать системную информацию (температуры CPU и PCB, частоты CPU/GPU/памяти и сетевое подключение) и выбирать язык интерфейса. Текущая версия — **1.0.17**. [Скачать архив EdiZon-Overlay.zip](https://github.com/Dimasick-git/EdiZon/releases/latest).

## Установка

Для запуска нужны Atmosphere и Ryazhahand-Overlay. Распакуйте `EdiZon-Overlay.zip` в корень SD-карты; файл оверлея должен оказаться в `switch/.overlays/ovlEdiZon.ovl`. Архив содержит этот путь. Настройки и существующие читы не заменяются.

Для живого размытого фона нужны Ryzhand 2.5.2 и nx-ovlloader 2.0.3-deko3d. После установки загрузчика полностью перезагрузите консоль. Без размытия или если захват кадра недоступен, используется обычная отрисовка.

## Настройка и устранение неполадок

Язык можно переключить в главном меню оверлея. Выбор сохраняется в `/config/edizon/language.ini` в виде `language=ru` или `language=en`; если файл отсутствует, используется русский язык.

Если в меню отображается «Сервис читов недоступен», функция управления читами недоступна в текущей конфигурации Atmosphere. Экран системной информации при этом остаётся доступен.

## Сборка

Для сборки нужны devkitPro/devkitA64, libnx и portlibs. Инициализируйте подмодули и выполните `make`:

```sh
git submodule update --init --recursive
make
```

Makefile создаёт `out/ovlEdiZon.ovl` и архив `EdiZon-Overlay.zip` с каталогом установки `switch/.overlays/`.

Основано на [EdiZon-Overlay](https://github.com/proferabg/EdiZon-Overlay) и [EdiZon](https://github.com/WerWolv/EdiZon). Использует [libryazhahand-deko](https://github.com/Dimasick-git/libryazhahand-deko). Авторы исходного проекта: WerWolv, proferabg и ppkantorski; поддержку этого форка ведёт Dimasick-git. Исходные файлы содержат условия лицензии GNU GPL версии 2 или, по выбору, любой более поздней версии.

<!--RYAZHENKA-ECOSYSTEM-->

## Экосистема Ryazhenka

[![Ryazhenka CFW](https://img.shields.io/badge/Ryazhenka-CFW-c55a2b?style=for-the-badge&logo=nintendoswitch&logoColor=white)](https://github.com/Dimasick-git/Ryzhenka)
[![экосистема все проекты](https://img.shields.io/badge/%D1%8D%D0%BA%D0%BE%D1%81%D0%B8%D1%81%D1%82%D0%B5%D0%BC%D0%B0-%D0%B2%D1%81%D0%B5%20%D0%BF%D1%80%D0%BE%D0%B5%D0%BA%D1%82%D1%8B-3e6b48?style=for-the-badge&logo=github&logoColor=white)](https://github.com/Dimasick-git/Ryzhenka#-экосистема)
[![Telegram сообщество](https://img.shields.io/badge/Telegram-%D1%81%D0%BE%D0%BE%D0%B1%D1%89%D0%B5%D1%81%D1%82%D0%B2%D0%BE-2CA5E0?style=for-the-badge&logo=telegram&logoColor=white)](https://t.me/Ryazhenkacfw)

**EdiZon** — часть **Ryazhenka CFW**, раздел «Оверлеи и библиотека».

- **Использует:** [libryazhahand-deko](https://github.com/Dimasick-git/libryazhahand-deko).
- **Используется в:** [Ryazhenka](https://github.com/Dimasick-git/Ryzhenka).
- Карта связей и все проекты — в [хабе Ryzhenka](https://github.com/Dimasick-git/Ryzhenka#-экосистема).

EN: part of the [Ryazhenka CFW](https://github.com/Dimasick-git/Ryzhenka) ecosystem for Nintendo Switch.

<!--/RYAZHENKA-ECOSYSTEM-->
