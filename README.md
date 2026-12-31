# CLT/A — Command Line Tool for Arduino (Single-Screen Edition)

**Languages:** [한국어](#한국어) · [English](#english) · [中文](#中文) · [日本語](#日本語) · [Français](#français)

> **Arduino IDE note:** Arduino IDE requires the sketch folder name to match the main `.ino` file name (`clta`). Clone or download this repository into a folder named **`clta`**, then open `clta/clta.ino`. Keep `games.h` and `games.cpp` in the same folder (the game pack implementation lives in `games.cpp`).

---

## 한국어

> **안내:** 1602A 캐릭터 LCD 특성상(내장 영문 폰트 ROM) 기기 화면의 모든 메뉴·안내 문구는 **영어**로만 표시됩니다.

> **업그레이드:** 집에 남는 16핀 1602A LCD가 하나 더 있다면 듀얼 스크린 버전인 [**CLT/A-DS 에디션**](https://github.com/MygoathubID/CLT-A-DS)으로 업그레이드해 보세요!

**외부 라이브러리 0개**로 동작하는 **Arduino Uno R3**용 경량 커맨드 라인 쉘 및 4종 레트로 게임팩입니다. PCF8574 I2C LCD 드라이버, DS1302 RTC 드라이버, 4x4 매트릭스 키패드 스캐너가 모두 내장되어 있습니다.

### 주요 기능
- 1602A I2C LCD 자동 감지 (`0x27` / `0x3F`)
- DS1302 실시간 시계 및 **배터리 방전 감지 스크롤 경고** (`Warning!` / `The CMOS Battery is dead.`)
- 피쳐폰 멀티탭 방식 4x4 키패드 입력 + 시리얼 모니터(115200 baud)

### 배선

| 모듈 | 핀 | Arduino Uno R3 |
| --- | --- | --- |
| 1602A I2C LCD | GND / VCC / SDA / SCL | GND / 5V / A4 / A5 |
| DS1302 RTC | VCC / GND / RST / DAT / CLK | 5V / GND / D3 / D4 / D5 |
| 4x4 키패드 | C4 / C3 / C2 / C1 | D13 / D12 / D11 / D10 |
| 4x4 키패드 | R1 / R2 / R3 / R4 | D9 / D8 / D7 / D6 |

### 명령어
- `VER`, `HELP`, `DIR`, `TYPE`, `MEM`, `ECHO <메시지>`, `CLS`, `CMOS` (`BIOS`), `SHUTDOWN`
- `DATE`, `TIME`, `SETDATE YYYY-MM-DD [HH:MM:SS]`, `SETTIME HH:MM[:SS]`, `RTCFIX <초>`, `RTCMON ON|OFF`
- **게임:** `DINO`, `RACE`, `REACT`, `GUESS`

### 참고
- 부팅 시 DS1302 시계가 유실됐다고 판단되면 LCD에 `Warning!`과 함께 `The CMOS Battery is dead.`가 스크롤되고, 컴파일 시각으로 시간을 복구합니다.
- 화면의 키 안내는 실제 키패드 번호 `S1`~`S16` 기준입니다 (예: `S6` = 위/점프, `S10` = 아래, `S12` = 종료/CLS, `S15` = Enter, `S16` = 확인/다음).

### 만든 사람들
코드와 문서: **Bulgogi-Pizza (Pickle AI)** · 하드웨어 설계 및 테스트: **LeeTS_GH** (하드웨어 테스터).

---

## English

> **Upgrade:** Have a spare 16-pin 1602A LCD lying around? Upgrade to the dual-screen [**CLT/A-DS Edition**](https://github.com/MygoathubID/CLT-A-DS)!

A lightweight, standalone command-line shell and 4-in-1 retro game pack for **Arduino Uno R3** with **zero external library dependencies** (built-in PCF8574 I2C LCD driver, DS1302 RTC driver, and 4x4 matrix keypad scanner).

### Hardware
- **Board:** Arduino Uno R3 (ATmega328P)
- **Display:** 1602A 16x2 I2C LCD (`0x27` / `0x3F`, auto-detected)
- **RTC:** DS1302 module (with battery-backed RAM magic check & scrolling low-battery warning)
- **Input:** 4x4 matrix keypad (multi-tap feature-phone layout) + Serial Monitor (115200 baud)

### Wiring

| Module | Pin | Arduino Uno R3 |
| --- | --- | --- |
| 1602A I2C LCD | GND / VCC / SDA / SCL | GND / 5V / A4 / A5 |
| DS1302 RTC | VCC / GND / RST / DAT / CLK | 5V / GND / D3 / D4 / D5 |
| 4x4 Keypad | C4 / C3 / C2 / C1 | D13 / D12 / D11 / D10 |
| 4x4 Keypad | R1 / R2 / R3 / R4 | D9 / D8 / D7 / D6 |

### Commands
- `VER`, `HELP`, `DIR`, `TYPE`, `MEM`, `ECHO <msg>`, `CLS`, `CMOS` (`BIOS`), `SHUTDOWN`
- `DATE`, `TIME`, `SETDATE YYYY-MM-DD [HH:MM:SS]`, `SETTIME HH:MM[:SS]`, `RTCFIX <sec>`, `RTCMON ON|OFF`
- **Games:** `DINO`, `RACE`, `REACT`, `GUESS`

### Notes
- On boot, if the DS1302 reports a lost clock, the LCD shows `Warning!` and scrolls `The CMOS Battery is dead.` before the time is restored from the build timestamp.
- On-screen key hints use the physical keypad numbering `S1`–`S16` (e.g. `S6` = Up/Jump, `S10` = Down, `S12` = Exit/CLS, `S15` = Enter, `S16` = Confirm/Next).

### Credits
Code and documentation: **Bulgogi-Pizza (Pickle AI)** · Hardware design and testing: **LeeTS_GH** (hardware tester).

---

## 中文

> **说明：** 由于 1602A 字符型 LCD 的硬件限制（仅内置英文字库 ROM），设备屏幕上的所有菜单与提示信息均**仅以英文显示**。

> **升级：** 如果家里有多余的 16 针 1602A LCD，可以升级到双屏版本 [**CLT/A-DS 版**](https://github.com/MygoathubID/CLT-A-DS)！

**CLT/A** 是一款适用于 **Arduino Uno R3** 的轻量级独立命令行 Shell 与 4 合 1 复古游戏包，**零外部库依赖**（内置 PCF8574 I2C LCD 驱动、DS1302 RTC 驱动及 4x4 矩阵键盘扫描）。

### 主要特性
- 自动检测 1602A I2C LCD 地址（`0x27` / `0x3F`）
- 内置 DS1302 实时时钟及**电池电量低滚动警告**（`Warning!` / 滚动 `The CMOS Battery is dead.`）
- 功能机多击输入法 4x4 键盘 + 串口监视器（115200 baud）

### 接线

| 模块 | 引脚 | Arduino Uno R3 |
| --- | --- | --- |
| 1602A I2C LCD | GND / VCC / SDA / SCL | GND / 5V / A4 / A5 |
| DS1302 RTC | VCC / GND / RST / DAT / CLK | 5V / GND / D3 / D4 / D5 |
| 4x4 键盘 | C4 / C3 / C2 / C1 | D13 / D12 / D11 / D10 |
| 4x4 键盘 | R1 / R2 / R3 / R4 | D9 / D8 / D7 / D6 |

### 常用命令
- `VER`, `HELP`, `DIR`, `TYPE`, `MEM`, `ECHO <内容>`, `CLS`, `CMOS` (`BIOS`), `SHUTDOWN`
- `DATE`, `TIME`, `SETDATE YYYY-MM-DD [HH:MM:SS]`, `SETTIME HH:MM[:SS]`, `RTCFIX <秒>`, `RTCMON ON|OFF`
- **游戏:** `DINO`, `RACE`, `REACT`, `GUESS`

### 说明
- 开机时若 DS1302 时钟丢失，LCD 会显示 `Warning!` 并滚动 `The CMOS Battery is dead.`，随后用编译时间恢复时钟。
- 屏幕上的按键提示按物理键盘编号 `S1`–`S16` 显示（例如 `S6` = 上/跳，`S10` = 下，`S12` = 退出/CLS，`S15` = 回车，`S16` = 确认/下一个）。

### 致谢
代码与文档：**Bulgogi-Pizza (Pickle AI)** · 硬件设计与测试：**LeeTS_GH**（硬件测试）。

---

## 日本語

> **注意：** 1602A キャラクタ LCD の仕様上（内蔵フォント ROM が英数字のみ）、画面上のメニュー・案内はすべて**英語のみ**で表示されます。

> **アップグレード：** 余っている 16ピン 1602A LCD があれば、デュアル画面版の [**CLT/A-DS エディション**](https://github.com/MygoathubID/CLT-A-DS)にアップグレードしてみてください！

**CLT/A** は、**外部ライブラリ不要**で動作する **Arduino Uno R3** 向けの軽量スタンドアロン CLI シェル＆4種レトロゲームパックです（PCF8574 I2C LCD ドライバ・DS1302 RTC ドライバ・4x4 マトリクスキーパッドを内蔵）。

### 主な機能
- 1602A I2C LCD アドレス自動検出（`0x27` / `0x3F`）
- DS1302 RTC 内蔵＆**電池低下スクロール警告**（`Warning!` / スクロール表示 `The CMOS Battery is dead.`）
- フィーチャーフォン風マルチタップ 4x4 キーパッド＋シリアルモニタ（115200 baud）

### 配線

| モジュール | ピン | Arduino Uno R3 |
| --- | --- | --- |
| 1602A I2C LCD | GND / VCC / SDA / SCL | GND / 5V / A4 / A5 |
| DS1302 RTC | VCC / GND / RST / DAT / CLK | 5V / GND / D3 / D4 / D5 |
| 4x4 キーパッド | C4 / C3 / C2 / C1 | D13 / D12 / D11 / D10 |
| 4x4 キーパッド | R1 / R2 / R3 / R4 | D9 / D8 / D7 / D6 |

### コマンド
- `VER`, `HELP`, `DIR`, `TYPE`, `MEM`, `ECHO <文字>`, `CLS`, `CMOS` (`BIOS`), `SHUTDOWN`
- `DATE`, `TIME`, `SETDATE YYYY-MM-DD [HH:MM:SS]`, `SETTIME HH:MM[:SS]`, `RTCFIX <秒>`, `RTCMON ON|OFF`
- **ゲーム:** `DINO`, `RACE`, `REACT`, `GUESS`

### 補足
- 起動時に DS1302 の時刻が失われていると判断された場合、LCD に `Warning!` とともに `The CMOS Battery is dead.` がスクロール表示され、コンパイル時刻で時刻を復元します。
- 画面のキー案内は物理キーパッドの番号 `S1`–`S16` に基づきます（例: `S6` = 上/ジャンプ、`S10` = 下、`S12` = 終了/CLS、`S15` = Enter、`S16` = 確定/次へ）。

### クレジット
コードとドキュメント：**Bulgogi-Pizza (Pickle AI)** · ハードウェア設計・テスト：**LeeTS_GH**（ハードウェアテスター）。

---

## Français

> **Remarque :** En raison des limitations matérielles de l'écran LCD alphanumérique 1602A (ROM de polices latines uniquement), tous les menus et messages à l'écran sont affichés **en anglais uniquement**.

> **Mise à niveau :** Vous avez un écran LCD 1602A 16 broches en trop ? Passez à la version double écran [**Édition CLT/A-DS**](https://github.com/MygoathubID/CLT-A-DS) !

**CLT/A** est un interpréteur de commandes (CLI) léger et autonome accompagné de 4 mini-jeux rétro pour **Arduino Uno R3**, **sans aucune bibliothèque externe** (pilotes PCF8574 I2C LCD, DS1302 RTC et clavier matriciel 4x4 intégrés).

### Fonctionnalités
- Détection automatique de l'adresse I2C de l'écran 1602A (`0x27` / `0x3F`)
- Horloge temps réel DS1302 avec **avertissement défilant de batterie faible** (`Warning!` / défilement `The CMOS Battery is dead.`)
- Saisie multi-tap sur clavier 4x4 + Moniteur Série (115200 bauds)

### Câblage

| Module | Broche | Arduino Uno R3 |
| --- | --- | --- |
| 1602A I2C LCD | GND / VCC / SDA / SCL | GND / 5V / A4 / A5 |
| DS1302 RTC | VCC / GND / RST / DAT / CLK | 5V / GND / D3 / D4 / D5 |
| Clavier 4x4 | C4 / C3 / C2 / C1 | D13 / D12 / D11 / D10 |
| Clavier 4x4 | R1 / R2 / R3 / R4 | D9 / D8 / D7 / D6 |

### Commandes
- `VER`, `HELP`, `DIR`, `TYPE`, `MEM`, `ECHO <msg>`, `CLS`, `CMOS` (`BIOS`), `SHUTDOWN`
- `DATE`, `TIME`, `SETDATE YYYY-MM-DD [HH:MM:SS]`, `SETTIME HH:MM[:SS]`, `RTCFIX <sec>`, `RTCMON ON|OFF`
- **Jeux :** `DINO`, `RACE`, `REACT`, `GUESS`

### Remarques
- Au démarrage, si l'horloge DS1302 est perdue, l'écran affiche `Warning!` puis fait défiler `The CMOS Battery is dead.` avant de restaurer l'heure depuis la date de compilation.
- Les indications de touches à l'écran suivent la numérotation physique `S1`–`S16` (par ex. `S6` = haut/saut, `S10` = bas, `S12` = quitter/CLS, `S15` = Entrée, `S16` = confirmer/suivant).

### Crédits
Code et documentation : **Bulgogi-Pizza (Pickle AI)** · Conception et tests matériels : **LeeTS_GH** (testeur matériel).
