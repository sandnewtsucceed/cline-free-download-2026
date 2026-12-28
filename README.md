<p align="center"><img src="screenshots/logo.png" alt="Cline 2026 logo" width="96"></p>
<h1 align="center">Cline 2026</h1>
<p align="center">Open source coding agent for VS Code, JetBrains, the terminal and a desktop app, with plan/act modes and per-action approval</p>
<p align="center"><b>Cline 2026 4.1.30 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-4.1.30-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_cline-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Cline is an open source coding agent that runs as a VS Code extension, a JetBrains plugin, a CLI and a desktop app. The current extension release, 4.1.30, was tagged on 16 December 2026, and the repository sits at roughly 72k stars under Apache-2.0. You describe a task in the side panel and the agent reads files, writes code, runs terminal commands and drives a browser, showing each step before it happens.

The thing that separates it from autocomplete-style assistants is the approval loop. Every file edit and command lands as a diff or a command line you accept or reject, and the dialog has an auto-approve option per action type for people who would rather review afterwards. Modes split the same panel into planning and doing: Plan Mode explores the codebase and proposes the change, Act Mode writes it. Checkpoints roll the workspace back to a point before the agent touched anything.

The install path on Windows is the VS Code Marketplace listing, which also works in Cursor, Windsurf, VSCodium and Antigravity. There is a JetBrains plugin for IntelliJ, PyCharm and WebStorm, an npm CLI for terminal and CI work, and a desktop app whose Windows build is still in beta. Model access is bring-your-own-key: OpenRouter, Anthropic, OpenAI, Gemini, Bedrock, Vertex, LiteLLM and dozens more, or a local runtime with Ollama or LM Studio. Version 4.1.29 added a Local Models tab that reads your hardware, lists downloaded models with a context-length slider and tells you which recommended model fits.

One thing worth knowing before you install: Cline is joining Replit. New account sign-ups closed on 16 December 2026, and Cline credits and ClinePass stop working on 15 January 2027. The extensions, CLI and desktop app are unaffected and keep running with your own provider key or a local model. The screenshot below of the model picker is from the 4.1.x documentation and still shows the old Cline provider entry.

## Screenshots

![Cline panel in VS Code with Plan Mode and Act Mode tabs above the chat, the API provider selector and the model picker listing free-tagged models with their descriptions](screenshots/cline-2026-2.jpg)

![Cline desktop app Local Models page showing the machine summary, Ollama and LM Studio runtime status, and downloaded models with context sliders](screenshots/cline-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_cline-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Per-action approval:** File edits open as diffs and commands show the exact line before it runs. You can approve each step, reject it, or send a correction in the chat instead of accepting. Auto-approve can be granted per action type, with a separate YOLO mode for people who want no prompts at all.
- **Plan and Act modes:** Plan Mode reads the project and proposes an approach without touching files. Act Mode writes the change and runs it. Switching is a tab above the chat box, and the planning step keeps long tasks from drifting off the request.
- **Checkpoints:** Cline snapshots the workspace as it works, so a task that goes sideways can be rolled back to the state before a specific step instead of resetting the whole repository.
- **MCP servers:** Point Cline at Model Context Protocol servers and their tools show up in the agent's toolbox. The MCP tab badges tools that a server declares read-only, and the desktop marketplace lists 149 servers as of the current build.
- **Rules, workflows, skills and hooks:** Rules in .clinerules keep standing instructions in the repo, workflows become slash commands, skills carry longer procedures, and hooks run your own scripts at lifecycle points such as PreToolUse, PostToolUse, TaskStart and TaskComplete. A hook is a file with the execute bit; the panel has a toggle for it.
- **Local models tab:** Version 4.1.29 added a Local Models page that inspects the machine, detects whether Ollama or LM Studio is installed and running, lists downloaded models with a context-length slider, and recommends models with an estimate of how well each fits the hardware. Any model can be pulled by name or from a Hugging Face link.
- **CLI and headless runs:** npm i -g cline gives the same agent a terminal home for interactive chat or unattended runs in CI and scripts. cline local opens the local model screen, and non-interactive runs refuse to start in a folder the workspace trust list does not cover unless you set CLINE_TRUST_WORKSPACE=1.
- **Desktop app with schedules and sessions:** The desktop build keeps parallel sessions, recurring routines with a cron-like frequency picker, and a marketplace for skills, MCP servers and plugins. It can also import sessions from Claude Code and Codex so history carries over.
- **Browser and Jupyter use:** The agent can drive a browser to check a page it just built, and it can generate and edit Jupyter notebook cells with the output visible in the panel.
- **SDK and Kanban:** The same agent core ships as @cline/sdk for custom agents, and npx kanban runs a board that executes many agents in parallel with per-card worktrees and dependency chains.

## What's new in 4.1.30

- **Per-action approval**
- **Plan and Act modes**
- **Checkpoints**
- **MCP servers**

## How to install

1. Install the extension from the VS Code Marketplace (search for Cline, or the listing saoudrizwan.claude-dev for Cursor, Windsurf and VSCodium), or add the JetBrains plugin from Settings, Plugins, Marketplace.
2. Open the Cline panel in the activity bar. Pick an API provider and paste a key, or open Settings, Local Models and start Ollama or LM Studio if you already have one installed.
3. Describe the task in the box at the bottom. Plan Mode is the safer start: it reads the relevant files and comes back with a plan you can argue with before it edits anything.
4. Switch to Act Mode to have the agent apply the change. Accept or reject each diff and command as it appears; auto-approve is available per action type in the settings.
5. When a task drags, open the checkpoint list and roll back to the step before things went wrong, then rephrase the request.
6. For repo-wide habits add rules to .clinerules, turn repeated prompts into workflows, add hooks for pre-commit checks, and install MCP servers for outside tools. Command line work uses the same settings: npm i -g cline, then cline auth and cline "your task".

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or 11, x64; macOS and Linux also supported | Windows 11 24H2 or 25H2, x64 |
| Editor | VS Code, Cursor, Windsurf, VSCodium or Antigravity; JetBrains 2023.3 or newer for the plugin | VS Code on the current stable channel |
| Node.js | Node 20 or newer for the CLI; Node 18 or newer for Kanban | Node 22 LTS |
| Memory | 8 GB RAM for the extension and cloud model providers | 16 GB or more, more if you run local models |
| Disk Space | About 500 MB for the extension plus task history | SSD with space for local model files, 5 GB to 100 GB |
| GPU | Not required; the extension only talks to a model over HTTP | Any GPU with 8 GB VRAM or more for local models; CPU works but is slow |
| Network | Outbound HTTPS to your provider, or a local runtime on 127.0.0.1 | Local Ollama or LM Studio run for fully offline work |

## Compatibility

- VS Code, Cursor, Windsurf, VSCodium and Antigravity through the extension; JetBrains IntelliJ, PyCharm and WebStorm through the plugin
- CLI on Node 20 or newer, Windows PowerShell and terminal; Kanban on Node 18 or newer
- Desktop app for macOS and Windows, Windows build in beta as of 4.1.30
- Cloud providers including OpenRouter, Anthropic, OpenAI, Google Gemini, AWS Bedrock, Google Vertex, LiteLLM and 30 or more others
- Local runtimes: Ollama and LM Studio, with the Local Models page managing downloads and switching
- Imports session history from Claude Code and Codex; optionally connects to the Cline SDK and Kanban board

## FAQ

<details>
<summary>Is Cline free?</summary>

The agent is open source under Apache-2.0 and the extension costs nothing to install. You pay for model tokens, either through your own provider key, an aggregator like OpenRouter, or a local model that runs on your own hardware. The Cline-hosted account and credit system is being retired: sign-ups closed on 16 December 2026 and Cline credits and ClinePass stop working on 15 January 2027.

</details>

<details>
<summary>What do I use instead of the Cline provider?</summary>

Select a different provider in Cline settings and paste your key. OpenRouter or Vercel AI Gateway are the quickest if you have no key yet. Anthropic, OpenAI and Gemini keys work as they are. A local model through Ollama or LM Studio needs no account at all. Changing provider does not touch task history, rules or MCP servers.

</details>

<details>
<summary>Does Cline work with local models?</summary>

Yes. Version 4.1.29 added a Local Models tab in Settings and a cline local command for the CLI. Both show your hardware, detect a running Ollama or LM Studio runtime, list downloaded models with a context-length slider and recommend models with a fit estimate. Without a supported GPU the agent warns that responses will be slow on CPU.

</details>

<details>
<summary>Which models work best?</summary>

The project recommends models with tool and long-context support, which the model picker labels. Free-tagged entries under the Cline provider were limited-time promotions and rotate; with that provider retiring, the durable options are bring-your-own-key and local models.

</details>

<details>
<summary>What is the difference between Plan Mode and Act Mode?</summary>

Plan Mode explores the codebase and returns a plan without writing files. Act Mode carries the plan out, asking for approval on each edit and command unless auto-approve is on for that action type.

</details>

<details>
<summary>What changed in 4.1.30?</summary>

A maintenance release on 16 December 2026: it tidied the in-app notice about Cline credits and ClinePass ending and linked the refund policy. The bigger change landed in 4.1.29, the Local Models tab for Ollama and LM Studio plus a prompt before working in an untrusted folder.

</details>

<details>
<summary>Will my old Cline tasks still work?</summary>

Tasks, history, settings and saved API keys stay on disk. A task that used Cline credits needs a different provider selected before it can continue, and the app prompts for one after 15 January 2027. Updating to the current build is what shows that prompt; older versions fail silently on the retired provider.

</details>

<details>
<summary>Can I run Cline on Windows in the desktop app?</summary>

Yes, with a caveat. The desktop installer for Windows is in beta as of 4.1.30, while the macOS build is the stable one. The VS Code extension and the npm CLI are the mature Windows paths.

</details>

<details>
<summary>Where can I download Cline 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Cline 2026 4.1.30 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: cline 2026 free download, cline 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_cline-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: cline 2026 · cline 2026 free download · cline 2026 full version · cline 2026 offline installer · cline 2026 windows 11 · cline 2026 windows 10 · cline 2026 setup · cline 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Lukas Brandt.
