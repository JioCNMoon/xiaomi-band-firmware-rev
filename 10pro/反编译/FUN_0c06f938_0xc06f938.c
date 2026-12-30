// FUN_0c06f938 @ 0xc06f938  (thumb)

undefined4 FUN_0c06f938(short param_1,int param_2,short param_3,short *param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  uint extraout_r1;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  short *psVar14;
  short *psVar15;
  short sVar16;
  undefined2 uVar17;
  int iVar18;
  char *pcVar19;
  uint uVar20;
  short unaff_r4;
  int iVar21;
  int iVar22;
  char *pcVar23;
  uint *puVar25;
  short unaff_r5;
  int iVar26;
  int *piVar27;
  int unaff_r7;
  int iVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int unaff_r10;
  short *unaff_r11;
  char *pcVar32;
  int iVar33;
  int in_lr;
  short *psVar34;
  bool bVar35;
  bool bVar36;
  int unaff_s16;
  undefined8 uVar37;
  undefined8 uVar38;
  int iStack00000008;
  int iStack0000000c;
  uint uStack00000010;
  int iStack00000014;
  uint uStack00000018;
  short sStack0000001c;
  undefined1 uStack00000024;
  uint uStack00000028;
  int iStack0000002c;
  int in_stack_00000030;
  uint uStack00000034;
  int in_stack_00000040;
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
  char *pcVar24;
  
  while( true ) {
    sVar16 = *(short *)(param_2 + 0x102);
    sVar2 = *(short *)(param_2 + 0x100);
    *(short *)(param_2 + 0x10a) = unaff_r5 + param_1 + param_3;
    in_lr = in_lr + -3;
    *(short *)(param_2 + 0x106) = unaff_r4 + sVar2 + param_3 + sVar16;
    *(short *)(param_2 + 0x108) = param_1 + sVar16 + param_3;
    psVar14 = param_4;
    if (in_lr == 0x11) break;
    param_1 = sVar2 + sVar16;
    psVar14 = (short *)(param_2 + 0xfe);
    param_2 = param_2 + -6;
    unaff_r4 = sVar2;
    unaff_r5 = param_3;
    param_3 = *psVar14;
  }
  do {
    psVar15 = psVar14 + -1;
    psVar14[2] = psVar14[2] + psVar14[1] + *psVar14 + *psVar15;
    psVar14 = psVar15;
  } while (unaff_r11 != psVar15);
  iVar31 = 0;
  sVar16 = 0xe;
  do {
    param_4 = param_4 + 1;
    if (0 < *param_4) {
      unaff_r11[iVar31] = sVar16;
      iVar31 = iVar31 + 1;
    }
    sVar16 = sVar16 + 1;
  } while (unaff_r11 + 0x85 != param_4);
  iVar29 = _sStack0000001c + 0x140;
  func_0x0c0c7e28();
  uVar4 = in_stack_00000164;
  uVar11 = extraout_r1;
  if (0 < in_stack_00000160) {
    uStack00000010 = 0;
    psVar14 = unaff_r11 + -1;
    do {
      uVar37 = FUN_0c0706dc(iVar29,iVar29,0x28,uVar4);
      uVar11 = (uint)((ulonglong)uVar37 >> 0x20);
      if (iVar31 != 0) {
        psVar15 = psVar14;
        do {
          while( true ) {
            psVar15 = psVar15 + 1;
            iVar21 = (int)*psVar15;
            iVar10 = iVar29 + iVar21 * -2;
            uVar38 = FUN_0c0706dc(iVar29,iVar10,0x28,uVar4);
            uVar11 = (uint)((ulonglong)uVar38 >> 0x20);
            iVar33 = (int)uVar38;
            if (iVar33 < 1) break;
            iVar10 = FUN_0c0706dc(iVar10,iVar10,0x28,uVar4);
            uVar6 = iVar10 + (int)uVar37 + 1;
            uVar11 = LZCOUNT((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) - 1;
            iVar26 = iVar33 << (LZCOUNT(iVar33) - 1U & 0xff);
            iVar10 = uVar6 << (uVar11 & 0xff);
            uVar11 = (LZCOUNT(iVar33) + 0x1c) - uVar11;
            sVar16 = (short)(0x1fffffff / (iVar10 >> 0x10));
            iVar33 = (int)((ulonglong)((longlong)iVar26 * (longlong)sVar16) >> 0x10);
            uVar6 = uVar11 - 0xe;
            iVar33 = (int)((uint6)((int6)(iVar26 + (int)((ulonglong)
                                                         ((longlong)iVar10 * (longlong)iVar33) >>
                                                        0x20) * -8) * (int6)sVar16 +
                                  (int6)iVar33 * 0x10000) >> 0x10);
            if ((int)uVar6 < 0) {
              uVar11 = 0xe - uVar11;
              iVar26 = -0x80000000 >> (uVar11 & 0xff);
              iVar10 = 0x7fffffff >> (uVar11 & 0xff);
              if (iVar10 < iVar26) {
                iVar12 = iVar26;
                if ((iVar33 <= iVar26) && (iVar12 = iVar33, iVar33 < iVar10)) {
                  iVar12 = iVar10;
                }
              }
              else {
                iVar12 = iVar10;
                if ((iVar33 <= iVar10) && (iVar12 = iVar33, iVar33 < iVar26)) {
                  iVar12 = iVar26;
                }
              }
              uVar17 = (undefined2)(iVar12 << (uVar11 & 0xff));
            }
            else {
              bVar36 = SBORROW4(uVar6,0x1f);
              bVar35 = uVar6 == 0x1f;
              if (0x1f < (int)uVar6) {
                uVar6 = 0;
              }
              uVar17 = (undefined2)uVar6;
              if (bVar35 || (int)(uVar11 - 0x2d) < 0 != bVar36) {
                uVar17 = (undefined2)(iVar33 >> (uVar6 & 0xff));
              }
            }
            *(undefined2 *)(unaff_r7 + (iVar21 + uStack00000010 * 0x84 + -0xe) * 2) = uVar17;
            if (psVar14 + iVar31 == psVar15) goto LAB_0c06fa96;
          }
          *(undefined2 *)(unaff_r7 + (iVar21 + uStack00000010 * 0x84 + -0xe) * 2) = 0;
        } while (psVar14 + iVar31 != psVar15);
      }
LAB_0c06fa96:
      uStack00000010 = uStack00000010 + 1;
      iVar29 = iVar29 + 0x50;
    } while (in_stack_00000160 != uStack00000010);
  }
  if (in_stack_0000014c < 1) {
    sStack0000001c = 0;
    if (in_stack_00000160 != 4) goto LAB_0c06fad4;
LAB_0c070314:
    if ((in_stack_00000158 == 8) && (iVar29 = 0xb, 0 < in_stack_0000015c)) {
      iVar31 = 0xb;
      iStack00000008 = 0x3c07f4dc;
    }
    else {
      iVar29 = 0xb;
      iVar31 = 3;
      iStack00000008 = 0x3c07f4dc;
    }
  }
  else {
    if (in_stack_00000158 == 0xc) {
      uVar11 = in_stack_0000014c * -0x55555554;
      in_stack_0000014c = (in_stack_0000014c * 2) / 3;
    }
    else if (in_stack_00000158 == 0x10) {
      in_stack_0000014c = in_stack_0000014c >> 1;
    }
    sStack0000001c = FUN_0c06b0f8(in_stack_0000014c,uVar11);
    if (in_stack_00000160 == 4) goto LAB_0c070314;
LAB_0c06fad4:
    iVar29 = 3;
    iVar31 = 3;
    iStack00000008 = 0x3c07f508;
  }
  iVar33 = in_stack_00000160;
  if (unaff_r10 == 0) {
LAB_0c06fd84:
    func_0x0c0c7e28(in_stack_00000040,0);
    *in_stack_00000148 = 0;
    *in_stack_0000004c = 0;
    *in_stack_00000050 = 0;
    return 1;
  }
  sVar16 = (short)in_stack_00000160;
  sVar3 = (short)in_stack_00000154;
  iVar10 = -1;
  sVar2 = sVar16 * 0x666;
  uStack00000028 = 0;
  iStack00000014 = -0x80000000;
  iStack0000002c = -0x80000000;
  iStack0000000c = 0;
  do {
    iVar26 = 0;
    iVar21 = *(int *)(&stack0x000000b8 + iStack0000000c * 4);
    piVar13 = &stack0x0000008c;
    do {
      *piVar13 = 0;
      if (0 < iVar33) {
        iVar18 = 0;
        iVar22 = 0;
        iVar12 = 0;
        pcVar7 = (char *)(iStack00000008 + iVar26);
        do {
          cVar1 = *pcVar7;
          iVar12 = iVar12 + 1;
          pcVar7 = pcVar7 + iVar29;
          iVar22 = iVar22 + *(short *)(unaff_r7 + (iVar21 + iVar18 + (int)cVar1 + -0xe) * 2);
          iVar18 = iVar18 + 0x84;
        } while (iVar33 != iVar12);
        *piVar13 = iVar22;
      }
      iVar26 = iVar26 + 1;
      piVar13 = piVar13 + 1;
    } while (iVar31 != iVar26);
    iVar12 = in_stack_0000008c;
    if (in_stack_0000008c < in_stack_00000090) {
      iVar12 = in_stack_00000090;
    }
    uVar11 = (uint)(in_stack_0000008c < in_stack_00000090);
    if (iVar12 < in_stack_00000094) {
      uVar11 = 2;
      iVar12 = in_stack_00000094;
    }
    if (iVar26 != 3) {
      if (iVar12 < in_stack_00000098) {
        uVar11 = 3;
        iVar12 = in_stack_00000098;
      }
      if (iVar26 != 4) {
        if (iVar12 < in_stack_0000009c) {
          uVar11 = 4;
          iVar12 = in_stack_0000009c;
        }
        if (iVar26 != 5) {
          if (iVar12 < in_stack_000000a0) {
            uVar11 = 5;
            iVar12 = in_stack_000000a0;
          }
          if (iVar26 != 6) {
            if (iVar12 < in_stack_000000a4) {
              uVar11 = 6;
              iVar12 = in_stack_000000a4;
            }
            if (iVar26 != 7) {
              if (iVar12 < in_stack_000000a8) {
                uVar11 = 7;
                iVar12 = in_stack_000000a8;
              }
              if (iVar26 != 8) {
                if (iVar12 < in_stack_000000ac) {
                  uVar11 = 8;
                  iVar12 = in_stack_000000ac;
                }
                if (iVar26 != 9) {
                  if (iVar12 < in_stack_000000b0) {
                    uVar11 = 9;
                    iVar12 = in_stack_000000b0;
                  }
                  if ((iVar26 == 0xb) && (iVar12 < in_stack_000000b4)) {
                    uVar11 = 10;
                    iVar12 = in_stack_000000b4;
                  }
                }
              }
            }
          }
        }
      }
    }
    sVar5 = FUN_0c06b0f8(iVar21);
    iVar26 = in_stack_00000158;
    iVar18 = iVar12 - ((int)sVar2 * (int)sVar5 >> 7);
    if (0 < in_stack_0000014c) {
      iVar22 = (int)(short)(sVar5 - sStack0000001c) * (int)(short)(sVar5 - sStack0000001c) >> 7;
      iVar18 = iVar18 - (iVar22 * ((int)sVar2 * (int)(short)*in_stack_00000148 >> 0xf)) /
                        (iVar22 + 0x40);
    }
    if (((iStack00000014 < iVar18) && ((int)sVar16 * (int)sVar3 < iVar12)) &&
       (*(char *)(uVar11 + 0x3c07f4dc) < '\x11')) {
      iStack00000014 = iVar18;
      iVar10 = iVar21;
      uStack00000028 = uVar11;
      iStack0000002c = iVar12;
    }
    iStack0000000c = iStack0000000c + 1;
  } while (unaff_r10 != iStack0000000c);
  if (iVar10 == -1) goto LAB_0c06fd84;
  *in_stack_00000148 = iStack0000002c / in_stack_00000160 << 2;
  sVar16 = (short)iVar10;
  if (in_stack_00000158 < 9) {
    if (0 < in_stack_00000160) {
      pcVar7 = (char *)(iStack00000008 + uStack00000028);
      iVar31 = 0;
      piVar13 = (int *)(in_stack_00000040 + -4);
      do {
        iVar31 = iVar31 + 1;
        iVar33 = *pcVar7 + iVar10;
        if (iVar33 < 0x10) {
          iVar33 = 0x10;
        }
        if (0x8f < iVar33) {
          iVar33 = 0x90;
        }
        pcVar7 = pcVar7 + iVar29;
        piVar13 = piVar13 + 1;
        *piVar13 = iVar33;
      } while (in_stack_00000160 != iVar31);
    }
    *in_stack_0000004c = sVar16 + -0x10;
    *in_stack_00000050 = (char)uStack00000028;
    return 0;
  }
  if (in_stack_00000158 == 0xc) {
    uVar11 = sVar16 * 3 >> 1;
LAB_0c070390:
    uStack00000034 = in_stack_00000158 << 1;
    _sStack0000001c = in_stack_00000158 * 0x12 - 1;
LAB_0c0703a4:
    uVar6 = _sStack0000001c;
    if (((int)uVar11 <= (int)_sStack0000001c) && (uVar6 = uVar11, (int)uVar11 < (int)uStack00000034)
       ) {
      uVar6 = uStack00000034;
    }
  }
  else {
    if (in_stack_00000158 == 0x10) {
      uVar11 = iVar10 << 1;
      goto LAB_0c070390;
    }
    _sStack0000001c = in_stack_00000158 * 0x12 - 1;
    uVar11 = sVar16 * 3;
    uStack00000034 = in_stack_00000158 * 2;
    if ((int)(_sStack0000001c + in_stack_00000158 * -2) < 0 ==
        SBORROW4(_sStack0000001c,in_stack_00000158 * 2)) goto LAB_0c0703a4;
    uVar6 = uStack00000034;
    if (((int)uVar11 <= (int)uStack00000034) && (uVar6 = uVar11, (int)uVar11 < (int)_sStack0000001c)
       ) {
      uVar6 = _sStack0000001c;
    }
  }
  uStack00000054 = in_stack_00000158 * 0x12;
  uStack00000010 = uVar6 - 2;
  if ((int)(uVar6 - 2) < (int)uStack00000034) {
    uStack00000010 = uStack00000034;
  }
  uVar11 = uVar6 + 2;
  if ((int)_sStack0000001c <= (int)(uVar6 + 2)) {
    uVar11 = _sStack0000001c;
  }
  if (in_stack_00000160 < 1) {
LAB_0c06fee0:
    psVar14 = unaff_r11 + 0x86;
    uVar20 = 0x14U - (int)psVar14 & 0x13;
    iVar29 = uVar20 + in_stack_00000160 * 0xf0 + (int)psVar14;
    iVar33 = (int)psVar14 + uVar20;
    uVar20 = 0x14U - iVar29 & 0x13;
    iVar31 = uVar20 + in_stack_00000160 * 0xf0 + iVar29;
    iVar29 = iVar29 + uVar20;
    piVar13 = (int *)(iVar31 + (-iVar31 & 3U));
    iVar31 = (int)(piVar13 + 0x16) + (-(int)(piVar13 + 0x16) & 3U);
    iStack00000048 = in_stack_00000030 + in_stack_00000158 * 0x28;
    if (0 < in_stack_00000160) {
      iVar10 = 0x3c07f5c8;
      uStack00000028 = 0xc;
      iStack0000002c = 0x3c07f598;
      iStack0000000c = 0xc;
      goto LAB_0c06ff40;
    }
    iVar31 = FUN_0c0706dc(iStack00000048,iStack00000048,in_stack_00000160 * in_stack_00000158 * 5,
                          in_stack_00000164);
    uVar20 = uStack00000010;
    if ((int)uVar11 < (int)uStack00000010) {
      uVar20 = 0;
    }
    uStack00000024 = (undefined1)uVar20;
    if ((int)uVar11 < (int)uStack00000010) goto LAB_0c07029c;
    uStack00000028 = 0xc;
    iStack0000002c = 0x3c07f598;
    iStack0000000c = 0xc;
LAB_0c070158:
    uStack00000018 = 0x666 / uVar6;
    iVar10 = -0x80000000;
    iVar21 = 0;
    _uStack00000024 = 0;
    do {
      if (0 < iStack0000000c) {
        iVar26 = 0;
        do {
          if (in_stack_00000160 < 1) {
            iVar12 = 0;
          }
          else {
            iVar12 = 0;
            iVar18 = 0;
            iVar22 = (iVar26 * 5 + iVar21) * 4;
            uVar20 = iVar31 + 1;
            do {
              iVar18 = iVar18 + 1;
              iVar12 = iVar12 + *(int *)(iVar29 + iVar22);
              uVar20 = uVar20 + *(int *)(iVar33 + iVar22);
              iVar22 = iVar22 + iStack0000000c * 0x14;
            } while (in_stack_00000160 != iVar18);
            if (iVar12 < 1) {
              iVar12 = 0;
            }
            else {
              uVar30 = LZCOUNT((uVar20 ^ (int)uVar20 >> 0x1f) - ((int)uVar20 >> 0x1f)) - 1;
              iVar28 = uVar20 << (uVar30 & 0xff);
              iVar18 = iVar12 << (LZCOUNT(iVar12) - 1U & 0xff);
              sVar16 = (short)(0x1fffffff / (iVar28 >> 0x10));
              iVar12 = (LZCOUNT(iVar12) + 0x1c) - uVar30;
              iVar22 = (int)((ulonglong)((longlong)iVar18 * (longlong)sVar16) >> 0x10);
              iVar18 = (int)((uint6)((int6)(iVar18 + (int)((ulonglong)
                                                           ((longlong)iVar28 * (longlong)iVar22) >>
                                                          0x20) * -8) * (int6)sVar16 +
                                    (int6)iVar22 * 0x10000) >> 0x10);
              uVar20 = iVar12 - 0xe;
              if ((int)uVar20 < 0) {
                uVar20 = 0xe - iVar12;
                iVar22 = -0x80000000 >> (uVar20 & 0xff);
                iVar12 = 0x7fffffff >> (uVar20 & 0xff);
                if (iVar12 < iVar22) {
                  iVar28 = iVar22;
                  if ((iVar18 <= iVar22) && (iVar28 = iVar18, iVar18 < iVar12)) {
                    iVar28 = iVar12;
                  }
                }
                else {
                  iVar28 = iVar12;
                  if ((iVar18 <= iVar12) && (iVar28 = iVar18, iVar18 < iVar22)) {
                    iVar28 = iVar22;
                  }
                }
                iVar18 = iVar28 << (uVar20 & 0xff);
              }
              else {
                if (0x1f < (int)uVar20) {
                  iVar18 = 0;
                }
                if (uVar20 == 0x1f || iVar12 + -0x2d < 0 != SBORROW4(uVar20,0x1f)) {
                  iVar18 = iVar18 >> (uVar20 & 0xff);
                }
              }
              iVar12 = (int)((ulonglong)
                             ((longlong)iVar18 *
                             (longlong)(short)(0x7fff - (short)uStack00000018 * (short)iVar26)) >>
                            0x10);
            }
          }
          if ((iVar10 < iVar12) &&
             ((int)((int)*(char *)(iVar26 + 0x3c07f510) + uStack00000010) <= (int)_sStack0000001c))
          {
            iVar10 = iVar12;
            uVar6 = uStack00000010;
            _uStack00000024 = iVar26;
          }
          iVar26 = iVar26 + 1;
        } while (iVar26 < iStack0000000c);
      }
      uStack00000010 = uStack00000010 + 1;
      iVar21 = iVar21 + 1;
    } while ((int)uStack00000010 <= (int)uVar11);
    if (in_stack_00000160 < 1) goto LAB_0c07029c;
  }
  else {
    piVar13 = (int *)(in_stack_00000040 + -4);
    pcVar7 = (char *)(uStack00000028 + 0x3c07f4dc);
    do {
      pcVar19 = pcVar7 + 0xb;
      piVar13 = piVar13 + 1;
      *piVar13 = (short)*pcVar7 * 2 + uVar6;
      pcVar7 = pcVar19;
    } while ((char *)(unaff_s16 * 2 + in_stack_00000160 * 3 + 0x3c07f4dc + uStack00000028) !=
             pcVar19);
    psVar14 = unaff_r11 + 0x86;
    if (in_stack_00000160 != 4) goto LAB_0c06fee0;
    iStack0000000c = (int)*(char *)(in_stack_0000015c + 0x3c07f5cc);
    uVar20 = 0x14U - (int)psVar14 & 0x13;
    iVar29 = uVar20 + iStack0000000c * 0x50 + (int)psVar14;
    iVar33 = (int)psVar14 + uVar20;
    uVar20 = 0x14U - iVar29 & 0x13;
    iVar31 = uVar20 + iStack0000000c * 0x50 + iVar29;
    iVar29 = iVar29 + uVar20;
    piVar13 = (int *)(iVar31 + (-iVar31 & 3U));
    iVar31 = (-(int)(piVar13 + 0x16) & 3U) + (int)(piVar13 + 0x16);
    uStack00000028 = 0x22;
    iVar10 = in_stack_0000015c * 8 + 0x3c07f5b0;
    iStack0000002c = 0x3c07f510;
    iStack00000048 = in_stack_00000030 + in_stack_00000158 * 0x28;
LAB_0c06ff40:
    iStack00000058 = in_stack_00000158 * 4;
    iVar18 = in_stack_00000158 * 5;
    pcVar8 = (char *)(iVar10 + 1);
    pcVar32 = (char *)(iStack0000000c + iStack0000002c);
    iVar12 = 0;
    iVar21 = in_stack_00000158 * 10;
    iStack00000008 = 0;
    iStack00000014 = 0;
    pcVar7 = pcVar8;
    iVar10 = iStack00000048;
    pcVar19 = pcVar32;
    do {
      iVar28 = (int)*pcVar7;
      iVar22 = (int)pcVar7[-1];
      FUN_0c0614e4(iVar10,iVar10 + (uStack00000010 + iVar28) * -2);
      if (iVar22 <= iVar28) {
        piVar9 = piVar13 + -1;
        piVar27 = (int *)(iVar31 + (iVar28 - iVar22) * 4);
        do {
          iVar22 = iVar22 + 1;
          piVar9 = piVar9 + 1;
          *piVar9 = *piVar27;
          piVar27 = piVar27 + -1;
        } while (iVar22 != iVar28 + 1);
      }
      cVar1 = pcVar7[-1];
      if (0 < iStack0000000c) {
        piVar9 = (int *)(iVar29 + iVar12 * 0x14);
        pcVar24 = (char *)(iStack0000002c + iStack00000008);
        do {
          pcVar23 = pcVar24 + 1;
          iVar22 = (int)*pcVar24 - (int)cVar1;
          *piVar9 = piVar13[iVar22];
          piVar9[1] = piVar13[iVar22 + 1];
          piVar9[2] = piVar13[iVar22 + 2];
          piVar9[3] = piVar13[iVar22 + 3];
          piVar9[4] = piVar13[iVar22 + 4];
          piVar9 = piVar9 + 5;
          pcVar24 = pcVar23;
        } while (pcVar23 != pcVar19);
      }
      iVar10 = iVar10 + iVar21;
      iStack00000008 = iStack00000008 + uStack00000028;
      pcVar19 = pcVar19 + uStack00000028;
      iStack00000014 = iStack00000014 + 1;
      iVar12 = iVar12 + iStack0000000c;
      pcVar7 = pcVar7 + 2;
    } while (iStack00000014 < in_stack_00000160);
    iVar31 = 0;
    iVar12 = 0;
    iVar10 = 0;
    do {
      psVar14 = (short *)(iStack00000048 + ((int)pcVar8[-1] + uStack00000010) * -2);
      iVar22 = FUN_0c0706dc(psVar14,psVar14,iVar18,in_stack_00000164);
      *piVar13 = iVar22;
      iVar28 = (int)pcVar8[-1];
      if (0 < *pcVar8 - iVar28) {
        psVar15 = psVar14 + iVar26 * 5;
        psVar34 = psVar14 + (iVar26 * 5 - (*pcVar8 - iVar28));
        piVar9 = piVar13;
        do {
          psVar15 = psVar15 + -1;
          psVar14 = psVar14 + -1;
          iVar22 = SignedSaturate((iVar22 - (int)*psVar15 * (int)*psVar15) +
                                  (int)*psVar14 * (int)*psVar14,0x20);
          SignedDoesSaturate(iVar22,0x20);
          piVar9 = piVar9 + 1;
          *piVar9 = iVar22;
        } while (psVar15 != psVar34);
        iVar28 = (int)pcVar8[-1];
      }
      if (0 < iStack0000000c) {
        pcVar7 = (char *)(iStack0000002c + iVar12);
        piVar9 = (int *)(iVar33 + iVar31 * 0x14);
        do {
          pcVar19 = pcVar7 + 1;
          iVar22 = *pcVar7 - iVar28;
          *piVar9 = piVar13[iVar22];
          piVar9[1] = piVar13[iVar22 + 1];
          piVar9[2] = piVar13[iVar22 + 2];
          piVar9[3] = piVar13[iVar22 + 3];
          piVar9[4] = piVar13[iVar22 + 4];
          pcVar7 = pcVar19;
          piVar9 = piVar9 + 5;
        } while (pcVar19 != pcVar32);
      }
      iVar12 = iVar12 + uStack00000028;
      pcVar32 = pcVar32 + uStack00000028;
      iVar10 = iVar10 + 1;
      iStack00000048 = iStack00000048 + iVar21;
      iVar31 = iVar31 + iStack0000000c;
      pcVar8 = pcVar8 + 2;
    } while (iVar10 < in_stack_00000160);
    in_stack_00000030 = in_stack_00000030 + (iStack00000058 + in_stack_00000158) * 8;
    iVar31 = FUN_0c0706dc(in_stack_00000030,in_stack_00000030,in_stack_00000160 * iVar18,
                          in_stack_00000164);
    if ((int)uStack00000010 <= (int)uVar11) goto LAB_0c070158;
    uStack00000024 = 0;
    _uStack00000024 = 0;
  }
  if ((int)uStack00000054 < (int)uStack00000034) {
    pcVar7 = (char *)(iStack0000002c + _uStack00000024);
    iVar31 = 0;
    puVar25 = (uint *)(in_stack_00000040 + -4);
    do {
      cVar1 = *pcVar7;
      while (uVar11 = (int)cVar1 + uVar6, (int)uVar11 <= (int)uStack00000034) {
        iVar31 = iVar31 + 1;
        if ((int)uVar11 < (int)uStack00000054) {
          uVar11 = uStack00000054;
        }
        pcVar7 = pcVar7 + uStack00000028;
        puVar25 = puVar25 + 1;
        *puVar25 = uVar11;
        if (in_stack_00000160 <= iVar31) goto LAB_0c07029c;
        cVar1 = *pcVar7;
      }
      iVar31 = iVar31 + 1;
      puVar25 = puVar25 + 1;
      *puVar25 = uStack00000034;
      pcVar7 = pcVar7 + uStack00000028;
    } while (iVar31 < in_stack_00000160);
  }
  else {
    pcVar7 = (char *)(iStack0000002c + _uStack00000024);
    iVar31 = 0;
    puVar25 = (uint *)(in_stack_00000040 + -4);
    do {
      while (uVar11 = (int)*pcVar7 + uVar6, (int)uStack00000054 < (int)uVar11) {
        iVar31 = iVar31 + 1;
        puVar25 = puVar25 + 1;
        *puVar25 = uStack00000054;
        pcVar7 = pcVar7 + uStack00000028;
        if (in_stack_00000160 <= iVar31) goto LAB_0c07029c;
      }
      iVar31 = iVar31 + 1;
      if ((int)uVar11 < (int)uStack00000034) {
        uVar11 = uStack00000034;
      }
      pcVar7 = pcVar7 + uStack00000028;
      puVar25 = puVar25 + 1;
      *puVar25 = uVar11;
    } while (iVar31 < in_stack_00000160);
  }
LAB_0c07029c:
  *in_stack_0000004c = (short)uVar6 - (short)uStack00000034;
  *in_stack_00000050 = uStack00000024;
  return 0;
}


