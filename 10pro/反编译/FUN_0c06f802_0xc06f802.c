// FUN_0c06f802 @ 0xc06f802  (thumb)

undefined4 FUN_0c06f802(void)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  short *psVar13;
  short *psVar14;
  uint extraout_r1;
  int iVar15;
  int *piVar16;
  short *psVar17;
  undefined2 uVar18;
  int iVar19;
  int iVar20;
  char *pcVar21;
  short sVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int unaff_r4;
  int iVar26;
  int iVar27;
  char *pcVar28;
  uint *puVar30;
  int unaff_r5;
  uint uVar31;
  int iVar32;
  int *piVar33;
  short sVar34;
  int unaff_r7;
  int iVar35;
  uint uVar36;
  int iVar37;
  char *pcVar38;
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
  undefined4 *puVar25;
  char *pcVar29;
  
  iVar19 = 0;
  psVar7 = (short *)(unaff_r7 + -2);
  piVar16 = (int *)&stack0x000000b8;
  do {
    psVar7 = psVar7 + 1;
    if (*psVar7 <= unaff_r5) break;
    iVar19 = iVar19 + 1;
    *piVar16 = (*piVar16 + 8) * 2;
    piVar16 = piVar16 + 1;
  } while (unaff_r4 != iVar19);
  in_stack_00000038 = in_stack_0000003c + -0xa0 + in_stack_00000038;
  uVar31 = in_stack_00000044 & 1;
  puVar23 = (undefined4 *)
            (in_stack_00000038 + 0x1a4 + in_stack_00000028 + _uStack00000024 + in_stack_00000034 +
             uVar31 + in_stack_00000020);
  psVar7 = (short *)(in_stack_00000044 + uVar31);
  puVar24 = puVar23;
  do {
    puVar25 = puVar24 + 1;
    *puVar24 = 0;
    puVar24 = puVar25;
  } while (puVar23 + 0x43 != puVar25);
  if (0 < iVar19) {
    iVar12 = 0;
    piVar16 = (int *)&stack0x000000b8;
    do {
      iVar12 = iVar12 + 1;
      psVar7[*piVar16 + 0x7ffffff3] = 1;
      piVar16 = piVar16 + 1;
    } while (iVar19 != iVar12);
  }
  iVar12 = 0x92;
  iVar19 = in_stack_00000020 +
           uVar31 + in_stack_00000038 + in_stack_00000028 + _uStack00000024 + in_stack_00000034;
  psVar17 = psVar7;
  sVar22 = *(short *)(iVar19 + 0x2ae);
  sVar5 = *(short *)(iVar19 + 0x2ac);
  do {
    sVar34 = psVar17[0x83];
    psVar13 = psVar17 + 0x82;
    iVar12 = iVar12 + -2;
    psVar17[0x84] = sVar5 + *psVar13 + sVar34;
    psVar17[0x85] = sVar22 + sVar5 + sVar34;
    psVar17 = psVar17 + -2;
    sVar22 = sVar34;
    sVar5 = *psVar13;
  } while (iVar12 != 0x10);
  psVar17 = psVar7 + 2;
  psVar13 = psVar17;
  do {
    psVar1 = psVar13 + -1;
    psVar13[1] = *psVar13 + psVar13[1] + *psVar1;
    psVar13 = psVar1;
  } while (psVar7 + 1 != psVar1);
  iVar37 = 0;
  iVar12 = 0x10;
  psVar13 = psVar7 + 3;
  do {
    psVar13 = psVar13 + 1;
    sVar22 = *psVar13;
    if (0 < sVar22) {
      *(int *)(&stack0x000000b8 + iVar37 * 4) = iVar12;
    }
    iVar12 = iVar12 + 1;
    if (0 < sVar22) {
      iVar37 = iVar37 + 1;
    }
  } while (iVar12 != 0x90);
  iVar12 = 0x92;
  sVar22 = *(short *)(iVar19 + 0x2ac);
  psVar13 = psVar7;
  sVar5 = *(short *)(iVar19 + 0x2ae);
  sVar34 = *(short *)(iVar19 + 0x2aa);
  do {
    sVar3 = sVar34 + sVar22;
    sVar6 = psVar13[0x82];
    sVar22 = psVar13[0x81];
    psVar1 = psVar13 + 0x80;
    psVar13[0x85] = sVar5 + sVar3 + sVar6;
    iVar12 = iVar12 + -3;
    psVar13[0x83] = sVar34 + *psVar1 + sVar6 + sVar22;
    psVar13[0x84] = sVar3 + sVar22 + sVar6;
    psVar13 = psVar13 + -3;
    psVar14 = psVar17;
    sVar5 = sVar6;
    sVar34 = *psVar1;
  } while (iVar12 != 0x11);
  do {
    psVar13 = psVar14 + -1;
    psVar14[2] = psVar14[2] + psVar14[1] + *psVar14 + *psVar13;
    psVar14 = psVar13;
  } while (psVar7 != psVar13);
  iVar19 = 0;
  sVar22 = 0xe;
  do {
    psVar17 = psVar17 + 1;
    if (0 < *psVar17) {
      psVar7[iVar19] = sVar22;
      iVar19 = iVar19 + 1;
    }
    sVar22 = sVar22 + 1;
  } while (psVar7 + 0x85 != psVar17);
  iVar12 = _sStack0000001c + 0x140;
  func_0x0c0c7e28();
  uVar4 = in_stack_00000164;
  uVar31 = extraout_r1;
  if (0 < in_stack_00000160) {
    uStack00000010 = 0;
    psVar17 = psVar7 + -1;
    do {
      uVar42 = FUN_0c0706dc(iVar12,iVar12,0x28,uVar4);
      uVar31 = (uint)((ulonglong)uVar42 >> 0x20);
      if (iVar19 != 0) {
        psVar13 = psVar17;
        do {
          while( true ) {
            psVar13 = psVar13 + 1;
            iVar26 = (int)*psVar13;
            iVar15 = iVar12 + iVar26 * -2;
            uVar43 = FUN_0c0706dc(iVar12,iVar15,0x28,uVar4);
            uVar31 = (uint)((ulonglong)uVar43 >> 0x20);
            iVar39 = (int)uVar43;
            if (iVar39 < 1) break;
            iVar15 = FUN_0c0706dc(iVar15,iVar15,0x28,uVar4);
            uVar8 = iVar15 + (int)uVar42 + 1;
            uVar31 = LZCOUNT((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) - 1;
            iVar32 = iVar39 << (LZCOUNT(iVar39) - 1U & 0xff);
            iVar15 = uVar8 << (uVar31 & 0xff);
            uVar31 = (LZCOUNT(iVar39) + 0x1c) - uVar31;
            sVar22 = (short)(0x1fffffff / (iVar15 >> 0x10));
            iVar39 = (int)((ulonglong)((longlong)iVar32 * (longlong)sVar22) >> 0x10);
            uVar8 = uVar31 - 0xe;
            iVar39 = (int)((uint6)((int6)(iVar32 + (int)((ulonglong)
                                                         ((longlong)iVar15 * (longlong)iVar39) >>
                                                        0x20) * -8) * (int6)sVar22 +
                                  (int6)iVar39 * 0x10000) >> 0x10);
            if ((int)uVar8 < 0) {
              uVar31 = 0xe - uVar31;
              iVar32 = -0x80000000 >> (uVar31 & 0xff);
              iVar15 = 0x7fffffff >> (uVar31 & 0xff);
              if (iVar15 < iVar32) {
                iVar20 = iVar32;
                if ((iVar39 <= iVar32) && (iVar20 = iVar39, iVar39 < iVar15)) {
                  iVar20 = iVar15;
                }
              }
              else {
                iVar20 = iVar15;
                if ((iVar39 <= iVar15) && (iVar20 = iVar39, iVar39 < iVar32)) {
                  iVar20 = iVar32;
                }
              }
              uVar18 = (undefined2)(iVar20 << (uVar31 & 0xff));
            }
            else {
              bVar41 = SBORROW4(uVar8,0x1f);
              bVar40 = uVar8 == 0x1f;
              if (0x1f < (int)uVar8) {
                uVar8 = 0;
              }
              uVar18 = (undefined2)uVar8;
              if (bVar40 || (int)(uVar31 - 0x2d) < 0 != bVar41) {
                uVar18 = (undefined2)(iVar39 >> (uVar8 & 0xff));
              }
            }
            *(undefined2 *)(unaff_r7 + (iVar26 + uStack00000010 * 0x84 + -0xe) * 2) = uVar18;
            if (psVar17 + iVar19 == psVar13) goto LAB_0c06fa96;
          }
          *(undefined2 *)(unaff_r7 + (iVar26 + uStack00000010 * 0x84 + -0xe) * 2) = 0;
        } while (psVar17 + iVar19 != psVar13);
      }
LAB_0c06fa96:
      uStack00000010 = uStack00000010 + 1;
      iVar12 = iVar12 + 0x50;
    } while (in_stack_00000160 != uStack00000010);
  }
  if (in_stack_0000014c < 1) {
    sStack0000001c = 0;
    if (in_stack_00000160 != 4) goto LAB_0c06fad4;
LAB_0c070314:
    if ((in_stack_00000158 == 8) && (iVar12 = 0xb, 0 < in_stack_0000015c)) {
      iVar19 = 0xb;
      iStack00000008 = 0x3c07f4dc;
    }
    else {
      iVar12 = 0xb;
      iVar19 = 3;
      iStack00000008 = 0x3c07f4dc;
    }
  }
  else {
    if (in_stack_00000158 == 0xc) {
      uVar31 = in_stack_0000014c * -0x55555554;
      in_stack_0000014c = (in_stack_0000014c * 2) / 3;
    }
    else if (in_stack_00000158 == 0x10) {
      in_stack_0000014c = in_stack_0000014c >> 1;
    }
    sStack0000001c = FUN_0c06b0f8(in_stack_0000014c,uVar31);
    if (in_stack_00000160 == 4) goto LAB_0c070314;
LAB_0c06fad4:
    iVar12 = 3;
    iVar19 = 3;
    iStack00000008 = 0x3c07f508;
  }
  iVar39 = in_stack_00000160;
  if (iVar37 == 0) {
LAB_0c06fd84:
    func_0x0c0c7e28(in_stack_00000040,0);
    *in_stack_00000148 = 0;
    *in_stack_0000004c = 0;
    *in_stack_00000050 = 0;
    return 1;
  }
  sVar22 = (short)in_stack_00000160;
  sVar34 = (short)in_stack_00000154;
  in_stack_00000020 = -1;
  sVar5 = sVar22 * 0x666;
  in_stack_00000028 = 0;
  iStack00000014 = -0x80000000;
  iStack0000002c = -0x80000000;
  iStack0000000c = 0;
  do {
    iVar26 = 0;
    iVar15 = *(int *)(&stack0x000000b8 + iStack0000000c * 4);
    piVar16 = &stack0x0000008c;
    do {
      *piVar16 = 0;
      if (0 < iVar39) {
        iVar20 = 0;
        iVar27 = 0;
        iVar32 = 0;
        pcVar9 = (char *)(iStack00000008 + iVar26);
        do {
          cVar2 = *pcVar9;
          iVar32 = iVar32 + 1;
          pcVar9 = pcVar9 + iVar12;
          iVar27 = iVar27 + *(short *)(unaff_r7 + (iVar15 + iVar20 + (int)cVar2 + -0xe) * 2);
          iVar20 = iVar20 + 0x84;
        } while (iVar39 != iVar32);
        *piVar16 = iVar27;
      }
      iVar26 = iVar26 + 1;
      piVar16 = piVar16 + 1;
    } while (iVar19 != iVar26);
    iVar32 = in_stack_0000008c;
    if (in_stack_0000008c < in_stack_00000090) {
      iVar32 = in_stack_00000090;
    }
    uVar31 = (uint)(in_stack_0000008c < in_stack_00000090);
    if (iVar32 < in_stack_00000094) {
      uVar31 = 2;
      iVar32 = in_stack_00000094;
    }
    if (iVar26 != 3) {
      if (iVar32 < in_stack_00000098) {
        uVar31 = 3;
        iVar32 = in_stack_00000098;
      }
      if (iVar26 != 4) {
        if (iVar32 < in_stack_0000009c) {
          uVar31 = 4;
          iVar32 = in_stack_0000009c;
        }
        if (iVar26 != 5) {
          if (iVar32 < in_stack_000000a0) {
            uVar31 = 5;
            iVar32 = in_stack_000000a0;
          }
          if (iVar26 != 6) {
            if (iVar32 < in_stack_000000a4) {
              uVar31 = 6;
              iVar32 = in_stack_000000a4;
            }
            if (iVar26 != 7) {
              if (iVar32 < in_stack_000000a8) {
                uVar31 = 7;
                iVar32 = in_stack_000000a8;
              }
              if (iVar26 != 8) {
                if (iVar32 < in_stack_000000ac) {
                  uVar31 = 8;
                  iVar32 = in_stack_000000ac;
                }
                if (iVar26 != 9) {
                  if (iVar32 < in_stack_000000b0) {
                    uVar31 = 9;
                    iVar32 = in_stack_000000b0;
                  }
                  if ((iVar26 == 0xb) && (iVar32 < in_stack_000000b4)) {
                    uVar31 = 10;
                    iVar32 = in_stack_000000b4;
                  }
                }
              }
            }
          }
        }
      }
    }
    sVar6 = FUN_0c06b0f8(iVar15);
    iVar26 = in_stack_00000158;
    iVar20 = iVar32 - ((int)sVar5 * (int)sVar6 >> 7);
    if (0 < in_stack_0000014c) {
      iVar27 = (int)(short)(sVar6 - sStack0000001c) * (int)(short)(sVar6 - sStack0000001c) >> 7;
      iVar20 = iVar20 - (iVar27 * ((int)sVar5 * (int)(short)*in_stack_00000148 >> 0xf)) /
                        (iVar27 + 0x40);
    }
    if (((iStack00000014 < iVar20) && ((int)sVar22 * (int)sVar34 < iVar32)) &&
       (*(char *)(uVar31 + 0x3c07f4dc) < '\x11')) {
      iStack00000014 = iVar20;
      in_stack_00000020 = iVar15;
      in_stack_00000028 = uVar31;
      iStack0000002c = iVar32;
    }
    iStack0000000c = iStack0000000c + 1;
  } while (iVar37 != iStack0000000c);
  if (in_stack_00000020 == -1) goto LAB_0c06fd84;
  *in_stack_00000148 = iStack0000002c / in_stack_00000160 << 2;
  sVar22 = (short)in_stack_00000020;
  if (in_stack_00000158 < 9) {
    if (0 < in_stack_00000160) {
      pcVar9 = (char *)(iStack00000008 + in_stack_00000028);
      iVar19 = 0;
      piVar16 = (int *)(in_stack_00000040 + -4);
      do {
        iVar19 = iVar19 + 1;
        iVar37 = (int)*pcVar9 + in_stack_00000020;
        if (iVar37 < 0x10) {
          iVar37 = 0x10;
        }
        if (0x8f < iVar37) {
          iVar37 = 0x90;
        }
        pcVar9 = pcVar9 + iVar12;
        piVar16 = piVar16 + 1;
        *piVar16 = iVar37;
      } while (in_stack_00000160 != iVar19);
    }
    *in_stack_0000004c = sVar22 + -0x10;
    *in_stack_00000050 = (char)in_stack_00000028;
    return 0;
  }
  if (in_stack_00000158 == 0xc) {
    uVar31 = sVar22 * 3 >> 1;
LAB_0c070390:
    in_stack_00000034 = in_stack_00000158 << 1;
    _sStack0000001c = in_stack_00000158 * 0x12 - 1;
LAB_0c0703a4:
    if ((int)_sStack0000001c < (int)uVar31) {
      in_stack_00000020 = _sStack0000001c;
    }
    else {
      in_stack_00000020 = uVar31;
      if ((int)uVar31 < (int)in_stack_00000034) {
        in_stack_00000020 = in_stack_00000034;
      }
    }
  }
  else {
    if (in_stack_00000158 == 0x10) {
      uVar31 = in_stack_00000020 << 1;
      goto LAB_0c070390;
    }
    _sStack0000001c = in_stack_00000158 * 0x12 - 1;
    uVar31 = sVar22 * 3;
    in_stack_00000034 = in_stack_00000158 * 2;
    if ((int)(_sStack0000001c + in_stack_00000158 * -2) < 0 ==
        SBORROW4(_sStack0000001c,in_stack_00000158 * 2)) goto LAB_0c0703a4;
    in_stack_00000020 = in_stack_00000034;
    if (((int)uVar31 <= (int)in_stack_00000034) &&
       (in_stack_00000020 = uVar31, (int)uVar31 < (int)_sStack0000001c)) {
      in_stack_00000020 = _sStack0000001c;
    }
  }
  uStack00000054 = in_stack_00000158 * 0x12;
  uStack00000010 = in_stack_00000020 - 2;
  if ((int)(in_stack_00000020 - 2) < (int)in_stack_00000034) {
    uStack00000010 = in_stack_00000034;
  }
  uVar31 = in_stack_00000020 + 2;
  if ((int)_sStack0000001c <= (int)(in_stack_00000020 + 2)) {
    uVar31 = _sStack0000001c;
  }
  if (in_stack_00000160 < 1) {
LAB_0c06fee0:
    psVar7 = psVar7 + 0x86;
    uVar8 = 0x14U - (int)psVar7 & 0x13;
    iVar12 = uVar8 + in_stack_00000160 * 0xf0 + (int)psVar7;
    iVar37 = (int)psVar7 + uVar8;
    uVar8 = 0x14U - iVar12 & 0x13;
    iVar19 = uVar8 + in_stack_00000160 * 0xf0 + iVar12;
    iVar12 = iVar12 + uVar8;
    piVar16 = (int *)(iVar19 + (-iVar19 & 3U));
    iVar19 = (int)(piVar16 + 0x16) + (-(int)(piVar16 + 0x16) & 3U);
    iStack00000048 = in_stack_00000030 + in_stack_00000158 * 0x28;
    if (0 < in_stack_00000160) {
      iVar39 = 0x3c07f5c8;
      in_stack_00000028 = 0xc;
      iStack0000002c = 0x3c07f598;
      iStack0000000c = 0xc;
      goto LAB_0c06ff40;
    }
    iVar19 = FUN_0c0706dc(iStack00000048,iStack00000048,in_stack_00000160 * in_stack_00000158 * 5,
                          in_stack_00000164);
    uVar8 = uStack00000010;
    if ((int)uVar31 < (int)uStack00000010) {
      uVar8 = 0;
    }
    uStack00000024 = (undefined1)uVar8;
    if ((int)uVar31 < (int)uStack00000010) goto LAB_0c07029c;
    in_stack_00000028 = 0xc;
    iStack0000002c = 0x3c07f598;
    iStack0000000c = 0xc;
LAB_0c070158:
    uStack00000018 = 0x666 / in_stack_00000020;
    iVar39 = -0x80000000;
    iVar15 = 0;
    _uStack00000024 = 0;
    do {
      if (0 < iStack0000000c) {
        iVar26 = 0;
        do {
          if (in_stack_00000160 < 1) {
            iVar32 = 0;
          }
          else {
            iVar32 = 0;
            iVar20 = 0;
            iVar27 = (iVar26 * 5 + iVar15) * 4;
            uVar8 = iVar19 + 1;
            do {
              iVar20 = iVar20 + 1;
              iVar32 = iVar32 + *(int *)(iVar12 + iVar27);
              uVar8 = uVar8 + *(int *)(iVar37 + iVar27);
              iVar27 = iVar27 + iStack0000000c * 0x14;
            } while (in_stack_00000160 != iVar20);
            if (iVar32 < 1) {
              iVar32 = 0;
            }
            else {
              uVar36 = LZCOUNT((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) - 1;
              iVar35 = uVar8 << (uVar36 & 0xff);
              iVar20 = iVar32 << (LZCOUNT(iVar32) - 1U & 0xff);
              sVar22 = (short)(0x1fffffff / (iVar35 >> 0x10));
              iVar32 = (LZCOUNT(iVar32) + 0x1c) - uVar36;
              iVar27 = (int)((ulonglong)((longlong)iVar20 * (longlong)sVar22) >> 0x10);
              iVar20 = (int)((uint6)((int6)(iVar20 + (int)((ulonglong)
                                                           ((longlong)iVar35 * (longlong)iVar27) >>
                                                          0x20) * -8) * (int6)sVar22 +
                                    (int6)iVar27 * 0x10000) >> 0x10);
              uVar8 = iVar32 - 0xe;
              if ((int)uVar8 < 0) {
                uVar8 = 0xe - iVar32;
                iVar27 = -0x80000000 >> (uVar8 & 0xff);
                iVar32 = 0x7fffffff >> (uVar8 & 0xff);
                if (iVar32 < iVar27) {
                  iVar35 = iVar27;
                  if ((iVar20 <= iVar27) && (iVar35 = iVar20, iVar20 < iVar32)) {
                    iVar35 = iVar32;
                  }
                }
                else {
                  iVar35 = iVar32;
                  if ((iVar20 <= iVar32) && (iVar35 = iVar20, iVar20 < iVar27)) {
                    iVar35 = iVar27;
                  }
                }
                iVar20 = iVar35 << (uVar8 & 0xff);
              }
              else {
                if (0x1f < (int)uVar8) {
                  iVar20 = 0;
                }
                if (uVar8 == 0x1f || iVar32 + -0x2d < 0 != SBORROW4(uVar8,0x1f)) {
                  iVar20 = iVar20 >> (uVar8 & 0xff);
                }
              }
              iVar32 = (int)((ulonglong)
                             ((longlong)iVar20 *
                             (longlong)(short)(0x7fff - (short)uStack00000018 * (short)iVar26)) >>
                            0x10);
            }
          }
          if ((iVar39 < iVar32) &&
             ((int)((int)*(char *)(iVar26 + 0x3c07f510) + uStack00000010) <= (int)_sStack0000001c))
          {
            in_stack_00000020 = uStack00000010;
            iVar39 = iVar32;
            _uStack00000024 = iVar26;
          }
          iVar26 = iVar26 + 1;
        } while (iVar26 < iStack0000000c);
      }
      uStack00000010 = uStack00000010 + 1;
      iVar15 = iVar15 + 1;
    } while ((int)uStack00000010 <= (int)uVar31);
    if (in_stack_00000160 < 1) goto LAB_0c07029c;
  }
  else {
    piVar16 = (int *)(in_stack_00000040 + -4);
    pcVar9 = (char *)(in_stack_00000028 + 0x3c07f4dc);
    do {
      pcVar21 = pcVar9 + 0xb;
      piVar16 = piVar16 + 1;
      *piVar16 = (short)*pcVar9 * 2 + in_stack_00000020;
      pcVar9 = pcVar21;
    } while ((char *)(unaff_s16 * 2 + in_stack_00000160 * 3 + 0x3c07f4dc + in_stack_00000028) !=
             pcVar21);
    psVar17 = psVar7 + 0x86;
    if (in_stack_00000160 != 4) goto LAB_0c06fee0;
    iStack0000000c = (int)*(char *)(in_stack_0000015c + 0x3c07f5cc);
    uVar8 = 0x14U - (int)psVar17 & 0x13;
    iVar12 = uVar8 + iStack0000000c * 0x50 + (int)psVar17;
    iVar37 = (int)psVar17 + uVar8;
    uVar8 = 0x14U - iVar12 & 0x13;
    iVar19 = uVar8 + iStack0000000c * 0x50 + iVar12;
    iVar12 = iVar12 + uVar8;
    piVar16 = (int *)(iVar19 + (-iVar19 & 3U));
    iVar19 = (-(int)(piVar16 + 0x16) & 3U) + (int)(piVar16 + 0x16);
    in_stack_00000028 = 0x22;
    iVar39 = in_stack_0000015c * 8 + 0x3c07f5b0;
    iStack0000002c = 0x3c07f510;
    iStack00000048 = in_stack_00000030 + in_stack_00000158 * 0x28;
LAB_0c06ff40:
    iStack00000058 = in_stack_00000158 * 4;
    iVar20 = in_stack_00000158 * 5;
    pcVar10 = (char *)(iVar39 + 1);
    pcVar38 = (char *)(iStack0000000c + iStack0000002c);
    iVar32 = 0;
    iVar15 = in_stack_00000158 * 10;
    iStack00000008 = 0;
    iStack00000014 = 0;
    pcVar9 = pcVar10;
    iVar39 = iStack00000048;
    pcVar21 = pcVar38;
    do {
      iVar35 = (int)*pcVar9;
      iVar27 = (int)pcVar9[-1];
      FUN_0c0614e4(iVar39,iVar39 + (uStack00000010 + iVar35) * -2);
      if (iVar27 <= iVar35) {
        piVar11 = piVar16 + -1;
        piVar33 = (int *)(iVar19 + (iVar35 - iVar27) * 4);
        do {
          iVar27 = iVar27 + 1;
          piVar11 = piVar11 + 1;
          *piVar11 = *piVar33;
          piVar33 = piVar33 + -1;
        } while (iVar27 != iVar35 + 1);
      }
      cVar2 = pcVar9[-1];
      if (0 < iStack0000000c) {
        piVar11 = (int *)(iVar12 + iVar32 * 0x14);
        pcVar29 = (char *)(iStack0000002c + iStack00000008);
        do {
          pcVar28 = pcVar29 + 1;
          iVar27 = (int)*pcVar29 - (int)cVar2;
          *piVar11 = piVar16[iVar27];
          piVar11[1] = piVar16[iVar27 + 1];
          piVar11[2] = piVar16[iVar27 + 2];
          piVar11[3] = piVar16[iVar27 + 3];
          piVar11[4] = piVar16[iVar27 + 4];
          piVar11 = piVar11 + 5;
          pcVar29 = pcVar28;
        } while (pcVar28 != pcVar21);
      }
      iVar39 = iVar39 + iVar15;
      iStack00000008 = iStack00000008 + in_stack_00000028;
      pcVar21 = pcVar21 + in_stack_00000028;
      iStack00000014 = iStack00000014 + 1;
      iVar32 = iVar32 + iStack0000000c;
      pcVar9 = pcVar9 + 2;
    } while (iStack00000014 < in_stack_00000160);
    iVar19 = 0;
    iVar32 = 0;
    iVar39 = 0;
    do {
      psVar7 = (short *)(iStack00000048 + ((int)pcVar10[-1] + uStack00000010) * -2);
      iVar27 = FUN_0c0706dc(psVar7,psVar7,iVar20,in_stack_00000164);
      *piVar16 = iVar27;
      iVar35 = (int)pcVar10[-1];
      if (0 < *pcVar10 - iVar35) {
        psVar17 = psVar7 + iVar26 * 5;
        psVar13 = psVar7 + (iVar26 * 5 - (*pcVar10 - iVar35));
        piVar11 = piVar16;
        do {
          psVar17 = psVar17 + -1;
          psVar7 = psVar7 + -1;
          iVar27 = SignedSaturate((iVar27 - (int)*psVar17 * (int)*psVar17) +
                                  (int)*psVar7 * (int)*psVar7,0x20);
          SignedDoesSaturate(iVar27,0x20);
          piVar11 = piVar11 + 1;
          *piVar11 = iVar27;
        } while (psVar17 != psVar13);
        iVar35 = (int)pcVar10[-1];
      }
      if (0 < iStack0000000c) {
        pcVar9 = (char *)(iStack0000002c + iVar32);
        piVar11 = (int *)(iVar37 + iVar19 * 0x14);
        do {
          pcVar21 = pcVar9 + 1;
          iVar27 = *pcVar9 - iVar35;
          *piVar11 = piVar16[iVar27];
          piVar11[1] = piVar16[iVar27 + 1];
          piVar11[2] = piVar16[iVar27 + 2];
          piVar11[3] = piVar16[iVar27 + 3];
          piVar11[4] = piVar16[iVar27 + 4];
          pcVar9 = pcVar21;
          piVar11 = piVar11 + 5;
        } while (pcVar21 != pcVar38);
      }
      iVar32 = iVar32 + in_stack_00000028;
      pcVar38 = pcVar38 + in_stack_00000028;
      iVar39 = iVar39 + 1;
      iStack00000048 = iStack00000048 + iVar15;
      iVar19 = iVar19 + iStack0000000c;
      pcVar10 = pcVar10 + 2;
    } while (iVar39 < in_stack_00000160);
    in_stack_00000030 = in_stack_00000030 + (iStack00000058 + in_stack_00000158) * 8;
    iVar19 = FUN_0c0706dc(in_stack_00000030,in_stack_00000030,in_stack_00000160 * iVar20,
                          in_stack_00000164);
    if ((int)uStack00000010 <= (int)uVar31) goto LAB_0c070158;
    uStack00000024 = 0;
    _uStack00000024 = 0;
  }
  if ((int)uStack00000054 < (int)in_stack_00000034) {
    pcVar9 = (char *)(iStack0000002c + _uStack00000024);
    iVar19 = 0;
    puVar30 = (uint *)(in_stack_00000040 + -4);
    do {
      cVar2 = *pcVar9;
      while (uVar31 = (int)cVar2 + in_stack_00000020, (int)uVar31 <= (int)in_stack_00000034) {
        iVar19 = iVar19 + 1;
        if ((int)uVar31 < (int)uStack00000054) {
          uVar31 = uStack00000054;
        }
        pcVar9 = pcVar9 + in_stack_00000028;
        puVar30 = puVar30 + 1;
        *puVar30 = uVar31;
        if (in_stack_00000160 <= iVar19) goto LAB_0c07029c;
        cVar2 = *pcVar9;
      }
      iVar19 = iVar19 + 1;
      puVar30 = puVar30 + 1;
      *puVar30 = in_stack_00000034;
      pcVar9 = pcVar9 + in_stack_00000028;
    } while (iVar19 < in_stack_00000160);
  }
  else {
    pcVar9 = (char *)(iStack0000002c + _uStack00000024);
    iVar19 = 0;
    puVar30 = (uint *)(in_stack_00000040 + -4);
    do {
      while (uVar31 = (int)*pcVar9 + in_stack_00000020, (int)uStack00000054 < (int)uVar31) {
        iVar19 = iVar19 + 1;
        puVar30 = puVar30 + 1;
        *puVar30 = uStack00000054;
        pcVar9 = pcVar9 + in_stack_00000028;
        if (in_stack_00000160 <= iVar19) goto LAB_0c07029c;
      }
      iVar19 = iVar19 + 1;
      if ((int)uVar31 < (int)in_stack_00000034) {
        uVar31 = in_stack_00000034;
      }
      pcVar9 = pcVar9 + in_stack_00000028;
      puVar30 = puVar30 + 1;
      *puVar30 = uVar31;
    } while (iVar19 < in_stack_00000160);
  }
LAB_0c07029c:
  *in_stack_0000004c = (short)in_stack_00000020 - (short)in_stack_00000034;
  *in_stack_00000050 = uStack00000024;
  return 0;
}


