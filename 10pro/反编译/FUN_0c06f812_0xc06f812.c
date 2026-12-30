// FUN_0c06f812 @ 0xc06f812  (thumb)

undefined4 FUN_0c06f812(short *param_1,int *param_2,int param_3,int param_4)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  uint extraout_r1;
  int iVar14;
  int *piVar15;
  short *psVar16;
  undefined2 uVar17;
  int iVar18;
  char *pcVar19;
  short sVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int unaff_r4;
  int iVar24;
  int iVar25;
  char *pcVar26;
  uint *puVar28;
  int unaff_r5;
  uint uVar29;
  int iVar30;
  int *piVar31;
  short sVar32;
  int unaff_r7;
  int iVar33;
  uint uVar34;
  int iVar35;
  short *psVar36;
  char *pcVar37;
  int iVar38;
  int iVar39;
  bool bVar40;
  bool bVar41;
  int unaff_s16;
  undefined8 uVar42;
  undefined8 uVar43;
  int iStack00000008;
  int iStack0000000c;
  uint uStack00000010;
  int iStack00000014;
  uint uStack00000018;
  short sStack0000001c;
  uint in_stack_00000020;
  undefined1 uStack00000024;
  uint in_stack_00000028;
  int iStack0000002c;
  int in_stack_00000030;
  uint in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  int iStack00000048;
  short *in_stack_0000004c;
  undefined1 *in_stack_00000050;
  uint uStack00000054;
  int iStack00000058;
  int in_stack_0000008c;
  int in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000ac;
  int in_stack_000000b0;
  int in_stack_000000b4;
  int *in_stack_00000148;
  int in_stack_0000014c;
  undefined4 in_stack_00000154;
  int in_stack_00000158;
  int in_stack_0000015c;
  int in_stack_00000160;
  undefined4 in_stack_00000164;
  undefined4 *puVar23;
  char *pcVar27;
  
  while( true ) {
    param_3 = param_3 + 1;
    *param_2 = (param_4 + 8) * 2;
    if ((unaff_r4 == param_3) || (param_1 = param_1 + 1, *param_1 <= unaff_r5)) break;
    param_4 = param_2[1];
    param_2 = param_2 + 1;
  }
  in_stack_00000038 = in_stack_0000003c + -0xa0 + in_stack_00000038;
  uVar29 = in_stack_00000044 & 1;
  puVar21 = (undefined4 *)
            (in_stack_00000038 + 0x1a4 + in_stack_00000028 + _uStack00000024 + in_stack_00000034 +
             uVar29 + in_stack_00000020);
  psVar36 = (short *)(in_stack_00000044 + uVar29);
  puVar22 = puVar21;
  do {
    puVar23 = puVar22 + 1;
    *puVar22 = 0;
    puVar22 = puVar23;
  } while (puVar21 + 0x43 != puVar23);
  if (0 < param_3) {
    iVar11 = 0;
    piVar15 = (int *)&stack0x000000b8;
    do {
      iVar11 = iVar11 + 1;
      psVar36[*piVar15 + 0x7ffffff3] = 1;
      piVar15 = piVar15 + 1;
    } while (param_3 != iVar11);
  }
  iVar38 = 0x92;
  iVar11 = in_stack_00000020 +
           uVar29 + in_stack_00000038 + in_stack_00000028 + _uStack00000024 + in_stack_00000034;
  psVar16 = psVar36;
  sVar20 = *(short *)(iVar11 + 0x2ae);
  sVar5 = *(short *)(iVar11 + 0x2ac);
  do {
    sVar32 = psVar16[0x83];
    psVar12 = psVar16 + 0x82;
    iVar38 = iVar38 + -2;
    psVar16[0x84] = sVar5 + *psVar12 + sVar32;
    psVar16[0x85] = sVar20 + sVar5 + sVar32;
    psVar16 = psVar16 + -2;
    sVar20 = sVar32;
    sVar5 = *psVar12;
  } while (iVar38 != 0x10);
  psVar16 = psVar36 + 2;
  psVar12 = psVar16;
  do {
    psVar1 = psVar12 + -1;
    psVar12[1] = *psVar12 + psVar12[1] + *psVar1;
    psVar12 = psVar1;
  } while (psVar36 + 1 != psVar1);
  iVar35 = 0;
  iVar38 = 0x10;
  psVar12 = psVar36 + 3;
  do {
    psVar12 = psVar12 + 1;
    sVar20 = *psVar12;
    if (0 < sVar20) {
      *(int *)(&stack0x000000b8 + iVar35 * 4) = iVar38;
    }
    iVar38 = iVar38 + 1;
    if (0 < sVar20) {
      iVar35 = iVar35 + 1;
    }
  } while (iVar38 != 0x90);
  iVar38 = 0x92;
  sVar20 = *(short *)(iVar11 + 0x2ac);
  psVar12 = psVar36;
  sVar5 = *(short *)(iVar11 + 0x2ae);
  sVar32 = *(short *)(iVar11 + 0x2aa);
  do {
    sVar3 = sVar32 + sVar20;
    sVar6 = psVar12[0x82];
    sVar20 = psVar12[0x81];
    psVar1 = psVar12 + 0x80;
    psVar12[0x85] = sVar5 + sVar3 + sVar6;
    iVar38 = iVar38 + -3;
    psVar12[0x83] = sVar32 + *psVar1 + sVar6 + sVar20;
    psVar12[0x84] = sVar3 + sVar20 + sVar6;
    psVar12 = psVar12 + -3;
    psVar13 = psVar16;
    sVar5 = sVar6;
    sVar32 = *psVar1;
  } while (iVar38 != 0x11);
  do {
    psVar12 = psVar13 + -1;
    psVar13[2] = psVar13[2] + psVar13[1] + *psVar13 + *psVar12;
    psVar13 = psVar12;
  } while (psVar36 != psVar12);
  iVar11 = 0;
  sVar20 = 0xe;
  do {
    psVar16 = psVar16 + 1;
    if (0 < *psVar16) {
      psVar36[iVar11] = sVar20;
      iVar11 = iVar11 + 1;
    }
    sVar20 = sVar20 + 1;
  } while (psVar36 + 0x85 != psVar16);
  iVar38 = _sStack0000001c + 0x140;
  func_0x0c0c7e28();
  uVar4 = in_stack_00000164;
  uVar29 = extraout_r1;
  if (0 < in_stack_00000160) {
    uStack00000010 = 0;
    psVar16 = psVar36 + -1;
    do {
      uVar42 = FUN_0c0706dc(iVar38,iVar38,0x28,uVar4);
      uVar29 = (uint)((ulonglong)uVar42 >> 0x20);
      if (iVar11 != 0) {
        psVar12 = psVar16;
        do {
          while( true ) {
            psVar12 = psVar12 + 1;
            iVar24 = (int)*psVar12;
            iVar14 = iVar38 + iVar24 * -2;
            uVar43 = FUN_0c0706dc(iVar38,iVar14,0x28,uVar4);
            uVar29 = (uint)((ulonglong)uVar43 >> 0x20);
            iVar39 = (int)uVar43;
            if (iVar39 < 1) break;
            iVar14 = FUN_0c0706dc(iVar14,iVar14,0x28,uVar4);
            uVar7 = iVar14 + (int)uVar42 + 1;
            uVar29 = LZCOUNT((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) - 1;
            iVar30 = iVar39 << (LZCOUNT(iVar39) - 1U & 0xff);
            iVar14 = uVar7 << (uVar29 & 0xff);
            uVar29 = (LZCOUNT(iVar39) + 0x1c) - uVar29;
            sVar20 = (short)(0x1fffffff / (iVar14 >> 0x10));
            iVar39 = (int)((ulonglong)((longlong)iVar30 * (longlong)sVar20) >> 0x10);
            uVar7 = uVar29 - 0xe;
            iVar39 = (int)((uint6)((int6)(iVar30 + (int)((ulonglong)
                                                         ((longlong)iVar14 * (longlong)iVar39) >>
                                                        0x20) * -8) * (int6)sVar20 +
                                  (int6)iVar39 * 0x10000) >> 0x10);
            if ((int)uVar7 < 0) {
              uVar29 = 0xe - uVar29;
              iVar30 = -0x80000000 >> (uVar29 & 0xff);
              iVar14 = 0x7fffffff >> (uVar29 & 0xff);
              if (iVar14 < iVar30) {
                iVar18 = iVar30;
                if ((iVar39 <= iVar30) && (iVar18 = iVar39, iVar39 < iVar14)) {
                  iVar18 = iVar14;
                }
              }
              else {
                iVar18 = iVar14;
                if ((iVar39 <= iVar14) && (iVar18 = iVar39, iVar39 < iVar30)) {
                  iVar18 = iVar30;
                }
              }
              uVar17 = (undefined2)(iVar18 << (uVar29 & 0xff));
            }
            else {
              bVar41 = SBORROW4(uVar7,0x1f);
              bVar40 = uVar7 == 0x1f;
              if (0x1f < (int)uVar7) {
                uVar7 = 0;
              }
              uVar17 = (undefined2)uVar7;
              if (bVar40 || (int)(uVar29 - 0x2d) < 0 != bVar41) {
                uVar17 = (undefined2)(iVar39 >> (uVar7 & 0xff));
              }
            }
            *(undefined2 *)(unaff_r7 + (iVar24 + uStack00000010 * 0x84 + -0xe) * 2) = uVar17;
            if (psVar16 + iVar11 == psVar12) goto LAB_0c06fa96;
          }
          *(undefined2 *)(unaff_r7 + (iVar24 + uStack00000010 * 0x84 + -0xe) * 2) = 0;
        } while (psVar16 + iVar11 != psVar12);
      }
LAB_0c06fa96:
      uStack00000010 = uStack00000010 + 1;
      iVar38 = iVar38 + 0x50;
    } while (in_stack_00000160 != uStack00000010);
  }
  if (in_stack_0000014c < 1) {
    sStack0000001c = 0;
    if (in_stack_00000160 != 4) goto LAB_0c06fad4;
LAB_0c070314:
    if ((in_stack_00000158 == 8) && (iVar38 = 0xb, 0 < in_stack_0000015c)) {
      iVar11 = 0xb;
      iStack00000008 = 0x3c07f4dc;
    }
    else {
      iVar38 = 0xb;
      iVar11 = 3;
      iStack00000008 = 0x3c07f4dc;
    }
  }
  else {
    if (in_stack_00000158 == 0xc) {
      uVar29 = in_stack_0000014c * -0x55555554;
      in_stack_0000014c = (in_stack_0000014c * 2) / 3;
    }
    else if (in_stack_00000158 == 0x10) {
      in_stack_0000014c = in_stack_0000014c >> 1;
    }
    sStack0000001c = FUN_0c06b0f8(in_stack_0000014c,uVar29);
    if (in_stack_00000160 == 4) goto LAB_0c070314;
LAB_0c06fad4:
    iVar38 = 3;
    iVar11 = 3;
    iStack00000008 = 0x3c07f508;
  }
  iVar39 = in_stack_00000160;
  if (iVar35 == 0) {
LAB_0c06fd84:
    func_0x0c0c7e28(in_stack_00000040,0);
    *in_stack_00000148 = 0;
    *in_stack_0000004c = 0;
    *in_stack_00000050 = 0;
    return 1;
  }
  sVar20 = (short)in_stack_00000160;
  sVar32 = (short)in_stack_00000154;
  in_stack_00000020 = -1;
  sVar5 = sVar20 * 0x666;
  in_stack_00000028 = 0;
  iStack00000014 = -0x80000000;
  iStack0000002c = -0x80000000;
  iStack0000000c = 0;
  do {
    iVar24 = 0;
    iVar14 = *(int *)(&stack0x000000b8 + iStack0000000c * 4);
    piVar15 = &stack0x0000008c;
    do {
      *piVar15 = 0;
      if (0 < iVar39) {
        iVar18 = 0;
        iVar25 = 0;
        iVar30 = 0;
        pcVar8 = (char *)(iStack00000008 + iVar24);
        do {
          cVar2 = *pcVar8;
          iVar30 = iVar30 + 1;
          pcVar8 = pcVar8 + iVar38;
          iVar25 = iVar25 + *(short *)(unaff_r7 + (iVar14 + iVar18 + (int)cVar2 + -0xe) * 2);
          iVar18 = iVar18 + 0x84;
        } while (iVar39 != iVar30);
        *piVar15 = iVar25;
      }
      iVar24 = iVar24 + 1;
      piVar15 = piVar15 + 1;
    } while (iVar11 != iVar24);
    iVar30 = in_stack_0000008c;
    if (in_stack_0000008c < in_stack_00000090) {
      iVar30 = in_stack_00000090;
    }
    uVar29 = (uint)(in_stack_0000008c < in_stack_00000090);
    if (iVar30 < in_stack_00000094) {
      uVar29 = 2;
      iVar30 = in_stack_00000094;
    }
    if (iVar24 != 3) {
      if (iVar30 < in_stack_00000098) {
        uVar29 = 3;
        iVar30 = in_stack_00000098;
      }
      if (iVar24 != 4) {
        if (iVar30 < in_stack_0000009c) {
          uVar29 = 4;
          iVar30 = in_stack_0000009c;
        }
        if (iVar24 != 5) {
          if (iVar30 < in_stack_000000a0) {
            uVar29 = 5;
            iVar30 = in_stack_000000a0;
          }
          if (iVar24 != 6) {
            if (iVar30 < in_stack_000000a4) {
              uVar29 = 6;
              iVar30 = in_stack_000000a4;
            }
            if (iVar24 != 7) {
              if (iVar30 < in_stack_000000a8) {
                uVar29 = 7;
                iVar30 = in_stack_000000a8;
              }
              if (iVar24 != 8) {
                if (iVar30 < in_stack_000000ac) {
                  uVar29 = 8;
                  iVar30 = in_stack_000000ac;
                }
                if (iVar24 != 9) {
                  if (iVar30 < in_stack_000000b0) {
                    uVar29 = 9;
                    iVar30 = in_stack_000000b0;
                  }
                  if ((iVar24 == 0xb) && (iVar30 < in_stack_000000b4)) {
                    uVar29 = 10;
                    iVar30 = in_stack_000000b4;
                  }
                }
              }
            }
          }
        }
      }
    }
    sVar6 = FUN_0c06b0f8(iVar14);
    iVar24 = in_stack_00000158;
    iVar18 = iVar30 - ((int)sVar5 * (int)sVar6 >> 7);
    if (0 < in_stack_0000014c) {
      iVar25 = (int)(short)(sVar6 - sStack0000001c) * (int)(short)(sVar6 - sStack0000001c) >> 7;
      iVar18 = iVar18 - (iVar25 * ((int)sVar5 * (int)(short)*in_stack_00000148 >> 0xf)) /
                        (iVar25 + 0x40);
    }
    if (((iStack00000014 < iVar18) && ((int)sVar20 * (int)sVar32 < iVar30)) &&
       (*(char *)(uVar29 + 0x3c07f4dc) < '\x11')) {
      iStack00000014 = iVar18;
      in_stack_00000020 = iVar14;
      in_stack_00000028 = uVar29;
      iStack0000002c = iVar30;
    }
    iStack0000000c = iStack0000000c + 1;
  } while (iVar35 != iStack0000000c);
  if (in_stack_00000020 == -1) goto LAB_0c06fd84;
  *in_stack_00000148 = iStack0000002c / in_stack_00000160 << 2;
  sVar20 = (short)in_stack_00000020;
  if (in_stack_00000158 < 9) {
    if (0 < in_stack_00000160) {
      pcVar8 = (char *)(iStack00000008 + in_stack_00000028);
      iVar11 = 0;
      piVar15 = (int *)(in_stack_00000040 + -4);
      do {
        iVar11 = iVar11 + 1;
        iVar35 = (int)*pcVar8 + in_stack_00000020;
        if (iVar35 < 0x10) {
          iVar35 = 0x10;
        }
        if (0x8f < iVar35) {
          iVar35 = 0x90;
        }
        pcVar8 = pcVar8 + iVar38;
        piVar15 = piVar15 + 1;
        *piVar15 = iVar35;
      } while (in_stack_00000160 != iVar11);
    }
    *in_stack_0000004c = sVar20 + -0x10;
    *in_stack_00000050 = (char)in_stack_00000028;
    return 0;
  }
  if (in_stack_00000158 == 0xc) {
    uVar29 = sVar20 * 3 >> 1;
LAB_0c070390:
    in_stack_00000034 = in_stack_00000158 << 1;
    _sStack0000001c = in_stack_00000158 * 0x12 - 1;
LAB_0c0703a4:
    if ((int)_sStack0000001c < (int)uVar29) {
      in_stack_00000020 = _sStack0000001c;
    }
    else {
      in_stack_00000020 = uVar29;
      if ((int)uVar29 < (int)in_stack_00000034) {
        in_stack_00000020 = in_stack_00000034;
      }
    }
  }
  else {
    if (in_stack_00000158 == 0x10) {
      uVar29 = in_stack_00000020 << 1;
      goto LAB_0c070390;
    }
    _sStack0000001c = in_stack_00000158 * 0x12 - 1;
    uVar29 = sVar20 * 3;
    in_stack_00000034 = in_stack_00000158 * 2;
    if ((int)(_sStack0000001c + in_stack_00000158 * -2) < 0 ==
        SBORROW4(_sStack0000001c,in_stack_00000158 * 2)) goto LAB_0c0703a4;
    in_stack_00000020 = in_stack_00000034;
    if (((int)uVar29 <= (int)in_stack_00000034) &&
       (in_stack_00000020 = uVar29, (int)uVar29 < (int)_sStack0000001c)) {
      in_stack_00000020 = _sStack0000001c;
    }
  }
  uStack00000054 = in_stack_00000158 * 0x12;
  uStack00000010 = in_stack_00000020 - 2;
  if ((int)(in_stack_00000020 - 2) < (int)in_stack_00000034) {
    uStack00000010 = in_stack_00000034;
  }
  uVar29 = in_stack_00000020 + 2;
  if ((int)_sStack0000001c <= (int)(in_stack_00000020 + 2)) {
    uVar29 = _sStack0000001c;
  }
  if (in_stack_00000160 < 1) {
LAB_0c06fee0:
    psVar36 = psVar36 + 0x86;
    uVar7 = 0x14U - (int)psVar36 & 0x13;
    iVar38 = uVar7 + in_stack_00000160 * 0xf0 + (int)psVar36;
    iVar35 = (int)psVar36 + uVar7;
    uVar7 = 0x14U - iVar38 & 0x13;
    iVar11 = uVar7 + in_stack_00000160 * 0xf0 + iVar38;
    iVar38 = iVar38 + uVar7;
    piVar15 = (int *)(iVar11 + (-iVar11 & 3U));
    iVar11 = (int)(piVar15 + 0x16) + (-(int)(piVar15 + 0x16) & 3U);
    iStack00000048 = in_stack_00000030 + in_stack_00000158 * 0x28;
    if (0 < in_stack_00000160) {
      iVar39 = 0x3c07f5c8;
      in_stack_00000028 = 0xc;
      iStack0000002c = 0x3c07f598;
      iStack0000000c = 0xc;
      goto LAB_0c06ff40;
    }
    iVar11 = FUN_0c0706dc(iStack00000048,iStack00000048,in_stack_00000160 * in_stack_00000158 * 5,
                          in_stack_00000164);
    uVar7 = uStack00000010;
    if ((int)uVar29 < (int)uStack00000010) {
      uVar7 = 0;
    }
    uStack00000024 = (undefined1)uVar7;
    if ((int)uVar29 < (int)uStack00000010) goto LAB_0c07029c;
    in_stack_00000028 = 0xc;
    iStack0000002c = 0x3c07f598;
    iStack0000000c = 0xc;
LAB_0c070158:
    uStack00000018 = 0x666 / in_stack_00000020;
    iVar39 = -0x80000000;
    iVar14 = 0;
    _uStack00000024 = 0;
    do {
      if (0 < iStack0000000c) {
        iVar24 = 0;
        do {
          if (in_stack_00000160 < 1) {
            iVar30 = 0;
          }
          else {
            iVar30 = 0;
            iVar18 = 0;
            iVar25 = (iVar24 * 5 + iVar14) * 4;
            uVar7 = iVar11 + 1;
            do {
              iVar18 = iVar18 + 1;
              iVar30 = iVar30 + *(int *)(iVar38 + iVar25);
              uVar7 = uVar7 + *(int *)(iVar35 + iVar25);
              iVar25 = iVar25 + iStack0000000c * 0x14;
            } while (in_stack_00000160 != iVar18);
            if (iVar30 < 1) {
              iVar30 = 0;
            }
            else {
              uVar34 = LZCOUNT((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) - 1;
              iVar33 = uVar7 << (uVar34 & 0xff);
              iVar18 = iVar30 << (LZCOUNT(iVar30) - 1U & 0xff);
              sVar20 = (short)(0x1fffffff / (iVar33 >> 0x10));
              iVar30 = (LZCOUNT(iVar30) + 0x1c) - uVar34;
              iVar25 = (int)((ulonglong)((longlong)iVar18 * (longlong)sVar20) >> 0x10);
              iVar18 = (int)((uint6)((int6)(iVar18 + (int)((ulonglong)
                                                           ((longlong)iVar33 * (longlong)iVar25) >>
                                                          0x20) * -8) * (int6)sVar20 +
                                    (int6)iVar25 * 0x10000) >> 0x10);
              uVar7 = iVar30 - 0xe;
              if ((int)uVar7 < 0) {
                uVar7 = 0xe - iVar30;
                iVar25 = -0x80000000 >> (uVar7 & 0xff);
                iVar30 = 0x7fffffff >> (uVar7 & 0xff);
                if (iVar30 < iVar25) {
                  iVar33 = iVar25;
                  if ((iVar18 <= iVar25) && (iVar33 = iVar18, iVar18 < iVar30)) {
                    iVar33 = iVar30;
                  }
                }
                else {
                  iVar33 = iVar30;
                  if ((iVar18 <= iVar30) && (iVar33 = iVar18, iVar18 < iVar25)) {
                    iVar33 = iVar25;
                  }
                }
                iVar18 = iVar33 << (uVar7 & 0xff);
              }
              else {
                if (0x1f < (int)uVar7) {
                  iVar18 = 0;
                }
                if (uVar7 == 0x1f || iVar30 + -0x2d < 0 != SBORROW4(uVar7,0x1f)) {
                  iVar18 = iVar18 >> (uVar7 & 0xff);
                }
              }
              iVar30 = (int)((ulonglong)
                             ((longlong)iVar18 *
                             (longlong)(short)(0x7fff - (short)uStack00000018 * (short)iVar24)) >>
                            0x10);
            }
          }
          if ((iVar39 < iVar30) &&
             ((int)((int)*(char *)(iVar24 + 0x3c07f510) + uStack00000010) <= (int)_sStack0000001c))
          {
            in_stack_00000020 = uStack00000010;
            iVar39 = iVar30;
            _uStack00000024 = iVar24;
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 < iStack0000000c);
      }
      uStack00000010 = uStack00000010 + 1;
      iVar14 = iVar14 + 1;
    } while ((int)uStack00000010 <= (int)uVar29);
    if (in_stack_00000160 < 1) goto LAB_0c07029c;
  }
  else {
    piVar15 = (int *)(in_stack_00000040 + -4);
    pcVar8 = (char *)(in_stack_00000028 + 0x3c07f4dc);
    do {
      pcVar19 = pcVar8 + 0xb;
      piVar15 = piVar15 + 1;
      *piVar15 = (short)*pcVar8 * 2 + in_stack_00000020;
      pcVar8 = pcVar19;
    } while ((char *)(unaff_s16 * 2 + in_stack_00000160 * 3 + 0x3c07f4dc + in_stack_00000028) !=
             pcVar19);
    psVar16 = psVar36 + 0x86;
    if (in_stack_00000160 != 4) goto LAB_0c06fee0;
    iStack0000000c = (int)*(char *)(in_stack_0000015c + 0x3c07f5cc);
    uVar7 = 0x14U - (int)psVar16 & 0x13;
    iVar38 = uVar7 + iStack0000000c * 0x50 + (int)psVar16;
    iVar35 = (int)psVar16 + uVar7;
    uVar7 = 0x14U - iVar38 & 0x13;
    iVar11 = uVar7 + iStack0000000c * 0x50 + iVar38;
    iVar38 = iVar38 + uVar7;
    piVar15 = (int *)(iVar11 + (-iVar11 & 3U));
    iVar11 = (-(int)(piVar15 + 0x16) & 3U) + (int)(piVar15 + 0x16);
    in_stack_00000028 = 0x22;
    iVar39 = in_stack_0000015c * 8 + 0x3c07f5b0;
    iStack0000002c = 0x3c07f510;
    iStack00000048 = in_stack_00000030 + in_stack_00000158 * 0x28;
LAB_0c06ff40:
    iStack00000058 = in_stack_00000158 * 4;
    iVar18 = in_stack_00000158 * 5;
    pcVar9 = (char *)(iVar39 + 1);
    pcVar37 = (char *)(iStack0000000c + iStack0000002c);
    iVar30 = 0;
    iVar14 = in_stack_00000158 * 10;
    iStack00000008 = 0;
    iStack00000014 = 0;
    pcVar8 = pcVar9;
    iVar39 = iStack00000048;
    pcVar19 = pcVar37;
    do {
      iVar33 = (int)*pcVar8;
      iVar25 = (int)pcVar8[-1];
      FUN_0c0614e4(iVar39,iVar39 + (uStack00000010 + iVar33) * -2);
      if (iVar25 <= iVar33) {
        piVar10 = piVar15 + -1;
        piVar31 = (int *)(iVar11 + (iVar33 - iVar25) * 4);
        do {
          iVar25 = iVar25 + 1;
          piVar10 = piVar10 + 1;
          *piVar10 = *piVar31;
          piVar31 = piVar31 + -1;
        } while (iVar25 != iVar33 + 1);
      }
      cVar2 = pcVar8[-1];
      if (0 < iStack0000000c) {
        piVar10 = (int *)(iVar38 + iVar30 * 0x14);
        pcVar27 = (char *)(iStack0000002c + iStack00000008);
        do {
          pcVar26 = pcVar27 + 1;
          iVar25 = (int)*pcVar27 - (int)cVar2;
          *piVar10 = piVar15[iVar25];
          piVar10[1] = piVar15[iVar25 + 1];
          piVar10[2] = piVar15[iVar25 + 2];
          piVar10[3] = piVar15[iVar25 + 3];
          piVar10[4] = piVar15[iVar25 + 4];
          piVar10 = piVar10 + 5;
          pcVar27 = pcVar26;
        } while (pcVar26 != pcVar19);
      }
      iVar39 = iVar39 + iVar14;
      iStack00000008 = iStack00000008 + in_stack_00000028;
      pcVar19 = pcVar19 + in_stack_00000028;
      iStack00000014 = iStack00000014 + 1;
      iVar30 = iVar30 + iStack0000000c;
      pcVar8 = pcVar8 + 2;
    } while (iStack00000014 < in_stack_00000160);
    iVar11 = 0;
    iVar30 = 0;
    iVar39 = 0;
    do {
      psVar36 = (short *)(iStack00000048 + ((int)pcVar9[-1] + uStack00000010) * -2);
      iVar25 = FUN_0c0706dc(psVar36,psVar36,iVar18,in_stack_00000164);
      *piVar15 = iVar25;
      iVar33 = (int)pcVar9[-1];
      if (0 < *pcVar9 - iVar33) {
        psVar16 = psVar36 + iVar24 * 5;
        psVar12 = psVar36 + (iVar24 * 5 - (*pcVar9 - iVar33));
        piVar10 = piVar15;
        do {
          psVar16 = psVar16 + -1;
          psVar36 = psVar36 + -1;
          iVar25 = SignedSaturate((iVar25 - (int)*psVar16 * (int)*psVar16) +
                                  (int)*psVar36 * (int)*psVar36,0x20);
          SignedDoesSaturate(iVar25,0x20);
          piVar10 = piVar10 + 1;
          *piVar10 = iVar25;
        } while (psVar16 != psVar12);
        iVar33 = (int)pcVar9[-1];
      }
      if (0 < iStack0000000c) {
        pcVar8 = (char *)(iStack0000002c + iVar30);
        piVar10 = (int *)(iVar35 + iVar11 * 0x14);
        do {
          pcVar19 = pcVar8 + 1;
          iVar25 = *pcVar8 - iVar33;
          *piVar10 = piVar15[iVar25];
          piVar10[1] = piVar15[iVar25 + 1];
          piVar10[2] = piVar15[iVar25 + 2];
          piVar10[3] = piVar15[iVar25 + 3];
          piVar10[4] = piVar15[iVar25 + 4];
          pcVar8 = pcVar19;
          piVar10 = piVar10 + 5;
        } while (pcVar19 != pcVar37);
      }
      iVar30 = iVar30 + in_stack_00000028;
      pcVar37 = pcVar37 + in_stack_00000028;
      iVar39 = iVar39 + 1;
      iStack00000048 = iStack00000048 + iVar14;
      iVar11 = iVar11 + iStack0000000c;
      pcVar9 = pcVar9 + 2;
    } while (iVar39 < in_stack_00000160);
    in_stack_00000030 = in_stack_00000030 + (iStack00000058 + in_stack_00000158) * 8;
    iVar11 = FUN_0c0706dc(in_stack_00000030,in_stack_00000030,in_stack_00000160 * iVar18,
                          in_stack_00000164);
    if ((int)uStack00000010 <= (int)uVar29) goto LAB_0c070158;
    uStack00000024 = 0;
    _uStack00000024 = 0;
  }
  if ((int)uStack00000054 < (int)in_stack_00000034) {
    pcVar8 = (char *)(iStack0000002c + _uStack00000024);
    iVar11 = 0;
    puVar28 = (uint *)(in_stack_00000040 + -4);
    do {
      cVar2 = *pcVar8;
      while (uVar29 = (int)cVar2 + in_stack_00000020, (int)uVar29 <= (int)in_stack_00000034) {
        iVar11 = iVar11 + 1;
        if ((int)uVar29 < (int)uStack00000054) {
          uVar29 = uStack00000054;
        }
        pcVar8 = pcVar8 + in_stack_00000028;
        puVar28 = puVar28 + 1;
        *puVar28 = uVar29;
        if (in_stack_00000160 <= iVar11) goto LAB_0c07029c;
        cVar2 = *pcVar8;
      }
      iVar11 = iVar11 + 1;
      puVar28 = puVar28 + 1;
      *puVar28 = in_stack_00000034;
      pcVar8 = pcVar8 + in_stack_00000028;
    } while (iVar11 < in_stack_00000160);
  }
  else {
    pcVar8 = (char *)(iStack0000002c + _uStack00000024);
    iVar11 = 0;
    puVar28 = (uint *)(in_stack_00000040 + -4);
    do {
      while (uVar29 = (int)*pcVar8 + in_stack_00000020, (int)uStack00000054 < (int)uVar29) {
        iVar11 = iVar11 + 1;
        puVar28 = puVar28 + 1;
        *puVar28 = uStack00000054;
        pcVar8 = pcVar8 + in_stack_00000028;
        if (in_stack_00000160 <= iVar11) goto LAB_0c07029c;
      }
      iVar11 = iVar11 + 1;
      if ((int)uVar29 < (int)in_stack_00000034) {
        uVar29 = in_stack_00000034;
      }
      pcVar8 = pcVar8 + in_stack_00000028;
      puVar28 = puVar28 + 1;
      *puVar28 = uVar29;
    } while (iVar11 < in_stack_00000160);
  }
LAB_0c07029c:
  *in_stack_0000004c = (short)in_stack_00000020 - (short)in_stack_00000034;
  *in_stack_00000050 = uStack00000024;
  return 0;
}


