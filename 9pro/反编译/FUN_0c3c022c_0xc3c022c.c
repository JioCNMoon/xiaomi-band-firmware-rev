//  @ 0xc3c022c  (thumb)

/* WARNING: Instruction at (ram,0x0c44067e) overlaps instruction at (ram,0x0c44067c)
    */

float * FUN_0c3c022c(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  short sVar20;
  short sVar21;
  uint uVar22;
  float fVar23;
  undefined *puVar24;
  float fVar25;
  int unaff_r4;
  uint unaff_r5;
  uint uVar26;
  int unaff_r6;
  int unaff_r7;
  undefined1 *puVar27;
  int unaff_r8;
  float fVar28;
  int unaff_r9;
  int iVar29;
  short *psVar30;
  float unaff_r10;
  float fVar31;
  uint unaff_r11;
  float fVar32;
  float in_r12;
  short sVar33;
  int iVar34;
  bool bVar35;
  bool bVar36;
  float extraout_s13;
  float extraout_s14;
  float extraout_s15;
  float extraout_s15_00;
  int unaff_s16;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined2 uStack00000000;
  undefined1 auStack_50 [4];
  float *pfStack_4c;
  int iStack_48;
  float fStack_44;
  float *pfStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  short sVar39;
  undefined4 uStack_4;
  
  sVar20 = (short)unaff_r5;
  puVar27 = auStack_50;
  iVar34 = 0xc3c023d;
  pfVar7 = (float *)func_0x0c1c098c(0x2c6917a8);
  if (pfVar7 != (float *)0x1) {
    return pfVar7;
  }
  pfVar7 = (float *)param_2[1];
  if (pfVar7 != (float *)*param_2) {
    return (float *)0x1;
  }
  bVar1 = *(byte *)((int)pfVar7 + 0x69);
  uVar18 = (uint)bVar1;
  uVar22 = (uint)*(byte *)(param_2 + 2);
  uVar26 = uVar18 & 8;
  if ((bVar1 & 8) != 0) {
    return (float *)0x1;
  }
  if (0x3c < uVar22) {
    return (float *)0x1;
  }
  sVar39 = (short)unaff_r8;
  iVar29 = unaff_r9;
  fVar31 = unaff_r10;
  if (uVar22 < 0x2c) {
    if (uVar22 == 0xb) {
      if (((uint)pfVar7[0x16] & 0xff00ffff) == 0x1000002) {
        if (pfVar7[0x13] == 0.0) {
          func_0x0c06b0e8(3,0x2c74e266,0x2c69546b,0x2c74e3b6);
        }
        else {
          iVar34 = func_0x0c1baf34(pfVar7,uVar26);
          fVar31 = pfVar7[0x13];
          if (*(char *)((int)pfVar7 + 0x5a) == '\0') {
            uVar26 = (uint)(short)(*(short *)((int)fVar31 + 0x14) - *(short *)(pfVar7 + 5));
            iVar29 = FUN_0c3bcad0(pfVar7,fVar31);
            if (iVar34 == 1) {
              uStack_3c = uVar26 >> 0x1f;
            }
            else {
              uStack_3c = (uint)(0 < (int)uVar26);
            }
            uVar9 = FUN_0c3bed7c(pfVar7,0);
            uVar10 = FUN_0c3bed7c(pfVar7,0xffffffff);
            if ((uStack_3c == 0) || (uVar11 = uVar10, iVar29 != 0)) {
              iVar29 = FUN_0c3bcb14(pfVar7,fVar31);
              if (iVar34 == 1) {
                if ((int)uVar26 < 1) {
                  uVar26 = 0;
                }
                else {
                  uVar26 = 1;
                }
              }
              else {
                uVar26 = uVar26 >> 0x1f;
              }
              if ((uVar26 == 0) || (uVar11 = uVar9, uVar9 = uVar10, iVar29 != 0)) goto LAB_0c3c0338;
            }
LAB_0c3c039e:
            FUN_0c3bd224(uVar11,uVar9);
          }
          else if (*(char *)((int)pfVar7 + 0x5a) == '\x01') {
            sVar20 = *(short *)((int)fVar31 + 0x16) - *(short *)((int)pfVar7 + 0x16);
            iVar34 = FUN_0c3bcad0(pfVar7,fVar31);
            uVar9 = FUN_0c3bed7c(pfVar7,0);
            uVar10 = FUN_0c3bed7c(pfVar7,0xffffffff);
            if (((0 < sVar20) && (uVar11 = uVar10, iVar34 == 0)) ||
               ((iVar34 = FUN_0c3bcb14(pfVar7,fVar31), sVar20 < 0 &&
                (uVar11 = uVar9, uVar9 = uVar10, iVar34 == 0)))) goto LAB_0c3c039e;
          }
        }
      }
LAB_0c3c0338:
      pfVar8 = (float *)FUN_0c3bf38c(pfVar7);
LAB_0c3c026c:
      return pfVar8;
    }
    if (0xb < uVar22) {
      if (uVar22 != 0x23) {
        return (float *)0x1;
      }
      pfVar7 = (float *)FUN_0c3bece4(pfVar7);
      return pfVar7;
    }
    if (uVar22 == 9) {
      *(byte *)((int)pfVar7 + 0x69) = bVar1 | 0x20;
      if (*(char *)(param_2 + 2) == '\t') {
        uVar26 = param_2[4];
      }
      else {
        func_0x0c1d97ec(2,0x2c67da26,0x15f,0x2c69c19e,0x2c67da41);
      }
      pfVar7 = (float *)func_0x0c1c427c(pfVar7,0,0x65);
      if (pfVar7 == (float *)0x0) {
        pfVar7 = (float *)0x960;
      }
      if (uVar26 == 0) {
        return pfVar7;
      }
      pfVar7 = (float *)func_0x0c1d79bc(pfVar7,0,(int)(short)((short)*(undefined4 *)(uVar26 + 0x28)
                                                             - (short)*(undefined4 *)(uVar26 + 0x20)
                                                             ));
      *(float **)(uVar26 + 0x2c) = pfVar7;
      return pfVar7;
    }
    if (uVar22 != 10) {
      return (float *)0x1;
    }
    fVar23 = pfVar7[0x13];
    if (fVar23 == 0.0) {
      uVar22 = 0x2c69546b;
      func_0x0c06b0e8(3,0x2c74e285,0x2c69546b,0x2c74e3a4);
    }
    else {
      pfStack_4c = (float *)(int)*(short *)(pfVar7 + 5);
      fVar31 = (float)(int)*(short *)((int)fVar23 + 0x18);
      pfStack_40 = (float *)(int)*(short *)((int)pfVar7 + 0x1a);
      uVar2 = *(ushort *)((int)fVar23 + 0x14);
      unaff_r11 = (uint)(short)uVar2;
      sVar20 = *(short *)((int)fVar23 + 0x1a);
      iVar29 = (int)sVar20;
      uStack_3c = (uint)*(short *)((int)fVar23 + 0x16);
      uVar22 = (uint)*(short *)((int)pfVar7 + 0x16);
      unaff_r8 = (int)*(short *)(pfVar7 + 6);
      fStack_44 = (float)uVar22;
      iStack_48 = func_0x0c1c96b0(pfVar7,0);
      sVar5 = func_0x0c434ef0(pfVar7);
      in_r12 = pfVar7[0x13];
      if (*(char *)((int)pfVar7 + 0x5a) == '\0') {
        uVar26 = (int)fVar31 + 1;
        unaff_r11 = (uint)uVar2;
        fVar31 = (float)(uVar26 & 0xffff);
        unaff_r8 = unaff_r8 + 1;
        sVar20 = (short)uVar26;
        sVar5 = sVar20 - uVar2;
        sVar6 = *(short *)((int)in_r12 + 0x14) - *(short *)(pfVar7 + 5);
        uVar26 = ((int)(short)((short)unaff_r8 - (short)pfStack_4c) - (int)sVar5) * 0x8000;
        uVar22 = uVar26 >> 0x10;
        sVar33 = (short)(uVar26 >> 0x10);
        sVar20 = (((uVar2 + sVar6) - sVar20) - sVar33) - (short)iStack_48;
        if (sVar20 < 0) {
          sVar20 = -sVar20;
        }
        if (sVar20 == 0) {
          uVar26 = 2;
        }
        else {
          sVar20 = (short)iStack_48 + ((sVar6 + sVar5) - sVar33);
          if (sVar20 < 0) {
            sVar20 = -sVar20;
          }
          uVar26 = (uint)(sVar20 == 0);
        }
      }
      else if (*(char *)((int)pfVar7 + 0x5a) == '\x01') {
        sVar20 = (sVar20 + 1) - (short)uStack_3c;
        sVar5 = sVar5 + sVar20;
        iVar29 = (int)sVar20;
        sVar6 = *(short *)((int)in_r12 + 0x16) - *(short *)((int)pfVar7 + 0x16);
        uVar26 = ((short)(((short)pfStack_40 + 1) - SUB42(fStack_44,0)) - iVar29) * 0x8000;
        uVar22 = uVar26 >> 0x10;
        sVar33 = (short)(uVar26 >> 0x10);
        sVar20 = (sVar33 + sVar6) - sVar5;
        if (sVar20 < 0) {
          sVar20 = -sVar20;
        }
        if (sVar20 == 0) {
          uVar26 = 8;
        }
        else {
          sVar5 = (sVar6 - sVar33) + sVar5;
          if (sVar5 < 0) {
            sVar5 = -sVar5;
          }
          uVar26 = (uint)(sVar5 == 0) << 2;
        }
      }
    }
    iVar34 = 0xc3c0435;
    uVar37 = func_0x0c1baf34(pfVar7,0);
    iVar12 = (int)((ulonglong)uVar37 >> 0x20);
    pfVar8 = (float *)uVar37;
    uVar26 = uVar26 - 1;
    fVar23 = extraout_s15_00;
    uVar18 = uVar22;
    if (pfVar8 != (float *)0x1) {
      bVar35 = uVar26 == 7;
      puVar24 = &UNK_0c3c05b4;
      switch(uVar26) {
      case 0:
      case 3:
        goto code_r0x0c44060c;
      case 1:
      case 7:
        goto code_r0x0c4405d4;
      case 2:
      case 4:
      case 5:
      case 6:
        goto code_r0x0c440338;
      default:
        goto LAB_0c3c0338;
      }
    }
    bVar35 = uVar26 == 7;
    puVar24 = &UNK_0c3c044c;
    switch(uVar26) {
    case 0:
    case 7:
      goto code_r0x0c4405d4;
    case 1:
    case 3:
      goto code_r0x0c44060c;
    case 2:
    case 4:
    case 5:
    case 6:
code_r0x0c440338:
      uVar18 = (uVar22 << 0xe) >> 0x10;
      uVar26 = uVar18;
      fVar31 = 0.0;
      do {
        while( true ) {
          pfVar7 = (float *)((ulonglong)uVar37 >> 0x20);
          fVar31 = fVar31 + *pfVar8 + pfVar8[0x20] + pfVar8[0x40];
          if (uVar26 == 0) break;
          pfVar7 = pfVar8 + 0x60;
          pfVar8 = pfVar8 + 0x80;
          uVar26 = 0;
          fVar31 = fVar31 + *pfVar7;
        }
        *pfVar7 = fVar31 / (float)(longlong)(int)uVar22;
        pfVar7 = pfVar7 + 1;
        pfVar8 = (float *)((int)uVar37 + 4);
        uVar37 = CONCAT44(pfVar7,pfVar8);
        uVar26 = uVar18;
        fVar31 = 0.0;
      } while (pfVar7 != (float *)(iVar12 + 0x80));
      return pfVar8;
    default:
      goto LAB_0c3c0338;
    }
  }
  puVar24 = (undefined *)(uVar22 - 0x2c);
  bVar36 = (undefined *)0xf < puVar24;
  bVar35 = puVar24 == (undefined *)0x10;
  sVar5 = 1;
  pfVar8 = (float *)0x1;
  fVar23 = extraout_s15;
  iVar12 = unaff_s16;
  uVar22 = unaff_r5;
  switch(puVar24) {
  case (undefined *)0x0:
    goto code_r0x0c4407f2;
  case (undefined *)0x1:
  case (undefined *)0x2:
  case (undefined *)0x3:
  case (undefined *)0x4:
  case (undefined *)0x5:
  case (undefined *)0x6:
  case (undefined *)0x7:
  case (undefined *)0x8:
  case (undefined *)0x9:
  case (undefined *)0xa:
    *pfStack_4c = extraout_s14 + (extraout_s15 / extraout_s13) * (*pfVar7 - extraout_s14);
    return (float *)0x40000;
  case (undefined *)0xb:
    goto code_r0x0c44067e;
  case (undefined *)0xc:
  case (undefined *)0xd:
    goto code_r0x0c44069e;
  case (undefined *)0xe:
    goto code_r0x0c44064e;
  case (undefined *)0xf:
code_r0x0c440666:
    if (sVar5 < 0xd) {
      if ((0x46 < (int)puVar24) || (0x41 < (int)uVar18)) goto code_r0x0c44068e;
      if ((0x32 < (int)uVar18) && (0x5a < iVar34)) goto code_r0x0c440680;
      goto code_r0x0c4408e2;
    }
code_r0x0c44071e:
    if (((unaff_r8 != 0) || ((int)puVar24 < 0x5a)) || ((iStack_28 < 0x5a && (iVar34 < 0x5f))))
    goto code_r0x0c4408e2;
    iVar34 = (int)fStack_44 - unaff_r11;
    if (iVar34 < 0) {
      iVar34 = -iVar34;
    }
    if (0x33 < iVar34) {
      iVar34 = uStack_3c - unaff_r11;
      if (iVar34 < 0) {
        iVar34 = -iVar34;
      }
      if (0x33 < iVar34) goto code_r0x0c4408e2;
    }
    if ((unaff_r4 < 0x5a) && (iStack_30 < 0x5a)) {
code_r0x0c440c96:
      if (puVar27 != (undefined1 *)0x1) goto code_r0x0c44077e;
      goto code_r0x0c440966;
    }
code_r0x0c440776:
    sVar20 = (short)uVar22;
    func_0x0c4404b8(1,fVar23,3,0,pfVar7);
    if (puVar27 == (undefined1 *)0x1) goto code_r0x0c4406b0;
    goto code_r0x0c44077e;
  case (undefined *)0x10:
code_r0x0c440644:
    sVar20 = (short)unaff_r5;
    if (0x1a < iStack_48) {
code_r0x0c440662:
      sVar5 = *(short *)(pfVar7 + 0xbd);
      iVar12 = unaff_s16;
      uVar22 = unaff_r5;
      goto code_r0x0c440666;
    }
code_r0x0c44064a:
    puVar24 = (undefined *)0x0;
    uVar18 = 2;
    goto code_r0x0c44064e;
  default:
    goto LAB_0c3c026c;
  }
code_r0x0c4405d4:
  iStack_48 = (int)*(short *)((int)in_r12 + 0x170);
  unaff_r8 = (int)*(char *)((int)in_r12 + 0x160);
  iVar29 = (int)*(short *)(pfVar8 + 0x5c);
  in_r12 = (float)(int)*(short *)(iVar34 + 0x16a);
  uVar18 = (uint)*(char *)(iVar34 + 0x163);
  puVar24 = (undefined *)(int)*(char *)(iVar34 + 0x164);
  iVar34 = (int)*(char *)((int)pfVar8 + 0x163);
  unaff_r10 = pfVar8[0x5d];
  fVar31 = (float)(int)*(char *)((int)pfVar7 + 0xb9);
  if (*(char *)pfVar7 == '\0') {
    bVar35 = puVar27 == (undefined1 *)0x0;
    unaff_s16 = iVar12;
    unaff_r5 = uVar22;
    goto code_r0x0c44060c;
  }
  if ((*(char *)pfVar7 == '\x01') && (unaff_r8 < 1)) {
    if ((iStack_2c != 1) ||
       ((((iStack_48 < 0x27 || (unaff_r7 < 1)) || ((int)pfStack_4c < 0x13)) ||
        ((*(short *)(pfVar7 + 0xbd) < 0x15 ||
         (iVar29 == iStack_38 * 2 || iVar29 + iStack_38 * -2 < 0 != SBORROW4(iVar29,iStack_38 * 2)))
        )))) goto code_r0x0c440c96;
    goto code_r0x0c440776;
  }
  goto code_r0x0c440902;
code_r0x0c44060c:
  sVar20 = (short)unaff_r5;
  iVar12 = unaff_s16;
  uVar22 = unaff_r5;
  if (bVar35) {
    if ((0x4b < (int)puVar24) || (0x46 < (int)uVar18)) {
      iVar12 = (int)fStack_44 - unaff_r11;
      if (iVar12 < 0) {
        iVar12 = -iVar12;
      }
      if (0x33 < iVar12) {
        iVar12 = uStack_3c - unaff_r11;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (0x33 < iVar12) goto code_r0x0c440662;
      }
      if (unaff_r8 == 1) goto code_r0x0c44064a;
      if ((int)unaff_r11 < 0) goto code_r0x0c440644;
    }
    goto code_r0x0c440662;
  }
  goto code_r0x0c44071e;
code_r0x0c44064e:
  func_0x0c4404b8(1,in_r12,uVar18,puVar24,pfVar7);
  iVar12 = unaff_s16;
  goto code_r0x0c440658;
code_r0x0c44067e:
  *(undefined2 *)(param_2 + 2) = 0x280;
code_r0x0c440680:
  if (0x14 < (iStack_38 - iVar29) + 10U) goto code_r0x0c4408e2;
code_r0x0c44068e:
  if (unaff_r8 != 1) goto code_r0x0c44071e;
  uVar18 = (iStack_34 - (int)pfStack_40) + 4;
  bVar36 = 7 < uVar18;
  bVar35 = uVar18 == 8;
code_r0x0c44069e:
  sVar20 = (short)uVar22;
  if (!bVar36 || bVar35) {
    func_0x0c4404b8(unaff_r8,in_r12,2,0,pfVar7);
    goto code_r0x0c4406b0;
  }
code_r0x0c4408e2:
  sVar20 = (short)uVar22;
  iVar34 = func_0x0c3f3b54(pfVar7);
  if (iVar34 < 1) {
    if (2 < (int)pfVar7[0xe]) goto code_r0x0c440902;
    if (puVar27 == (undefined1 *)0x1) {
      if (unaff_r8 != 1) goto code_r0x0c440966;
      if ((((int)fVar31 < (int)pfStack_40) || (SUB42(fVar31,0) < iStack_34)) ||
         (0x186 < iStack_48 + iStack_38 + iVar29)) {
        iVar34 = (int)(char)((char)param_2 + -1);
        iVar29 = iVar34 + -2;
        if ((((int)*(short *)(pfVar7 + iVar34 * 10 + 0x5a) +
             (int)*(short *)(pfVar7 + (iVar34 + -1) * 10 + 0x5a)) -
            (int)*(short *)(pfVar7 + iVar29 * 10 + 0x5a)) + 5U < 0xb) {
          iStack_30 = (int)*(short *)(pfVar7 + iVar34 * 10 + 0x5b);
          if (((0x1a < iStack_30 - *(short *)(pfVar7 + (iVar34 + -1) * 10 + 0x5b)) &&
              (sVar5 = *(short *)(pfVar7 + iVar29 * 10 + 0x5b),
              (int)*(short *)(pfVar7 + (iVar34 + -1) * 10 + 0x5b) < (int)sVar5)) &&
             (iVar34 = iVar34 + -3, (int)pfVar7[0x53] < (int)pfVar7[iVar34 * 10 + 0x5d])) {
            func_0x0c4349c0(&stack0xfffffff8,0,0x1c);
            iVar17 = 0;
            sVar6 = 0;
            sVar33 = 0;
            psVar30 = (short *)&stack0xfffffff8;
            do {
              switch((char)iVar17) {
              case '\x01':
                sVar21 = *(short *)((int)pfVar7 + iVar29 * 0x28 + 0x16e);
                break;
              case '\x02':
                sVar21 = *(short *)((int)pfVar7 + iVar34 * 0x28 + 0x16e);
                break;
              case '\x03':
                iVar19 = (int)*(short *)((int)pfVar7 + iVar29 * 0x28 + 0x166);
                goto code_r0x0c440b38;
              case '\x04':
                iVar19 = (int)pfVar7[iVar29 * 10 + 0x5d] - (int)pfVar7[iVar34 * 10 + 0x5e];
code_r0x0c440b38:
                sVar21 = (short)(int)((float)(longlong)iVar19 * 26.09582);
                break;
              case '\x05':
                sVar21 = *(short *)(pfVar7 + iVar29 * 10 + 0x5c);
                break;
              case '\x06':
                sVar21 = sVar5 - *(short *)((int)pfVar7 + iVar34 * 0x28 + 0x16e);
                break;
              default:
                *psVar30 = (short)iStack_30;
                sVar21 = sVar5;
              }
              iVar17 = iVar17 + 1;
              psVar30[7] = sVar21;
              sVar33 = *psVar30 + sVar33;
              sVar6 = sVar21 + sVar6;
              psVar30 = psVar30 + 1;
            } while (iVar17 != 7);
            iVar17 = 0;
            iVar29 = 0;
            iVar34 = 0;
            psVar30 = (short *)&stack0xfffffff8;
            do {
              cVar4 = (char)uVar26 + '\x01';
              sVar21 = *psVar30 - sVar33 / 7;
              sVar5 = psVar30[7] - sVar6 / 7;
              iVar34 = (int)sVar21 * (int)sVar21 + iVar34;
              iVar17 = (int)sVar5 * (int)sVar21 + iVar17;
              iVar29 = (int)sVar5 * (int)sVar5 + iVar29;
              uVar26 = (uint)cVar4;
              psVar30 = psVar30 + 1;
            } while (cVar4 != '\a');
            uVar9 = func_0x0c486028((float)(longlong)iVar34 * (float)(longlong)iVar29);
            uVar37 = func_0x0c489214(uVar9);
            if (iStack_28 < 0x5f) {
              iStack_28 = 0x5f;
            }
            uVar38 = func_0x0c486004(iVar17);
            uVar37 = func_0x0c48632c((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar37,
                                     (int)((ulonglong)uVar37 >> 0x20));
            func_0x0c4860d8((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x40590000);
            cVar4 = func_0x0c486638();
            if (iStack_28 < cVar4) goto code_r0x0c440988;
          }
        }
        goto code_r0x0c4406b0;
      }
code_r0x0c440988:
      puVar27 = (undefined1 *)0xffffffff;
      pfVar7[0xc0] = (float)((int)pfVar7[0xc0] + -1);
      fVar31 = (float)(int)*(char *)(pfVar7 + 0xc6);
      bVar35 = fVar31 == 1.4013e-45;
      if (bVar35) {
        fVar31 = (float)((int)pfVar7[0xc9] + -1);
      }
      if (bVar35) {
        pfVar7[0xc9] = fVar31;
      }
      *(char *)(pfVar7 + (*(char *)(pfVar7 + 0x2e) + -2) * 10 + 0x58) = -1;
    }
  }
  else {
    pfVar7[0x53] = (float)((int)unaff_r10 - 5);
    func_0x0c4404b8(1,0,1,1,pfVar7);
code_r0x0c440902:
    sVar20 = (short)uVar22;
    if (puVar27 == (undefined1 *)0x1) {
code_r0x0c440658:
      if (unaff_r8 == 1) {
code_r0x0c4406b0:
        if ((((int)pfVar7[0x1d] < 0x5dc) || ((int)pfVar7[0x1c] < 0x5dc)) &&
           ((((int)pfVar7[0x1e] < 0x5dc &&
             ((((int)uStack_3c < (int)fStack_44 && ((int)unaff_r11 < (int)uStack_3c)) &&
              (iStack_48 < iStack_38)))) &&
            (unaff_r6 != iStack_48 * 2 &&
             unaff_r6 + iStack_48 * -2 < 0 == SBORROW4(unaff_r6,iStack_48 * 2))))) {
          if (iStack_2c != 1) {
            pfStack_4c = (float *)(int)(short)((short)pfStack_4c + sVar20);
          }
          if (((int)pfStack_40 * 2 + -4 <= (int)pfStack_4c) && (iStack_34 + 5 < (int)pfStack_4c))
          goto code_r0x0c440988;
        }
      }
code_r0x0c440966:
      puVar27 = (undefined1 *)0x1;
    }
  }
code_r0x0c44077e:
  pfVar8 = (float *)func_0x0c4404b8(1,iVar12,1,0,pfVar7);
  iVar34 = *(char *)(pfVar7 + 0x2e) + -1;
  if (((((int)(short)((short)pfStack_40 + sVar39) -
        (int)*(short *)((int)pfVar7 + iVar34 * 0x28 + 0x166)) + 5U < 0xb) && (-1 < (int)puVar27)) &&
     ((*(char *)(pfVar7 + iVar34 * 10 + 0x58) == '\x01' &&
      ((('\0' < *(char *)((int)pfVar7 + iVar34 * 0x28 + 0x162) &&
        ((unaff_r9 - *(short *)((int)pfVar7 + iVar34 * 0x28 + 0x16e)) + 0x1aU < 0x35)) &&
       (uVar26 = 1, (unaff_r11 - (int)*(short *)(pfVar7 + iVar34 * 10 + 0x5b)) + 0x1a < 0x35)))))) {
code_r0x0c4407f2:
    iVar34 = (int)(char)(*(char *)(pfVar7 + 0x2e) + -1);
    fVar13 = pfVar7[iVar34 * 10 + 0x58];
    uStack_4 = pfVar7[iVar34 * 10 + 0x59];
    _uStack00000000 = pfVar7[iVar34 * 10 + 0x5a];
    fVar14 = pfVar7[iVar34 * 10 + 0x5c];
    fVar25 = pfVar7[iVar34 * 10 + 0x5f];
    pfVar15 = (float *)pfVar7[iVar34 * 10 + 0x60];
    fVar16 = pfVar7[iVar34 * 10 + 0x61];
    sVar20 = *(short *)((int)pfVar7 + iVar34 * 0x28 + 0x16a);
    fVar23 = 0.0;
    iStack_48 = (int)*(short *)(pfVar7 + iVar34 * 10 + 0x5b);
    fStack_44 = pfVar7[iVar34 * 10 + 0x5d];
    sVar39 = *(short *)((int)pfVar7 + iVar34 * 0x28 + 0x166);
    iVar29 = (int)sVar39;
    pfStack_40 = pfVar7 + iVar34 * 10 + 0x58;
    cVar4 = *(char *)((int)pfVar7 + iVar34 * 0x28 + 0x162);
    sVar5 = *(short *)((int)pfVar7 + iVar34 * 0x28 + 0x16e);
    fVar31 = pfVar7[iVar34 * 10 + 0x5b];
    fVar28 = pfVar7[iVar34 * 10 + 0x5e];
    if (0x23 < iVar29) {
      uVar26 = iVar29 - 0x22;
    }
    uStack_3c = sVar20 - iVar29;
    pfVar8 = pfVar15;
    if (0x23 < iVar29) {
      uVar26 = (uint)(char)uVar26;
    }
    while( true ) {
      sVar6 = (short)uVar26;
      pfStack_4c = (float *)(int)sVar6;
      if (iVar29 <= (int)uVar26) break;
      fVar32 = (float)((int)fStack_44 + uVar26);
      iVar12 = (int)fVar32 % 0x23;
      cVar3 = (char)iVar12;
      if (iVar12 < 1) {
        iVar17 = (int)(char)(cVar3 + '\"');
code_r0x0c44088e:
        iVar19 = (int)(char)(cVar3 + '\x01');
      }
      else {
        iVar17 = (int)(char)(cVar3 + -1);
        if (iVar12 != 0x22) goto code_r0x0c44088e;
        iVar19 = 0;
      }
      if (fVar23 == 0.0) {
        sVar33 = *(short *)((int)pfVar7 + iVar12 * 2 + 0xc0);
        pfVar8 = (float *)(int)sVar33;
        if (((int)pfVar8 <= (int)*(short *)((int)pfVar7 + iVar17 * 2 + 0xc0)) &&
           ((int)pfVar8 < (int)*(short *)((int)pfVar7 + iVar19 * 2 + 0xc0))) {
          cVar4 = '\0';
          *(short *)((int)pfVar7 + iVar34 * 0x28 + 0x166) = sVar6;
          *(short *)((int)pfVar7 + iVar34 * 0x28 + 0x16e) = sVar33;
          pfVar7[iVar34 * 10 + 0x5e] = fVar32;
          *(short *)((int)pfVar7 + iVar34 * 0x28 + 0x16a) = (short)uStack_3c + sVar6;
          *(short *)(pfVar7 + iVar34 * 10 + 0x5c) = (short)(float *)(iStack_48 - (int)pfVar8);
          pfVar8 = (float *)(iStack_48 - (int)pfVar8);
          fVar23 = fVar32;
        }
      }
      else if (((0 < (int)fVar23) &&
               (pfVar8 = (float *)(int)*(short *)((int)pfVar7 + iVar12 * 2 + 0xc0),
               (int)*(short *)((int)pfVar7 + iVar17 * 2 + 0xc0) <= (int)pfVar8)) &&
              ((int)*(short *)((int)pfVar7 + iVar19 * 2 + 0xc0) < (int)pfVar8)) {
        if ((5 < (int)uVar26) && (5 < (int)(iVar29 - uVar26))) {
          func_0x0c3f3afc(pfVar7 + 0x2e);
          cVar3 = *(char *)(pfVar7 + 0x2e) + -1;
          sVar20 = *(short *)((int)pfVar7 + iVar12 * 2 + 0xc0);
          *(short *)(pfVar7 + cVar3 * 10 + 0x5a) = (short)pfStack_4c;
          cVar4 = *(char *)((int)pfVar7 + cVar3 * 0x28 + 0x162);
          pfVar7[cVar3 * 10 + 0x5e] = fVar28;
          *(char *)((int)pfVar7 + cVar3 * 0x28 + 0x162) = cVar4 + -1;
          *(short *)(pfVar7 + cVar3 * 10 + 0x5b) = sVar20;
          *(short *)(pfVar7 + cVar3 * 10 + 0x5c) = sVar20 - sVar5;
          pfVar7[cVar3 * 10 + 0x5d] = fVar32;
          *(short *)((int)pfVar7 + cVar3 * 0x28 + 0x16e) = sVar5;
          *(short *)((int)pfVar7 + cVar3 * 0x28 + 0x16a) = SUB42(fVar28,0) - SUB42(fVar23,0);
          *(short *)((int)pfVar7 + cVar3 * 0x28 + 0x166) = SUB42(fVar28,0) - SUB42(fVar32,0);
          *(char *)(pfVar7 + cVar3 * 10 + 0x58) = '\x01';
          pfVar7 = (float *)func_0x0c4404b8(1,0,1,1,pfVar7);
          return pfVar7;
        }
        _uStack00000000 = (float)CONCAT22(sVar20,uStack00000000);
        fVar13 = (float)CONCAT13((char)((uint)fVar13 >> 0x18),CONCAT12(cVar4,SUB42(fVar13,0)));
        uStack_4 = (float)CONCAT22(sVar39,(undefined2)uStack_4);
        *pfStack_40 = fVar13;
        pfVar7[iVar34 * 10 + 0x59] = uStack_4;
        pfVar7[iVar34 * 10 + 0x5a] = _uStack00000000;
        pfVar7[iVar34 * 10 + 0x5b] = fVar31;
        pfVar7[iVar34 * 10 + 0x5c] = fVar14;
        pfVar7[iVar34 * 10 + 0x5d] = fStack_44;
        pfVar7[iVar34 * 10 + 0x5e] = fVar28;
        pfVar7[iVar34 * 10 + 0x5f] = fVar25;
        fVar23 = 0.0;
        pfVar7[iVar34 * 10 + 0x60] = (float)pfVar15;
        pfVar7[iVar34 * 10 + 0x61] = fVar16;
        pfVar8 = pfVar15;
      }
      uVar26 = (uint)(char)((char)uVar26 + '\x01');
    }
  }
  return pfVar8;
}


