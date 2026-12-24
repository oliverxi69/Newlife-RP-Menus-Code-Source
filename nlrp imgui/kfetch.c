//===== 14000fee0 sub_14000FEE0
unsigned __int8 *__fastcall sub_14000FEE0(__int64 a1, __int64 a2, __int64 *a3)
{

  v113 = (unsigned __int8 *)a2;
  v3 = a1;
  v120 = a1;
  v121 = a2;
  *(_BYTE *)a2 = 0;
  v4 = (unsigned __int64 *)(a2 + 8);
  v117 = (unsigned __int64 *)(a2 + 8);
  *(_OWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 15;
  *(_BYTE *)(a2 + 8) = 0;
  *(_OWORD *)(a2 + 40) = 0;
  *(_QWORD *)(a2 + 56) = 0;
  *(_QWORD *)(a2 + 64) = 15;
  *(_BYTE *)(a2 + 40) = 0;
  *(_OWORD *)(a2 + 72) = 0;
  *(_QWORD *)(a2 + 88) = 0;
  *(_QWORD *)(a2 + 96) = 15;
  *(_BYTE *)(a2 + 72) = 0;
  *(_OWORD *)(a2 + 104) = 0;
  *(_QWORD *)(a2 + 120) = 0;
  *(_QWORD *)(a2 + 128) = 15;
  *(_BYTE *)(a2 + 104) = 0;
  *(_OWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 152) = 0;
  *(_QWORD *)(a2 + 160) = 15;
  *(_BYTE *)(a2 + 136) = 0;
  v5 = 1;
  v110 = 1;
  v111 = 1;
  *(_OWORD *)lpOptional = 0;
  v6 = 0;
  *(_QWORD *)dwOptionalLength = 0;
  v7 = 15;
  v130 = 15;
  LOBYTE(lpOptional[0]) = 0;
  v8 = *a3;
  *(_QWORD *)dwNumberOfBytesRead = v8;
  v119 = a3[1];
  if ( v8 != v119 )
  {
    v9 = v109[0];
    v10 = v109[0];
    v11 = v109[0];
    v12 = v109[0];
    v13 = v109[0];
    v14 = v109[0];
    v15 = v109[0];
    while ( 1 )
    {
      if ( v6 != 0 )
      {
        if ( v6 >= v7 )
        {
          sub_140002AB0((unsigned __int64 *)lpOptional, 1u, v109[0], 38);
          v8 = *(_QWORD *)dwNumberOfBytesRead;
          v5 = v110;
        }
        else
        {
          *(_QWORD *)dwOptionalLength = v6 + 1;
          v16 = lpOptional;
          if ( v7 > 0xF )
            v16 = (LPVOID *)lpOptional[0];
          *(_WORD *)((char *)v16 + v6) = 38;
        }
      }
      *(_QWORD *)dwNumberOfBytesAvailable = v8 + 32;
      v131 = 0;
      v132 = 0;
      v133 = 15;
      LOBYTE(v131) = 0;
      v110 = v5 | 2;
      v111 = v5 | 2;
      sub_140011B20(&v131, 3LL * *(_QWORD *)(v8 + 48));
      v17 = *(_QWORD **)dwNumberOfBytesAvailable;
      if ( *(_QWORD *)(*(_QWORD *)dwNumberOfBytesRead + 56LL) > 0xFu )
      {
        v17 = **(_QWORD ***)dwNumberOfBytesAvailable;
        *(_QWORD *)dwNumberOfBytesAvailable = **(_QWORD **)dwNumberOfBytesAvailable;
      }
      if ( v17 != (_QWORD *)((char *)v17 + *(_QWORD *)(*(_QWORD *)dwNumberOfBytesRead + 48LL)) )
      {
        v18 = *(_QWORD **)dwNumberOfBytesAvailable;
        v19 = (_QWORD *)((char *)v17 + *(_QWORD *)(*(_QWORD *)dwNumberOfBytesRead + 48LL));
        v20 = 0x43FFFFFF01FFBLL;
        while ( 1 )
        {
          v109[0] = *(_BYTE *)v18;
          v21 = v109[0];
          if ( (unsigned __int8)(v109[0] - 97) <= 0x19u
            || (unsigned __int8)(v109[0] - 45) <= 0x32u && _bittest64(&v20, (unsigned int)v109[0] - 45)
            || v109[0] == 126 )
          {
            v32 = v132;
            if ( v132 < v133 )
            {
              ++v132;
              v33 = &v131;
              if ( v133 > 0xF )
                v33 = (__int128 *)v131;
              *((_BYTE *)v33 + v32) = v109[0];
              *((_BYTE *)v33 + v32 + 1) = 0;
              goto LABEL_38;
            }
            v28 = v109[0];
            v31 = v9;
          }
          else
          {
            v22 = v132;
            if ( v132 >= v133 )
            {
              sub_140002AB0((unsigned __int64 *)&v131, 1u, v10, 37);
              v21 = v109[0];
            }
            else
            {
              ++v132;
              v23 = &v131;
              if ( v133 > 0xF )
                v23 = (__int128 *)v131;
              *(_WORD *)((char *)v23 + v22) = 37;
            }
            v24 = v21;
            v115 = v21;
            v25 = off_1401404D8[0][(unsigned __int64)v21 >> 4];
            v26 = v132;
            if ( v132 >= v133 )
            {
              sub_140002AB0((unsigned __int64 *)&v131, 1u, v109[0], v25);
              v24 = v115;
            }
            else
            {
              ++v132;
              v27 = &v131;
              if ( v133 > 0xF )
                v27 = (__int128 *)v131;
              *((_BYTE *)v27 + v26) = v25;
              *((_BYTE *)v27 + v26 + 1) = 0;
            }
            v28 = off_1401404D8[0][v24 & 0xF];
            v29 = v132;
            if ( v132 < v133 )
            {
              ++v132;
              v30 = &v131;
              if ( v133 > 0xF )
                v30 = (__int128 *)v131;
              *((_BYTE *)v30 + v29) = v28;
              *((_BYTE *)v30 + v29 + 1) = 0;
              goto LABEL_38;
            }
            v31 = v11;
          }
          sub_140002AB0((unsigned __int64 *)&v131, 1u, v31, v28);
LABEL_38:
          v18 = (_QWORD *)((char *)v18 + 1);
          if ( v18 == v19 )
          {
            v12 = v109[0];
            v15 = v109[0];
            v14 = v109[0];
            break;
          }
        }
      }
      v125 = 0;
      v126 = 0;
      v127 = 15;
      LOBYTE(v125) = 0;
      v110 |= 4u;
      v111 = v110;
      sub_140011B20(&v125, 3LL * *(_QWORD *)(*(_QWORD *)dwNumberOfBytesRead + 16LL));
      v34 = *(_QWORD *)(*(_QWORD *)dwNumberOfBytesRead + 24LL) <= 0xFu
          ? *(unsigned __int8 **)dwNumberOfBytesRead
          : **(unsigned __int8 ***)dwNumberOfBytesRead;
      *(_QWORD *)dwNumberOfBytesAvailable = v34;
      if ( v34 != &v34[*(_QWORD *)(*(_QWORD *)dwNumberOfBytesRead + 16LL)] )
        break;
LABEL_72:
      v51 = sub_140001930(&v125, (__int64)&unk_14009BE14, 1u);
      v134 = *(_OWORD *)v51;
      v135 = *(_OWORD *)(v51 + 16);
      *(_BYTE *)v51 = 0;
      *(_QWORD *)(v51 + 16) = 0;
      *(_QWORD *)(v51 + 24) = 15;
      sub_1400032D0(v139, v109[0], &v134, &v131);
      v110 |= 0x18u;
      v111 = v110;
      v52 = v139;
      *(_QWORD *)dwNumberOfBytesAvailable = v139[0];
      if ( v141 > 0xF )
        v52 = (unsigned __int64 *)v139[0];
      v53 = *(_QWORD *)dwOptionalLength;
      if ( v140 > v130 - *(_QWORD *)dwOptionalLength )
      {
        sub_1400023E0((unsigned __int64 *)lpOptional, v140, v109[0], (__int64)v52, v140);
        v55 = (_QWORD *)v139[0];
      }
      else
      {
        *(_QWORD *)dwOptionalLength += v140;
        v54 = lpOptional;
        if ( v130 > 0xF )
          v54 = (LPVOID *)lpOptional[0];
        v115 = (unsigned __int64)v54 + v53;
        sub_1400981D0((char *)v54 + v53, v52, v140);
        *(_BYTE *)(v140 + v115) = 0;
        v55 = *(_QWORD **)dwNumberOfBytesAvailable;
      }
      if ( v141 > 0xF )
      {
        if ( v141 + 1 < 0x1000 )
        {
          v56 = v55;
        }
        else
        {
          v56 = (_BYTE *)*(v55 - 1);
          if ( (unsigned __int64)((char *)v55 - v56 - 8) > 0x1F )
            __fastfail(5u);
        }
        sub_14006DFA0(v56);
      }
      if ( *((_QWORD *)&v135 + 1) > 0xFu )
      {
        if ( (unsigned __int64)(*((_QWORD *)&v135 + 1) + 1LL) < 0x1000 )
        {
          v57 = (void *)v134;
        }
        else
        {
          v57 = *(void **)(v134 - 8);
          if ( (unsigned __int64)(v134 - (_QWORD)v57 - 8) > 0x1F )
            __fastfail(5u);
        }
        sub_14006DFA0(v57);
      }
      v58 = v110 & 0xFFFFFFFB;
      v110 &= ~4u;
      if ( v127 > 0xF )
      {
        if ( v127 + 1 < 0x1000 )
        {
          v59 = (void *)v125;
        }
        else
        {
          v59 = *(void **)(v125 - 8);
          if ( (unsigned __int64)(v125 - (_QWORD)v59 - 8) > 0x1F )
            __fastfail(5u);
        }
        sub_14006DFA0(v59);
        v58 = v110;
      }
      v126 = 0;
      v127 = 15;
      LOBYTE(v125) = 0;
      v5 = v58 & 0xFFFFFFFD;
      v110 = v5;
      v111 = v5;
      if ( v133 > 0xF )
      {
        if ( v133 + 1 < 0x1000 )
        {
          v60 = (void *)v131;
        }
        else
        {
          v60 = *(void **)(v131 - 8);
          if ( (unsigned __int64)(v131 - (_QWORD)v60 - 8) > 0x1F )
            goto LABEL_225;
        }
        sub_14006DFA0(v60);
        v5 = v110;
      }
      v8 = *(_QWORD *)dwNumberOfBytesRead + 64LL;
      *(_QWORD *)dwNumberOfBytesRead = v8;
      if ( v8 == v119 )
      {
        v4 = v117;
        v3 = v120;
        goto LABEL_106;
      }
      v7 = v130;
      v6 = *(_QWORD *)dwOptionalLength;
    }
    v35 = v34;
    v36 = &v34[*(_QWORD *)(*(_QWORD *)dwNumberOfBytesRead + 16LL)];
    v37 = 0x43FFFFFF01FFBLL;
    while ( 1 )
    {
      v109[0] = *v35;
      v38 = v109[0];
      if ( (unsigned __int8)(v109[0] - 97) <= 0x19u
        || (unsigned __int8)(v109[0] - 45) <= 0x32u && _bittest64(&v37, (unsigned int)v109[0] - 45)
        || v109[0] == 126 )
      {
        v49 = v126;
        if ( v126 < v127 )
        {
          ++v126;
          v50 = &v125;
          if ( v127 > 0xF )
            v50 = (__int128 *)v125;
          *((_BYTE *)v50 + v49) = v109[0];
          *((_BYTE *)v50 + v49 + 1) = 0;
          goto LABEL_70;
        }
        v45 = v109[0];
        v48 = v12;
      }
      else
      {
        v39 = v126;
        if ( v126 >= v127 )
        {
          sub_140002AB0((unsigned __int64 *)&v125, 1u, v13, 37);
          v38 = v109[0];
        }
        else
        {
          ++v126;
          v40 = &v125;
          if ( v127 > 0xF )
            v40 = (__int128 *)v125;
          *(_WORD *)((char *)v40 + v39) = 37;
        }
        v41 = v38;
        v115 = v38;
        v42 = off_1401404D8[0][(unsigned __int64)v38 >> 4];
        v43 = v126;
        if ( v126 >= v127 )
        {
          sub_140002AB0((unsigned __int64 *)&v125, 1u, v14, v42);
          v41 = v115;
        }
        else
        {
          ++v126;
          v44 = &v125;
          if ( v127 > 0xF )
            v44 = (__int128 *)v125;
          *((_BYTE *)v44 + v43) = v42;
          *((_BYTE *)v44 + v43 + 1) = 0;
        }
        v45 = off_1401404D8[0][v41 & 0xF];
        v46 = v126;
        if ( v126 < v127 )
        {
          ++v126;
          v47 = &v125;
          if ( v127 > 0xF )
            v47 = (__int128 *)v125;
          *((_BYTE *)v47 + v46) = v45;
          *((_BYTE *)v47 + v46 + 1) = 0;
          goto LABEL_70;
        }
        v48 = v15;
      }
      sub_140002AB0((unsigned __int64 *)&v125, 1u, v48, v45);
LABEL_70:
      if ( ++v35 == v36 )
      {
        v9 = v109[0];
        v10 = v109[0];
        v11 = v109[0];
        goto LABEL_72;
      }
    }
  }
LABEL_106:
  v61 = WinHttpOpen(L"Zidli/1.0", 4u, nullptr, nullptr, 0);
  v62 = v61;
  if ( v61 == nullptr )
  {
    v63 = 19;
    v64 = "network unavailable";
    goto LABEL_108;
  }
  WinHttpSetTimeouts(v61, 8000, 8000, 10000, 10000);
  v67 = (const WCHAR *)(v3 + 96);
  if ( *(_QWORD *)(v3 + 120) > 7u )
    v67 = *(const WCHAR **)v67;
  v68 = WinHttpConnect(v62, v67, 0x1BBu, 0);
  v69 = v68;
  if ( v68 == nullptr )
  {
    WinHttpCloseHandle(v62);
    v63 = 10;
    v64 = "dns failed";
    goto LABEL_108;
  }
  v70 = (const WCHAR *)(v3 + 128);
  if ( *(_QWORD *)(v3 + 152) > 7u )
    v70 = *(const WCHAR **)v70;
  v71 = WinHttpOpenRequest(v68, L"POST", v70, nullptr, nullptr, nullptr, 0x800000u);
  if ( v71 == nullptr )
  {
    WinHttpCloseHandle(v69);
    WinHttpCloseHandle(v62);
    v63 = 14;
    v64 = "request failed";
LABEL_108:
    sub_1400019C0(v4, (__int64)v64, v63);
    if ( v130 > 0xF )
    {
      v65 = lpOptional[0];
      if ( v130 + 1 >= 0x1000 )
      {
        v66 = *((void **)lpOptional[0] - 1);
        if ( (unsigned __int64)((char *)lpOptional[0] - (char *)v66 - 8) <= 0x1F )
          goto LABEL_222;
LABEL_226:
        __fastfail(5u);
      }
      goto LABEL_221;
    }
    return v113;
  }
  v72 = lpOptional;
  if ( v130 > 0xF )
    v72 = (LPVOID *)lpOptional[0];
  if ( !WinHttpSendRequest(
          v71,
          L"Content-Type: application/x-www-form-urlencoded\r\n",
          0xFFFFFFFF,
          v72,
          dwOptionalLength[0],
          dwOptionalLength[0],
          0)
    || !WinHttpReceiveResponse(v71, nullptr) )
  {
    sub_1400019C0(v4, (__int64)"connection failed", 0x11u);
    WinHttpCloseHandle(v71);
    WinHttpCloseHandle(v69);
    WinHttpCloseHandle(v62);
    if ( v130 > 0xF )
    {
      v65 = lpOptional[0];
      if ( v130 + 1 >= 0x1000 )
      {
        v66 = *((void **)lpOptional[0] - 1);
        if ( (unsigned __int64)((char *)lpOptional[0] - (char *)v66 - 8) <= 0x1F )
          goto LABEL_222;
        goto LABEL_226;
      }
LABEL_221:
      v66 = v65;
      goto LABEL_222;
    }
    return v113;
  }
  Buffer = 0;
  dwBufferLength = 4;
  WinHttpQueryHeaders(v71, 0x20000013u, nullptr, &Buffer, &dwBufferLength, nullptr);
  v122 = 0;
  v123 = 0;
  v124 = 15;
  LOBYTE(v122) = 0;
  dwNumberOfBytesAvailable[0] = 0;
  if ( WinHttpQueryDataAvailable(v71, dwNumberOfBytesAvailable) )
  {
    v73 = v109[0];
    while ( dwNumberOfBytesAvailable[0] != 0 )
    {
      v74 = dwNumberOfBytesAvailable[0];
      v75 = v123;
      v76 = v123 + dwNumberOfBytesAvailable[0];
      if ( v76 > 0x10000 )
        break;
      if ( v76 > v123 )
      {
        if ( dwNumberOfBytesAvailable[0] > v124 - v123 )
        {
          sub_140002910((unsigned __int64 *)&v122, dwNumberOfBytesAvailable[0], v73, dwNumberOfBytesAvailable[0], 0);
        }
        else
        {
          v123 += dwNumberOfBytesAvailable[0];
          v78 = &v122;
          if ( v124 > 0xF )
            v78 = (__int128 *)v122;
          v79 = (char *)v78 + v75;
          sub_140098880(v79, 0, dwNumberOfBytesAvailable[0]);
          v79[v74] = 0;
        }
      }
      else
      {
        v123 += dwNumberOfBytesAvailable[0];
        v77 = &v122;
        if ( v124 > 0xF )
          v77 = (__int128 *)v122;
        *((_BYTE *)v77 + v76) = 0;
      }
      dwNumberOfBytesRead[0] = 0;
      v80 = &v122;
      if ( v124 > 0xF )
        v80 = (__int128 *)v122;
      if ( !WinHttpReadData(v71, (char *)v80 + v75, dwNumberOfBytesAvailable[0], dwNumberOfBytesRead) )
      {
        sub_140011C90(&v122, v75, 0);
        break;
      }
      sub_140011C90(&v122, v75 + dwNumberOfBytesRead[0], 0);
      if ( dwNumberOfBytesRead[0] != 0 )
      {
        dwNumberOfBytesAvailable[0] = 0;
        if ( WinHttpQueryDataAvailable(v71, dwNumberOfBytesAvailable) )
          continue;
      }
      break;
    }
  }
  WinHttpCloseHandle(v71);
  WinHttpCloseHandle(v69);
  WinHttpCloseHandle(v62);
  v81 = Buffer;
  if ( Buffer != 200 )
  {
    if ( Buffer >= 0xA )
    {
      v82 = (char *)&v126 + 5;
      do
      {
        v83 = v82;
        v84 = v81 / 0x64;
        v85 = v81 % 0x64;
        v81 = v84;
        v82 -= 2;
        *(_WORD *)v82 = word_14009B8E0[v85];
      }
      while ( v84 >= 0xA );
      if ( v84 != 0 )
      {
        v82 = v83 - 3;
        *(v83 - 3) = v84 + 48;
      }
    }
    else
    {
      BYTE4(v126) = Buffer + 48;
      v82 = (char *)&v126 + 4;
    }
    sub_140001460((__int64)v136, (__int64)v82, (__int64)&v126 + 5);
    v111 = v110 | 0xC0;
    v86 = v137;
    if ( v138 - v137 < 0xC )
    {
      v89 = sub_140002750(v136, 0xCu, v109[0], 0, (__int64)"server http ", 12);
    }
    else
    {
      v137 += 12;
      v87 = v136;
      if ( v138 > 0xF )
        v87 = (unsigned __int64 *)v136[0];
      if ( "" <= (char *)v87 || "server http " > (char *)v87 + v86 )
      {
        v88 = 12;
      }
      else if ( v87 > (unsigned __int64 *)"server http " )
      {
        v88 = (char *)v87 - "server http ";
      }
      else
      {
        v88 = 0;
      }
      sub_1400981D0((char *)v87 + 12, v87, v86 + 1);
      sub_1400981D0(v87, "server http ", v88);
      sub_1400981D0((char *)v87 + v88, &aServerHttp[v88 + 12], 12 - v88);
      v89 = v136;
    }
    v134 = *(_OWORD *)v89;
    v135 = *((_OWORD *)v89 + 1);
    *(_BYTE *)v89 = 0;
    v89[2] = 0;
    v89[3] = 15;
    sub_1400044C0(v117, (__int64)&v134);
    if ( *((_QWORD *)&v135 + 1) > 0xFu )
    {
      if ( (unsigned __int64)(*((_QWORD *)&v135 + 1) + 1LL) < 0x1000 )
      {
        v90 = (void *)v134;
      }
      else
      {
        v90 = *(void **)(v134 - 8);
        if ( (unsigned __int64)(v134 - (_QWORD)v90 - 8) > 0x1F )
          __fastfail(5u);
      }
      sub_14006DFA0(v90);
    }
    if ( v138 <= 0xF )
      goto LABEL_174;
    if ( v138 + 1 < 0x1000 )
    {
      v91 = (void *)v136[0];
LABEL_173:
      sub_14006DFA0(v91);
LABEL_174:
      if ( v124 <= 0xF )
      {
LABEL_180:
        v123 = 0;
        goto LABEL_181;
      }
      if ( v124 + 1 < 0x1000 )
      {
        v92 = (void *)v122;
LABEL_179:
        sub_14006DFA0(v92);
        goto LABEL_180;
      }
      v92 = *(void **)(v122 - 8);
      if ( (unsigned __int64)(v122 - (_QWORD)v92 - 8) <= 0x1F )
        goto LABEL_179;
LABEL_225:
      __fastfail(5u);
    }
    v91 = *(void **)(v136[0] - 8);
    if ( v136[0] - (unsigned __int64)v91 - 8 <= 0x1F )
      goto LABEL_173;
LABEL_231:
    __fastfail(5u);
  }
  v109[0] = 0;
  if ( (unsigned __int8)sub_14000DD70(&v122, (__int64)"success", v109) == 0 )
  {
    sub_1400019C0(v117, (__int64)"bad server reply", 0x10u);
    if ( v124 > 0xF )
    {
      if ( v124 + 1 < 0x1000 )
      {
        v93 = (void *)v122;
      }
      else
      {
        v93 = *(void **)(v122 - 8);
        if ( (unsigned __int64)(v122 - (_QWORD)v93 - 8) > 0x1F )
          goto LABEL_225;
      }
      sub_14006DFA0(v93);
    }
    v123 = 0;
LABEL_181:
    v124 = 15;
    LOBYTE(v122) = 0;
    if ( v130 > 0xF )
    {
      if ( v130 + 1 >= 0x1000 )
      {
        v66 = *((void **)lpOptional[0] - 1);
        if ( (unsigned __int64)((char *)lpOptional[0] - (char *)v66 - 8) <= 0x1F )
          goto LABEL_222;
        goto LABEL_226;
      }
      v66 = lpOptional[0];
LABEL_222:
      sub_14006DFA0(v66);
      return v113;
    }
    return v113;
  }
  v94 = v113;
  *v113 = v109[0];
  v95 = sub_14000E0B0((__int64)&v134, &v122, (__int64)"message");
  v96 = v117;
  if ( v117 != (unsigned __int64 *)v95 )
  {
    v97 = v117[3];
    if ( v97 > 0xF )
    {
      v98 = *v117;
      if ( v97 + 1 < 0x1000 )
      {
        v99 = (void *)*v117;
      }
      else
      {
        v99 = *(void **)(v98 - 8);
        if ( v98 - (unsigned __int64)v99 - 8 > 0x1F )
          goto LABEL_231;
      }
      sub_14006DFA0(v99);
    }
    v96[2] = 0;
    v96[3] = 15;
    *(_BYTE *)v96 = 0;
    *(_OWORD *)v96 = *(_OWORD *)v95;
    *((_OWORD *)v96 + 1) = *(_OWORD *)(v95 + 16);
    *(_QWORD *)(v95 + 16) = 0;
    *(_QWORD *)(v95 + 24) = 15;
    *(_BYTE *)v95 = 0;
  }
  sub_140005350((void **)&v134);
  v100 = sub_14000E0B0((__int64)&v134, &v122, (__int64)&qword_14009BDE8);
  sub_1400044C0((_QWORD *)v94 + 5, v100);
  sub_140005350((void **)&v134);
  v101 = sub_14000E0B0((__int64)&v134, &v122, (__int64)"enckey");
  sub_1400044C0((_QWORD *)v94 + 9, v101);
  sub_140005350((void **)&v134);
  v102 = sub_14000E0B0((__int64)&v134, &v122, (__int64)"username");
  sub_1400044C0((_QWORD *)v94 + 13, v102);
  sub_140005350((void **)&v134);
  v103 = sub_14000E0B0((__int64)&v134, &v122, (__int64)"expiry");
  sub_1400044C0((_QWORD *)v94 + 17, v103);
  sub_140005350((void **)&v134);
  if ( *((_QWORD *)v94 + 3) == 0 )
  {
    v104 = "rejected";
    if ( *v94 != 0 )
      v104 = "ok";
    v105 = sub_140098CA0(v104);
    sub_1400019C0(v96, (__int64)v104, v105);
  }
  if ( v124 > 0xF )
  {
    if ( v124 + 1 < 0x1000 )
    {
      v106 = (void *)v122;
    }
    else
    {
      v106 = *(void **)(v122 - 8);
      if ( (unsigned __int64)(v122 - (_QWORD)v106 - 8) > 0x1F )
        goto LABEL_225;
    }
    sub_14006DFA0(v106);
  }
  v123 = 0;
  v124 = 15;
  LOBYTE(v122) = 0;
  if ( v130 > 0xF )
  {
    if ( v130 + 1 < 0x1000 )
    {
      sub_14006DFA0(lpOptional[0]);
    }
    else
    {
      v107 = *((void **)lpOptional[0] - 1);
      if ( (unsigned __int64)((char *)lpOptional[0] - (char *)v107 - 8) > 0x1F )
        goto LABEL_226;
      sub_14006DFA0(v107);
    }
  }
  return v94;
}


