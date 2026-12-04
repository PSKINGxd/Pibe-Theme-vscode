# Pibe Theme

A dark Visual Studio Code color theme inspired by JetBrains Islands Dark, crafted by **PSKINGxd**.

Pibe Theme brings a balanced dark editor appearance with carefully selected syntax colors for a clean and comfortable coding experience.

## Preview

> Add screenshots of Pibe Theme here.

## Features

- Islands Dark-inspired color palette
- Carefully selected syntax highlighting
- Dark editor background
- Custom terminal colors
- Customized cursor, selection and bracket colors
- C/C++-friendly syntax highlighting
- Minimal and distraction-free appearance

## Installation

1. Open Visual Studio Code.
2. Navigate to Extensions (`Ctrl + Shift + X`).
3. Search for **Pibe Theme**.
4. Install the extension.
5. Open Color Theme (`Ctrl + K`, then `Ctrl + T`).
6. Select **Pibe Theme**.

## Recommended Settings

For the best experience, the following VS Code settings are recommended.

These are optional preferences, not requirements for installing or using Pibe Theme.

### Editor Appearance

```json
{
    "editor.fontFamily": "'JetBrains Mono', Consolas, monospace",
    "editor.bracketPairColorization.enabled": false,
    "editor.guides.bracketPairs": "active",
    "editor.lineHeight": 1.6,
    "editor.fontSize": 14,
    "editor.fontWeight": "400",
    "editor.fontLigatures": true,
    "editor.mouseWheelZoom": true,
    "editor.minimap.renderCharacters": false,
    "editor.minimap.enabled": false,
    "editor.smoothScrolling": true,
    "editor.cursorBlinking": "smooth",
    "editor.cursorSmoothCaretAnimation": "on",
    "explorer.compactFolders": false,
    "window.commandCenter": false,
    "window.density.layout": "compact",
    "workbench.secondarySideBar.defaultVisibility": "hidden",
    "workbench.startupEditor": "none",
    "workbench.iconTheme": "material-icon-theme",
    "workbench.colorTheme": "Pibe Theme"
}
```

### Additional Preferences (Optional)

```json
{
    "chat.agent.enabled": false,
    "github.copilot.enable": {
        "*": false,
        "plaintext": false,
        "markdown": false,
        "scminput": false
    },
    "redhat.telemetry.enabled": false,
    "cmake.showConfigureWithDebuggerNotification": false
}
```

Some settings above require their respective VS Code extensions to be installed.

## Inspiration

Pibe Theme takes inspiration from the Islands Dark appearance of JetBrains IDEs.

Pibe Theme is an independent community-created theme and is not affiliated with, endorsed by, or officially associated with JetBrains.

## Developer

**PSKINGxd**

## Version

1.0.0