//===== 140020bf0 sub_140020BF0
__int64 __fastcall sub_140020BF0(HINSTANCE a1)
{

  v282 = a1;
  v193 = 0;
  SetProcessDPIAware();
  CoInitializeEx(nullptr, 2u);
  nWidth = GetSystemMetrics(0);
  v231 = nWidth;
  nHeight = GetSystemMetrics(1);
  cy = nHeight;
  v288.cbSize = 80;
  v288.style = 64;
  v288.lpfnWndProc = (WNDPROC)sub_140005670;
  *(_QWORD *)&v288.cbClsExtra = 0;
  v288.hInstance = a1;
  memset(&v288.hIcon, 0, 32);
  v288.lpszClassName = L"NLRPOverlay";
  v288.hIconSm = nullptr;
  RegisterClassExW(&v288);
  Window = CreateWindowExW(
             0x8280088u,
             v288.lpszClassName,
             L"NLRP",
             0x80000000,
             0,
             0,
             nWidth,
             nHeight,
             nullptr,
             nullptr,
             a1,
             nullptr);
  v5 = Window;
  hWnd = Window;
  if ( Window == nullptr )
    return 1;
  if ( !sub_140008E10((__int64)Window, nWidth, nHeight) )
  {
    sub_1400095B0();
    DestroyWindow(v5);
    UnregisterClassW(v288.lpszClassName, a1);
    return 1;
  }
  ShowWindow(v5, 5);
  UpdateWindow(v5);
  ModuleHandleW = GetModuleHandleW(nullptr);
  v8 = SetWindowsHookExW(14, (HOOKPROC)fn, ModuleHandleW, 0);
  hhk = v8;
  sub_14002E190((unsigned int)"1.90 WIP", 14272, 1120, 8, 16, 20, 2);
  sub_14002DD70(0);
  v9 = sub_1400320A0();
  *(_QWORD *)(v9 + 24) = 0;
  *(_QWORD *)(v9 + 32) = 0;
  *(_DWORD *)v9 |= 1u;
  v10 = sub_140032950();
  sub_1400061B0(v10);
  sub_140047CD0(v418);
  v418[12] = 0;
  sub_140047CD0(ExeName);
  v417 = 1;
  v416 = 1;
  LOBYTE(v415[0]) = 0;
  v11 = sub_14004D580(*(_QWORD *)(v9 + 48));
  sub_140048E20(*(_QWORD *)(v9 + 48), (unsigned int)&unk_1400AAB30, 381380, v12, (__int64)v418, v11);
  qword_1402904A8 = v13;
  sub_140048E20(*(_QWORD *)(v9 + 48), (unsigned int)"OTTO", 763488, v14, (__int64)ExeName, (__int64)&unk_1400A9748);
  sub_140048E20(*(_QWORD *)(v9 + 48), (unsigned int)&unk_140107D00, 381228, v15, (__int64)v418, v11);
  qword_1402904A0 = v16;
  sub_140048E20(*(_QWORD *)(v9 + 48), (unsigned int)&unk_1400AAB30, 381380, v17, (__int64)v418, v11);
  qword_140290490 = v18;
  sub_140048E20(*(_QWORD *)(v9 + 48), (unsigned int)&unk_140107D00, 381228, v19, (__int64)v418, v11);
  qword_140290498 = v20;
  sub_140048E20(*(_QWORD *)(v9 + 48), (unsigned int)&unk_140107D00, 381228, v21, (__int64)v418, v11);
  qword_1402904B0 = v22;
  qword_1402904B8 = 0;
  if ( qword_140290490 == 0 || qword_140290498 == 0 || qword_1402904A0 == 0 || qword_1402904A8 == 0 || v22 == 0 )
    return 2;
  sub_140075F00(v5);
  sub_140077E40(ppDevice, ppImmediateContext);
  qword_140290450 = sub_140009140((__int64)ppDevice, (__int64)&unk_14021F490, 1698);
  qword_140290458 = sub_140009140((__int64)ppDevice, (__int64)&unk_14021FB40, 6861);
  qword_140290460 = sub_140009140((__int64)ppDevice, (__int64)&unk_140221610, 47367);
  qword_140290468 = sub_140009140((__int64)ppDevice, (__int64)&unk_14022CF20, 11622);
  qword_140290470 = sub_140009140((__int64)ppDevice, (__int64)&unk_14022FC90, 152365);
  qword_140290478 = sub_140009140((__int64)ppDevice, (__int64)&unk_140254FC0, 53461);
  v240[0] = 16843009;
  v240[1] = 65793;
  v241 = 0;
  v242 = 1147207680;
  v243 = 0x3F028F5CBF666666LL;
  v244 = 1064178811;
  v245 = 257;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1400AA3F0);
  v247 = 0;
  v248 = 3.0;
  v249 = 0;
  v250 = 25.0;
  v251 = 0;
  v252 = 1;
  v253 = 320.0;
  v254 = 1132068864;
  v255 = 0;
  v256 = 1.5;
  v257 = false;
  v258 = 1.0;
  v259 = false;
  v260 = 8.0;
  v261 = 0;
  v262 = 1119748096;
  v263 = _mm_load_si128((const __m128i *)&xmmword_1400AA430);
  v264 = _mm_load_si128((const __m128i *)&xmmword_1400AA420);
  v265 = 1;
  v23 = sub_140011A10(&v326);
  sub_1400016E0((__int64)v411, v23, (__int64)L"nlrp_imgui.ini");
  sub_140004580((void **)&v326);
  sub_140013CF0(v411, (__int64)v240);
  v24 = sub_140011A10(&v326);
  sub_140003E60((__int64)v290, v24);
  sub_140004580((void **)&v326);
  v297 = qword_140290470;
  v298 = qword_140290478;
  sub_14001E510((__int64)v290);
  v25 = nullptr;
  hHandle = nullptr;
  v204 = nullptr;
  v205 = 0;
  v206 = 0;
  v207 = 0;
  v208 = 0;
  v273 = 0;
  v272 = 0;
  v239[0] = 0;
  v330 = 0;
  v331 = 0;
  v332 = 0;
  v333 = 0;
  v334 = 0;
  v335 = 0;
  v336 = nullptr;
  v337 = -1;
  v338 = 0;
  v339 = 0;
  v340 = 0;
  v341 = 0;
  v342 = 0;
  v343 = 0;
  v344 = 0;
  v345 = 0;
  v346 = 1116471296;
  v347 = 0;
  v348 = 0;
  v349 = 0;
  v350 = 0;
  v351 = 0;
  v352 = 0;
  v353 = 0;
  v354 = -1;
  v355 = 0;
  v356 = 0;
  v357 = 0;
  v358 = -1;
  v359 = &unk_1400A7B70;
  v360 = -1;
  v361 = 0;
  v362 = 0;
  v363 = 0;
  v364 = -1;
  v365 = &unk_1400A7B70;
  v366 = -1;
  v367 = 0;
  v368 = 0;
  v369 = 0;
  v370 = -1;
  v371 = &unk_1400A7B70;
  v372 = -1;
  v373 = 0;
  v374 = 0;
  v375 = 0;
  v376 = -1;
  v377 = &unk_1400A7B70;
  v378 = -1;
  v379 = 0;
  v380 = 0;
  v381 = 0;
  v382 = -1;
  v383 = &unk_1400A7B70;
  v384 = -1;
  v385 = 0;
  v386 = 0;
  v387 = 0;
  v388 = -1;
  v389 = &unk_1400A7B70;
  v390 = 0;
  v391 = 0;
  v275 = 0;
  v276 = -1;
  v277 = 0;
  v278 = 0;
  v279 = 0;
  v280 = 0;
  v281 = 0;
  LOWORD(v214) = 0;
  *((_QWORD *)&v214 + 1) = 0;
  v195[0] = 0;
  hProcess = nullptr;
  lpBaseAddress = nullptr;
  v198 = 0;
  v199 = 1065353216;
  v200 = 1065353216;
  v201 = 0;
  v202 = 0;
  v203 = 0;
  v209 = 0;
  v210 = 0;
  v211 = 0;
  v212 = 0;
  v213 = 0;
  memset(v393, 0, 100);
  v394 = 0;
  v395 = 0;
  v396 = 7;
  LOWORD(v394) = 0;
  v397 = 0;
  v398 = 0;
  v399 = 0;
  v400 = 0;
  v401 = 0;
  v402 = 0;
  v403 = 0;
  v404 = 0;
  v405 = 1000;
  v406 = 0;
  v407 = 0;
  v408 = 0;
  v409 = 0;
  v410 = 0;
  v234 = 0;
  v235 = 0;
  v236 = 0;
  memset(v237, 0, 12);
  v326 = 0xFFFFFFFF00000000uLL;
  v327 = 0;
  v328 = 0;
  v329 = 0;
  hObject = nullptr;
  v309 = 0;
  v310 = 0;
  v311 = 0;
  v312 = -1;
  memset(v313, 0, 3);
  v314 = 0;
  v315 = 0;
  v316 = 0;
  v317 = -1;
  v318 = -1;
  v319 = 0;
  strcpy(v320, "idle");
  v321 = 0;
  v322 = 0;
  v323 = 0;
  v324 = 0;
  memset(v325, 0, sizeof(v325));
  v26 = sub_140011A10((unsigned __int64 *)&lParam);
  v27 = sub_1400016E0((__int64)&v302, v26, (__int64)L"tp_mark.txt");
  if ( &v394 != (__int128 *)v27 )
  {
    if ( *(_QWORD *)(v27 + 24) <= 7u )
      v28 = v27;
    else
      v28 = *(_QWORD *)v27;
    sub_140001B30((unsigned __int64 *)&v394, v28, *(_QWORD *)(v27 + 16));
  }
  sub_140004580((void **)&v302);
  sub_140004580((void **)&lParam);
  v270 = 0;
  v271 = 0;
  v176 = true;
  v184 = false;
  v185 = false;
  v186 = false;
  LOBYTE(v181) = 0;
  v175 = 0;
  v223 = -1;
  v29 = 0;
  v217 = v8 != nullptr;
  v30 = _mm_load_si128((const __m128i *)&xmmword_1400AA450).m128i_u32[0];
  do
  {
    if ( PeekMessageW(&Msg, nullptr, 0, 0, 1u) )
    {
      do
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
        v31 = 1;
        if ( Msg.message != 18 )
          v31 = v29;
        v29 = v31;
      }
      while ( PeekMessageW(&Msg, nullptr, 0, 0, 1u) );
      if ( v29 != 0 )
        break;
    }
    TickCount64 = (struct tagPOINT)GetTickCount64();
    sub_14001E510((__int64)v290);
    v32 = v293;
    v293 = 0;
    v33 = v29;
    if ( v32 != 0 )
      v33 = 1;
    v34 = v292;
    v177 = v292;
    v35 = GetAsyncKeyState(45) & 0x8000;
    v189 = v35 != 0;
    v36 = GetAsyncKeyState(35) & 0x8000;
    v190 = v36 != 0;
    Point.x = GetAsyncKeyState(118) & 0x8000;
    v191 = Point.x != 0;
    LODWORD(NumberOfBytesRead) = GetAsyncKeyState(117) & 0x8000;
    v192 = (_DWORD)NumberOfBytesRead != 0;
    if ( v34 != 0 && v25 != nullptr && WaitForSingleObject(v25, 0) == 258 && sub_140012030(v205) )
    {
      v37 = 1;
    }
    else
    {
      v37 = 0;
      if ( v34 == 0 )
        goto LABEL_33;
    }
    CurrentProcessId = GetCurrentProcessId();
    if ( CurrentProcessId == 0
      || (ForegroundWindow = GetForegroundWindow()) == nullptr
      || (dwProcessId = 0, GetWindowThreadProcessId(ForegroundWindow, &dwProcessId), dwProcessId != CurrentProcessId) )
    {
LABEL_33:
      v40 = 0;
      if ( v34 == 0 )
        goto LABEL_44;
      goto LABEL_34;
    }
    v40 = 1;
LABEL_34:
    v41 = GetForegroundWindow();
    if ( v41 != nullptr )
    {
      v232 = 0;
      GetWindowThreadProcessId(v41, &v232);
      if ( v232 != 0 )
      {
        v42 = OpenProcess(0x1000u, false, v232);
        if ( v42 != nullptr
          && (sub_1400A4BC0(ExeName, 0, 520),
              dwSize = 260,
              v43 = QueryFullProcessImageNameW(v42, 0, ExeName, &dwSize),
              CloseHandle(v42),
              v43) )
        {
          v44 = sub_14007B770(ExeName, 92);
          if ( v44 != 0 )
            v45 = (WCHAR *)(v44 + 2);
          else
            v45 = ExeName;
          v34 = v177;
          if ( (unsigned int)sub_1400808D0(v45, L"MegaLife_Bypass.exe") == 0 )
          {
            v46 = 1;
            goto LABEL_45;
          }
        }
        else
        {
          v34 = v177;
        }
      }
    }
LABEL_44:
    v46 = 0;
    if ( v34 == 0 )
      goto LABEL_50;
LABEL_45:
    if ( (hHandle == nullptr
       || WaitForSingleObject(hHandle, 0) != 258
       || ((unsigned __int8)v40 | (unsigned __int8)v37) == 0)
      && v46 == 0 )
    {
LABEL_50:
      v47 = 0;
      goto LABEL_51;
    }
    v47 = 1;
LABEL_51:
    v178 = v47;
    if ( v35 != 0 && !v184 && v34 != 0 && v47 != 0 )
      v176 = !v176;
    if ( v36 != 0 )
    {
      v48 = 1;
      if ( v185 )
        v48 = v33;
    }
    else
    {
      v48 = v33;
    }
    v230 = v48;
    if ( Point.x != 0 && !v186 && v34 != 0 && (v49 = v257, v257 = !v257, !v49) && (v259 || v235 != 0) )
    {
      sub_14001B270(&v234, (__int64)&v204);
      v259 = false;
      sub_140020B90((int)&byte_1402904C0, 160, "%s", "flyhack off");
      qword_140290560 = GetTickCount64() + 2600;
      v50 = v204;
      hHandle = v204;
    }
    else
    {
      v50 = hHandle;
    }
    if ( (_DWORD)NumberOfBytesRead == 0 || (_BYTE)v181 != 0 )
    {
      if ( v34 != 0 )
        goto LABEL_82;
    }
    else if ( v34 != 0 )
    {
      v51 = v259;
      v259 = !v259;
      if ( !v51 )
      {
        if ( LODWORD(v393[0]) == 1 )
          goto LABEL_77;
        if ( LODWORD(v393[0]) == 2 || v257 )
        {
          if ( (unsigned int)(LODWORD(v393[0]) - 1) <= 1 )
          {
LABEL_77:
            sub_1400075C0(v393, &v204);
            v50 = v204;
            hHandle = v204;
          }
          v257 = false;
          sub_140020B90((int)&byte_1402904C0, 160, "%s", "mark teleport off");
          qword_140290560 = GetTickCount64() + 2600;
        }
      }
      if ( !v259 && v235 != 0 )
      {
        sub_14001B270(&v234, (__int64)&v204);
        sub_140020B90((int)&byte_1402904C0, 160, "%s", "flyhack off");
        qword_140290560 = GetTickCount64() + 2600;
        v50 = v204;
        hHandle = v204;
      }
LABEL_82:
      v52 = 2;
      goto LABEL_83;
    }
    v52 = v296 != 0;
LABEL_83:
    v53 = hWnd;
    if ( v52 != v223 )
    {
      WindowLongPtrW = GetWindowLongPtrW(hWnd, -20);
      if ( v52 == 2 )
      {
        SetWindowLongPtrW(v53, -20, WindowLongPtrW | 0x8000000);
        SetWindowPos(v53, HWND_MESSAGE|0x2LL, 0, 0, v231, cy, 0x70u);
        v175 = 1;
        sub_1400190A0(v53, 1, 0);
      }
      else
      {
        v55 = 420;
        if ( v52 == 1 )
          v55 = 300;
        v56 = 462;
        if ( v52 == 1 )
          v56 = 112;
        v57 = (v231 - v55) / 2;
        v58 = (cy - v56) / 2;
        SetWindowLongPtrW(v53, -20, WindowLongPtrW & 0xFFFFFFFFF7FFFFDFuLL);
        byte_140290569 = 0;
        v175 = 0;
        SetWindowPos(v53, (HWND)0xFFFFFFFFFFFFFFFELL, v57, v58, v55, v56, 0x60u);
        SetForegroundWindow(v53);
        SetFocus(v53);
        v34 = v177;
      }
      v223 = v52;
    }
    if ( v34 != 0 )
    {
      Point = 0;
      if ( GetCursorPos(&Point)
        && lpMem != nullptr
        && (v59 = *((__int64 **)lpMem + 2008), v60 = &v59[*((int *)lpMem + 4014)], v59 != v60) )
      {
        while ( 1 )
        {
          v61 = *v59;
          if ( *v59 != 0
            && *(_BYTE *)(v61 + 183) != 0
            && *(_BYTE *)(v61 + 189) == 0
            && *(_DWORD *)(v61 + 616) == *((_DWORD *)lpMem + 3992)
            && (*(_DWORD *)(v61 + 20) & 0x10C0200) == 0 )
          {
            v62 = *(float *)(v61 + 32);
            if ( (float)Point.x >= v62 && (float)(v62 + *(float *)(v61 + 40)) > (float)Point.x )
            {
              v63 = *(float *)(v61 + 36);
              if ( (float)Point.y >= v63 && (float)(v63 + *(float *)(v61 + 44)) > (float)Point.y )
                break;
            }
          }
          if ( ++v59 == v60 )
            goto LABEL_108;
        }
        v64 = 1;
      }
      else
      {
LABEL_108:
        v64 = 0;
      }
      v65 = lpMem != nullptr && *((_DWORD *)lpMem + 4062) != 0;
      v66 = v176;
      v67 = !v176 || v178 == 0 || (v65 | (unsigned __int8)v64) == 0;
      v68 = v175;
      if ( v67 != v175 )
      {
        sub_1400190A0(v53, v67, 0);
        v175 = v67;
        goto LABEL_122;
      }
    }
    else
    {
      v68 = v175;
      v66 = v176;
    }
    v175 = v68;
LABEL_122:
    v69 = TickCount64;
    if ( *(_QWORD *)&TickCount64 >= v273 )
    {
      if ( v50 == nullptr || WaitForSingleObject(v50, 0) != 258 )
      {
        if ( v195[0] != 0 )
        {
          v201 = 1;
          if ( DWORD2(v202) != 0 )
          {
            if ( DWORD2(v202) == GetCurrentThreadId() )
              goto LABEL_656;
            v283 = v202;
            if ( (unsigned int)sub_140079AE0(&v283, 0) != 0 )
              goto LABEL_655;
            v202 = 0u;
          }
          if ( v50 == nullptr )
            v50 = hProcess;
          if ( v50 != nullptr && lpBaseAddress != nullptr )
          {
            Point.x = v199;
            NumberOfBytesWritten[0] = 0;
            WriteProcessMemory(v50, lpBaseAddress, &Point, 4u, NumberOfBytesWritten);
          }
          v195[0] = 0;
          hProcess = nullptr;
          lpBaseAddress = nullptr;
          v198 = 0;
          v199 = 1065353216;
          v200 = 1065353216;
          v203 = 0;
        }
        if ( v213 != 0 )
        {
          v211 = 1;
          if ( DWORD2(v212) != 0 )
          {
            if ( DWORD2(v212) == GetCurrentThreadId() )
              goto LABEL_656;
            v284 = v212;
            if ( (unsigned int)sub_140079AE0(&v284, 0) != 0 )
              goto LABEL_655;
            v212 = 0u;
          }
          v213 = 0;
          v209 = 0;
          v210 = 0;
        }
        sub_140006520((__int64)&v204);
        v50 = v204;
        hHandle = v204;
      }
      v273 = *(_QWORD *)&v69 + 1000LL;
    }
    if ( v34 != 0 && v50 != nullptr && WaitForSingleObject(v50, 0) == 258 )
    {
      v70 = v195[0];
      if ( v195[0] == 0 )
        goto LABEL_154;
      if ( v255 != 0 )
        goto LABEL_155;
      v201 = 1;
      if ( DWORD2(v202) != 0 )
        sub_140012D30(&v202);
      if ( lpBaseAddress != nullptr )
      {
        Point.x = v199;
        NumberOfBytesWritten[0] = 0;
        WriteProcessMemory(v50, lpBaseAddress, &Point, 4u, NumberOfBytesWritten);
      }
      v195[0] = 0;
      hProcess = nullptr;
      lpBaseAddress = nullptr;
      v198 = 0;
      v199 = 1065353216;
      v200 = 1065353216;
      v203 = 0;
      sub_140020B90((int)&byte_1402904C0, 160, "%s", "speedhack off");
      qword_140290560 = GetTickCount64() + 2600;
      v70 = v195[0];
LABEL_154:
      if ( v255 != 0 )
      {
LABEL_155:
        if ( v70 == 0 )
        {
          if ( *(_QWORD *)&v69 >= v270 )
          {
            if ( sub_1400129E0((__int64)v195, (__int64)&v204, v256) != 0 )
            {
              sub_140020B90((int)&byte_1402904C0, 160, "%s", "speedhack armed");
              qword_140290560 = GetTickCount64() + 2600;
            }
            else
            {
              v270 = *(_QWORD *)&v69 + 1000LL;
            }
            v70 = v195[0];
          }
          goto LABEL_161;
        }
LABEL_162:
        if ( v256 >= 0.25 )
          v71 = fminf(20.0, v256);
        else
          v71 = 0.25;
        v200 = LODWORD(v71);
        TickCount = GetTickCount();
        if ( TickCount - v203 >= 0x64 )
        {
          v203 = TickCount;
          Buffer = 0.0;
          NumberOfBytesRead = 0;
          if ( ReadProcessMemory(hProcess, lpBaseAddress, &Buffer, 4u, &NumberOfBytesRead)
            && NumberOfBytesRead == 4
            && Buffer != 1.0 )
          {
            Point.x = 1065353216;
            NumberOfBytesWritten[0] = 0;
            WriteProcessMemory(hProcess, lpBaseAddress, &Point, 4u, NumberOfBytesWritten);
          }
        }
      }
      else
      {
LABEL_161:
        if ( v70 != 0 )
          goto LABEL_162;
      }
      v73 = v213;
      if ( v213 != 0 )
      {
        if ( v261 == 0 )
        {
          v211 = 1;
          if ( DWORD2(v212) != 0 )
            sub_140012D30(&v212);
          v213 = 0;
          v209 = 0;
          v210 = 0;
          sub_140020B90((int)&byte_1402904C0, 160, "%s", "god mode off");
          qword_140290560 = GetTickCount64() + 2600;
          v73 = v213;
          goto LABEL_175;
        }
      }
      else
      {
LABEL_175:
        if ( v261 == 0 )
          goto LABEL_193;
      }
      if ( v73 == 0 && *(_QWORD *)&v69 >= v271 )
      {
        if ( sub_140012900((__int64)&v209, &v204) != 0 )
        {
          sub_140020B90((int)&byte_1402904C0, 160, "%s", "god mode on");
          qword_140290560 = GetTickCount64() + 2600;
        }
        else
        {
          v271 = *(_QWORD *)&v69 + 1000LL;
        }
      }
      goto LABEL_193;
    }
    if ( v195[0] != 0 )
    {
      v201 = 1;
      if ( DWORD2(v202) != 0 )
      {
        if ( DWORD2(v202) == GetCurrentThreadId() )
          goto LABEL_656;
        v285 = v202;
        if ( (unsigned int)sub_140079AE0(&v285, 0) != 0 )
          goto LABEL_655;
        v202 = 0u;
      }
      v195[0] = 0;
      hProcess = nullptr;
      lpBaseAddress = nullptr;
      v198 = 0;
      v199 = 1065353216;
      v200 = 1065353216;
      v203 = 0;
    }
    if ( v213 != 0 )
    {
      v211 = 1;
      if ( DWORD2(v212) != 0 )
      {
        if ( DWORD2(v212) == GetCurrentThreadId() )
LABEL_656:
          sub_14007A180(5);
        v286 = v212;
        if ( (unsigned int)sub_140079AE0(&v286, 0) != 0 )
LABEL_655:
          sub_14007A180(2);
        v212 = 0u;
      }
      v213 = 0;
      v209 = 0;
      v210 = 0;
    }
LABEL_193:
    if ( v259 && (v257 || (unsigned int)(LODWORD(v393[0]) - 1) <= 1) )
    {
      sub_14001B270(&v234, (__int64)&v204);
      v259 = false;
      v50 = v204;
      hHandle = v204;
    }
    if ( v292 == 0 || !v257 )
    {
      if ( v292 != 0 && (unsigned int)(LODWORD(v393[0]) - 1) <= 1 )
      {
        sub_1400075C0(v393, &v204);
        sub_140020B90((int)&byte_1402904C0, 160, "%s", "mark teleport off");
        qword_140290560 = GetTickCount64() + 2600;
        v80 = v204;
        hHandle = v204;
        goto LABEL_238;
      }
      goto LABEL_237;
    }
    v74 = (float)(v258 * 1000.0) + 0.5;
    v75 = 0;
    if ( v74 >= 9.223372e18 )
    {
      v74 = v74 - 9.223372e18;
      if ( v74 < 9.223372e18 )
        v75 = 0x8000000000000000uLL;
    }
    v76 = (struct tagPOINT)(v75 + (unsigned int)(int)v74);
    Point = v76;
    NumberOfBytesRead = 10000;
    NumberOfBytesWritten[0] = 200;
    p_Point = NumberOfBytesWritten;
    if ( *(unsigned __int64 *)&v76 >= 0xC8 )
      p_Point = (SIZE_T *)&Point;
    p_NumberOfBytesRead = &NumberOfBytesRead;
    if ( *(unsigned __int64 *)&v76 <= 0x2710 )
      p_NumberOfBytesRead = p_Point;
    v405 = *p_NumberOfBytesRead;
    if ( (unsigned int)(LODWORD(v393[0]) - 1) > 1 )
    {
      if ( v50 == nullptr || WaitForSingleObject(v50, 0) != 258 || *(unsigned __int64 *)&v69 < qword_140290B78 )
        goto LABEL_237;
      qword_140290B78 = *(_QWORD *)&v69 + 150LL;
      if ( sub_14001A440((__int64)v393, (__int64)&v204, *(_QWORD *)&v69) == 0 )
      {
        if ( (_BYTE)v397 != 0 )
        {
          if ( *(unsigned __int64 *)&v69 >= qword_140290B80 )
          {
            qword_140290B80 = *(_QWORD *)&v69 + 1500LL;
            sub_140020B90((int)&byte_1402904C0, 160, "%s", (const char *)v393 + 4);
            v79 = GetTickCount64();
            goto LABEL_214;
          }
        }
        else
        {
          sub_140020B90((int)&byte_1402904C0, 160, "%s", (const char *)v393 + 4);
          v79 = GetTickCount64();
          v257 = false;
LABEL_214:
          qword_140290560 = v79 + 2600;
        }
        sub_140017DE0((__int64)v393);
      }
      v80 = v204;
      hHandle = v204;
      goto LABEL_238;
    }
    if ( v50 == nullptr || WaitForSingleObject(v50, 0) != 258 )
    {
      sub_140019150((int)v393, "%s", "teleport aborted");
      LOBYTE(v397) = 0;
      goto LABEL_233;
    }
    v220 = 0;
    if ( (unsigned __int64)(v206 + 7796208) >= 0x10000
      && (unsigned __int64)(v206 + 7796212) <= 0x100000000LL
      && (Point = 0, ReadProcessMemory(v50, (LPCVOID)(v206 + 7796208), &v220, 4u, (SIZE_T *)&Point))
      && Point == 4 )
    {
      if ( v220 < 0x10000 || v220 != (_DWORD)v399 )
      {
        sub_140019150((int)v393, "teleport aborted (ped changed)");
        sub_140014670(v393, "ABORT local ped changed (was=0x%X now=0x%X)", v399, v220);
LABEL_233:
        v81 = 3;
        LODWORD(v393[0]) = 3;
        goto LABEL_234;
      }
      v81 = v393[0];
      if ( LODWORD(v393[0]) == 1 )
      {
        sub_14001F250((__int64)v393, &v204, *(_QWORD *)&v69);
        v80 = v204;
        hHandle = v204;
        v81 = v393[0];
        goto LABEL_235;
      }
      if ( LODWORD(v393[0]) == 2 )
      {
        sub_14001F890((__int64)v393, &v204, *(_QWORD *)&v69);
        v80 = v204;
        hHandle = v204;
        v81 = v393[0];
        goto LABEL_235;
      }
    }
    else
    {
      v81 = v393[0];
    }
LABEL_234:
    v80 = hHandle;
LABEL_235:
    if ( v81 == 3 )
    {
      sub_140020B90((int)&byte_1402904C0, 160, "%s", (const char *)v393 + 4);
      qword_140290560 = GetTickCount64() + 2600;
      v257 = false;
      sub_140017DE0((__int64)v393);
      qword_140290B78 = 0;
LABEL_237:
      v80 = hHandle;
    }
LABEL_238:
    if ( v34 == 0 || v80 == nullptr || WaitForSingleObject(v80, 0) != 258 )
    {
      v234 = 0;
      v235 = 0;
      v236 = 0;
      memset(v237, 0, 12);
LABEL_253:
      v83 = hHandle;
      goto LABEL_254;
    }
    if ( v259 )
    {
      v82 = !v66 && sub_140012030(v205);
      sub_14001E5F0((__int64)&v234, (__int64)&v204, *(_QWORD *)&v69, v82, v260);
      v83 = v204;
      hHandle = v204;
      goto LABEL_254;
    }
    if ( v235 == 0 )
      goto LABEL_253;
    sub_14001B270(&v234, (__int64)&v204);
    sub_140020B90((int)&byte_1402904C0, 160, "%s", "flyhack off");
    qword_140290560 = GetTickCount64() + 2600;
    v83 = v204;
    hHandle = v204;
LABEL_254:
    if ( v83 == nullptr )
      goto LABEL_361;
    if ( (_BYTE)v245 == 0 && (_BYTE)v251 == 0 || (v84 = 4, v66) )
      v84 = 8;
    if ( *(_QWORD *)&v69 - *(_QWORD *)&v272 >= v84 )
    {
      *(_QWORD *)&v302 = v243;
      *((_QWORD *)&v302 + 1) = __PAIR64__(v242, si128.m128i_u32[0]);
      LOBYTE(v303) = HIBYTE(v245);
      DWORD1(v303) = v244;
      WORD4(v303) = v241;
      if ( v205 == 0 )
        goto LABEL_267;
      v305 = nullptr;
      LODWORD(v306) = 0;
      LODWORD(lParam) = v205;
      EnumWindows((WNDENUMPROC)EnumFunc, (LPARAM)&lParam);
      if ( v305 == nullptr )
        goto LABEL_267;
      *(_OWORD *)NumberOfBytesWritten = 0;
      if ( GetClientRect(v305, (LPRECT)NumberOfBytesWritten)
        && (v238 = (struct tagPOINT)NumberOfBytesWritten[0], ClientToScreen(v305, &v238))
        && (SystemMetrics = LODWORD(NumberOfBytesWritten[1]) - LODWORD(NumberOfBytesWritten[0]),
            LODWORD(NumberOfBytesWritten[1]) - LODWORD(NumberOfBytesWritten[0]) > 0)
        && (v86 = HIDWORD(NumberOfBytesWritten[1]) - HIDWORD(NumberOfBytesWritten[0]),
            HIDWORD(NumberOfBytesWritten[1]) - HIDWORD(NumberOfBytesWritten[0]) > 0) )
      {
        y = v238.y;
        x = v238.x;
      }
      else
      {
LABEL_267:
        SystemMetrics = GetSystemMetrics(0);
        v86 = GetSystemMetrics(1);
        y = 0;
        x = 0;
      }
      v274[0] = x;
      v274[1] = y;
      v274[2] = SystemMetrics;
      v274[3] = v86;
      sub_14001BCC0(&v204, (__int64)&v302, (SIZE_T)v274, (__int64)&v330);
      v272 = v69;
      v83 = v204;
      hHandle = v204;
    }
    if ( v83 == nullptr || WaitForSingleObject(v83, 0) != 258 )
    {
LABEL_361:
      v326 = 0xFFFFFFFF00000000uLL;
      v329 = 0;
      v327 = 0;
      LOBYTE(v310) = 0;
      if ( hObject != nullptr )
      {
        CloseHandle(hObject);
        hObject = nullptr;
      }
      goto LABEL_363;
    }
    v89 = v34 != 0 && !v66 && sub_140012030(v205);
    sub_14001EDC0(
      (__int64)&v326,
      &v204,
      (__int64)&v330,
      *(_QWORD *)&v69,
      v89,
      v251,
      HIBYTE(v251) != 0,
      v252,
      v253,
      *(float *)&v254,
      *(float *)&v243,
      *((float *)&v243 + 1),
      byte_140290568);
    v83 = v204;
    hHandle = v204;
    if ( v204 == nullptr || WaitForSingleObject(v204, 0) != 258 )
    {
      LOBYTE(v310) = 0;
      if ( hObject != nullptr )
      {
        CloseHandle(hObject);
        hObject = nullptr;
      }
LABEL_363:
      v312 = -1;
      v318 = -1;
      v317 = -1;
      v319 = 0;
      v309 = 0;
      sub_140019250((int)&hObject, "idle");
      goto LABEL_364;
    }
    if ( v309 != 0 )
    {
      sub_14001AEE0((__int64)&hObject, (__int64)&v204, *(_QWORD *)&v69);
      goto LABEL_364;
    }
    if ( (_BYTE)v310 != 0 )
    {
      LOBYTE(v310) = 0;
      v90 = v206;
      if ( v206 == 0 )
      {
        sub_140019250((int)&hObject, "fail: no game base");
        goto LABEL_364;
      }
      if ( v205 == 0 )
      {
        hObject = nullptr;
        sub_140019250((int)&hObject, "fail: open denied");
        goto LABEL_364;
      }
      v91 = OpenProcess(0x10043Au, false, v205);
      hObject = v91;
      if ( v91 == nullptr )
      {
        sub_140019250((int)&hObject, "fail: open denied");
        goto LABEL_364;
      }
      v218 = 0;
      if ( v83 != nullptr
        && (unsigned __int64)(v90 + 7796208) >= 0x10000
        && (unsigned __int64)(v90 + 7796212) <= 0x100000000LL )
      {
        Point = 0;
        if ( ReadProcessMemory(v83, (LPCVOID)(v90 + 7796208), &v218, 4u, (SIZE_T *)&Point) && Point == 4 )
        {
          v92 = v218;
          if ( v218 >= 0x10000 )
          {
            Buffer = 0.0;
            NumberOfBytesWritten[0] = 0;
            ReadProcessMemory(v83, (LPCVOID)(v90 + 7796208), &Buffer, 4u, NumberOfBytesWritten);
            if ( LODWORD(Buffer) == (_DWORD)v92
              && (v221 = 0, (unsigned __int64)(v92 + 4) <= 0x100000000LL)
              && (Point = 0, ReadProcessMemory(v83, (LPCVOID)v92, &v221, 4u, (SIZE_T *)&Point))
              && Point == 4
              && v221 == (_DWORD)v90 + 4641128
              && (LOWORD(v181) = -1, (unsigned __int64)(v92 + 34) >= 0x10000)
              && (unsigned __int64)(v92 + 36) <= 0x100000000LL
              && (Point = 0, ReadProcessMemory(v83, (LPCVOID)(v92 + 34), &v181, 2u, (SIZE_T *)&Point))
              && Point == 2 )
            {
              if ( (unsigned int)v311 > 0x137 )
                goto LABEL_326;
              v93 = 0;
              Buffer = 0.0;
              v94 = (const void *)(v90 + 6926536 + 4LL * (int)v311);
              if ( (unsigned __int64)v94 >= 0x10000
                && (unsigned __int64)(v90 + 4 * ((int)v311 + 1731635LL)) <= 0x100000000LL )
              {
                NumberOfBytesWritten[0] = 0;
                ReadProcessMemory(v83, v94, &Buffer, 4u, NumberOfBytesWritten);
                v93 = LODWORD(Buffer);
              }
              if ( v93 < 0x10000 )
                goto LABEL_326;
              v95 = 0;
              v183 = 0;
              if ( (unsigned __int64)v93 + 4 <= 0x100000000LL )
              {
                NumberOfBytesWritten[0] = 0;
                ReadProcessMemory(v83, (LPCVOID)v93, &v183, 4u, NumberOfBytesWritten);
                v95 = v183;
              }
              v96 = v208;
              if ( (unsigned int)v208 <= 0x100000 )
                v96 = 0x100000;
              if ( v95 < (unsigned int)v90 || v95 >= (int)v90 + v96 )
              {
LABEL_326:
                if ( hObject != nullptr )
                {
                  CloseHandle(hObject);
                  hObject = nullptr;
                }
                sub_140019250((int)&hObject, "fail: invalid skin %d", v311);
              }
              else
              {
                if ( v319 == 0 || v318 >= 0 && (__int16)v181 != v318 && (__int16)v181 != HIDWORD(v317) )
                {
                  HIDWORD(v317) = (__int16)v181;
                  v319 = 0;
                }
                LODWORD(v317) = (__int16)v181;
                HIDWORD(v311) = v218;
                v312 = v311;
                LOBYTE(v313[0]) = HIBYTE(v310);
                *(_WORD *)((char *)v313 + 1) = 0;
                v314 = 0;
                v315 = *(_QWORD *)&v69 + 12000LL;
                v309 = 1;
                if ( (_DWORD)v311 == (__int16)v181 )
                {
                  if ( HIBYTE(v310) != 0 )
                  {
                    v319 = 0;
                    v318 = (__int16)v181;
                  }
                  v97 = "already original (%d)";
                  if ( HIBYTE(v310) == 0 )
                    v97 = "already wearing %d";
                  sub_140019250((int)&hObject, v97);
                  if ( hObject != nullptr )
                  {
                    CloseHandle(hObject);
                    hObject = nullptr;
                  }
                  v309 = 0;
                }
                else
                {
                  sub_140019250((int)&hObject, "checking model %d...", v311);
                }
              }
            }
            else
            {
              if ( hObject != nullptr )
              {
                CloseHandle(hObject);
                hObject = nullptr;
              }
              sub_140019250((int)&hObject, "fail: ped vtable");
            }
            goto LABEL_364;
          }
        }
        v91 = hObject;
      }
      if ( v91 != nullptr )
      {
        CloseHandle(v91);
        hObject = nullptr;
      }
      sub_140019250((int)&hObject, "fail: no local ped");
    }
    else if ( *(_QWORD *)&v69 >= v316 )
    {
      v316 = *(_QWORD *)&v69 + 300LL;
      v98 = v206;
      if ( v206 != 0 )
      {
        v99 = 0;
        Buffer = 0.0;
        if ( v83 != nullptr
          && (unsigned __int64)(v206 + 7796208) >= 0x10000
          && (unsigned __int64)(v206 + 7796212) <= 0x100000000LL )
        {
          NumberOfBytesWritten[0] = 0;
          ReadProcessMemory(v83, (LPCVOID)(v206 + 7796208), &Buffer, 4u, NumberOfBytesWritten);
          v99 = LODWORD(Buffer);
        }
        if ( v99 >= 0x10000
          && (v222 = 0, v83 != nullptr)
          && (v100 = v99, (unsigned __int64)v99 + 4 <= 0x100000000LL)
          && (Point = 0, ReadProcessMemory(v83, (LPCVOID)v99, &v222, 4u, (SIZE_T *)&Point))
          && Point == 4
          && v222 == v98 + 4641128 )
        {
          v194[0] = -1;
          if ( (unsigned __int64)(v100 + 34) >= 0x10000 && (unsigned __int64)(v100 + 36) <= 0x100000000LL )
          {
            Point = 0;
            if ( ReadProcessMemory(v83, (LPCVOID)(v100 + 34), v194, 2u, (SIZE_T *)&Point) && Point == 2 )
            {
              LODWORD(v317) = v194[0];
              if ( v319 != 0 && v318 >= 0 && v194[0] != v318 )
              {
                v319 = 0;
                HIDWORD(v317) = v194[0];
                sub_140019250((int)&hObject, "server reset (%d)", v194[0]);
              }
            }
          }
        }
        else
        {
          LODWORD(v317) = -1;
        }
      }
    }
LABEL_364:
    if ( *(unsigned __int64 *)&v69 < qword_140290B88 )
      goto LABEL_516;
    qword_140290B88 = *(_QWORD *)&v69 + 1000LL;
    v101 = 0;
    LODWORD(NumberOfBytesRead) = 0;
    v102 = v390;
    if ( (_QWORD)v390 != *((_QWORD *)&v390 + 1) )
    {
      do
      {
        v101 -= (*(_BYTE *)(v102 + 104) == 0) - 1;
        v102 += 344;
      }
      while ( v102 != *((_QWORD *)&v390 + 1) );
      LODWORD(NumberOfBytesRead) = v101;
    }
    v225 = 0;
    v227 = -1;
    v226 = 0;
    v268 = 0;
    v228 = 0;
    v302 = 0;
    v303 = 0;
    Point.x = 0;
    v103 = 0;
    v183 = 0;
    v104 = 0;
    v187 = 0;
    v105 = 0.0;
    Buffer = 0.0;
    v106 = -1;
    v181 = -1;
    v219 = 0;
    if ( v333 != 0 )
    {
      if ( (_DWORD)v335 == 1 )
      {
        if ( v83 != nullptr
          && (unsigned __int64)(v333 + 4448) >= 0x10000
          && (unsigned __int64)(v333 + 4452) <= 0x100000000LL )
        {
          NumberOfBytesWritten[0] = 0;
          ReadProcessMemory(v83, (LPCVOID)(v333 + 4448), &v228, 4u, NumberOfBytesWritten);
        }
        v107 = HIDWORD(v335);
        if ( HIDWORD(v335) != 0 && v83 != nullptr )
        {
          if ( (unsigned __int64)HIDWORD(v335) + 973 >= 0x10000
            && (unsigned __int64)HIDWORD(v335) + 977 <= 0x100000000LL )
          {
            NumberOfBytesWritten[0] = 0;
            ReadProcessMemory(v83, (LPCVOID)(HIDWORD(v335) + 973LL), &v225, 4u, NumberOfBytesWritten);
            v107 = HIDWORD(v335);
          }
          v108 = (const void *)(v107 + 957LL);
          if ( (unsigned __int64)v108 >= 0x10000 && (unsigned __int64)v107 + 961 <= 0x100000000LL )
          {
            NumberOfBytesWritten[0] = 0;
            ReadProcessMemory(v83, v108, &v227, 4u, NumberOfBytesWritten);
            v107 = HIDWORD(v335);
          }
          v109 = (const void *)(v107 + 969LL);
          if ( (unsigned __int64)v109 >= 0x10000 && (unsigned __int64)v107 + 973 <= 0x100000000LL )
          {
            NumberOfBytesWritten[0] = 0;
            ReadProcessMemory(v83, v109, &v226, 4u, NumberOfBytesWritten);
            v107 = HIDWORD(v335);
          }
          v110 = (const void *)(v107 + 965LL);
          if ( (unsigned __int64)v110 >= 0x10000 && (unsigned __int64)v107 + 969 <= 0x100000000LL )
          {
            NumberOfBytesWritten[0] = 0;
            ReadProcessMemory(v83, v110, &v268, 4u, NumberOfBytesWritten);
          }
        }
      }
      v111 = HIDWORD(v336);
      if ( HIDWORD(v336) != 0 )
      {
        if ( v83 != nullptr && HIDWORD(v336) >= 0x10000uLL && (unsigned __int64)HIDWORD(v336) + 32 <= 0x100000000LL )
        {
          NumberOfBytesWritten[0] = 0;
          ReadProcessMemory(v83, (LPCVOID)HIDWORD(v336), &v302, 0x20u, NumberOfBytesWritten);
          v111 = HIDWORD(v336);
        }
        if ( (_DWORD)v335 == 2 )
        {
          sub_1400A4BC0(ExeName, 0, 1004);
          if ( v83 == nullptr )
            goto LABEL_464;
          v112 = (const void *)(v111 + 6LL);
          if ( (unsigned __int64)v112 < 0x10000 )
            goto LABEL_464;
          if ( (unsigned __int64)v111 + 1010 > 0x100000000LL )
            goto LABEL_464;
          NumberOfBytesWritten[0] = 0;
          if ( !ReadProcessMemory(v83, v112, ExeName, 0x3ECu, NumberOfBytesWritten) || NumberOfBytesWritten[0] != 1004 )
            goto LABEL_464;
          for ( i = 0; i < 502; i += 2 )
          {
            if ( LOBYTE(ExeName[i]) != 0 )
            {
              ++v103;
              if ( v106 == -1 )
                v106 = i * 2;
            }
            else
            {
              ++v104;
            }
            if ( HIBYTE(ExeName[i]) != 0 )
            {
              ++v103;
              v114 = i * 2 + 1;
              if ( v106 != -1 )
                v114 = v106;
              v106 = v114;
            }
            else
            {
              ++v104;
            }
            if ( LOBYTE(ExeName[i + 1]) != 0 )
            {
              ++v103;
              v115 = i * 2 + 2;
              if ( v106 != -1 )
                v115 = v106;
              v106 = v115;
            }
            else
            {
              ++v104;
            }
            if ( HIBYTE(ExeName[i + 1]) != 0 )
            {
              ++v103;
              v116 = i * 2 + 3;
              if ( v106 != -1 )
                v116 = v106;
              v106 = v116;
            }
            else
            {
              ++v104;
            }
          }
          if ( v106 != -1 )
          {
            v117 = (unsigned int)(4 * v106);
            v118 = (const void *)(v117 + HIDWORD(v336) + 1012LL);
            if ( (unsigned __int64)v118 >= 0x10000 && v117 + (unsigned __int64)HIDWORD(v336) + 1016 <= 0x100000000LL )
            {
              NumberOfBytesWritten[0] = 0;
              ReadProcessMemory(v83, v118, &v219, 4u, NumberOfBytesWritten);
            }
          }
        }
        else
        {
          Point.x = v302;
          sub_1400A4BC0(ExeName, 0, 4016);
          if ( v83 == nullptr )
            goto LABEL_464;
          v119 = (const void *)(v111 + 4062LL);
          if ( (unsigned __int64)v119 < 0x10000 )
            goto LABEL_464;
          if ( (unsigned __int64)v111 + 8078 > 0x100000000LL )
            goto LABEL_464;
          NumberOfBytesWritten[0] = 0;
          if ( !ReadProcessMemory(v83, v119, ExeName, 0xFB0u, NumberOfBytesWritten) || NumberOfBytesWritten[0] != 4016 )
            goto LABEL_464;
          for ( j = 0; j < 0x3EC; j += 4 )
          {
            v121 = *(_DWORD *)&ExeName[2 * j];
            if ( v121 == 1 )
            {
              ++v103;
              if ( v106 == -1 )
                v106 = j;
            }
            else if ( v121 != 0 )
            {
              ++LODWORD(v105);
            }
            else
            {
              ++v104;
            }
            v122 = v414[j];
            if ( v122 == 1 )
            {
              ++v103;
              v123 = j + 1;
              if ( v106 != -1 )
                v123 = v106;
              v106 = v123;
            }
            else if ( v122 != 0 )
            {
              ++LODWORD(v105);
            }
            else
            {
              ++v104;
            }
            v124 = v414[j + 1];
            if ( v124 == 1 )
            {
              ++v103;
              v125 = j + 2;
              if ( v106 != -1 )
                v125 = v106;
              v106 = v125;
            }
            else if ( v124 != 0 )
            {
              ++LODWORD(v105);
            }
            else
            {
              ++v104;
            }
            v126 = v415[j];
            if ( v126 == 1 )
            {
              ++v103;
              v127 = j + 3;
              if ( v106 != -1 )
                v127 = v106;
              v106 = v127;
            }
            else if ( v126 != 0 )
            {
              ++LODWORD(v105);
            }
            else
            {
              ++v104;
            }
          }
          if ( v106 != -1 )
          {
            v128 = (unsigned int)(4 * v106);
            v129 = (const void *)(v128 + HIDWORD(v336) + 46LL);
            if ( (unsigned __int64)v129 >= 0x10000 && v128 + (unsigned __int64)HIDWORD(v336) + 50 <= 0x100000000LL )
            {
              NumberOfBytesWritten[0] = 0;
              ReadProcessMemory(v83, v129, &v219, 4u, NumberOfBytesWritten);
            }
          }
          Buffer = v105;
        }
        v183 = v103;
        v181 = v106;
        v187 = v104;
      }
    }
LABEL_464:
    SystemTime = 0;
    GetLocalTime(&SystemTime);
    v130 = v181;
    if ( v181 == -1 )
      v130 = 9999;
    v181 = v130;
    sub_140020B90(
      (int)v418,
      1900,
      "%02d:%02d:%02d gta=0x%llX samp=0x%llX check=0x%08X netgame=0x%X state=%d rak=0x%X pools=0x%X pool=0x%X poolD0=%08X"
      ",%08X,%08X,%08X,%08X,%08X,%08X,%08X largest=%u localId=%d f1=%u f0=%u fOther=%u firstIdx=%u firstPtr=0x%X linked=%"
      "d localPed=0x%X cam=%d players=%zu onScreen=%d layout=%d sampSize=0x%X vp=%d,%d,%d,%d gw=%d gh=%d active=%d added="
      "%d drop[chain=%d local=%d slot=%d status=%d pos=%d health=%d dist=%d relaxed=%d]",
      SystemTime.wHour,
      SystemTime.wMinute,
      SystemTime.wSecond,
      v332,
      v333,
      v228,
      HIDWORD(v335),
      v227,
      v226,
      v225,
      HIDWORD(v336),
      (_DWORD)v302,
      DWORD1(v302),
      DWORD2(v302),
      HIDWORD(v302),
      (_DWORD)v303,
      DWORD1(v303),
      DWORD2(v303),
      HIDWORD(v303),
      Point.x,
      v337,
      v183,
      v187,
      Buffer,
      v130,
      v219,
      HIBYTE(v330) != 0,
      v338,
      v347 != 0,
      (*((_QWORD *)&v390 + 1) - (_QWORD)v390) / 344LL,
      NumberOfBytesRead,
      v335,
      HIDWORD(v334),
      v348,
      HIDWORD(v348),
      (_DWORD)v349,
      DWORD1(v349),
      DWORD2(v349),
      HIDWORD(v349),
      (_DWORD)v350,
      DWORD1(v350),
      DWORD2(v350),
      HIDWORD(v350),
      (_DWORD)v351,
      DWORD1(v351),
      DWORD2(v351),
      HIDWORD(v351),
      v352,
      HIDWORD(v352));
    if ( v131 > 0 )
    {
      Point = 0;
      v132 = sub_140011A10(NumberOfBytesWritten);
      v133 = (_QWORD *)sub_1400016E0((__int64)&lParam, v132, (__int64)L"nlrp_diag.txt");
      if ( v133[3] > 7u )
        v133 = (_QWORD *)*v133;
      v134 = (unsigned int)sub_1400848E0(&Point, v133, "w") == 0 && Point != 0;
      if ( v307 > 7 )
      {
        if ( 2 * v307 + 2 < 0x1000 )
        {
          v135 = (void *)lParam;
        }
        else
        {
          v135 = *(void **)(lParam - 8);
          if ( (unsigned __int64)(lParam - (_QWORD)v135 - 8) > 0x1F )
            goto LABEL_657;
        }
        sub_14007A470(v135);
      }
      v306 = 0;
      v307 = 7;
      LOWORD(lParam) = 0;
      if ( v301 > 7 )
      {
        if ( 2 * v301 + 2 < 0x1000 )
        {
          v136 = (void *)NumberOfBytesWritten[0];
        }
        else
        {
          v136 = *(void **)(NumberOfBytesWritten[0] - 8);
          if ( NumberOfBytesWritten[0] - (unsigned __int64)v136 - 8 > 0x1F )
            goto LABEL_657;
        }
        sub_14007A470(v136);
      }
      v300 = 0;
      v301 = 7;
      LOWORD(NumberOfBytesWritten[0]) = 0;
      if ( v134 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))sub_140084F50)(v418, Point);
        ((void (__fastcall *)(_QWORD, _QWORD))sub_140084DF4)(10, Point);
        for ( k = 0; k < v353; ++k )
          sub_140020B40(
            Point.x,
            "row: id=%d drop=%s row=0x%X ped=0x%X remote=0x%X hp=%.2f dist=%.1f status=%d state=%d\n",
            *(&v354 + 10 * k),
            (const char *)*(&v359 + 5 * k),
            *((_DWORD *)&v355 + 10 * k),
            *((_DWORD *)&v355 + 10 * k + 1),
            *((_DWORD *)&v356 + 10 * k),
            *((float *)&v356 + 10 * k + 1),
            *((float *)&v357 + 10 * k),
            *((_DWORD *)&v358 + 10 * k),
            *((_DWORD *)&v358 + 10 * k + 1));
        if ( (_QWORD)v390 != *((_QWORD *)&v390 + 1) )
        {
          v138 = 0;
          v139 = (const char *)(v390 + 16);
          if ( *(_QWORD *)(v390 + 40) > 0xFu )
            v139 = *(const char **)v139;
          LOBYTE(v138) = *(_BYTE *)(v390 + 105) != 0;
          sub_140020B40(
            Point.x,
            "first: id=%d wrapper=0x%X ped=0x%X pos=(%.1f,%.1f,%.1f) hp=%.0f armor=%.0f dist=%.1f name=%s state=%d status"
            "=%d onScreen=%d aimVis=%d\n",
            *(_DWORD *)v390,
            *(_DWORD *)(v390 + 4),
            *(_DWORD *)(v390 + 8),
            *(float *)(v390 + 52),
            *(float *)(v390 + 56),
            *(float *)(v390 + 60),
            *(float *)(v390 + 64),
            *(float *)(v390 + 72),
            *(float *)(v390 + 76),
            v139,
            *(_DWORD *)(v390 + 340),
            *(_DWORD *)(v390 + 336),
            *(_BYTE *)(v390 + 104) != 0,
            v138);
        }
        ((void (__fastcall *)(_QWORD))sub_140084A64)(Point);
      }
      v140 = sub_140011A10(NumberOfBytesWritten);
      v141 = (_QWORD *)sub_1400016E0((__int64)&lParam, v140, (__int64)L"nlrp_diag.log");
      if ( v141[3] > 7u )
        v141 = (_QWORD *)*v141;
      v142 = (unsigned int)sub_1400848E0(&Point, v141, "a") == 0 && Point != 0;
      if ( v307 > 7 )
      {
        if ( 2 * v307 + 2 < 0x1000 )
        {
          v143 = (void *)lParam;
        }
        else
        {
          v143 = *(void **)(lParam - 8);
          if ( (unsigned __int64)(lParam - (_QWORD)v143 - 8) > 0x1F )
            goto LABEL_657;
        }
        sub_14007A470(v143);
      }
      v306 = 0;
      v307 = 7;
      LOWORD(lParam) = 0;
      if ( v301 > 7 )
      {
        if ( 2 * v301 + 2 < 0x1000 )
        {
          v144 = (void *)NumberOfBytesWritten[0];
        }
        else
        {
          v144 = *(void **)(NumberOfBytesWritten[0] - 8);
          if ( NumberOfBytesWritten[0] - (unsigned __int64)v144 - 8 > 0x1F )
            goto LABEL_657;
        }
        sub_14007A470(v144);
      }
      v145 = v193 & 0xFFFFFFF0;
      v193 &= 0xFFFFFFF0;
      v300 = 0;
      v301 = 7;
      LOWORD(NumberOfBytesWritten[0]) = 0;
      if ( v142 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))sub_140084F50)(v418, Point);
        ((void (__fastcall *)(_QWORD, _QWORD))sub_140084DF4)(10, Point);
        ((void (__fastcall *)(_QWORD))sub_140084A64)(Point);
      }
      else
      {
        v193 = v145;
      }
      v69 = TickCount64;
      goto LABEL_517;
    }
    v69 = TickCount64;
LABEL_516:
    v145 = v193;
LABEL_517:
    v146 = hHandle;
    if ( *(_QWORD *)&v69 - v239[0] >= 4 )
    {
      if ( v177 != 0
        && !v176
        && hHandle != nullptr
        && (v147 = v205, v205 != 0)
        && (v148 = GetForegroundWindow()) != nullptr
        && (v229 = 0, GetWindowThreadProcessId(v148, &v229), v229 == v147) )
      {
        v149 = 1;
        v150 = 1;
      }
      else
      {
        v149 = 0;
        v150 = 0;
      }
      sub_140005E10((__int64)&v330, (__int64)v240, (__int64)&v275, v149, *(_QWORD *)&v69);
      v151 = v281;
      if ( v281 != 0 && *(_QWORD *)&v69 >= v280 )
      {
        sub_140019040(0);
        v151 = 0;
        v281 = 0;
      }
      if ( v149 != 0
        && v247 != 0
        && GetAsyncKeyState(5) < 0
        && v151 == 0
        && *(_QWORD *)&v69 >= v279
        && v347 != 0
        && (int)v349 > 0
        && SDWORD1(v349) > 0 )
      {
        v152 = fmaxf((float)((float)SDWORD1(v349) / 1080.0) * v248, 1.0);
        v153 = v390;
        if ( (_QWORD)v390 != *((_QWORD *)&v390 + 1) )
        {
          while ( *(_BYTE *)(v153 + 105) == 0
               || v152 < COERCE_FLOAT(
                           COERCE_UNSIGNED_INT(*(float *)(v153 + 96) - (float)((float)((float)(int)v349 * 0.5)
                                                                             + (float)(int)v348))
                         & v30)
               || v152 < COERCE_FLOAT(
                           COERCE_UNSIGNED_INT(
                             *(float *)(v153 + 100)
                           - (float)((float)((float)SDWORD1(v349) * 0.5) + (float)SHIDWORD(v348)))
                         & v30) )
          {
            v153 += 344;
            if ( v153 == *((_QWORD *)&v390 + 1) )
              goto LABEL_544;
          }
          sub_140019040(1u);
          v281 = 1;
          v280 = *(_QWORD *)&v69 + 22LL;
          v279 = *(_QWORD *)&v69 + 90LL;
        }
      }
LABEL_544:
      sub_140016860((__int64)v240, (__int64)&v330, (__int64)&v214, v149, byte_140290568, *(_QWORD *)&v69);
      if ( v249 != 0 && *(unsigned __int64 *)&v69 >= qword_140290B90 )
      {
        qword_140290B90 = *(_QWORD *)&v69 + 1000LL;
        TickCount64 = 0;
        v154 = sub_140011A10((unsigned __int64 *)&lParam);
        v155 = (_QWORD *)sub_1400016E0((__int64)&v302, v154, (__int64)L"rapid_log.txt");
        if ( v155[3] > 7u )
          v155 = (_QWORD *)*v155;
        v156 = (unsigned int)sub_1400848E0(&TickCount64, v155, "w") == 0 && TickCount64 != 0;
        if ( *((_QWORD *)&v303 + 1) > 7u )
        {
          if ( (unsigned __int64)(2LL * *((_QWORD *)&v303 + 1) + 2) < 0x1000 )
          {
            v157 = (void *)v302;
          }
          else
          {
            v157 = *(void **)(v302 - 8);
            if ( (unsigned __int64)(v302 - (_QWORD)v157 - 8) > 0x1F )
              goto LABEL_657;
          }
          sub_14007A470(v157);
        }
        *(_QWORD *)&v303 = 0;
        *((_QWORD *)&v303 + 1) = 7;
        LOWORD(v302) = 0;
        if ( v307 > 7 )
        {
          if ( 2 * v307 + 2 < 0x1000 )
          {
            v158 = (void *)lParam;
          }
          else
          {
            v158 = *(void **)(lParam - 8);
            if ( (unsigned __int64)(lParam - (_QWORD)v158 - 8) > 0x1F )
LABEL_657:
              __fastfail(5u);
          }
          sub_14007A470(v158);
        }
        v159 = v145 & 0xFFFFFFCF;
        v193 = v159;
        v306 = 0;
        v307 = 7;
        LOWORD(lParam) = 0;
        if ( v156 )
        {
          sub_140020B40(
            TickCount64.x,
            "hook=%d physLmb=%d allowInput=%d menuOpen=%d pulses=%u cps=%.0f\n",
            v217,
            byte_140290568 != 0,
            v150,
            v176,
            dword_14029056C,
            v250);
          ((void (__fastcall *)(_QWORD))sub_140084A64)(TickCount64);
        }
        else
        {
          v193 = v159;
        }
      }
      v239[0] = (SIZE_T)v69;
    }
    v184 = v189;
    v185 = v190;
    v186 = v191;
    LOBYTE(v181) = v192;
    v160 = (unsigned int)dword_1402905A8;
    if ( dword_1402905A8 != 0 )
    {
      v161 = (unsigned int)dword_1402905AC;
      if ( dword_1402905AC != 0 )
      {
        if ( qword_140290588 != 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_140290588 + 16LL))(qword_140290588);
          qword_140290588 = 0;
          v160 = (unsigned int)dword_1402905A8;
          v161 = (unsigned int)dword_1402905AC;
        }
        (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD, _DWORD))(*(_QWORD *)qword_140290580 + 104LL))(
          qword_140290580,
          0,
          v160,
          v161,
          0,
          0);
        TickCount64 = 0;
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, struct tagPOINT *))(*(_QWORD *)qword_140290580 + 72LL))(
               qword_140290580,
               0,
               &unk_1400A96E0,
               &TickCount64) >= 0
          && TickCount64 != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))ppDevice->lpVtbl->CreateRenderTargetView)(
            ppDevice,
            TickCount64,
            0,
            &qword_140290588);
          (*(void (__fastcall **)(struct tagPOINT))(**(_QWORD **)&TickCount64 + 16LL))(TickCount64);
        }
        if ( qword_140290590 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_140290590 + 24LL))(qword_140290590);
        dword_1402905AC = 0;
        dword_1402905A8 = 0;
      }
    }
    if ( v177 != 0 && v176 && v178 != 0 && v175 == 0 )
    {
      TickCount64 = 0;
      CursorPos = GetCursorPos(&TickCount64);
      v5 = hWnd;
      if ( CursorPos && ScreenToClient(hWnd, &TickCount64) )
      {
        v163 = sub_1400320A0();
        sub_140028770(v163);
      }
    }
    else
    {
      v5 = hWnd;
    }
    sub_1400780C0();
    sub_1400760C0();
    sub_14003A1F0();
    v164 = sub_140031890();
    v266 = 1036831949;
    v269 = 0;
    v165 = (float *)(sub_1400320A0() + 16);
    v166 = (float *)&v269;
    if ( *v165 >= 0.0 )
      v166 = v165;
    v167 = (float *)&v266;
    if ( *v165 <= 0.1 )
      v167 = v166;
    if ( v176 && v177 != 0 )
      v168 = 1.0;
    else
      v168 = 0.0;
    *(float *)&dword_140290B98 = *(float *)&dword_140290B98
                               + (float)((float)(v168 - *(float *)&dword_140290B98) * (float)(*v167 * 22.0));
    if ( *(float *)&dword_140290B98 < 0.0049999999 )
      dword_140290B98 = 0;
    if ( v177 != 0 )
    {
      if ( v178 != 0 )
      {
        sub_14000C910(v164, (__int64)&v330, v240);
        sub_140010C20((__int64)&v330, (__int64)v240);
        if ( *(float *)&dword_140290B98 > 0.0 )
        {
          sub_14003C740(0);
          sub_14000D670(
            (__int64)&v330,
            (__int64)v240,
            (__int64)v411,
            v146 != nullptr,
            v195[0],
            (int *)v393,
            (__int64)&v234,
            v213,
            (__int64)&v326,
            (__int64)&hObject);
          sub_14003BFB0(1);
        }
        sub_1400106E0();
      }
    }
    else
    {
      sub_1400096D0((__int64)v290, v5);
    }
    sub_14003C810(v167, v166);
    v412 = 0;
    ((void (__fastcall *)(ID3D11DeviceContext *, __int64, __int64 *, _QWORD))ppImmediateContext->lpVtbl->OMSetRenderTargets)(
      ppImmediateContext,
      1,
      &qword_140290588,
      0);
    ((void (__fastcall *)(ID3D11DeviceContext *, __int64, __int128 *))ppImmediateContext->lpVtbl->ClearRenderTargetView)(
      ppImmediateContext,
      qword_140290588,
      &v412);
    v169 = sub_140031BD0();
    sub_140078120(v169);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_140290580 + 64LL))(qword_140290580, 0, 0);
    v170 = GetTickCount64() - *(_QWORD *)&v69;
    if ( v170 < 6 )
      Sleep(6 - v170);
    v29 = v230;
    v25 = hHandle;
  }
  while ( (_BYTE)v230 == 0 );
  if ( (unsigned int)(LODWORD(v393[0]) - 1) <= 1 )
  {
    sub_1400075C0(v393, &v204);
    v25 = v204;
  }
  v257 = false;
  if ( (_DWORD)v326 != 0 )
  {
    sub_140008690((unsigned int *)&v326, &v204, v206);
    v25 = v204;
  }
  if ( v319 != 0 && v317 >= 0 && v25 != nullptr && WaitForSingleObject(v25, 0) == 258 )
    sub_1400182F0((__int64)&hObject, (__int64)&v204);
  LOBYTE(v310) = 0;
  if ( hObject != nullptr )
  {
    CloseHandle(hObject);
    hObject = nullptr;
  }
  v309 = 0;
  v319 = 0;
  v317 = -1;
  v318 = -1;
  if ( v235 != 0 )
  {
    sub_14001B270(&v234, (__int64)&v204);
    v25 = v204;
  }
  if ( v195[0] == 0 )
    goto LABEL_629;
  v201 = 1;
  if ( DWORD2(v202) == 0 )
    goto LABEL_623;
  if ( DWORD2(v202) != GetCurrentThreadId() )
  {
    v214 = v202;
    if ( (unsigned int)sub_140079AE0(&v214, 0) != 0 )
      goto LABEL_658;
    v202 = 0u;
LABEL_623:
    v171 = v25;
    if ( v25 == nullptr )
      v171 = hProcess;
    if ( v171 != nullptr && lpBaseAddress != nullptr )
    {
      v217 = v199;
      v239[0] = 0;
      WriteProcessMemory(v171, lpBaseAddress, &v217, 4u, v239);
    }
    v195[0] = 0;
    hProcess = nullptr;
    lpBaseAddress = nullptr;
    v198 = 0;
    v199 = 1065353216;
    v200 = 1065353216;
    v203 = 0;
LABEL_629:
    if ( v213 == 0 )
      goto LABEL_635;
    v211 = 1;
    if ( DWORD2(v212) == 0 )
      goto LABEL_634;
    if ( DWORD2(v212) != GetCurrentThreadId() )
    {
      v214 = v212;
      if ( (unsigned int)sub_140079AE0(&v214, 0) != 0 )
LABEL_658:
        sub_14007A180(2);
      v212 = 0u;
LABEL_634:
      v213 = 0;
      v209 = 0;
      v210 = 0;
LABEL_635:
      if ( hhk != nullptr )
        UnhookWindowsHookEx(hhk);
      sub_1400189A0(v411, (__int64)v240);
      sub_140078D60();
      sub_1400763F0();
      sub_14002ECB0(0);
      sub_1400095B0();
      DestroyWindow(v5);
      UnregisterClassW(v288.lpszClassName, v282);
      CoUninitialize();
      sub_140004580((void **)&v394);
      v173 = DWORD2(v212);
      if ( v213 != 0 )
      {
        v211 = 1;
        if ( DWORD2(v212) != 0 )
        {
          if ( DWORD2(v212) == GetCurrentThreadId() )
            sub_14007A180(5);
          v214 = v212;
          if ( (unsigned int)sub_140079AE0(&v214, 0) != 0 )
            sub_14007A180(2);
          v212 = 0u;
          v173 = 0;
        }
      }
      v213 = 0;
      v209 = 0;
      v210 = 0;
      if ( v173 != 0 )
        sub_14008B4E4(v172);
      v174 = DWORD2(v202);
      if ( v195[0] != 0 )
      {
        v201 = 1;
        if ( DWORD2(v202) != 0 )
        {
          if ( DWORD2(v202) == GetCurrentThreadId() )
            sub_14007A180(5);
          v214 = v202;
          if ( (unsigned int)sub_140079AE0(&v214, 0) != 0 )
            sub_14007A180(2);
          v202 = 0u;
          v174 = 0;
        }
      }
      v195[0] = 0;
      hProcess = nullptr;
      lpBaseAddress = nullptr;
      v198 = 0;
      v199 = 1065353216;
      v200 = 1065353216;
      v203 = 0;
      if ( v174 != 0 )
        sub_14008B4E4(v172);
      sub_140005C80((char **)&v390);
      if ( v25 != nullptr )
        CloseHandle(v25);
      sub_140005D40(&v295);
      sub_140005D40((void **)v294);
      sub_140004580((void **)v291);
      sub_140004890((__int64)v290);
      sub_140004580(v411);
      return 0;
    }
  }
  sub_14007A180(5);
}


