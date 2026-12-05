# Google Software Engineer II, Full Stack (Bangalore) — DSA-First Study Plan

**Prepared:** Dec 5, 2026  
**Role:** Software Engineer II, Full Stack (L3), Bangalore, India  
**Status:** Google Hiring Assessment passed on Dec 4, 2026  
**Default interview window:** phone screen late Dec/early Jan; onsite late Jan–Mar 2027  
**Priority order:** DSA (~80%) → Behavioral/Googleyness (~10%) → Fullstack + light design (~10%)

---

## 0. Hiring assessment passed — revised timeline

You passed the GHA on Dec 4, 2026 for Software Engineer II, Full Stack (L3), Bangalore. That changes the plan in three ways:

1. **You are in the pipeline, but a GHA pass is not an interview guarantee.** A recruiter or hiring team still has to pick up your application. Follow up and keep applying in parallel.
2. **December–January is a slow hiring window in India.** Expect recruiter contact in 1–3 weeks (sometimes 1–3 days), a coding assessment or phone screen 1–2 weeks later, onsite 2–6 weeks after that, and hiring committee/team match 2–6 weeks after the onsite. A realistic offer window is February–April 2027. Some candidates move faster, so be phone-screen/assessment ready by **Dec 18–Jan 5**.
3. **This is an L3 role, so the loop is coding-heavy.** Software Engineer II maps to L3. The standard loop is ~3 coding rounds + 1 Googleyness/leadership round, with **no dedicated system design round** and no separate fullstack domain round. Confirm with your recruiter, but plan ~80% DSA. Keep only 2–3 light designs and one fullstack sprint as insurance; do not build your prep around system design.

### What this means in one line

**DSA is the interview. Behavioral is the second score. System design and fullstack are insurance, not a third pillar.**

### L3 prep split (revised)

| Area | Share | Target |
|---|---:|---|
| DSA | ~80% | 150 unique problems; 6+ coding mocks; 20–30 Google-tagged mediums |
| Behavioral / Googleyness | ~10% | 8 STAR stories; 2 behavioral mocks |
| Fullstack + light design | ~10% | 1 fullstack sprint; 2–3 light outlines; project deep dives |

### Timeline benchmarks (India, 2026)

| Stage | Typical time | Notes |
|---|---|---|
| GHA pass → recruiter call | 1–3 weeks (sometimes 1–3 days) | Holiday slowdown roughly Dec 20–Jan 5 |
| Recruiter call → coding assessment/phone screen | 1–2 weeks | Can be 3–7 days if the team is urgent |
| Phone screen → onsite | 2–6 weeks | Interviewer availability and holidays add delay |
| Onsite → hiring committee | 1–3 weeks | Feedback collection is the bottleneck |
| HC → team match → offer | 2–6 weeks | Team match can happen before or after HC in 2026 |
| **Total** | **6–12 weeks; 2–4 months reported** | Google officially says ~6–8 weeks once interviews start |

### What to do in the next 7 days

- [ ] Reply to the GHA email if it is a monitored thread; otherwise check the Google Careers portal and LinkedIn for a recruiter contact. Confirm interest, location (Bangalore), level (Software Engineer II / L3), and availability.
- [ ] If no recruiter contact in 7 days, follow up politely. In parallel, apply to 2–3 similar Google roles in Bangalore (Full Stack, Software Engineer II, Cloud/Workspace).
- [ ] Ask for referrals. Keep other companies in the pipeline — do not bet everything on one application.
- [ ] Ask the recruiter: virtual or in-person? Shared Google Doc or IDE? Is the loop 3 coding + 1 Googleyness? Is any fullstack/domain or system design round included? Is the AI/code-comprehension pilot used? Confirm the level is L3 (Software Engineer II).
- [ ] Prepare a 2-minute intro and 3 project stories for the recruiter screen.
- [ ] Draft 3 STAR stories: conflict, failure, ambiguity. You will add 5 more over the next two weeks.
- [ ] Be phone-screen/assessment ready by **Dec 18**: arrays, strings, hash maps, binary search, linked lists, trees, BFS/DFS, heaps, plus one behavioral mock. Do a light design only if the recruiter says it is included.

### Bangalore hiring-pattern notes for Dec–Jan

- Google India is active — Ananta campus in Bengaluru, plus Cloud, Workspace, Ads, YouTube and Payments teams — but December has a holiday slowdown and January ramps up.
- GHA pass does not guarantee an interview. The application must be picked up by a recruiter or hiring team. Keep applying, networking and following up.
- Software Engineer II, Full Stack is an early-career L3 role. DSA is the gate; fullstack depth (API, DB, React, auth, testing) helps in project and behavioral rounds, but it is not usually a separate round. Do not over-invest in system design.
- **2026 format changes:** some in-person interviews are back; AI tools are not allowed except in pilot code-comprehension rounds. Ask your recruiter what applies to your loop.
- Team match can take weeks. An approved interview packet stays valid for about a year, so silence after the onsite is not automatically a rejection.

**Sources:** Google Careers “How we hire” (6–8 weeks once interviews start); the Google Software Engineer II, Full Stack Bangalore posting (Bachelor's degree, ~1 year of software development and full stack experience, Java/Python/Go/C++ backend, JavaScript/TypeScript/HTML/CSS frontend); 2026 L3 loop reports (3 coding + 1 Googleyness, no dedicated system design); a 2026 LeetCode SWE II (L3) India timeline (GHA Jul 1 → recruiter Jul 3 → phone screens Jul 15–16 → onsite Aug 31–Sep 17 → team match Oct 9); JobTarakki’s Google India 2026 guide; and 2026 GHA-pass threads on r/LeetcodeDesi and r/FAANGrecruiting (anecdotal, but useful for the 1–3 week recruiter-call range).

---

## 0.1 Sleep and intensity — read this first

You said you can cut sleep to 4.5 hours. I am not going to build the plan around that, because it will reduce your odds, not increase them.

Why:

- Sleep is when your brain consolidates patterns. DSA is pattern recognition; you need sleep to retain it.
- At 4.5 hours, coding accuracy, debugging, and communication degrade. Google evaluates all three.
- A well-rested 25 hours/week beats a sleep-deprived 35 hours/week.

**Hard rules**

- 7–7.5 hours sleep on weekdays; 8 hours on weekends.
- 20-minute nap after lunch if needed.
- Caffeine cutoff at 2 PM; no screens 30 minutes before bed.
- If you must, 6 hours is the hard floor for the final 2–3 days only, with a nap. No all-nighters.
- If you are consistently below 6 hours, cut optional lectures/problems — not sleep.

**How to get more study time without cutting sleep**

- Use bench time (2–3 hours/day) while it lasts.
- Watch theory at 1.5–2x; code along only for core problems.
- Skip optional playlist lectures and all contest/announcement videos.
- Use active recall: solve first, watch the solution second.
- Use weekends for deep work; weekdays for short, focused blocks.
- Reduce context switching: one topic per block, phone in another room.

---

## 1. Assumptions and interview loop

**Assumptions**

- You work 9:00–19:00 on weekdays.
- You are on bench now; a project may start anytime.
- DSA is your weak point; you need more practice than theory.
- Your phone screen may be 1–3 weeks away; your onsite is likely 6–10 weeks away.
- You will interview in JS/TS, Python, or C++. Pick one and stick to it.
- The standard L3 loop is 3 coding rounds + 1 Googleyness/leadership round. There is usually no system design or fullstack domain round. Confirm with your recruiter.

**What Google evaluates**

| Round | What it tests | How to prepare |
|---|---|---|
| Coding (2–3) | Problem solving, DS/algorithms, code quality, testing, communication | 150 problems, timed practice, 6 coding mocks, plain Google Doc |
| System design (usually not an L3 round) | Requirements, scale, trade-offs, reliability, deep dives | 2–3 light design outlines, 1–2 verbal mocks |
| Fullstack/domain (usually not an L3 round) | API, data model, frontend architecture, accessibility, performance, security | Week 5 sprint and project deep dives; 1 mock only if the recruiter confirms a domain round |
| Behavioral | Googleyness, leadership, ambiguity, user focus, collaboration | 8–10 STAR stories, 2 behavioral mocks |

### Software Engineer II, Full Stack (L3) loop — what is likely

| Stage | Format | What to expect |
|---|---|---|
| Recruiter screen | 20–30 min call | Background, stack, level, timeline, loop format |
| Phone/video screen | 1–2 × 45 min | 1 coding + 1 Googleyness in many 2026 reports; sometimes a single coding round |
| Onsite | 2–3 × 45 min coding | 2 coding on the day in most 2026 reports; one problem with follow-ups per round |
| Hiring committee | Packet review | No action from you |
| Team match | 30–60 min chats | Fit conversation |

**Key facts for L3**

- Code is usually written in a shared Google Doc and **not executed**. Test by hand, dry-run, and state complexity.
- **No dedicated system design round at L3** in most teams. A bounded design question (URL shortener, basic chat) can appear inside a coding round; prepare 1–2 light outlines, not 8 docs.
- **No separate fullstack domain round** in the standard L3 loop. Fullstack knowledge shows up in project deep dives and Googleyness answers.
- AI tools are not allowed. Some 2026 loops include an AI code-comprehension pilot; ask your recruiter.
- Some 2026 loops are in person. Confirm format and what to bring.

**Role signal (from the posting):** Bachelor's degree or equivalent practical experience; ~1 year of software development and ~1 year of full stack experience; backend in Java/Python/Go/C++; frontend in JavaScript/TypeScript, HTML, CSS; English. SWE II is L3 — early career and coding-heavy.

**If your recruiter confirms a fullstack/domain round,** it may cover API design, data modeling, SQL/NoSQL, React state and rendering, auth/session/JWT, caching, testing, browser performance, accessibility, and an end-to-end feature design. Add 1–2 domain mocks; do not let this displace DSA.

**2026 format checks to confirm with your recruiter:** virtual vs in-person, shared Google Doc vs IDE, whether any domain/system design round is included (standard L3: no), and whether the AI/code-comprehension pilot applies to your loop.

### Recruiter screen — 2-minute script

- Current role, years of experience, main stack, and one or two impact stories with metrics.
- Why this role, why Google, and why Bangalore.
- Level/location/compensation: confirm L3 / Software Engineer II; stay flexible on compensation and ask for the range.
- Notice period and interview availability.
- Questions: loop format, level, team, timeline, and what success looks like in the first 6 months.

---

## 2. Time budget (DSA-first)

| Mode | Weekday DSA | Weekday behavioral/light design | Weekend DSA | Weekend behavioral/light design | Weekly total |
|---|---|---|---|---|---|
| **Bench** | 3h | 15–30 min | 9–10h | 1–2h | **30–33h** |
| **Project** | 1.5–2h | 15–20 min | 7–8h | 1–2h | **20–22h** |
| **Busy week** | 45 min | 10–15 min | 4h | 1h | **10–11h** |

DSA share: **~80%**. Behavioral/Googleyness: **~10%**. Fullstack + light design: **~10%**, concentrated in the final week. The L3 loop has no dedicated design round; the design block is insurance and project-story material, not a third pillar.

**Daily templates**

- **Bench weekday:** 10:00–12:00 DSA → 14:00–15:00 DSA problems (if work is quiet) → 19:30–21:00 DSA → 21:00–21:30 behavioral story or light design (optional; use it for extra DSA if the loop has no design round).
- **Project weekday:** 19:30–21:00 DSA → 21:00–21:30 behavioral story or light design.
- **Saturday:** 09:00–12:00 DSA → 14:00–16:00 DSA → 16:30–17:30 light design/project story (optional).
- **Sunday:** 09:00–12:00 DSA → 14:00–15:30 coding or behavioral mock → 15:30–16:00 weekly review.
- **Busy week:** 45 min DSA + 10–15 min behavioral on weekdays; 4h DSA + 1h behavioral/light design on weekends.

**Rules**

- 25/5 pomodoro; 10-minute break every two cycles.
- Video-to-practice ratio = 30:70. Weekdays: no more than 1.5 hours of video; weekends: no more than 2.5 hours.
- One evening off per week (Friday or Saturday). No guilt.
- If you miss a day, do not shift the whole plan; use the Sunday buffer or drop optional content.

---

## 3. Calendar at a glance

**Default 10-week runway** (GHA passed Dec 4; realistic onsite late Jan–Mar 2027)

| Phase | Dates | Focus | Gate |
|---|---|---|---|
| 0 | Dec 5–6 | Setup, diagnostic, recruiter follow-up | Baseline |
| 1 | Dec 7–20 | DSA foundations + phone-screen readiness + recruiter screen | 50–60 problems; 2 coding mocks; 1 behavioral mock |
| 2 | Dec 21–Jan 10 | DSA core (trees, graphs, DP) + light design + stories | 100–120 problems; 2 light outlines; 2 coding mocks |
| 3 | Jan 11–24 | Onsite DSA deep dive + behavioral + light fullstack | 115–140 problems; 4 coding mocks; 2 behavioral mocks |
| 4 | Jan 25–Feb 7 | Full mock loop + weak spots + fullstack sprint | 150 problems; 6 coding mocks; stories polished |
| 5 | Feb 8–15 | Interview/team match/buffer | Ready |

If the onsite is later, extend Phase 3/4 with another deep-dive week. Keep the fullstack sprint in the **7 days before the actual interview**, not on a fixed date.

**Fast track** — use this 6-week table if the phone screen/onsite is scheduled in January:

| Week | Dates | DSA focus | Behavioral / light design | Dev/fullstack | Milestone |
|---|---|---|---|---|---|
| 0 | Dec 5–6 | Diagnostic + setup | 2 stories drafted | — | Baseline |
| 1 | Dec 7–13 | Arrays, binary search, sorting, strings, hash maps | 2 stories; URL shortener outline (30 min) | — | 25 problems |
| 2 | Dec 14–20 | Recursion, backtracking, linked lists, stacks, queues | 2 stories; 1 coding mock | — | 50 problems |
| 3 | Dec 21–27 | Trees, BST, heaps, tries, graph basics | 2 stories; 1 light outline (optional) | 15 min/day fullstack | 75 problems |
| 4 | Dec 28–Jan 3 | Graphs advanced, DP, greedy, weak spots | 2 stories; 2 coding mocks | — | 100 problems |
| 5 | Jan 4–10 | Maintenance + Google tagged + mocks | Behavioral mock; 1 light design mock (optional) | Fullstack sprint | 2 mocks + checklist |
| 6 | Jan 11–17 | Light review + mocks | Behavioral mock + stories | Cheat-sheet review | Interview ready |

**Emergency track** — if a phone screen is scheduled with less than 10 days’ notice, do only this: 2 timed medium problems/day (arrays, strings, hash maps, trees, BFS/DFS), 1 coding mock, 1 behavioral mock, and review your project stories. Do a light design only if the recruiter says it is included. Drop new lectures.

---

## 4. Week 0 — Setup (Dec 5–6)

- [ ] Confirm interview date, loop, language, and whether any system design/domain round is included. Confirm the level is L3 (Software Engineer II).
- [ ] Diagnostic: 1 easy + 1 medium timed 45 minutes. Note where you struggle.
- [ ] Choose your interview language. If JS/TS is your strength, use it; do not switch to C++ just because the playlist is C++.
- [ ] Set up a tracker (Section 19).
- [ ] Book two coding mocks for Weeks 2 and 4, and one behavioral mock for Week 2 or 3.
- [ ] Create a pattern sheet, a one-page design outline, and a STAR-story template.
- [ ] Gather resources (Section 20).
- [ ] Plan bench blocks; keep notifications on.

---

## 5. Week 1 — DSA foundations (Dec 7–13)

**Goal:** master arrays, binary search, sorting, strings, 2D arrays, and hash maps. Build the habit of solving before watching solutions.

| Day | DSA focus (playlist) | Practice target | Behavioral / light design (30 min, optional) |
|---|---|---|---|
| Mon Dec 7 | L7 LeetCode session + L9 Arrays | 3 array easy/medium | Framework, requirements, estimation |
| Tue Dec 8 | L10 Array questions + L78 Hashmaps (start) | 3 array/hash problems | Scaling, load balancing, CDN, DNS |
| Wed Dec 9 | L11 Complexity + L12 Binary search | 3 binary search | SQL vs NoSQL, indexes, replication |
| Thu Dec 10 | L13 Binary search problems | 3 binary search | Caching, Redis, eviction |
| Fri Dec 11 | L14 Binary search problems | 2 problems + weekly review | Queues, CAP, consistency |
| Sat Dec 12 | L16–18 Sorting (2x) + L19 STL (C++ only) + L20–21 array questions | 5 mixed problems | URL shortener outline (1h, optional) |
| Sun Dec 13 | L22 Strings + L23 2D arrays + L24 Basic maths (optional) | 4 string/matrix problems | Behavioral stories + weekly review (1h) |

**Bench bonus:** L15 (advanced binary search), L24 (maths), L25–30 (pointers, only if C++), extra problems.

**Deliverable:** 20–25 problems; pattern sheet for arrays, binary search, strings, and hash maps; optional 1-page URL shortener outline.

---

## 6. Week 2 — Recursion, backtracking, linked lists, stacks, queues (Dec 14–20)

**Goal:** become comfortable with recursion/backtracking and pointer manipulation.

| Day | DSA focus (playlist) | Practice target | Behavioral / light design (30 min, optional) |
|---|---|---|---|
| Mon Dec 14 | L31–32 Recursion | 3 recursion | Consistency, replication, sharding |
| Tue Dec 15 | L33–34 Recursion + binary search/strings | 3 recursion | Rate limiter |
| Wed Dec 16 | L35–36 Merge/quick sort + L37 Subsets | 2 sorting + 2 subsets | Unique ID generator |
| Thu Dec 17 | L38–39 Keypad + permutations | 3 backtracking | News feed / notification system |
| Fri Dec 18 | L82–84 Backtracking | 2 backtracking + weekly review | Review + design outline |
| Sat Dec 19 | L45, L47, L49 Linked list | 5 linked-list problems | Behavioral stories + project notes (1h) |
| Sun Dec 20 | L51 Add numbers + L54–55 Stacks + L56 Histogram + L60–61 Queues (start) | 4 stack/LL/queue problems | 45-minute coding mock + review |

**Bench bonus:** L40, L41, L42–43 (OOP), L46, L48, L50, L52, L53, L57–59.

**Deliverable:** 20–25 problems; pattern sheet for recursion, backtracking, linked lists, stacks, and queues; optional 1-page rate-limiter outline.

**Note:** L60–61 queues can spill into Week 3 if needed.

### Phone-screen/assessment readiness gate — by Dec 18

- [ ] 50–60 problems done: arrays, strings, hash maps, binary search, linked lists, trees, BFS/DFS, heaps.
- [ ] 2 timed 45-minute coding mocks in a plain Google Doc.
- [ ] 1 behavioral mock with 3 STAR stories.
- [ ] Optional: 1 light verbal design (URL shortener) only if the recruiter confirms a design round.
- [ ] 2-minute intro + 3 project stories ready for the recruiter.
- [ ] If the phone screen is scheduled, switch to interview mode: 1 timed problem/day + review; no new lectures.

**If the phone screen is scheduled before Dec 20, use this priority order:**

1. Arrays, strings, hash maps (Week 1).
2. Binary search + linked lists (Week 1/2).
3. Trees + BFS/DFS (L62, L85–87).
4. Heaps (L74–75).
5. Stacks/queues (L54–55, L60–61).

Defer recursion, backtracking, and DP until after the phone screen. A phone screen usually tests one medium problem plus follow-ups, not the entire syllabus.

---

## 7. Week 3 — Trees, BST, heaps, tries, graph basics (Dec 21–27)

**Goal:** cover the most common non-linear data structures and start graphs.

| Day | DSA focus (playlist) | Practice target | Behavioral / light design (30 min, optional) |
|---|---|---|---|
| Mon Dec 21 | L61 Queues finish + L62 Binary trees | 2 queue + 2 tree traversals | Search autocomplete |
| Tue Dec 22 | L63–64 Binary tree questions | 3 tree problems | YouTube/Netflix |
| Wed Dec 23 | L65 Tree questions + L66 Construct tree | 3 tree problems | Chat system |
| Thu Dec 24 | L69 BST + L70 BST questions | 2 BST problems | Google Docs (light) |
| Fri Dec 25 | L71 BST questions + L74 Heaps | 2 BST/heap problems | Review/flashcards |
| Sat Dec 26 | L75 Heap questions + L79 Trie | 5 tree/heap/trie problems | Behavioral stories + project notes (1h) |
| Sun Dec 27 | L85–87 Graphs intro/BFS/DFS + L88–89 Cycle detection | 4 graph problems | 45-minute coding mock + review |

**Bench bonus:** L67–68, L72–73, L76–77, L80–81, L90–91.

**Deliverable:** 20–25 problems; pattern sheet for trees, BST, heaps, tries, and graphs. Design reading is optional.

**Dev:** 15 minutes/day reading fullstack design articles (optional; keep the DSA focus).

---

## 8. Week 4 — Graphs, DP, greedy, weak spots (Dec 28–Jan 3)

**Goal:** cover graph algorithms and the highest-yield DP patterns; start Google-tagged problems.

| Day | DSA focus (playlist) | Practice target | Behavioral / light design (30 min, optional) |
|---|---|---|---|
| Mon Dec 28 | L90–91 Topo sort + L95 Dijkstra | 3 graph problems | Google Calendar/Maps |
| Tue Dec 29 | L97 Kruskal/Union-Find + graph review | 3 graph problems | Autocomplete deep dive |
| Wed Dec 30 | L102 DP intro + L103–104 | 3 DP problems | Drive/YouTube review |
| Thu Dec 31 | L105–106 + L110 Knapsack | 2 DP problems | Light review |
| Fri Jan 1 | L111 + L119 LIS + L123 Partition | 2 DP problems | Light review |
| Sat Jan 2 | L130–132 Stocks + L135 LCS + L137 Edit distance | 5 DP problems | Behavioral stories + 1 coding mock (1.5h) |
| Sun Jan 3 | L140 Greedy (skim) + weak-spot review + Google tagged | 4 mixed problems | Coding mock + month retro |

**Bench bonus:** L92–94, L96, L98–101, L107–109, L112–118, L120–129, L133–134, L136, L138–139.

**Deliverable:** 20–25 problems; pattern sheet for graphs and DP; a written list of weak topics. Design reading is optional.

## 9. Week 5 (floating) — Dev/fullstack sprint + DSA maintenance

**Default fast-track dates:** Jan 4–10. In the 10-week runway, place this in the **7 days before your actual onsite**.

**Goal:** cover fullstack concepts for project deep dives and the job while keeping DSA sharp. The L3 loop usually has no domain round, so this week is **not** a system-design cram. DSA still gets ~15 hours this week.

| Day | DSA (2h) | Dev/fullstack (2–3h) | Output |
|---|---|---|---|
| Mon Jan 4 | 2 weak-spot problems + review | Web platform, JS/TS, browser, HTTP, CORS, storage | 1-page cheat sheet |
| Tue Jan 5 | 2 Google-tagged problems | React/frontend: hooks, state, rendering, a11y, performance, testing | 1-page cheat sheet + small UI exercise |
| Wed Jan 6 | 2 Google-tagged problems | Backend/API: Node, REST, validation, auth, rate limiting, idempotency, observability | 1-page cheat sheet + API design |
| Thu Jan 7 | 2 Google-tagged problems | Databases/caching: schema, indexes, transactions, N+1, Redis, sharding | 1-page cheat sheet + query exercise |
| Fri Jan 8 | 1 coding mock | Fullstack design: end-to-end feature, API + DB + cache + queue + frontend | 1-page design outline + coding mock |
| Sat Jan 9 | 3 problems + review | Google-specific + behavioral + project deep dive | 8 STAR stories + project notes |
| Sun Jan 10 | 1 easy + review | Full mock loop (2 coding + behavioral) + rest | Retro + weak spots |

**Dev topics detail**

- **JS/TS:** event loop, closures, promises/async, modules, types/generics, error handling.
- **Browser:** DOM/CSSOM, rendering, reflow/repaint, Core Web Vitals, HTTP/2/3, CORS, cookies, storage, service workers.
- **React:** hooks, reconciliation, keys, context, state management, routing, forms, error boundaries, suspense, memo, virtualization, accessibility, testing.
- **Backend:** Node event loop, Express/Nest, REST vs GraphQL, validation, auth (session/JWT/OAuth), RBAC, rate limiting, idempotency, logging, graceful shutdown, background jobs.
- **Databases:** SQL schema, normalization, indexes, joins, transactions, isolation, N+1, query plans, migrations; NoSQL; Redis; sharding; replication.
- **Fullstack design:** requirements, API contract, data model, frontend architecture, caching, async jobs, real-time, file uploads, search, payments, notifications, deployment, monitoring, security.
- **Google-specific:** user focus, scale, reliability, accessibility, privacy, security, performance, testing, code quality, design discussions, cross-team collaboration.

**If your background is frontend-heavy and you want to lean into it, add**

- React internals, browser rendering, CSS layout, accessibility, performance profiling, design systems, E2E testing.
- Build one small end-to-end feature: search + list + detail + form + optimistic update.

---

## 10. Week 6 (floating) — Interview week / buffer

**Default fast-track dates:** Jan 11–17. Shift to the week of your actual onsite.

- **Mon:** review weak DSA patterns; 1 easy/medium; behavioral flashcards.
- **Tue:** 1 coding mock; review mistakes.
- **Wed:** 1 coding mock; review edge cases and complexity.
- **Thu:** behavioral mock; finalize stories.
- **Fri:** light review; no new topics; sleep early.
- **Sat/Sun:** rest or interview.
- **Day before:** logistics (ID, quiet room, internet, water, notes), review 1-page sheets, sleep 7–8 hours.
- **Day of:** warm up with 1 easy problem; arrive early; think aloud.

---

## 11. If the interview date changes or a project starts

**Earlier interview (Jan 5–9): compressed 4-week track**

| Week | DSA | Behavioral / light design | Dev |
|---|---|---|---|
| 1 | Arrays, binary search, strings, sorting, hash maps | 3 stories + URL shortener outline | — |
| 2 | Recursion, backtracking, linked lists, stacks, trees | 3 stories + 2 coding mocks | — |
| 3 | BST, heaps, graphs, DP essentials | 2 stories + 1 light outline (optional) | — |
| 4 | Weak spots + Google tagged | Behavioral mock + 2 coding mocks | Fullstack checklist + 1 project deep dive |

Cut optional lectures; do 2 problems/day; 1 light design outline only if the recruiter confirms a design round.

**Later interview (after Jan 18): use the 10-week runway**

- Insert another deep-dive week before the fullstack sprint: advanced graphs/DP, weak spots, 2 extra mocks.
- Optional advanced design reading: multi-region, reliability, SLOs — only if the recruiter mentions a design round.
- Keep the fullstack sprint in the 7 days before the actual onsite.
- More DP/graph problems and Google-tagged mediums.

**Phone screen with less than 10 days’ notice:** use the emergency track in Section 3 — timed mediums, one coding mock, one behavioral mock, project stories. Drop new lectures.

**Project starts: switch to project mode**

- 1.5–2h DSA + 15–20 min behavioral/light design on weekdays; 7–8h DSA + 1–2h behavioral/light design on weekends.
- Drop optional lectures first; keep the core path and problems.
- Use 30-minute lunch for flashcards or one video at 1.5x.
- If work is unusually heavy, use the busy-week minimum: 45 min DSA + 10–15 min behavioral on weekdays; 4h DSA + 1h behavioral/light design on weekends.

---

## 12. DSA playlist triage (all 149 videos)

The playlist is **96.5 hours** across 149 videos. Watching all of it is a trap. Use this triage.

| Lectures | Topic | Priority | When | Notes |
|---|---|---|---|---|
| 1–4 | C++ basics, patterns | Skip | — | Beginner; skip unless rusty |
| 5–8 | Bitwise, number systems, functions | Skim | Week 1 | L5/L7 useful; L6/L8 skip |
| 9–15 | Arrays, complexity, binary search | **Core** | Week 1 | Must do |
| 16–19 | Sorting, STL | Core/Skim | Week 1 | Sorting concepts; STL only if C++ |
| 20–24 | Array/string/2D/math questions | **Core** | Week 1 | L24 optional |
| 25–30 | Pointers, memory | Skip/Skim | — | Only if C++ |
| 31–41 | Recursion, sorting, subsets, keypad, permutations | **Core** | Week 2 | L40/L41 optional |
| 42–43 | C++ OOP | Optional | Week 2 | Skim if time |
| 44–53 | Linked lists | Core/Optional | Week 2 | Core: 45, 47, 49, 51; optional: 46, 48, 50, 52, 53 |
| 54–59 | Stacks | Core/Optional | Week 2 | Core: 54–56; optional: 57–59 |
| 60–61 | Queues | **Core** | Week 2/3 | High-yield |
| 62–68 | Binary trees | Core/Optional | Week 3 | Core: 62–66; optional: 67–68 |
| 69–73 | BST | Core/Optional | Week 3 | Core: 69–71; optional: 72–73 |
| 74–77 | Heaps | Core/Optional | Week 3 | Core: 74–75; optional: 76–77 |
| 78 | Hashmaps | **Core** | Week 1 | Watch early; used everywhere |
| 79–81 | Tries | Core/Optional | Week 3 | Core: 79; optional: 80–81 |
| 82–84 | Backtracking | **Core** | Week 2 | Must do |
| 85–91 | Graphs basics, BFS/DFS, cycles, topo | **Core** | Week 3/4 | Must do |
| 92–94 | Graph shortest paths | Optional | Week 4 | Dijkstra is L95 |
| 95–97 | Dijkstra, Prim, Kruskal | Core/Optional | Week 4 | Core: 95, 97; optional: 96 |
| 98–101 | Bridges, articulation, SCC, Bellman-Ford | Optional | Week 4 | Low yield |
| 102–106 | DP intro/basics | **Core** | Week 4 | Must do |
| 107–109 | DP misc | Optional | Week 4 | Skip if behind |
| 110–111 | Knapsack, combination sum | **Core** | Week 4 | Must do |
| 112–118 | DP misc | Optional | Week 4 | Skip if behind |
| 119–123 | LIS, LCS, partition | Core/Optional | Week 4 | Core: 119, 123; LCS is 135 |
| 124–129 | DP misc | Optional | Week 4 | Skip if behind |
| 130–134 | Stock problems | Core/Optional | Week 4 | Core: 130–132; optional: 133–134 |
| 135–139 | DP on strings | Core/Optional | Week 4 | Core: 135, 137; optional: 136, 138, 139 |
| 140 | Greedy | Skim | Week 4 | Concepts + 2 problems |

**Skip all weekly contest/announcement videos:** playlist items for contests 1–9 and “Phase-1 Completed.”

**Coverage estimate:** core path ≈ 60 lectures / ≈50 hours raw / ≈30–35 hours at 1.5x. Optional ≈ 30 lectures. Skip ≈ 59. If you have extra bench time, watch optional lectures in order; otherwise spend that time solving problems.

---

## 13. DSA practice system (this is where the score comes from)

**The loop**

1. Read the problem and clarify input/output/constraints (2–3 min).
2. Try for 20–25 minutes without hints.
3. If stuck, watch only the relevant part of the lecture/solution.
4. Close the solution and implement from scratch.
5. Write the pattern, complexity, edge cases, and mistake in your pattern sheet.
6. Re-solve failed problems after 2 days and again after 7 days.

**Rules**

- Video-to-practice ratio = 30:70.
- Difficulty mix: 25% easy, 60% medium, 15% hard.
- Weekly volume: 20–25 problems on bench, 15–20 on project, 10 on a busy week.
- For L3, 150 unique is the target. Once you hit ~120, shift the mix toward re-solves, timed mocks, and weak spots rather than chasing new problems.
- Timed practice: 25 minutes for easy/medium, 35–40 minutes for hard; 45 minutes for mocks.
- Explain the solution out loud as if you were in the interview.
- Do not memorize code. Memorize patterns and trade-offs.

**JS/TS-specific tips**

- `sort()` is lexicographic by default; always pass `(a, b) => a - b`.
- Use `Map` and `Set` for O(1) average lookups.
- JavaScript has no built-in priority queue; implement a binary heap for heap problems.
- Watch recursion depth; use an explicit stack for very deep recursion.
- Be careful with number precision for large integers.

**Google-tagged problems**

- In Weeks 4–5, do 20–30 Google-tagged mediums.
- If you do not have LeetCode Premium, use public Google question lists and NeetCode 150.
- Focus on arrays, strings, trees, graphs, DP, and heaps.

### Target number of questions at the end of prep

| Checkpoint | Unique problems | Re-solves | Total attempts |
|---|---|---|---|
| Phone-screen ready (Dec 18) | 50–60 | 10–15 | 60–75 |
| Onsite ready (late Jan) | 115–140 | 35–45 | 150–185 |
| Final (before interview) | **150** | **50** | **200** |

**Weekly build-up**

| Period | New unique problems | Cumulative |
|---|---|---|
| Dec 7–20 | 50–60 | 50–60 |
| Dec 21–Jan 10 | 40–50 | 90–110 |
| Jan 11–24 | 25–30 | 115–140 |
| Jan 25–Feb 7 | 10–20 | 125–160 |

Quality bar: roughly 60% medium, 15–20% hard, rest easy. **150 unique is the target; 120 is acceptable if the interview comes early; 180 only if the runway extends.** For L3, 150 problems you can explain out loud beats 250 you have seen once. Do not chase 300 at the cost of sleep or re-solving.

## 14. Problem bank

Aim for **150 unique problems** by the final interview; **120 is acceptable** if the interview comes early; **180 only if the runway extends**. Mark each as `TODO / SOLVED / REDO`.

| Topic | Core problems |
|---|---|
| Arrays & hashing | Two Sum, Best Time to Buy and Sell Stock, Contains Duplicate, Product of Array Except Self, Maximum Subarray, 3Sum, Container With Most Water, Group Anagrams |
| Two pointers & sliding window | Valid Palindrome, Two Sum II, 3Sum, Longest Substring Without Repeating Characters, Longest Repeating Character Replacement, Minimum Window Substring |
| Binary search | Binary Search, Search Insert Position, Search in Rotated Sorted Array, Find Minimum in Rotated Sorted Array, Koko Eating Bananas, Median of Two Sorted Arrays |
| Sorting & intervals | Sort Colors, Merge Intervals, Insert Interval, Non-overlapping Intervals, Meeting Rooms II |
| Strings | Valid Anagram, Group Anagrams, Valid Palindrome, Longest Palindromic Substring, Palindromic Substrings, Encode and Decode Strings |
| Linked lists | Reverse Linked List, Merge Two Sorted Lists, Reorder List, Remove Nth Node From End, Linked List Cycle, Add Two Numbers, Copy List with Random Pointer, LRU Cache |
| Stacks & queues | Valid Parentheses, Min Stack, Evaluate Reverse Polish Notation, Daily Temperatures, Car Fleet, Largest Rectangle in Histogram, Sliding Window Maximum |
| Trees | Maximum Depth, Diameter of Binary Tree, Balanced Binary Tree, Same Tree, Subtree of Another Tree, Level Order Traversal, Right Side View, Count Good Nodes, Validate BST, Kth Smallest in BST, LCA of BST, Serialize and Deserialize Binary Tree |
| BST | Validate BST, Kth Smallest Element, Lowest Common Ancestor, Insert into BST, Delete Node in BST |
| Heaps | Kth Largest Element, K Closest Points to Origin, Task Scheduler, Find Median from Data Stream, Merge K Sorted Lists |
| Graphs | Number of Islands, Clone Graph, Max Area of Island, Pacific Atlantic Water Flow, Rotting Oranges, Course Schedule, Course Schedule II, Number of Connected Components, Graph Valid Tree, Word Ladder, Network Delay Time, Redundant Connection |
| Backtracking | Subsets, Combination Sum, Permutations, Subsets II, Combination Sum II, Word Search, Palindrome Partitioning, Letter Combinations of a Phone Number, N-Queens |
| DP | Climbing Stairs, Min Cost Climbing Stairs, House Robber, House Robber II, Coin Change, Coin Change II, Longest Increasing Subsequence, Partition Equal Subset Sum, Unique Paths, Longest Common Subsequence, Edit Distance, Best Time to Buy and Sell Stock with Cooldown, Word Break, Decode Ways |
| Tries | Implement Trie, Design Add and Search Words, Word Search II |
| Greedy | Maximum Subarray, Jump Game, Jump Game II, Gas Station, Partition Labels, Merge Triplets to Form Target |
| Math & bit manipulation | Single Number, Number of 1 Bits, Counting Bits, Missing Number, Pow(x, n), Reverse Integer |

**How to use this list**

- Week 1: arrays, binary search, sorting, strings, hash maps.
- Week 2: recursion, backtracking, linked lists, stacks, queues.
- Week 3: trees, BST, heaps, tries, graph basics.
- Week 4: graphs, DP, greedy, weak spots.
- Week 5: Google-tagged problems and redo list.

---

## 15. System design track (light — L3 usually has no design round)

**Read this first:** Software Engineer II (L3) loops usually do **not** include a dedicated system design round. This track is insurance for a bounded design question inside a coding round or a recruiter-confirmed domain round. Cap it at ~5–10% of your time. Do **2–3 light outlines**, not 8–10 docs.

**Weekly curriculum (light)**

| Week | Topics | Deliverable |
|---|---|---|
| 1 | Framework, requirements, estimation, scaling, load balancing, CDN, DNS, SQL vs NoSQL, indexes, replication, caching, queues, CAP | 1-page URL shortener outline (optional) |
| 2 | Rate limiter, unique ID generator, news feed | 1-page rate-limiter outline (optional) |
| 3–4 | Skim autocomplete, chat, Google Docs/Drive only if interested | No doc; reading only |
| 5 | Fullstack design integration (only if the recruiter confirms a domain round) | 1 outline + 1 mock |

**Bounded design script (30–45 minutes)**

1. **0–5 min:** clarify functional and non-functional requirements.
2. **5–10 min:** back-of-envelope estimation (DAU, QPS, storage, bandwidth).
3. **10–15 min:** API design and data model.
4. **15–30 min:** high-level architecture.
5. **30–40 min:** deep dive into 2–3 key challenges.
6. **40–45 min:** bottlenecks, trade-offs, monitoring, security, wrap-up.

**One-page outline template**

1. Title, date, interviewer.
2. Requirements: functional (3–5) and non-functional (scale, latency, availability, consistency, security).
3. Estimation: DAU, QPS, storage, bandwidth.
4. API design: endpoints, request/response, auth, pagination, errors.
5. Data model: entities, schema, indexes, access patterns.
6. High-level architecture: clients, CDN, load balancer, API gateway, services, DB, cache, queue, storage.
7. Deep dives: 2–3 key challenges.
8. Bottlenecks and scaling: sharding, replication, caching, rate limiting.
9. Reliability and operations: monitoring, alerts, SLOs, backups, disaster recovery.
10. Trade-offs and alternatives.
11. Frontend considerations: state, routing, rendering, accessibility, performance.
12. Security and privacy.

**Design prompts and key challenges**

| Prompt | Key challenges |
|---|---|
| URL shortener | ID generation, redirect latency, caching, custom aliases, analytics, expiration |
| Rate limiter | Token bucket vs leaky bucket vs sliding window, distributed counters, race conditions, fail-open vs fail-closed |
| News feed | Fan-out on write vs read, ranking, pagination, caching, hot users |
| Notification system | Push vs pull, queues, retries, deduplication, preferences, rate limiting |
| Search autocomplete | Trie, top-k ranking, caching, sharding, updates, latency |
| Chat | WebSockets, presence, ordering, delivery guarantees, offline, scaling |
| Google Docs | Collaborative editing, OT vs CRDT, presence, versioning, permissions, offline |
| YouTube/Netflix | Upload, transcoding, CDN, streaming, metadata, recommendations |
| Google Drive | File storage, sync, sharing, permissions, versioning, conflict resolution |
| Google Calendar | Events, recurrence, time zones, sharing, reminders, sync |

**Resources**

- System Design Primer (GitHub).
- Alex Xu, *System Design Interview*, Volumes 1 and 2.
- ByteByteGo YouTube channel.
- Gaurav Sen system design playlist.
- *Designing Data-Intensive Applications* — chapters 1–6 and 9.
- Google SRE Book — selected chapters on monitoring, SLOs, and reliability.
- GreatFrontEnd / Frontend Interview Handbook — frontend system design.

---

## 16. Dev/fullstack checklist

Use this in Week 5 and for project deep dives. The L3 loop usually has no dedicated fullstack round, so tick only what you can explain out loud with an example; do not try to memorize everything.

**JavaScript / TypeScript**

- [ ] Event loop, microtasks vs macrotasks
- [ ] Closures, prototypes, `this`
- [ ] Promises, async/await, error handling
- [ ] Modules, bundling, tree shaking
- [ ] TypeScript types, generics, utility types
- [ ] Implement debounce, throttle, deep clone, `Promise.all`, event emitter

**Browser / web platform**

- [ ] DOM, CSSOM, render pipeline, reflow/repaint
- [ ] Core Web Vitals: LCP, INP, CLS
- [ ] HTTP/1.1 vs HTTP/2 vs HTTP/3
- [ ] CORS, preflight, cookies (SameSite, HttpOnly, Secure)
- [ ] localStorage, sessionStorage, IndexedDB
- [ ] Service workers, caching, offline
- [ ] XSS, CSRF, CSP, SQL injection, OWASP Top 10

**React / frontend**

- [ ] Components, props, state, lifting state
- [ ] Hooks: `useState`, `useEffect`, `useMemo`, `useCallback`, `useRef`, `useContext`, `useReducer`
- [ ] Reconciliation, keys, rendering behavior
- [ ] Context vs Redux/Zustand; when to use what
- [ ] Routing, forms, controlled vs uncontrolled
- [ ] Error boundaries, suspense, lazy loading
- [ ] Performance: memo, virtualization, code splitting, image optimization
- [ ] Accessibility: semantic HTML, ARIA, keyboard, focus, contrast
- [ ] Testing: Jest, React Testing Library, Playwright

**Backend / API**

- [ ] Node event loop, async I/O
- [ ] Express/Nest/Fastify basics
- [ ] REST vs GraphQL vs gRPC
- [ ] Validation, error handling, middleware
- [ ] Auth: sessions vs JWT vs OAuth/OIDC
- [ ] RBAC, rate limiting, idempotency
- [ ] Logging, metrics, tracing, graceful shutdown
- [ ] Background jobs, queues, retries, dead-letter queues

**Databases / caching**

- [ ] SQL schema design, normalization, denormalization
- [ ] Indexes, composite indexes, query plans
- [ ] Joins, transactions, isolation levels
- [ ] N+1 problem and fixes
- [ ] Migrations, backups, replication, sharding
- [ ] NoSQL: document, key-value, wide-column
- [ ] Redis: cache-aside, write-through, TTL, eviction, stampede
- [ ] Consistency, CAP, eventual consistency

**Fullstack design**

- [ ] Requirements → API contract → data model → frontend architecture
- [ ] Pagination, filtering, sorting, search
- [ ] Optimistic UI, real-time updates, offline support
- [ ] File uploads, image processing, CDN
- [ ] Payments, notifications, background jobs
- [ ] Deployment, CI/CD, feature flags, monitoring
- [ ] Security and privacy end to end

---

## 17. Behavioral / Googleyness

Prepare 8–10 stories. Each should be 2–3 minutes, specific, and use “I” more than “we.”

| Story | Prompt |
|---|---|
| Conflict | A disagreement with a teammate or manager; how you resolved it |
| Failure | A mistake you made; impact and what you changed |
| Ambiguity | A vague problem you turned into a plan |
| Leadership | Leading without authority; influencing a team |
| User focus | A decision driven by user impact |
| Ethics | Doing the right thing under pressure |
| Feedback | Hard feedback you received or gave |
| Deadline | Delivering under a tight deadline |
| Cross-team | Collaborating across teams or functions |
| Mentorship | Helping someone grow |

**STAR + learning**

- **Situation:** 1–2 sentences of context.
- **Task:** what you owned.
- **Action:** 3–4 specific steps you took.
- **Result:** measurable impact.
- **Learning:** what you would do differently.

**Google values to demonstrate**

- Googleyness: collaborative, user-focused, comfortable with ambiguity, does the right thing.
- General cognitive ability: structured problem solving, learning speed.
- Role-related knowledge: fullstack depth, code quality, testing, and enough design sense to discuss trade-offs.
- Leadership: influence, ownership, mentorship.

**Questions to ask the interviewer**

- What does success look like in the first 6 months?
- How does the team split frontend and backend work?
- What are the biggest technical challenges?
- How does Google measure fullstack impact?
- What is the tech stack and deployment process?

---

## 18. Mock interview schedule

| Week | Coding mocks | Light design mocks (optional) | Behavioral mocks |
|---|---|---|---|
| 1 | 1 × 30 min | 1 × 30 min (URL shortener, optional) | — |
| 2 | 1 × 45 min | — | 1 × 30 min |
| 3 | 1 × 45 min | 1 × 30 min (only if recruiter confirms design) | 1 × 30 min |
| 4 | 2 × 45 min | — | 1 × 30 min |
| 5 | 1 × 45 min | 1 × 45 min (fullstack, optional) | 1 × 30 min |
| 6 | 1 × 45 min | — | 1 × 30 min |

**Where to find partners**

- Pramp (free peer mocks).
- interviewing.io (paid, Google interviewers).
- Exponent, peers, or internal communities.
- Record yourself if you cannot find a partner.

**Mock rules**

- Use a plain Google Doc or shared editor; no autocomplete.
- Think aloud; clarify requirements before coding.
- For light design, drive the structure and make assumptions explicit; keep it bounded to 30–45 minutes.
- After each mock, write 3 things that went well and 3 fixes.

**2026 format prep**

- Practice coding in a plain Google Doc with no autocomplete or compiler.
- If you get a coding assessment, simulate two problems in 60–90 minutes in a plain editor; practice reading constraints and testing edge cases.
- Practice reading and debugging unfamiliar code for 20 minutes; if the AI code-comprehension pilot applies, practice prompting, checking, and explaining AI suggestions.
- If your loop is in person, practice whiteboarding or coding on a laptop while talking. Ask the recruiter what to bring.
- AI tools are off-limits unless the recruiter explicitly says the pilot round applies.

**Team match prep**

- Prepare 3–5 project stories with architecture, trade-offs, metrics, and what broke.
- Ask about the team roadmap, tech stack, on-call, cross-team collaboration, and what success looks like in 6 months.
- Team match can happen before or after hiring committee; treat it as a two-way fit conversation.

---

## 19. Tracking templates

**Daily log**

```text
Date:
Planned:
Done:
Problems solved (E/M/H):
Patterns learned:
Mistakes:
Confidence (1-5):
Tomorrow's first task:
```

**Weekly review**

- What did I learn this week?
- Which problems did I fail, and why?
- Which pattern is still fuzzy?
- Did I hit my problem target?
- What will I cut or change next week?
- Am I sleeping at least 7 hours?

**Mock log**

```text
Date:
Type: coding / behavioral / light design
Prompt:
What went well:
What went wrong:
Fix for next mock:
```

**Metrics to track**

- Total problems solved and re-solved.
- Medium/hard accuracy.
- Light design outlines completed (target: 2–3).
- Mocks completed.
- Weak-topic list shrinking.

---

## 20. Resources

**DSA**

- Playlist: <https://youtube.com/playlist?list=PLDzeHZWIZsTryvtXdMr6rPh4IDexB5NIA>
- NeetCode 150: <https://neetcode.io/practice>
- LeetCode Google tagged: <https://leetcode.com/company/google/>
- Cracking the Coding Interview (book).

**System design**

- System Design Primer: <https://github.com/donnemartin/system-design-primer>
- ByteByteGo: <https://www.youtube.com/@ByteByteGo>
- Gaurav Sen: <https://www.youtube.com/@gauravsen>
- Alex Xu, System Design Interview Vol. 1 & 2.
- Designing Data-Intensive Applications: <https://dataintensive.net/>
- Google SRE Book: <https://sre.google/sre-book/table-of-contents/>

**Fullstack / frontend**

- MDN: <https://developer.mozilla.org/>
- JavaScript.info: <https://javascript.info/>
- React docs: <https://react.dev/>
- web.dev: <https://web.dev/>
- Frontend Interview Handbook: <https://www.frontendinterviewhandbook.com/>
- GreatFrontEnd: <https://www.greatfrontend.com/>
- Node.js Best Practices: <https://github.com/goldbergyoni/nodebestpractices>
- Full Stack Open: <https://fullstackopen.com/en/>
- PostgreSQL Tutorial: <https://www.postgresqltutorial.com/>
- Use The Index, Luke: <https://use-the-index-luke.com/>
- OWASP Top 10: <https://owasp.org/www-project-top-ten/>

**Mocks**

- Pramp: <https://www.pramp.com/>
- interviewing.io: <https://interviewing.io/>

---

## 21. Final checklist

**Two weeks before**

- [ ] 130–150 unique problems solved; failed problems re-solved.
- [ ] 2–3 light design outlines; 4+ coding mocks and 2 behavioral mocks done.
- [ ] Fullstack checklist 60–80% complete (for project deep dives; no dedicated L3 round).
- [ ] 8 STAR stories written and practiced.
- [ ] Resume and project stories polished.

**One week before**

- [ ] Google-tagged mediums reviewed.
- [ ] 2 coding mocks + 1 behavioral mock completed.
- [ ] Weak topics list down to 3 items.
- [ ] Interview logistics confirmed.
- [ ] Sleep schedule stable at 7–8 hours.

**Day before**

- [ ] Review one-page cheat sheets only; no new topics.
- [ ] Prepare ID, quiet room, internet backup, water, notes.
- [ ] Light exercise; sleep early.

**Day of interview**

- [ ] Warm up with 1 easy problem.
- [ ] Join 10 minutes early.
- [ ] Clarify, think aloud, test, and communicate trade-offs.
- [ ] Ask thoughtful questions.
- [ ] After the interview: write down what went well and what to improve.

---

## Final note

You do not need to watch all 149 videos. You need to solve enough problems to recognize patterns, practice a few behavioral stories, and sleep enough to perform. For L3, DSA is the score; design is a side quest. The plan is intense, but it is built to be sustainable. Protect your sleep, protect your focus, and trust the process.

Good luck — you can do this.



