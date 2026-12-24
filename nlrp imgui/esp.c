//===== 1400143a0 sub_1400143A0
char __fastcall sub_1400143A0(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{

  v132 = a4;
  v125 = a3;
  v118 = a2;
  v7 = a1;
  v122 = a1;
  v8 = a5;
  v133 = a5;
  LODWORD(v134) = 1116471296;
  BYTE4(v134) = 0;
  *(_WORD *)a5 = 0;
  *(_QWORD *)(a5 + 8) = 0;
  *(_QWORD *)(a5 + 16) = 0;
  *(_QWORD *)(a5 + 24) = 0;
  *(_QWORD *)(a5 + 32) = 0;
  *(_DWORD *)(a5 + 40) = -1;
  *(_DWORD *)(a5 + 44) = 0;
  *(_BYTE *)(a5 + 48) = 0;
  v9 = 0;
  *(_DWORD *)(a5 + 52) = 0;
  *(_DWORD *)(a5 + 56) = 0;
  *(_DWORD *)(a5 + 60) = 0;
  v10 = (_OWORD *)(a5 + 64);
  *(_OWORD *)(a5 + 64) = 0;
  *(_OWORD *)(a5 + 80) = 0;
  *(_OWORD *)(a5 + 96) = 0;
  *(_OWORD *)(a5 + 112) = 0;
  *(_QWORD *)(a5 + 128) = v134;
  *(_QWORD *)(a5 + 136) = 0;
  if ( (char *)(a5 + 144) != &v135 )
  {
    sub_140005290((char **)(a5 + 144));
    *(_QWORD *)(a5 + 144) = 0;
    *(_QWORD *)(a5 + 152) = 0;
    *(_QWORD *)(a5 + 160) = 0;
  }
  *(_QWORD *)(a5 + 8) = ++qword_140141EB8;
  *(_DWORD *)(a5 + 136) = a3;
  *(_DWORD *)(a5 + 140) = a4;
  v11 = *(_QWORD *)(v7 + 16);
  *(_QWORD *)(a5 + 16) = v11;
  *(_QWORD *)(a5 + 24) = *(_QWORD *)(v7 + 24);
  if ( *(_QWORD *)v7 == 0 || v11 == 0 )
    return 0;
  LODWORD(v172) = 1116471296;
  BYTE4(v172) = 0;
  *v10 = 0;
  *(_OWORD *)(a5 + 80) = 0;
  *(_OWORD *)(a5 + 96) = 0;
  *(_OWORD *)(a5 + 112) = 0;
  *(_QWORD *)(a5 + 128) = v172;
  v12 = 0;
  v116 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  v171 = 0;
  v13 = *(void **)v7;
  if ( *(_QWORD *)v7 != 0
    && (unsigned __int64)(v11 + 7797292) >= 0x10000
    && (unsigned __int64)(v11 + 7797356) <= 0x100000000LL )
  {
    NumberOfBytesRead = 0;
    if ( ReadProcessMemory(v13, (LPCVOID)(v11 + 7797292), Buffer, 0x40u, &NumberOfBytesRead) && NumberOfBytesRead == 64 )
    {
      v14 = 0;
      v15 = _mm_load_si128((const __m128i *)&xmmword_14009D6B0).m128i_u32[0];
      while ( 1 )
      {
        v16 = (__m128i)*((unsigned int *)Buffer + v14);
        if ( (_mm_cvtsi128_si32(v16) & 0x7F800000) == 2139095040 || COERCE_FLOAT(v16.m128i_i32[0] & v15) > 1000000.0 )
          break;
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= 0x10 )
        {
          v17 = (float)((float)(*(float *)&Buffer[3] * *(float *)&Buffer[3])
                      + (float)(*(float *)&Buffer[1] * *(float *)&Buffer[1]))
              + (float)(*(float *)&Buffer[5] * *(float *)&Buffer[5]);
          if ( v17 < 0.0 )
            v18 = ((float (*)(void))sub_14007F630)();
          else
            v18 = fsqrt(v17);
          if ( v18 > 0.000099999997 )
          {
            *v10 = *(_OWORD *)Buffer;
            *(_OWORD *)(a5 + 80) = *(_OWORD *)&Buffer[2];
            *(_OWORD *)(a5 + 96) = *(_OWORD *)&Buffer[4];
            *(_OWORD *)(a5 + 112) = v171;
            v117 = 0.0;
            v19 = *(void **)v7;
            if ( *(_QWORD *)v7 != 0
              && (unsigned __int64)(v11 + 7798756) >= 0x10000
              && (unsigned __int64)(v11 + 7798760) <= 0x100000000LL
              && (NumberOfBytesRead = 0, ReadProcessMemory(v19, (LPCVOID)(v11 + 7798756), &v117, 4u, &NumberOfBytesRead))
              && NumberOfBytesRead == 4
              && v117 > 5.0
              && v117 < 150.0 )
            {
              *(float *)(a5 + 128) = v117;
            }
            else
            {
              *(_DWORD *)(a5 + 128) = 1116471296;
            }
            *(_BYTE *)(a5 + 132) = 1;
            v12 = 1;
            v116 = 1;
          }
          break;
        }
      }
    }
  }
  v123 = 0;
  v20 = *(void **)v7;
  if ( *(_QWORD *)v7 != 0
    && (unsigned __int64)((v21 = *(_QWORD *)(a5 + 16)) + 7796208) >= 0x10000
    && (unsigned __int64)(v21 + 7796212) <= 0x100000000LL
    && (NumberOfBytesRead = 0, ReadProcessMemory(v20, (LPCVOID)(v21 + 7796208), &v123, 4u, &NumberOfBytesRead)) )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_14009D430);
    if ( NumberOfBytesRead == 4 )
    {
      v23 = v123;
      if ( v123 >= 0x10000 )
      {
        *(_DWORD *)(a5 + 44) = v123;
        Buffer[0] = 0;
        LODWORD(Buffer[1]) = 0;
        *(__m128i *)((char *)&Buffer[1] + 4) = si128;
        *(__m128i *)((char *)&Buffer[3] + 4) = si128;
        HIDWORD(Buffer[5]) = 1065353216;
        LOBYTE(v171) = 0;
        if ( sub_140011460((void **)v7, v23, (__int64)Buffer) != 0 )
        {
          v24 = Buffer[0];
          v25 = HIDWORD(Buffer[0]);
          v26 = Buffer[1];
          *(_BYTE *)(a5 + 48) = 1;
          *(_DWORD *)(a5 + 52) = v24;
          *(_DWORD *)(a5 + 56) = v25;
          *(_DWORD *)(a5 + 60) = v26;
        }
      }
    }
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_14009D430);
  }
  v27 = *(_QWORD *)(a5 + 24);
  if ( v27 != 0 )
  {
    v28 = *(void **)v7;
    if ( *(_QWORD *)v7 != 0
      && (unsigned __int64)(v27 + 12895932) >= 0x10000
      && (unsigned __int64)(v27 + 12895936) <= 0x100000000LL )
    {
      NumberOfBytesRead = 0;
      if ( ReadProcessMemory(v28, (LPCVOID)(v27 + 12895932), (LPVOID)(a5 + 32), 4u, &NumberOfBytesRead)
        && NumberOfBytesRead == 4 )
      {
        v29 = *(unsigned int *)(a5 + 32);
        if ( (unsigned int)v29 >= 0x10000 )
        {
          v30 = *(void **)v7;
          if ( *(_QWORD *)v7 != 0
            && (unsigned __int64)(v29 + 16) >= 0x10000
            && (unsigned __int64)(v29 + 20) <= 0x100000000LL )
          {
            NumberOfBytesRead = 0;
            if ( ReadProcessMemory(v30, (LPCVOID)(v29 + 16), (LPVOID)(a5 + 36), 4u, &NumberOfBytesRead)
              && NumberOfBytesRead == 4 )
            {
              v31 = *(unsigned int *)(a5 + 36);
              if ( (unsigned int)v31 >= 0x10000 )
              {
                v120 = 0;
                v32 = *(void **)v7;
                if ( *(_QWORD *)v7 != 0
                  && (unsigned __int64)(v31 + 4) >= 0x10000
                  && (unsigned __int64)(unsigned int)v31 + 6 <= 0x100000000LL )
                {
                  NumberOfBytesRead = 0;
                  if ( ReadProcessMemory(v32, (LPCVOID)(v31 + 4), &v120, 2u, &NumberOfBytesRead)
                    && NumberOfBytesRead == 2 )
                  {
                    *(_DWORD *)(a5 + 40) = v120;
                    *(_BYTE *)(a5 + 1) = 1;
                    sub_140098880(v182, 0, 1004);
                    sub_140098880(lpBaseAddress, 0, 4016);
                    v33 = *(void **)v7;
                    if ( *(_QWORD *)v7 != 0 )
                    {
                      v34 = *(unsigned int *)(a5 + 36);
                      if ( (unsigned __int64)(v34 + 6) >= 0x10000 && (unsigned __int64)(v34 + 1010) <= 0x100000000LL )
                      {
                        NumberOfBytesRead = 0;
                        if ( ReadProcessMemory(v33, (LPCVOID)(v34 + 6), v182, 0x3ECu, &NumberOfBytesRead)
                          && NumberOfBytesRead == 1004 )
                        {
                          v35 = *(void **)v7;
                          if ( *(_QWORD *)v7 != 0 )
                          {
                            v36 = *(unsigned int *)(a5 + 36);
                            if ( (unsigned __int64)(v36 + 1012) >= 0x10000
                              && (unsigned __int64)(v36 + 5028) <= 0x100000000LL )
                            {
                              NumberOfBytesRead = 0;
                              if ( ReadProcessMemory(
                                     v35,
                                     (LPCVOID)(v36 + 1012),
                                     lpBaseAddress,
                                     0xFB0u,
                                     &NumberOfBytesRead)
                                && NumberOfBytesRead == 4016 )
                              {
                                v37 = *(_QWORD *)(a5 + 144);
                                if ( (unsigned __int64)((*(_QWORD *)(a5 + 160) - v37) / 344) >= 0x40 )
                                  goto LABEL_77;
                                v10 = *(_OWORD **)(a5 + 152);
                                v38 = sub_14006DF50(22055);
                                if ( v38 != 0 )
                                {
                                  v39 = (v38 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
                                  *(_QWORD *)(v39 - 8) = v38;
                                  v40 = *(_QWORD *)(a5 + 152);
                                  v41 = v39;
                                  for ( i = *(_QWORD *)(a5 + 144); i != v40; i += 344 )
                                  {
                                    sub_140003DC0(v41, i);
                                    v41 += 344;
                                  }
                                  v43 = *(_QWORD *)(a5 + 144);
                                  if ( v43 == 0 )
                                    goto LABEL_76;
                                  for ( j = *(_QWORD *)(a5 + 152); v43 != j; v43 += 344 )
                                    sub_140005350((void **)(v43 + 16));
                                  v45 = *(_QWORD *)(a5 + 144);
                                  if ( (unsigned __int64)(344 * ((*(_QWORD *)(a5 + 160) - v45) / 344)) < 0x1000 )
                                  {
                                    sub_14006DFA0(*(LPVOID *)(a5 + 144));
                                    goto LABEL_76;
                                  }
                                  v46 = *(void **)(v45 - 8);
                                  if ( (unsigned __int64)(v45 - (_QWORD)v46 - 8) <= 0x1F )
                                  {
                                    sub_14006DFA0(v46);
LABEL_76:
                                    *(_QWORD *)(a5 + 144) = v39;
                                    *(_QWORD *)(a5 + 152) = v39 + 344 * (((__int64)v10 - v37) / 344);
                                    *(_QWORD *)(a5 + 160) = v39 + 22016;
                                    LODWORD(v10) = a5 + 64;
                                    v7 = v122;
LABEL_77:
                                    v47 = 0;
                                    v119 = 0;
                                    v48 = (__m128i)0x42C80000u;
                                    while ( 1 )
                                    {
                                      if ( v182[v47] == 1 )
                                      {
                                        v49 = lpBaseAddress[v47];
                                        if ( (unsigned int)v49 >= 0x10000 && (_DWORD)v47 != *(_DWORD *)(v8 + 40) )
                                        {
                                          sub_140098880(v177, 0, 584);
                                          v50 = *(void **)v7;
                                          if ( *(_QWORD *)v7 != 0 && (unsigned __int64)(v49 + 584) <= 0x100000000LL )
                                          {
                                            NumberOfBytesRead = 0;
                                            if ( ReadProcessMemory(
                                                   v50,
                                                   (LPCVOID)(unsigned int)v49,
                                                   v177,
                                                   0x248u,
                                                   &NumberOfBytesRead)
                                              && NumberOfBytesRead == 584 )
                                            {
                                              v117 = 0.0;
                                              v51 = *(void **)v7;
                                              if ( *(_QWORD *)v7 != 0 && (unsigned __int64)(v49 + 4) <= 0x100000000LL )
                                              {
                                                NumberOfBytesRead = 0;
                                                if ( ReadProcessMemory(
                                                       v51,
                                                       (LPCVOID)(unsigned int)v49,
                                                       &v117,
                                                       4u,
                                                       &NumberOfBytesRead)
                                                  && NumberOfBytesRead == 4
                                                  && LODWORD(v117) >= 0x10000 )
                                                {
                                                  v124 = 0;
                                                  v52 = *(void **)v7;
                                                  if ( *(_QWORD *)v7 != 0
                                                    && (unsigned __int64)LODWORD(v117) + 4 >= 0x10000
                                                    && (unsigned __int64)LODWORD(v117) + 8 <= 0x100000000LL )
                                                  {
                                                    NumberOfBytesRead = 0;
                                                    if ( ReadProcessMemory(
                                                           v52,
                                                           (LPCVOID)(LODWORD(v117) + 4LL),
                                                           &v124,
                                                           4u,
                                                           &NumberOfBytesRead)
                                                      && NumberOfBytesRead == 4 )
                                                    {
                                                      v53 = v124;
                                                      if ( v124 >= 0x10000 && v124 != *(_DWORD *)(v8 + 44) )
                                                      {
                                                        Buffer[0] = 0;
                                                        LODWORD(Buffer[1]) = 0;
                                                        *(__m128i *)((char *)&Buffer[1] + 4) = si128;
                                                        *(__m128i *)((char *)&Buffer[3] + 4) = si128;
                                                        HIDWORD(Buffer[5]) = 1065353216;
                                                        LOBYTE(v171) = 0;
                                                        if ( sub_140011460((void **)v7, v124, (__int64)Buffer) != 0 )
                                                        {
                                                          v54 = v117;
                                                          v55 = v9;
                                                          v173 = v9.m128i_i32[0];
                                                          v56 = v48;
                                                          v174 = v48.m128i_i32[0];
                                                          v57 = v9;
                                                          v175 = v9.m128i_i32[0];
                                                          v58 = *(void **)v7;
                                                          if ( *(_QWORD *)v7 != 0
                                                            && (unsigned __int64)(v53 + 1344) >= 0x10000
                                                            && (unsigned __int64)(unsigned int)v53 + 1356 <= 0x100000000LL )
                                                          {
                                                            NumberOfBytesRead = 0;
                                                            ReadProcessMemory(
                                                              v58,
                                                              (LPCVOID)(v53 + 1344),
                                                              &v173,
                                                              0xCu,
                                                              &NumberOfBytesRead);
                                                            v57 = (__m128i)v175;
                                                            v56 = (__m128i)v174;
                                                            v55 = (__m128i)v173;
                                                          }
                                                          v117 = *(float *)v57.m128i_i32;
                                                          if ( (_mm_cvtsi128_si32(v55) & 0x7F800000) != 2139095040
                                                            && *(float *)v9.m128i_i32 < *(float *)v55.m128i_i32
                                                            && *(float *)v55.m128i_i32 <= 10000000.0 )
                                                          {
                                                            if ( (_mm_cvtsi128_si32(v56) & 0x7F800000) == 2139095040
                                                              || *(float *)v56.m128i_i32 <= 1.0
                                                              || *(float *)v56.m128i_i32 >= 200.0 )
                                                            {
                                                              v56.m128i_i32[0] = v48.m128i_i32[0];
                                                            }
                                                            if ( *(float *)v55.m128i_i32 <= (float)(*(float *)v56.m128i_i32
                                                                                                  + *(float *)v56.m128i_i32) )
                                                            {
                                                              v131 = 1120403456;
                                                              v129 = 0;
                                                              v59 = (float)(*(float *)v55.m128i_i32
                                                                          / *(float *)v56.m128i_i32)
                                                                  * *(float *)v48.m128i_i32;
                                                              v130 = v59;
                                                              v60 = (float *)&v129;
                                                              if ( *(float *)v9.m128i_i32 <= v59 )
                                                                v60 = &v130;
                                                              v61 = (SIZE_T *)&v131;
                                                            }
                                                            else
                                                            {
                                                              v128 = 1120403456;
                                                              v126 = 0;
                                                              v59 = (float)(*(float *)v55.m128i_i32 / 1000.0)
                                                                  * *(float *)v48.m128i_i32;
                                                              v127 = v59;
                                                              v60 = (float *)&v126;
                                                              if ( *(float *)v9.m128i_i32 <= v59 )
                                                                v60 = &v127;
                                                              v61 = (SIZE_T *)&v128;
                                                            }
                                                            if ( v59 <= *(float *)v48.m128i_i32 )
                                                              v61 = (SIZE_T *)v60;
                                                            v62 = *(_DWORD *)v61;
                                                            if ( (_mm_cvtsi128_si32(v57) & 0x7F800000) != 2139095040
                                                              && *(float *)v57.m128i_i32 > *(float *)v9.m128i_i32 )
                                                            {
                                                              LODWORD(NumberOfBytesRead) = 1120403456;
                                                              v121 = 0.0;
                                                              v61 = (SIZE_T *)&v121;
                                                              if ( *(float *)v9.m128i_i32 <= *(float *)v57.m128i_i32 )
                                                                v61 = (SIZE_T *)&v117;
                                                              p_NumberOfBytesRead = &NumberOfBytesRead;
                                                              if ( *(float *)v57.m128i_i32 <= *(float *)v48.m128i_i32 )
                                                                p_NumberOfBytesRead = v61;
                                                              v64 = *(_DWORD *)p_NumberOfBytesRead;
                                                            }
                                                            else
                                                            {
                                                              v64 = v9.m128i_i32[0];
                                                            }
                                                            v65 = *(float *)&Buffer[1];
                                                            if ( *(_BYTE *)(v8 + 48) != 0 )
                                                            {
                                                              v66 = Buffer[0];
                                                              v67 = (float)((float)((float)(*((float *)Buffer + 1)
                                                                                          - *(float *)(v8 + 56))
                                                                                  * (float)(*((float *)Buffer + 1)
                                                                                          - *(float *)(v8 + 56)))
                                                                          + (float)((float)(*(float *)Buffer
                                                                                          - *(float *)(v8 + 52))
                                                                                  * (float)(*(float *)Buffer
                                                                                          - *(float *)(v8 + 52))))
                                                                  + (float)((float)(*(float *)&Buffer[1]
                                                                                  - *(float *)(v8 + 60))
                                                                          * (float)(*(float *)&Buffer[1]
                                                                                  - *(float *)(v8 + 60)));
                                                              if ( v67 < 0.0 )
                                                              {
                                                                v69 = sub_14007F630(v61);
                                                                v68 = *(float *)&v69;
                                                              }
                                                              else
                                                              {
                                                                v68 = fsqrt(v67);
                                                              }
                                                              if ( v68 > *(float *)(v118 + 12) )
                                                              {
LABEL_225:
                                                                v48 = (__m128i)0x42C80000u;
                                                                v9 = 0;
                                                                goto LABEL_226;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v68 = *(float *)v9.m128i_i32;
                                                              v66 = Buffer[0];
                                                            }
                                                            v140 = 0;
                                                            v141 = 0;
                                                            v142 = 15;
                                                            LOBYTE(v140) = 0;
                                                            v151 = 0;
                                                            v152 = 0;
                                                            v153 = 0;
                                                            v154 = 0;
                                                            v155 = 0;
                                                            *(_OWORD *)v156 = 0;
                                                            v157 = 0;
                                                            v158 = 0;
                                                            v159 = 0;
                                                            v160 = false;
                                                            memset(v161, 0, sizeof(v161));
                                                            v162 = 0;
                                                            v163 = 0;
                                                            v164 = false;
                                                            v139[0] = v47;
                                                            *(float *)&v139[1] = v54;
                                                            v139[2] = v53;
                                                            v144 = v66;
                                                            v145 = HIDWORD(Buffer[0]);
                                                            v146 = v65;
                                                            v147 = v62;
                                                            v148 = 1120403456;
                                                            v149 = v64;
                                                            v150 = v68;
                                                            v143 = v179;
                                                            v165 = v178[348];
                                                            v166 = v181;
                                                            sub_140011E40(
                                                              (unsigned __int64 *)lpMem,
                                                              (__int64)v178,
                                                              0x18u);
                                                            if ( v137 != 0 )
                                                            {
                                                              if ( &v140 != (__int128 *)lpMem )
                                                              {
                                                                v71 = lpMem;
                                                                if ( v138 > 0xF )
                                                                  v71 = (LPVOID *)lpMem[0];
                                                                sub_1400019C0(
                                                                  (unsigned __int64 *)&v140,
                                                                  (__int64)v71,
                                                                  v137);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              sub_140011E40(v167, (__int64)v180, 0x20u);
                                                              if ( v168 == 0 )
                                                              {
                                                                if ( v169 > 0xF )
                                                                {
                                                                  if ( v169 + 1 < 0x1000 )
                                                                  {
                                                                    v75 = (void *)v167[0];
                                                                  }
                                                                  else
                                                                  {
                                                                    v75 = *(void **)(v167[0] - 8);
                                                                    if ( v167[0] - (unsigned __int64)v75 - 8 > 0x1F )
LABEL_236:
                                                                      __fastfail(5u);
                                                                  }
                                                                  sub_14006DFA0(v75);
                                                                }
                                                                if ( v138 > 0xF )
                                                                {
                                                                  if ( v138 + 1 < 0x1000 )
                                                                  {
                                                                    v76 = lpMem[0];
                                                                  }
                                                                  else
                                                                  {
                                                                    v76 = *((void **)lpMem[0] - 1);
                                                                    if ( (unsigned __int64)((char *)lpMem[0]
                                                                                          - (char *)v76
                                                                                          - 8) > 0x1F )
LABEL_234:
                                                                      __fastfail(5u);
                                                                  }
                                                                  sub_14006DFA0(v76);
                                                                }
                                                                v141 = 6;
                                                                sub_1400981D0(&v140, "Player", 6);
                                                                BYTE6(v140) = 0;
                                                                goto LABEL_167;
                                                              }
                                                              if ( &v140 != (__int128 *)v167 )
                                                              {
                                                                v72 = v167;
                                                                if ( v169 > 0xF )
                                                                  v72 = (unsigned __int64 *)v167[0];
                                                                sub_1400019C0(
                                                                  (unsigned __int64 *)&v140,
                                                                  (__int64)v72,
                                                                  v168);
                                                              }
                                                              if ( v169 > 0xF )
                                                              {
                                                                if ( v169 + 1 < 0x1000 )
                                                                {
                                                                  v73 = (void *)v167[0];
                                                                }
                                                                else
                                                                {
                                                                  v73 = *(void **)(v167[0] - 8);
                                                                  if ( v167[0] - (unsigned __int64)v73 - 8 > 0x1F )
                                                                    goto LABEL_236;
                                                                }
                                                                sub_14006DFA0(v73);
                                                              }
                                                            }
                                                            if ( v138 > 0xF )
                                                            {
                                                              if ( v138 + 1 < 0x1000 )
                                                              {
                                                                sub_14006DFA0(lpMem[0]);
                                                              }
                                                              else
                                                              {
                                                                v74 = *((void **)lpMem[0] - 1);
                                                                if ( (unsigned __int64)((char *)lpMem[0]
                                                                                      - (char *)v74
                                                                                      - 8) > 0x1F )
                                                                  goto LABEL_234;
                                                                sub_14006DFA0(v74);
                                                              }
                                                            }
LABEL_167:
                                                            if ( v116 != 0 )
                                                            {
                                                              v77 = v125;
                                                              if ( v125 > 0 )
                                                              {
                                                                v78 = v132;
                                                                if ( v132 > 0 )
                                                                {
                                                                  v79 = (float)v125;
                                                                  v121 = (float)v125;
                                                                  v80 = (float)v132;
                                                                  v117 = (float)v132;
                                                                  v81 = *(float *)v118;
                                                                  v82 = sub_140016940(
                                                                          (_DWORD)v10,
                                                                          v125,
                                                                          v132,
                                                                          v70,
                                                                          v145,
                                                                          *(float *)v118 + v146,
                                                                          (__int64)&v151 + 8,
                                                                          (__int64)&v151 + 12);
                                                                  v83 = *(float *)(v118 + 4);
                                                                  v85 = sub_140016940(
                                                                          (_DWORD)v10,
                                                                          v77,
                                                                          v78,
                                                                          v84,
                                                                          v145,
                                                                          v83 + v146,
                                                                          (__int64)&v151,
                                                                          (__int64)&v151 + 4);
                                                                  if ( v82 != 0
                                                                    && v85 != 0
                                                                    && (v87 = *((float *)&v151 + 3)
                                                                            - *((float *)&v151 + 1),
                                                                        (float)(*((float *)&v151 + 3)
                                                                              - *((float *)&v151 + 1)) > 2.0) )
                                                                  {
                                                                    v88 = v118;
                                                                    if ( (float)(v80 * 2.5) > v87 )
                                                                    {
                                                                      v89 = (float)(*((float *)&v151 + 2)
                                                                                  + *(float *)&v151)
                                                                          * 0.5;
                                                                      v90 = (float)(v87 * *(float *)(v118 + 20)) * 0.5;
                                                                      *(float *)&v154 = v89 - v90;
                                                                      *(float *)&v155 = v90 + v89;
                                                                      HIDWORD(v154) = DWORD1(v151);
                                                                      HIDWORD(v155) = HIDWORD(v151);
                                                                      LOBYTE(v153) = (float)(v90 + v89) > -8.0
                                                                                  && (float)(v79 + 8.0) > (float)(v89 - v90)
                                                                                  && *((float *)&v151 + 3) > -8.0
                                                                                  && (float)(v80 + 8.0) > *((float *)&v151 + 1);
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v88 = v118;
                                                                  }
                                                                  v91 = fmaxf(v83 - v81, 0.1);
                                                                  if ( *(_BYTE *)(v88 + 16) != 0 )
                                                                    v92 = (float)(v91 * 0.74000001) + v81;
                                                                  else
                                                                    v92 = *(float *)(v88 + 8);
                                                                  if ( (unsigned __int8)sub_140016940(
                                                                                          (_DWORD)v10,
                                                                                          v77,
                                                                                          v78,
                                                                                          v86,
                                                                                          v145,
                                                                                          v92 + v146,
                                                                                          (__int64)&v152,
                                                                                          (__int64)&v152 + 4) != 0 )
                                                                  {
                                                                    if ( *(float *)&v152 < (float)-(float)(v79 * 0.12)
                                                                      || (float)((float)(v79 * 0.12) + v79) < *(float *)&v152
                                                                      || *((float *)&v152 + 1) < (float)-(float)(v80 * 0.12)
                                                                      || (HIBYTE(v153) = 1,
                                                                          (float)((float)(v80 * 0.12) + v80) < *((float *)&v152 + 1)) )
                                                                    {
                                                                      HIBYTE(v153) = 0;
                                                                    }
                                                                  }
                                                                  v94 = *((float *)&Buffer[5] + 1);
                                                                  v95 = *(float *)&Buffer[5];
                                                                  v96 = v118;
                                                                  if ( *(_BYTE *)(v118 + 24) != 0 )
                                                                  {
                                                                    v97 = true;
                                                                    v98 = 0;
                                                                    v99 = *((float *)Buffer + 1);
                                                                    do
                                                                    {
                                                                      if ( !v97 )
                                                                        break;
                                                                      v100 = (float)dword_14009BCD8[2 * v98]
                                                                           * 0.30000001;
                                                                      v101 = (float)((float)((float)(v100 * *(float *)&Buffer[2])
                                                                                           + v99)
                                                                                   + (float)((float)((float)dword_14009BCDC[2 * v98] * 0.22)
                                                                                           * *((float *)&Buffer[3] + 1)))
                                                                           + (float)(v81 * v95);
                                                                      v102 = (float)((float)((float)(v100 * *((float *)&Buffer[2] + 1))
                                                                                           + v65)
                                                                                   + (float)((float)((float)dword_14009BCDC[2 * v98] * 0.22)
                                                                                           * *(float *)&Buffer[4]))
                                                                           + (float)(v81 * v94);
                                                                      v97 = (unsigned __int8)sub_140016940(
                                                                                               (_DWORD)v10,
                                                                                               v77,
                                                                                               v78,
                                                                                               (unsigned int)v156 + 4,
                                                                                               LODWORD(v101),
                                                                                               LODWORD(v102),
                                                                                               (__int64)&v156[v98],
                                                                                               (__int64)&v156[v98] + 4) != 0
                                                                         && (unsigned __int8)sub_140016940(
                                                                                               (_DWORD)v10,
                                                                                               v77,
                                                                                               v78,
                                                                                               v93,
                                                                                               (float)(v95 * v91) + v101,
                                                                                               (float)(v94 * v91) + v102,
                                                                                               (__int64)&v156[(int)v98 + 4],
                                                                                               (__int64)&v156[(int)v98 + 4]
                                                                                             + 4) != 0;
                                                                      v98 = (unsigned int)(v98 + 1);
                                                                    }
                                                                    while ( (unsigned int)v98 < 4 );
                                                                    v160 = v97;
                                                                    v7 = v122;
                                                                    if ( v97
                                                                      && fmaxf(
                                                                           *((float *)&v159 + 2),
                                                                           fmaxf(
                                                                             *(float *)&v159,
                                                                             fmaxf(
                                                                               *((float *)&v158 + 2),
                                                                               fmaxf(
                                                                                 *(float *)&v158,
                                                                                 fmaxf(
                                                                                   *((float *)&v157 + 2),
                                                                                   fmaxf(
                                                                                     *(float *)&v157,
                                                                                     fmaxf(
                                                                                       *(float *)&v156[1],
                                                                                       *(float *)v156))))))) > -8.0
                                                                      && (float)(v121 + 8.0) > fminf(
                                                                                                 *((float *)&v159 + 2),
                                                                                                 fminf(
                                                                                                   *(float *)&v159,
                                                                                                   fminf(
                                                                                                     *((float *)&v158 + 2),
                                                                                                     fminf(*(float *)&v158, fminf(*((float *)&v157 + 2), fminf(*(float *)&v157, fminf(*(float *)&v156[1], *(float *)v156)))))))
                                                                      && fmaxf(
                                                                           *((float *)&v159 + 3),
                                                                           fmaxf(
                                                                             *((float *)&v159 + 1),
                                                                             fmaxf(
                                                                               *((float *)&v158 + 3),
                                                                               fmaxf(
                                                                                 *((float *)&v158 + 1),
                                                                                 fmaxf(
                                                                                   *((float *)&v157 + 3),
                                                                                   fmaxf(
                                                                                     *((float *)&v157 + 1),
                                                                                     fmaxf(
                                                                                       *((float *)&v156[1] + 1),
                                                                                       *((float *)v156 + 1)))))))) > -8.0 )
                                                                    {
                                                                      v103 = v153;
                                                                      if ( (float)(v117 + 8.0) > fminf(
                                                                                                   *((float *)&v159 + 3),
                                                                                                   fminf(
                                                                                                     *((float *)&v159 + 1),
                                                                                                     fminf(*((float *)&v158 + 3), fminf(*((float *)&v158 + 1), fminf(*((float *)&v157 + 3), fminf(*((float *)&v157 + 1), fminf(*((float *)&v156[1] + 1), *((float *)v156 + 1)))))))) )
                                                                        v103 = 1;
                                                                      LOBYTE(v153) = v103;
                                                                    }
                                                                    v96 = v118;
                                                                  }
                                                                  if ( *(_BYTE *)(v96 + 25) != 0 && (_BYTE)v171 != 0 )
                                                                  {
                                                                    v104 = 0;
                                                                    v105 = 1000000000.0;
                                                                    v106 = -1000000000.0;
                                                                    v107 = 1000000000.0;
                                                                    v108 = -1000000000.0;
                                                                    v109 = 0;
                                                                    v110 = *(float *)&Buffer[1];
                                                                    v111 = v125;
                                                                    do
                                                                    {
                                                                      v112 = (float *)&v161[v109];
                                                                      if ( (unsigned __int8)sub_140016940(
                                                                                              (_DWORD)v10,
                                                                                              v111,
                                                                                              v78,
                                                                                              v93,
                                                                                              (float)((float)((float)((float)(v91 * *(float *)&dword_14009BB90[3 * v109]) * *(float *)&Buffer[2]) + *((float *)Buffer + 1)) + (float)((float)(v91 * *(float *)&dword_14009BB94[3 * v109]) * *((float *)&Buffer[3] + 1)))
                                                                                            + (float)((float)((float)(v91 * dword_14009BB98[3 * v109]) + *(float *)v96) * v95),
                                                                                              (float)((float)((float)((float)(v91 * *(float *)&dword_14009BB90[3 * v109]) * *((float *)&Buffer[2] + 1)) + v110) + (float)((float)(v91 * *(float *)&dword_14009BB94[3 * v109]) * *(float *)&Buffer[4]))
                                                                                            + (float)((float)((float)(v91 * dword_14009BB98[3 * v109]) + *(float *)v96) * v94),
                                                                                              (__int64)v112,
                                                                                              (__int64)&v161[v109] + 4) != 0 )
                                                                      {
                                                                        v104 |= 1 << v109;
                                                                        v105 = fminf(*v112, v105);
                                                                        v106 = fmaxf(*v112, v106);
                                                                        v107 = fminf(*((float *)&v161[v109] + 1), v107);
                                                                        v108 = fmaxf(*((float *)&v161[v109] + 1), v108);
                                                                      }
                                                                      v109 = (unsigned int)(v109 + 1);
                                                                      v96 = v118;
                                                                    }
                                                                    while ( (unsigned int)v109 < 0x11 );
                                                                    v8 = v133;
                                                                    v163 = v104;
                                                                    v164 = v104 != 0;
                                                                    if ( v104 != 0 && v106 > -8.0 )
                                                                    {
                                                                      v7 = v122;
                                                                      LODWORD(v47) = v119;
                                                                      if ( (float)(v121 + 8.0) > v105 && v108 > -8.0 )
                                                                      {
                                                                        v113 = v153;
                                                                        if ( (float)(v117 + 8.0) > v107 )
                                                                          v113 = 1;
                                                                        LOBYTE(v153) = v113;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v7 = v122;
                                                                      LODWORD(v47) = v119;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                            if ( *(_QWORD *)(v8 + 152) == *(_QWORD *)(v8 + 160) )
                                                            {
                                                              sub_140001F00(
                                                                (__int64 *)(v8 + 144),
                                                                *(_QWORD *)(v8 + 152),
                                                                (__int64)v139);
                                                            }
                                                            else
                                                            {
                                                              sub_140003DC0(*(_QWORD *)(v8 + 152), (__int64)v139);
                                                              *(_QWORD *)(v8 + 152) += 344LL;
                                                            }
                                                            sub_140005350((void **)&v140);
                                                            goto LABEL_225;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
LABEL_226:
                                      v47 = (unsigned int)(v47 + 1);
                                      v119 = v47;
                                      if ( (unsigned int)v47 >= 0x3EC )
                                        break;
                                      si128 = _mm_load_si128((const __m128i *)&xmmword_14009D430);
                                    }
                                    if ( v116 != 0 && *(_BYTE *)(v8 + 1) != 0 )
                                    {
                                      *(_BYTE *)v8 = 1;
                                      return 1;
                                    }
                                    else
                                    {
                                      *(_BYTE *)v8 = 0;
                                      return 0;
                                    }
                                  }
                                }
                                __fastfail(5u);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v12;
}


//===== 140015db0 sub_140015DB0
unsigned __int64 __fastcall sub_140015DB0(__int64 a1)
