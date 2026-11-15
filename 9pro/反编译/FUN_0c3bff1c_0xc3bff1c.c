//  @ 0xc3bff1c  (thumb)

/* WARNING: Instruction at (ram,0x0c44067e) overlaps instruction at (ram,0x0c44067c)
    */

float * thunk_FUN_0c3c0254(float *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  short sVar18;
  short sVar19;
  float fVar20;
  undefined *puVar21;
  float fVar22;
  int iVar23;
  float *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint uVar24;
  int unaff_r7;
  int iVar25;
  int unaff_r8;
  float fVar26;
  int unaff_r9;
  float fVar27;
  short *psVar28;
  uint unaff_r10;
  uint unaff_r11;
  float fVar29;
  float in_r12;
  short sVar30;
  int in_lr;
  bool bVar31;
  bool bVar32;
  float in_s13;
  float in_s14;
  float in_s15;
  float extraout_s15;
  int unaff_s16;
  undefined8 uVar33;
  undefined8 uVar34;
  float *in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  short sStack00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  short in_stack_00000044;
  int in_stack_00000048;
  float in_stack_0000004c;
  short sStack00000050;
  undefined1 uStack00000053;
  undefined2 uStack00000054;
  undefined2 uStack00000056;
  undefined2 uStack00000058;
  undefined2 uStack0000005a;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float *in_stack_00000070;
  float in_stack_00000074;
  
  if (0x3c < param_4) {
    return param_1;
  }
  if (param_4 < 0x2c) {
    if (param_4 == 0xb) {
      if (((uint)unaff_r4[0x16] & 0xff00ffff) == 0x1000002) {
        if (unaff_r4[0x13] == 0.0) {
          func_0x0c06b0e8(3,0x2c74e266,0x2c69546b,0x2c74e3b6);
        }
        else {
          iVar8 = func_0x0c1baf34();
          if (*(char *)((int)unaff_r4 + 0x5a) == '\0') {
            uVar15 = (uint)(short)(*(short *)((int)unaff_r4[0x13] + 0x14) - *(short *)(unaff_r4 + 5)
                                  );
            iVar9 = FUN_0c3bcad0();
            if (iVar8 == 1) {
              uVar16 = uVar15 >> 0x1f;
            }
            else {
              uVar16 = (uint)(0 < (int)uVar15);
            }
            *(uint *)(unaff_r7 + 0x14) = uVar16;
            uVar12 = FUN_0c3bed7c();
            uVar10 = FUN_0c3bed7c();
            if ((*(int *)(unaff_r7 + 0x14) == 0) || (uVar11 = uVar10, iVar9 != 0)) {
              iVar9 = FUN_0c3bcb14();
              if (iVar8 == 1) {
                if ((int)uVar15 < 1) {
                  uVar15 = 0;
                }
                else {
                  uVar15 = 1;
                }
              }
              else {
                uVar15 = uVar15 >> 0x1f;
              }
              if ((uVar15 == 0) || (uVar11 = uVar12, uVar12 = uVar10, iVar9 != 0))
              goto LAB_0c3c0338;
            }
LAB_0c3c039e:
            FUN_0c3bd224(uVar11,uVar12);
          }
          else if (*(char *)((int)unaff_r4 + 0x5a) == '\x01') {
            sVar18 = *(short *)((int)unaff_r4[0x13] + 0x16) - *(short *)((int)unaff_r4 + 0x16);
            iVar8 = FUN_0c3bcad0();
            uVar12 = FUN_0c3bed7c();
            uVar10 = FUN_0c3bed7c();
            if (((0 < sVar18) && (uVar11 = uVar10, iVar8 == 0)) ||
               ((iVar8 = FUN_0c3bcb14(), sVar18 < 0 &&
                (uVar11 = uVar12, uVar12 = uVar10, iVar8 == 0)))) goto LAB_0c3c039e;
          }
        }
      }
LAB_0c3c0338:
      param_1 = (float *)FUN_0c3bf38c();
LAB_0c3c026c:
      return param_1;
    }
    if (0xb < param_4) {
      if (param_4 != 0x23) {
        return param_1;
      }
      pfVar7 = (float *)FUN_0c3bece4();
      return pfVar7;
    }
    if (param_4 == 9) {
      *(byte *)((int)unaff_r4 + 0x69) = (byte)param_3 | 0x20;
      if (*(char *)(unaff_r6 + 8) == '\t') {
        unaff_r5 = *(uint *)(unaff_r6 + 0x10);
      }
      else {
        func_0x0c1d97ec(2,0x2c67da26,0x15f,0x2c69c19e);
      }
      pfVar7 = (float *)func_0x0c1c427c();
      if (pfVar7 == (float *)0x0) {
        pfVar7 = (float *)0x960;
      }
      if (unaff_r5 == 0) {
        return pfVar7;
      }
      pfVar7 = (float *)func_0x0c1d79bc(pfVar7,0,(int)(short)((short)*(undefined4 *)
                                                                      (unaff_r5 + 0x28) -
                                                             (short)*(undefined4 *)(unaff_r5 + 0x20)
                                                             ));
      *(float **)(unaff_r5 + 0x2c) = pfVar7;
      return pfVar7;
    }
    if (param_4 != 10) {
      return param_1;
    }
    fVar20 = unaff_r4[0x13];
    if (fVar20 == 0.0) {
      uVar15 = 0x2c69546b;
      func_0x0c06b0e8(3,0x2c74e285,0x2c69546b,0x2c74e3a4);
    }
    else {
      unaff_r10 = (uint)*(short *)((int)fVar20 + 0x18);
      *(int *)(unaff_r7 + 4) = (int)*(short *)(unaff_r4 + 5);
      uVar1 = *(ushort *)((int)fVar20 + 0x14);
      unaff_r11 = (uint)(short)uVar1;
      sVar18 = *(short *)((int)fVar20 + 0x1a);
      unaff_r9 = (int)sVar18;
      *(int *)(unaff_r7 + 0x10) = (int)*(short *)((int)unaff_r4 + 0x1a);
      uVar15 = (uint)*(short *)((int)unaff_r4 + 0x16);
      *(int *)(unaff_r7 + 0x14) = (int)*(short *)((int)fVar20 + 0x16);
      *(uint *)(unaff_r7 + 0xc) = uVar15;
      unaff_r8 = (int)*(short *)(unaff_r4 + 6);
      uVar12 = func_0x0c1c96b0();
      *(undefined4 *)(unaff_r7 + 8) = uVar12;
      sVar5 = func_0x0c434ef0();
      in_r12 = unaff_r4[0x13];
      if (*(char *)((int)unaff_r4 + 0x5a) == '\0') {
        uVar15 = unaff_r10 + 1;
        unaff_r11 = (uint)uVar1;
        unaff_r10 = uVar15 & 0xffff;
        unaff_r8 = unaff_r8 + 1;
        sVar18 = (short)uVar15;
        sVar6 = sVar18 - uVar1;
        sVar30 = *(short *)((int)in_r12 + 0x14) - *(short *)(unaff_r4 + 5);
        uVar16 = ((int)(short)((short)unaff_r8 - (short)*(undefined4 *)(unaff_r7 + 4)) - (int)sVar6)
                 * 0x8000;
        uVar15 = uVar16 >> 0x10;
        sVar5 = (short)*(undefined4 *)(unaff_r7 + 8);
        sVar19 = (short)(uVar16 >> 0x10);
        sVar18 = (((uVar1 + sVar30) - sVar18) - sVar19) - sVar5;
        if (sVar18 < 0) {
          sVar18 = -sVar18;
        }
        if (sVar18 == 0) {
          unaff_r5 = 2;
        }
        else {
          sVar5 = sVar5 + ((sVar30 + sVar6) - sVar19);
          if (sVar5 < 0) {
            sVar5 = -sVar5;
          }
          unaff_r5 = (uint)(sVar5 == 0);
        }
      }
      else if (*(char *)((int)unaff_r4 + 0x5a) == '\x01') {
        sVar18 = (sVar18 + 1) - (short)*(undefined4 *)(unaff_r7 + 0x14);
        sVar5 = sVar5 + sVar18;
        unaff_r9 = (int)sVar18;
        sVar6 = *(short *)((int)in_r12 + 0x16) - *(short *)((int)unaff_r4 + 0x16);
        uVar16 = ((short)(((short)*(undefined4 *)(unaff_r7 + 0x10) + 1) -
                         (short)*(undefined4 *)(unaff_r7 + 0xc)) - unaff_r9) * 0x8000;
        uVar15 = uVar16 >> 0x10;
        sVar30 = (short)(uVar16 >> 0x10);
        sVar18 = (sVar30 + sVar6) - sVar5;
        if (sVar18 < 0) {
          sVar18 = -sVar18;
        }
        if (sVar18 == 0) {
          unaff_r5 = 8;
        }
        else {
          sVar5 = (sVar6 - sVar30) + sVar5;
          if (sVar5 < 0) {
            sVar5 = -sVar5;
          }
          unaff_r5 = (uint)(sVar5 == 0) << 2;
        }
      }
    }
    in_lr = 0xc3c0435;
    uVar33 = func_0x0c1baf34();
    iVar8 = (int)((ulonglong)uVar33 >> 0x20);
    pfVar7 = (float *)uVar33;
    unaff_r5 = unaff_r5 - 1;
    in_s15 = extraout_s15;
    param_3 = uVar15;
    if (pfVar7 != (float *)0x1) {
      bVar31 = unaff_r5 == 7;
      puVar21 = &UNK_0c3c05b4;
      switch(unaff_r5) {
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
    bVar31 = unaff_r5 == 7;
    puVar21 = &UNK_0c3c044c;
    switch(unaff_r5) {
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
      uVar24 = (uVar15 << 0xe) >> 0x10;
      uVar16 = uVar24;
      fVar20 = 0.0;
      do {
        while( true ) {
          pfVar13 = (float *)((ulonglong)uVar33 >> 0x20);
          fVar20 = fVar20 + *pfVar7 + pfVar7[0x20] + pfVar7[0x40];
          if (uVar16 == 0) break;
          pfVar13 = pfVar7 + 0x60;
          pfVar7 = pfVar7 + 0x80;
          uVar16 = 0;
          fVar20 = fVar20 + *pfVar13;
        }
        *pfVar13 = fVar20 / (float)(longlong)(int)uVar15;
        pfVar13 = pfVar13 + 1;
        pfVar7 = (float *)((int)uVar33 + 4);
        uVar33 = CONCAT44(pfVar13,pfVar7);
        uVar16 = uVar24;
        fVar20 = 0.0;
      } while (pfVar13 != (float *)(iVar8 + 0x80));
      return pfVar7;
    default:
      goto LAB_0c3c0338;
    }
  }
  puVar21 = (undefined *)(param_4 - 0x2c);
  bVar32 = (undefined *)0xf < puVar21;
  bVar31 = puVar21 == (undefined *)0x10;
  iVar8 = unaff_s16;
  switch(puVar21) {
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
    *in_stack_0000000c = in_s14 + (in_s15 / in_s13) * (*unaff_r4 - in_s14);
    return (float *)((int)param_1 << 0x12);
  case (undefined *)0xb:
    goto code_r0x0c44067e;
  case (undefined *)0xc:
  case (undefined *)0xd:
    goto code_r0x0c44069e;
  case (undefined *)0xe:
    goto code_r0x0c44064e;
  case (undefined *)0xf:
code_r0x0c440666:
    if ((int)param_1 < 0xd) {
      if ((0x46 < (int)puVar21) || (0x41 < (int)param_3)) goto code_r0x0c44068e;
      if ((0x32 < (int)param_3) && (0x5a < in_lr)) goto code_r0x0c440680;
      goto code_r0x0c4408e2;
    }
code_r0x0c44071e:
    if (((unaff_r8 != 0) || ((int)puVar21 < 0x5a)) || ((in_stack_00000030 < 0x5a && (in_lr < 0x5f)))
       ) goto code_r0x0c4408e2;
    iVar9 = in_stack_00000014 - unaff_r11;
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (0x33 < iVar9) {
      iVar9 = in_stack_0000001c - unaff_r11;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (0x33 < iVar9) goto code_r0x0c4408e2;
    }
    if ((in_stack_00000034 < 0x5a) && (in_stack_00000028 < 0x5a)) {
code_r0x0c440c96:
      if (unaff_r7 != 1) goto code_r0x0c44077e;
      goto code_r0x0c440966;
    }
code_r0x0c440776:
    func_0x0c4404b8(1,in_s15,3,0);
    if (unaff_r7 == 1) goto code_r0x0c4406b0;
    goto code_r0x0c44077e;
  case (undefined *)0x10:
code_r0x0c440644:
    if (0x1a < in_stack_00000010) {
code_r0x0c440662:
      param_1 = (float *)(int)*(short *)(unaff_r4 + 0xbd);
      iVar8 = unaff_s16;
      goto code_r0x0c440666;
    }
code_r0x0c44064a:
    puVar21 = (undefined *)0x0;
    param_3 = 2;
    goto code_r0x0c44064e;
  default:
    goto LAB_0c3c026c;
  }
code_r0x0c4405d4:
  in_stack_00000010 = (int)*(short *)((int)in_r12 + 0x170);
  unaff_r8 = (int)*(char *)((int)in_r12 + 0x160);
  unaff_r9 = (int)*(short *)(pfVar7 + 0x5c);
  in_r12 = (float)(int)*(short *)(in_lr + 0x16a);
  param_3 = (uint)*(char *)(in_lr + 0x163);
  puVar21 = (undefined *)(int)*(char *)(in_lr + 0x164);
  in_lr = (int)*(char *)((int)pfVar7 + 0x163);
  in_stack_0000004c = pfVar7[0x5d];
  unaff_r10 = (uint)*(char *)((int)unaff_r4 + 0xb9);
  _sStack00000038 = uVar15;
  if (*(char *)unaff_r4 == '\0') {
    bVar31 = unaff_r7 == 0;
    unaff_s16 = iVar8;
    goto code_r0x0c44060c;
  }
  if ((*(char *)unaff_r4 == '\x01') && (unaff_r8 < 1)) {
    if ((in_stack_0000002c != 1) ||
       ((((in_stack_00000010 < 0x27 || (in_stack_00000040 < 1)) || ((int)in_stack_0000000c < 0x13))
        || ((*(short *)(unaff_r4 + 0xbd) < 0x15 ||
            (unaff_r9 == in_stack_00000020 * 2 ||
             unaff_r9 + in_stack_00000020 * -2 < 0 != SBORROW4(unaff_r9,in_stack_00000020 * 2)))))))
    goto code_r0x0c440c96;
    goto code_r0x0c440776;
  }
  goto code_r0x0c440902;
code_r0x0c44060c:
  iVar8 = unaff_s16;
  if (bVar31) {
    if ((0x4b < (int)puVar21) || (0x46 < (int)param_3)) {
      iVar8 = in_stack_00000014 - unaff_r11;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (0x33 < iVar8) {
        iVar8 = in_stack_0000001c - unaff_r11;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (0x33 < iVar8) goto code_r0x0c440662;
      }
      if (unaff_r8 == 1) goto code_r0x0c44064a;
      if ((int)unaff_r11 < 0) goto code_r0x0c440644;
    }
    goto code_r0x0c440662;
  }
  goto code_r0x0c44071e;
code_r0x0c44064e:
  func_0x0c4404b8(1,in_r12,param_3,puVar21);
  iVar8 = unaff_s16;
  goto code_r0x0c440658;
code_r0x0c44067e:
  *(undefined2 *)(unaff_r6 + 8) = 0x280;
code_r0x0c440680:
  if (0x14 < (in_stack_00000020 - unaff_r9) + 10U) goto code_r0x0c4408e2;
code_r0x0c44068e:
  if (unaff_r8 != 1) goto code_r0x0c44071e;
  uVar15 = (in_stack_00000024 - in_stack_00000018) + 4;
  bVar32 = 7 < uVar15;
  bVar31 = uVar15 == 8;
code_r0x0c44069e:
  if (!bVar32 || bVar31) {
    func_0x0c4404b8(unaff_r8,in_r12,2,0);
    goto code_r0x0c4406b0;
  }
code_r0x0c4408e2:
  iVar9 = func_0x0c3f3b54();
  uVar15 = _sStack00000038;
  if (iVar9 < 1) {
    if (2 < (int)unaff_r4[0xe]) goto code_r0x0c440902;
    if (unaff_r7 == 1) {
      if (unaff_r8 != 1) goto code_r0x0c440966;
      if ((((int)unaff_r10 < in_stack_00000018) || ((short)unaff_r10 < in_stack_00000024)) ||
         (0x186 < in_stack_00000010 + in_stack_00000020 + unaff_r9)) {
        iVar9 = (int)(char)((char)unaff_r6 + -1);
        iVar25 = iVar9 + -2;
        if ((((int)*(short *)(unaff_r4 + iVar9 * 10 + 0x5a) +
             (int)*(short *)(unaff_r4 + (iVar9 + -1) * 10 + 0x5a)) -
            (int)*(short *)(unaff_r4 + iVar25 * 10 + 0x5a)) + 5U < 0xb) {
          sVar18 = *(short *)(unaff_r4 + iVar9 * 10 + 0x5b);
          if (((0x1a < (int)sVar18 - (int)*(short *)(unaff_r4 + (iVar9 + -1) * 10 + 0x5b)) &&
              (sVar5 = *(short *)(unaff_r4 + iVar25 * 10 + 0x5b),
              (int)*(short *)(unaff_r4 + (iVar9 + -1) * 10 + 0x5b) < (int)sVar5)) &&
             (iVar14 = iVar9 + -3, (int)unaff_r4[0x53] < (int)unaff_r4[iVar14 * 10 + 0x5d])) {
            func_0x0c4349c0(&stack0x00000050,0,0x1c);
            iVar17 = 0;
            sVar6 = 0;
            sVar30 = 0;
            psVar28 = &stack0x00000050;
            do {
              switch((char)iVar17) {
              case '\x01':
                _sStack00000050 =
                     (float)CONCAT22(*(undefined2 *)((int)unaff_r4 + iVar9 * 0x28 + 0x16e),
                                     sStack00000050);
                sVar19 = *(short *)((int)unaff_r4 + iVar25 * 0x28 + 0x16e);
                break;
              case '\x02':
                _uStack00000054 =
                     (float)CONCAT22(uStack00000056,
                                     *(undefined2 *)((int)unaff_r4 + iVar25 * 0x28 + 0x16e));
                sVar19 = *(short *)((int)unaff_r4 + iVar14 * 0x28 + 0x16e);
                break;
              case '\x03':
                _uStack00000054 =
                     (float)CONCAT22((short)(int)((float)(longlong)
                                                         (int)*(short *)((int)unaff_r4 +
                                                                        iVar9 * 0x28 + 0x166) *
                                                 26.09582),uStack00000054);
                iVar23 = (int)*(short *)((int)unaff_r4 + iVar25 * 0x28 + 0x166);
                goto code_r0x0c440b38;
              case '\x04':
                _uStack00000058 =
                     (float)CONCAT22(uStack0000005a,
                                     (short)(int)((float)(longlong)
                                                         ((int)unaff_r4[iVar9 * 10 + 0x5d] -
                                                         (int)unaff_r4[iVar25 * 10 + 0x5e]) *
                                                 26.09582));
                iVar23 = (int)unaff_r4[iVar25 * 10 + 0x5d] - (int)unaff_r4[iVar14 * 10 + 0x5e];
code_r0x0c440b38:
                sVar19 = (short)(int)((float)(longlong)iVar23 * 26.09582);
                break;
              case '\x05':
                _uStack00000058 =
                     (float)CONCAT22(*(undefined2 *)(unaff_r4 + iVar9 * 10 + 0x5c),uStack00000058);
                sVar19 = *(short *)(unaff_r4 + iVar25 * 10 + 0x5c);
                break;
              case '\x06':
                in_stack_0000005c =
                     (float)CONCAT22(in_stack_0000005c._2_2_,
                                     sVar18 - *(short *)((int)unaff_r4 + iVar25 * 0x28 + 0x16e));
                sVar19 = sVar5 - *(short *)((int)unaff_r4 + iVar14 * 0x28 + 0x16e);
                break;
              default:
                *psVar28 = sVar18;
                sVar19 = sVar5;
              }
              iVar17 = iVar17 + 1;
              psVar28[7] = sVar19;
              sVar30 = *psVar28 + sVar30;
              sVar6 = sVar19 + sVar6;
              psVar28 = psVar28 + 1;
            } while (iVar17 != 7);
            iVar14 = 0;
            iVar25 = 0;
            iVar9 = 0;
            psVar28 = &stack0x00000050;
            do {
              cVar4 = (char)unaff_r5 + '\x01';
              sVar5 = *psVar28 - sVar30 / 7;
              sVar18 = psVar28[7] - sVar6 / 7;
              iVar9 = (int)sVar5 * (int)sVar5 + iVar9;
              iVar14 = (int)sVar18 * (int)sVar5 + iVar14;
              iVar25 = (int)sVar18 * (int)sVar18 + iVar25;
              unaff_r5 = (uint)cVar4;
              psVar28 = psVar28 + 1;
            } while (cVar4 != '\a');
            uVar12 = func_0x0c486028((float)(longlong)iVar9 * (float)(longlong)iVar25);
            uVar33 = func_0x0c489214(uVar12);
            if (in_stack_00000030 < 0x5f) {
              in_stack_00000030 = 0x5f;
            }
            uVar34 = func_0x0c486004(iVar14);
            uVar33 = func_0x0c48632c((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar33,
                                     (int)((ulonglong)uVar33 >> 0x20));
            func_0x0c4860d8((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0x40590000);
            cVar4 = func_0x0c486638();
            if (in_stack_00000030 < cVar4) goto code_r0x0c440988;
          }
        }
        goto code_r0x0c4406b0;
      }
code_r0x0c440988:
      unaff_r7 = -1;
      unaff_r4[0xc0] = (float)((int)unaff_r4[0xc0] + -1);
      fVar20 = (float)(int)*(char *)(unaff_r4 + 0xc6);
      bVar31 = fVar20 == 1.4013e-45;
      if (bVar31) {
        fVar20 = (float)((int)unaff_r4[0xc9] + -1);
      }
      if (bVar31) {
        unaff_r4[0xc9] = fVar20;
      }
      *(char *)(unaff_r4 + (*(char *)(unaff_r4 + 0x2e) + -2) * 10 + 0x58) = -1;
    }
  }
  else {
    unaff_r4[0x53] = (float)((int)in_stack_0000004c + -5);
    func_0x0c4404b8(1,0,1);
code_r0x0c440902:
    _sStack00000038 = uVar15;
    if (unaff_r7 == 1) {
code_r0x0c440658:
      if (unaff_r8 == 1) {
code_r0x0c4406b0:
        if ((((int)unaff_r4[0x1d] < 0x5dc) || ((int)unaff_r4[0x1c] < 0x5dc)) &&
           ((((int)unaff_r4[0x1e] < 0x5dc &&
             (((in_stack_0000001c < in_stack_00000014 && ((int)unaff_r11 < in_stack_0000001c)) &&
              (in_stack_00000010 < in_stack_00000020)))) &&
            (in_stack_0000003c != in_stack_00000010 * 2 &&
             in_stack_0000003c + in_stack_00000010 * -2 < 0 ==
             SBORROW4(in_stack_0000003c,in_stack_00000010 * 2))))) {
          if (in_stack_0000002c != 1) {
            in_stack_0000000c = (float *)(int)(short)((short)in_stack_0000000c + sStack00000038);
          }
          if ((in_stack_00000018 * 2 + -4 <= (int)in_stack_0000000c) &&
             (in_stack_00000024 + 5 < (int)in_stack_0000000c)) goto code_r0x0c440988;
        }
      }
code_r0x0c440966:
      unaff_r7 = 1;
    }
  }
code_r0x0c44077e:
  pfVar7 = (float *)func_0x0c4404b8(1,iVar8,1,0);
  iVar8 = *(char *)(unaff_r4 + 0x2e) + -1;
  if (((((int)(short)((short)in_stack_00000018 + in_stack_00000044) -
        (int)*(short *)((int)unaff_r4 + iVar8 * 0x28 + 0x166)) + 5U < 0xb) && (-1 < unaff_r7)) &&
     ((*(char *)(unaff_r4 + iVar8 * 10 + 0x58) == '\x01' &&
      ((('\0' < *(char *)((int)unaff_r4 + iVar8 * 0x28 + 0x162) &&
        ((in_stack_00000048 - *(short *)((int)unaff_r4 + iVar8 * 0x28 + 0x16e)) + 0x1aU < 0x35)) &&
       (unaff_r5 = 1, (unaff_r11 - (int)*(short *)(unaff_r4 + iVar8 * 10 + 0x5b)) + 0x1a < 0x35)))))
     ) {
code_r0x0c4407f2:
    iVar8 = (int)(char)(*(char *)(unaff_r4 + 0x2e) + -1);
    _sStack00000050 = unaff_r4[iVar8 * 10 + 0x58];
    _uStack00000054 = unaff_r4[iVar8 * 10 + 0x59];
    _uStack00000058 = unaff_r4[iVar8 * 10 + 0x5a];
    in_stack_0000005c = unaff_r4[iVar8 * 10 + 0x5b];
    in_stack_00000060 = unaff_r4[iVar8 * 10 + 0x5c];
    in_stack_00000064 = unaff_r4[iVar8 * 10 + 0x5d];
    in_stack_00000068 = unaff_r4[iVar8 * 10 + 0x5e];
    in_stack_0000006c = unaff_r4[iVar8 * 10 + 0x5f];
    in_stack_00000070 = (float *)unaff_r4[iVar8 * 10 + 0x60];
    in_stack_00000074 = unaff_r4[iVar8 * 10 + 0x61];
    sVar18 = *(short *)((int)unaff_r4 + iVar8 * 0x28 + 0x16a);
    fVar27 = 0.0;
    sVar5 = *(short *)(unaff_r4 + iVar8 * 10 + 0x5b);
    fVar22 = unaff_r4[iVar8 * 10 + 0x5d];
    sVar6 = *(short *)((int)unaff_r4 + iVar8 * 0x28 + 0x166);
    iVar9 = (int)sVar6;
    cVar4 = *(char *)((int)unaff_r4 + iVar8 * 0x28 + 0x162);
    sVar30 = *(short *)((int)unaff_r4 + iVar8 * 0x28 + 0x16e);
    fVar20 = unaff_r4[iVar8 * 10 + 0x5b];
    fVar26 = unaff_r4[iVar8 * 10 + 0x5e];
    if (0x23 < iVar9) {
      unaff_r5 = iVar9 - 0x22;
    }
    pfVar7 = in_stack_00000070;
    if (0x23 < iVar9) {
      unaff_r5 = (uint)(char)unaff_r5;
    }
    for (; sVar19 = (short)unaff_r5, (int)unaff_r5 < iVar9;
        unaff_r5 = (uint)(char)((char)unaff_r5 + '\x01')) {
      fVar29 = (float)((int)fVar22 + unaff_r5);
      iVar25 = (int)fVar29 % 0x23;
      cVar3 = (char)iVar25;
      if (iVar25 < 1) {
        iVar14 = (int)(char)(cVar3 + '\"');
code_r0x0c44088e:
        iVar17 = (int)(char)(cVar3 + '\x01');
      }
      else {
        iVar14 = (int)(char)(cVar3 + -1);
        if (iVar25 != 0x22) goto code_r0x0c44088e;
        iVar17 = 0;
      }
      if (fVar27 == 0.0) {
        sVar2 = *(short *)((int)unaff_r4 + iVar25 * 2 + 0xc0);
        pfVar7 = (float *)(int)sVar2;
        if (((int)pfVar7 <= (int)*(short *)((int)unaff_r4 + iVar14 * 2 + 0xc0)) &&
           ((int)pfVar7 < (int)*(short *)((int)unaff_r4 + iVar17 * 2 + 0xc0))) {
          cVar4 = '\0';
          *(short *)((int)unaff_r4 + iVar8 * 0x28 + 0x166) = sVar19;
          *(short *)((int)unaff_r4 + iVar8 * 0x28 + 0x16e) = sVar2;
          pfVar7 = (float *)((int)sVar5 - (int)pfVar7);
          unaff_r4[iVar8 * 10 + 0x5e] = fVar29;
          *(short *)((int)unaff_r4 + iVar8 * 0x28 + 0x16a) = (sVar18 - sVar6) + sVar19;
          *(short *)(unaff_r4 + iVar8 * 10 + 0x5c) = (short)pfVar7;
          fVar27 = fVar29;
        }
      }
      else if (((0 < (int)fVar27) &&
               (pfVar7 = (float *)(int)*(short *)((int)unaff_r4 + iVar25 * 2 + 0xc0),
               (int)*(short *)((int)unaff_r4 + iVar14 * 2 + 0xc0) <= (int)pfVar7)) &&
              ((int)*(short *)((int)unaff_r4 + iVar17 * 2 + 0xc0) < (int)pfVar7)) {
        if ((5 < (int)unaff_r5) && (5 < (int)(iVar9 - unaff_r5))) {
          func_0x0c3f3afc(unaff_r4 + 0x2e);
          cVar3 = *(char *)(unaff_r4 + 0x2e) + -1;
          sVar18 = *(short *)((int)unaff_r4 + iVar25 * 2 + 0xc0);
          *(short *)(unaff_r4 + cVar3 * 10 + 0x5a) = sVar19;
          cVar4 = *(char *)((int)unaff_r4 + cVar3 * 0x28 + 0x162);
          unaff_r4[cVar3 * 10 + 0x5e] = fVar26;
          *(char *)((int)unaff_r4 + cVar3 * 0x28 + 0x162) = cVar4 + -1;
          *(short *)(unaff_r4 + cVar3 * 10 + 0x5b) = sVar18;
          *(short *)(unaff_r4 + cVar3 * 10 + 0x5c) = sVar18 - sVar30;
          unaff_r4[cVar3 * 10 + 0x5d] = fVar29;
          *(short *)((int)unaff_r4 + cVar3 * 0x28 + 0x16e) = sVar30;
          *(short *)((int)unaff_r4 + cVar3 * 0x28 + 0x16a) = SUB42(fVar26,0) - SUB42(fVar27,0);
          *(short *)((int)unaff_r4 + cVar3 * 0x28 + 0x166) = SUB42(fVar26,0) - SUB42(fVar29,0);
          *(char *)(unaff_r4 + cVar3 * 10 + 0x58) = '\x01';
          pfVar7 = (float *)func_0x0c4404b8(1,0,1);
          return pfVar7;
        }
        _uStack00000058 = (float)CONCAT22(sVar18,uStack00000058);
        _sStack00000050 = CONCAT12(cVar4,sStack00000050);
        _uStack00000054 = (float)CONCAT22(sVar6,uStack00000054);
        unaff_r4[iVar8 * 10 + 0x58] = _sStack00000050;
        unaff_r4[iVar8 * 10 + 0x59] = _uStack00000054;
        unaff_r4[iVar8 * 10 + 0x5a] = _uStack00000058;
        unaff_r4[iVar8 * 10 + 0x5b] = fVar20;
        unaff_r4[iVar8 * 10 + 0x5c] = in_stack_00000060;
        unaff_r4[iVar8 * 10 + 0x5d] = fVar22;
        unaff_r4[iVar8 * 10 + 0x5e] = fVar26;
        unaff_r4[iVar8 * 10 + 0x5f] = in_stack_0000006c;
        fVar27 = 0.0;
        unaff_r4[iVar8 * 10 + 0x60] = (float)in_stack_00000070;
        unaff_r4[iVar8 * 10 + 0x61] = in_stack_00000074;
        pfVar7 = in_stack_00000070;
        in_stack_0000005c = fVar20;
        in_stack_00000064 = fVar22;
        in_stack_00000068 = fVar26;
      }
    }
  }
  return pfVar7;
}


