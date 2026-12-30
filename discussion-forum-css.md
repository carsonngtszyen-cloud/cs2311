---
name: discussion-forum-css
description: Build modern, responsive CSS for discussion forum websites including thread lists, post cards, reply trees, upvote systems, and pagination. Use when the user asks for forum CSS, discussion board styles, thread layouts, comment sections, RateProf 討論區, or any CSS related to forum/discussion features. Prefer CSS variables and mobile-first design.
---

# Discussion Forum CSS

## Overview

Provide production-ready, maintainable CSS for discussion forum UIs. Focus on clean thread lists, nested replies, voting, and mobile experience. Always use CSS custom properties so the styles integrate with existing light/dark themes.

## Core Principles

- Mobile-first + responsive
- CSS variables for colors, spacing, radii, shadows
- Semantic class names (BEM-ish is fine)
- Support both light and dark themes via `data-theme` or `.dark`
- Accessible focus states and sufficient contrast
- Minimal JavaScript dependency (pure CSS where possible)

## Recommended Structure

When generating CSS for a forum, organize it into these sections:

1. **Variables** — theme colors, spacing, typography
2. **Layout** — container, main, sidebar
3. **Thread List** — card / row style for topics
4. **Thread Detail** — original post + replies
5. **Reply / Comment** — nested tree, collapse
6. **Actions** — upvote, reply, share, more menu
7. **Pagination / Filters**
8. **Empty & Loading states**
9. **Responsive overrides**

## Key Components to Style

### Thread List Item
- Title + meta (author, time, reply count, view count)
- Optional tags / category badge
- Last activity preview
- Hover and active states

### Post / Reply Card
- Avatar + username + timestamp
- Body text (support Markdown-like spacing)
- Nested replies (indent + left border)
- Collapsible deeper levels
- Action bar (like, reply, share)

### Voting / Like Button
- Vertical or horizontal upvote/downvote
- Active state with color change
- Count next to button

### Composer (New Reply / New Thread)
- Textarea with auto-grow friendly sizing
- Toolbar (bold, italic, link, image) if needed
- Submit / Cancel buttons aligned right

## CSS Variables Template

Always start with a solid set of variables so the user can match their existing theme:

```css
:root {
  /* Colors */
  --forum-bg: #ffffff;
  --forum-surface: #f8fafc;
  --forum-border: #e2e8f0;
  --forum-text: #0f172a;
  --forum-text-muted: #64748b;
  --forum-primary: #3b82f6;
  --forum-primary-hover: #2563eb;
  --forum-upvote: #22c55e;
  --forum-downvote: #ef4444;
  --forum-danger: #dc2626;

  /* Spacing & Radius */
  --forum-radius: 12px;
  --forum-radius-sm: 8px;
  --forum-gap: 1rem;
  --forum-gap-sm: 0.5rem;

  /* Shadows */
  --forum-shadow: 0 1px 3px rgba(0,0,0,0.08);
  --forum-shadow-hover: 0 4px 12px rgba(0,0,0,0.1);
}

[data-theme="dark"] {
  --forum-bg: #0f172a;
  --forum-surface: #1e293b;
  --forum-border: #334155;
  --forum-text: #f1f5f9;
  --forum-text-muted: #94a3b8;
}
