//  @ 0xc2f8de0  (thumb)

/* WARNING: Instruction at (ram,0x0c3791cc) overlaps instruction at (ram,0x0c3791ca)
    */
/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c2f8de0(int param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5,uint param_6,
                   int param_7,uint param_8,uint param_9,undefined1 *param_10,uint param_11,
                   uint *param_12,uint *param_13,undefined4 param_14,uint *param_15,uint *param_16,
                   uint *param_17,uint *param_18,undefined4 param_19,undefined4 param_20,
                   uint *param_21,uint *param_22,ulonglong param_23,undefined4 param_24,
                   undefined4 param_25)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined *puVar11;
  byte bVar12;
  code *pcVar13;
  uint *puVar14;
  uint *unaff_r4;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint *unaff_r7;
  uint *unaff_r8;
  uint uVar21;
  int iVar22;
  uint *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  int in_r12;
  uint *in_lr;
  bool bVar23;
  undefined8 uVar24;
  uint *in_stack_00000080;
  uint *in_stack_00000084;
  uint *in_stack_00000088;
  undefined2 in_stack_0000008c;
  uint *in_stack_00000090;
  uint *in_stack_00000094;
  uint *in_stack_00000098;
  uint *in_stack_0000009c;
  uint *in_stack_000000a0;
  uint *in_stack_000000a4;
  uint *in_stack_000000a8;
  uint *in_stack_000000ac;
  uint *in_stack_000000b0;
  uint *in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  uint *in_stack_000000d0;
  uint *in_stack_000000d4;
  uint *in_stack_000000d8;
  uint *in_stack_000000dc;
  uint *in_stack_000000e0;
  undefined1 in_stack_000000e4;
  byte *in_stack_000000e8;
  byte *in_stack_000000ec;
  undefined1 in_stack_000000f0;
  byte *in_stack_000000f4;
  byte *in_stack_000000f8;
  undefined1 in_stack_000000fc;
  undefined1 in_stack_00000100;
  byte *in_stack_00000104;
  uint *in_stack_00000108;
  uint *in_stack_0000010c;
  uint *in_stack_00000110;
  ushort in_stack_00000114;
  undefined4 *in_stack_00000118;
  undefined4 *in_stack_0000011c;
  uint *in_stack_00000150;
  uint *in_stack_00000154;
  uint *in_stack_00000158;
  ushort in_stack_0000015c;
  uint *in_stack_00000160;
  uint *in_stack_00000164;
  uint *in_stack_00000168;
  uint *in_stack_0000016c;
  uint *in_stack_00000170;
  uint *in_stack_00000174;
  byte *in_stack_00000178;
  byte *in_stack_0000017c;
  undefined4 in_stack_00000180;
  byte *in_stack_00000184;
  byte *in_stack_00000188;
  undefined4 in_stack_0000018c;
  undefined1 in_stack_00000190;
  byte *in_stack_00000194;
  undefined2 uStack00000198;
  undefined2 uStack0000019a;
  uint *in_stack_0000019c;
  uint *in_stack_000001a0;
  undefined2 uStack000001a4;
  undefined2 uStack000001a6;
  uint *in_stack_000001a8;
  uint *in_stack_000001ac;
  uint *in_stack_000001b0;
  uint *in_stack_000001b4;
  undefined1 uStack000001b8;
  uint *in_stack_000001bc;
  byte *in_stack_000001c0;
  undefined1 uStack000001c4;
  undefined1 uStack000001c8;
  byte *in_stack_000001cc;
  byte *in_stack_000001d0;
  undefined4 in_stack_000001d4;
  undefined1 in_stack_000001d8;
  byte *in_stack_000001dc;
  uint *puStack_38;
  uint *puStack_34;
  undefined8 uStack_30;
  uint *puStack_10;
  undefined4 uStack_c;
  uint *puStack_8;
  uint *puStack_4;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return (uint *)0xfffffff7;
  }
  uStack_c = param_2;
  puStack_8 = param_3;
  puStack_4 = param_4;
  if ((*(int *)(param_1 + 8) != 0) &&
     (pcVar13 = *(code **)(*(int *)(param_1 + 8) + 0x34), pcVar13 != (code *)0x0)) {
    unaff_r4 = (uint *)(*pcVar13)(param_1,param_2,param_3);
    if (unaff_r4 == (uint *)0x0) {
      if (param_2 != (uint *)0x30a) {
        return (uint *)0x0;
      }
      goto LAB_0c2f8e2c;
    }
    if (unaff_r4 != (uint *)0xffffffe7) {
      return unaff_r4;
    }
  }
  if (param_2 == (uint *)0x30a) {
LAB_0c2f8e2c:
    pcVar13 = *(code **)(param_1 + 8);
    if ((pcVar13 == (code *)0x0) || (pcVar13 = *(code **)(pcVar13 + 4), pcVar13 == (code *)0x0)) {
      func_0x0c064b8a(0x2c6f02a6,0x5e9,0);
    }
    iVar15 = *(int *)(param_1 + 4);
    iVar3 = (*pcVar13)(param_1);
    if (iVar3 << 0x1f < 0) {
      bVar12 = *(byte *)(iVar15 + 0x1d);
      if ((param_3 == (uint *)0x0) || (*param_3 == 0)) {
        bVar12 = bVar12 & 0xf7;
      }
      else {
        bVar12 = bVar12 | 8;
      }
      *(byte *)(iVar15 + 0x1d) = bVar12;
      return (uint *)0x0;
    }
    return (uint *)0xffffffda;
  }
  func_0x0c46a920();
  if (param_2 == (uint *)0x72a) {
    iVar3 = FUN_0c2f78f0((int)(short)param_3[4]);
    if (iVar3 == 0) goto LAB_0c2f9082;
    puVar8 = (uint *)(iVar3 + 4);
    puVar16 = param_3;
LAB_0c2f908e:
    func_0x0c0669c8(puVar16,puVar8,0x10);
    puVar16 = (uint *)0x0;
  }
  else if ((int)param_2 < 0x72b) {
    if (param_2 == (uint *)0x717) {
      uVar19 = 0;
      func_0x0c46a920();
      for (piVar17 = (int *)iRam200b39d8; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar19 = uVar19 + 1;
      }
      FUN_0c2f76e4();
      param_3[5] = uVar19;
      puVar16 = (uint *)0x0;
    }
    else {
      if (param_2 != (uint *)0x718) {
        if (0x717 < (int)param_2) goto LAB_0c2f8e9e;
        if (0x700 < (int)param_2) goto LAB_0c2f8eae;
        goto LAB_0c2f8e8e;
      }
      puStack_34 = (uint *)*param_3;
      uStack_30 = CONCAT44(uStack_30._4_4_,param_3);
      *param_3 = 0;
      puVar16 = (uint *)FUN_0c2f61e8(&UNK_0c378465,&puStack_34);
    }
  }
  else {
    if (param_2 == (uint *)0x734) {
      iVar3 = FUN_0c2f78f0((int)(short)param_3[4]);
      if (iVar3 != 0) {
        puVar16 = (uint *)(iVar3 + 4);
        puVar8 = param_3;
        goto LAB_0c2f908e;
      }
    }
    else {
LAB_0c2f8e9e:
      if (((byte *)0x1a < (byte *)((int)param_2 + -0x71a)) ||
         (-1 < (int)((0x6fe1e03U >> ((uint)((int)param_2 + -0x71a) & 0xff)) << 0x1f))) {
LAB_0c2f8e8e:
        puVar16 = (uint *)0xffffffe7;
        goto LAB_0c2f8fb4;
      }
LAB_0c2f8eae:
      if (param_3 != (uint *)0x0) {
        puVar16 = (uint *)0xc2f8ebb;
        uVar24 = FUN_0c2f788c(param_3);
        iVar3 = (int)((ulonglong)uVar24 >> 0x20);
        puVar8 = (uint *)uVar24;
        if (puVar8 != (uint *)0x0) {
          puVar14 = (uint *)((int)param_2 + -0x701);
          pbVar6 = (byte *)((int)param_2 + -0x733);
          bVar23 = puVar14 == (uint *)0x32;
          puVar11 = &UNK_0c2f8ed4;
          puVar18 = puVar8;
          puStack_10 = in_lr;
          switch(puVar14) {
          case (uint *)0x0:
code_r0x0c3790aa:
            unaff_r4 = (uint *)func_0x0c374e58(&stack0xffffffdc);
            if (unaff_r4 == (uint *)0x0) {
              uVar24 = CONCAT44(0x2c7423ff,param_3);
              *(undefined1 *)(unaff_r11 + 2) = 4;
code_r0x0c3790c0:
              func_0x0c0783be((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
            }
code_r0x0c3790c4:
            do {
              param_2 = (uint *)func_0x0c374d58(unaff_r9);
              bVar23 = param_2 == (uint *)0x0;
code_r0x0c3790ce:
              puVar18 = puVar8;
              if (!bVar23) goto code_r0x0c37915e;
code_r0x0c3790d2:
              puVar8 = (uint *)func_0x0c374d58(puVar18);
              param_2 = puVar8;
code_r0x0c3790d8:
              if (puVar8 != (uint *)0x0) {
                _uStack00000198 = (uint *)*unaff_r9;
                in_stack_0000019c = (uint *)unaff_r9[1];
                in_stack_000001a0 = (uint *)unaff_r9[2];
                uVar19 = puVar18[1];
                uVar20 = puVar18[2];
                *unaff_r9 = *puVar18;
                unaff_r9[1] = uVar19;
                unaff_r9[2] = uVar20;
                *puVar18 = (uint)_uStack00000198;
                puVar18[1] = (uint)in_stack_0000019c;
                puVar18[2] = (uint)in_stack_000001a0;
                if (unaff_r4 == (uint *)0x5) goto code_r0x0c3791e6;
                if (unaff_r4 == (uint *)0x4) {
                  unaff_r4 = (uint *)0x2;
                }
                else if (unaff_r4 == (uint *)0x3) {
                  unaff_r4 = (uint *)0x5;
                }
                else if (unaff_r4 == (uint *)0x2) {
                  unaff_r4 = (uint *)0x4;
                }
                goto code_r0x0c37915e;
              }
              *(undefined1 *)(unaff_r11 + 2) = 4;
              func_0x0c0783be(param_3,0x2c742422);
code_r0x0c3790e8:
              func_0x0c0761d8(&stack0xffffffdc);
              func_0x0c0761d8(&stack0xffffffe8);
code_r0x0c3790f8:
              puVar4 = &uStack_c;
code_r0x0c3790fc:
              func_0x0c0761d8(puVar4);
code_r0x0c3796c4:
              func_0x0c47290c(&stack0x00000080);
              func_0x0c187518(&stack0x000000d0);
code_r0x0c3796d4:
              func_0x0c0761d8(&param_5);
code_r0x0c3796dc:
              puVar16 = param_13;
              param_2 = param_12;
              if ((char)unaff_r11[2] == '\x04') goto code_r0x0c379f04;
              unaff_r4 = (uint *)(uint)(byte)unaff_r10[4];
              param_3 = unaff_r10 + 1;
              unaff_r11 = (int *)((int)param_13 - (int)param_12);
              *unaff_r10 = param_11;
              if (unaff_r4 == (uint *)0x0) {
                unaff_r10[1] = 0;
                unaff_r10[2] = 0;
                unaff_r10[3] = 0;
                if (unaff_r11 != (int *)0x0) {
                  if ((int)unaff_r11 < 0) goto code_r0x0c37924e;
                  uVar19 = func_0x0c4916d8(unaff_r11);
                  unaff_r10[1] = uVar19;
                  unaff_r10[2] = uVar19;
                  unaff_r10[3] = uVar19 + (int)unaff_r11;
                  func_0x0c425d92(param_3,param_12,param_13);
                }
                *(undefined1 *)(unaff_r10 + 4) = 1;
                goto code_r0x0c379f04;
              }
              unaff_r9 = (uint *)unaff_r10[1];
              if (unaff_r11 <= (int *)(unaff_r10[3] - (int)unaff_r9)) {
                if ((int *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
                  param_2 = (uint *)((int)param_12 + (int)(unaff_r10[2] - (int)unaff_r9));
                }
                else {
                  unaff_r4 = (uint *)0x0;
                  param_2 = param_13;
                }
                iVar3 = (int)param_2 - (int)param_12;
                if (iVar3 != 0) {
                  uStack_30 = CONCAT44(uStack_30._4_4_,iVar3);
                  func_0x0c434b28(unaff_r9,param_12);
                  iVar3 = (int)(uint *)uStack_30;
                }
                if (unaff_r4 == (uint *)0x0) {
                  unaff_r10[2] = (uint)(iVar3 + (int)unaff_r9);
                  goto code_r0x0c379f04;
                }
code_r0x0c379744:
                func_0x0c425d92(param_3,param_2,puVar16);
code_r0x0c379f04:
                func_0x0c187518(&param_12);
                func_0x0c187518(&stack0x00000118);
                func_0x0c187518(&stack0x00000160);
                func_0x0c47290c(&stack0x00000058);
                return unaff_r10;
              }
              func_0x0c375498(param_3);
              if (-1 < (int)unaff_r11) {
                if (unaff_r10[3] - unaff_r10[1] < 0x7fffffc1) {
                  uVar19 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
                  if (uVar19 < (uint)((int)unaff_r11 >> 5)) {
                    uVar19 = (int)unaff_r11 >> 5;
                  }
                }
                else {
                  uVar19 = 0x7ffffff;
                }
                uVar20 = func_0x0c4916d8(uVar19 * 0x20);
                unaff_r10[1] = uVar20;
                unaff_r10[2] = uVar20;
                unaff_r10[3] = uVar20 + uVar19 * 0x20;
                goto code_r0x0c379744;
              }
code_r0x0c37924e:
              func_0x0c064b80();
code_r0x0c379252:
              puVar16 = puStack_10;
              puVar8 = unaff_r8;
              if (-1 < (int)unaff_r7 << 0x1f) {
                puVar16 = (uint *)&stack0xffffffe9;
                puVar8 = (uint *)((uint)unaff_r7 >> 1 & 0x7f);
              }
              iVar3 = func_0x0c42840c(puVar16,(byte *)((int)puVar8 + (int)puVar16),&stack0x00000198,
                                      &stack0x000000a8);
              if (iVar3 == 0) {
                param_15 = param_21;
                param_16 = param_22;
                param_17 = (uint *)param_23;
                param_18 = param_23._4_4_;
                param_19 = param_24;
                param_20 = param_25;
                func_0x0c47290c(&stack0x000000a8);
                func_0x0c187518(&stack0x00000198);
                puVar8 = &param_8;
code_r0x0c3791da:
                func_0x0c0761d8(puVar8);
code_r0x0c3791de:
                *(undefined1 *)(unaff_r11 + 2) = 4;
                goto code_r0x0c3790e8;
              }
              puVar16 = _uStack00000198;
              if (in_stack_0000019c == _uStack00000198) {
                puVar16 = (uint *)&stack0x000001a4;
              }
              if ((byte)puVar16[2] != 0) goto code_r0x0c37934e;
              param_15 = (uint *)0x0;
              param_16 = (uint *)0x0;
              param_17 = (uint *)0x0;
              while( true ) {
                if ((int)unaff_r7 << 0x1f < 0) {
                  func_0x0c4908d4(puStack_10,(uint)unaff_r7 & 0xfffffffe);
                }
                unaff_r8 = param_16;
                unaff_r7 = param_15;
                puStack_10 = param_17;
                func_0x0c47290c(&stack0x000000a8);
                func_0x0c187518(&stack0x00000198);
                func_0x0c0761d8(&param_8);
                puVar8 = unaff_r9;
code_r0x0c3792f2:
                uVar2 = SUB41(unaff_r4,0);
                if (puStack_38 != (uint *)0x1) {
                  if (puStack_38 != (uint *)0x2) {
                    puVar8 = (uint *)0x0;
                    uStack_30 = uStack_30 & 0xffffffff00000000;
                    puStack_38 = (uint *)0x0;
                    goto code_r0x0c3793c0;
                  }
                  if ((uint *)uStack_30 == (uint *)0x0) {
                    puVar8 = (uint *)func_0x0c457d74(&stack0xffffffe8);
                  }
                  puVar4 = (undefined4 *)func_0x0c4349c0(&stack0x00000198,0,0x10);
                  _uStack00000198 = (uint *)CONCAT31(stack0x00000199,2);
                  param_21 = (uint *)*puVar4;
                  param_22 = (uint *)puVar4[1];
                  param_23 = (ulonglong)(uint)puVar4[3] << 0x20;
                  in_stack_000001a0 = puVar8;
                  goto code_r0x0c3793bc;
                }
                func_0x0c0781a8(&stack0x00000198,0x2c742472,4);
                in_stack_000000a8 = (uint *)0x0;
                puVar8 = puStack_10;
                if (-1 < (int)unaff_r7 << 0x1f) {
                  puVar8 = (uint *)&stack0xffffffe9;
                }
                puVar4 = (undefined4 *)func_0x0c064120();
                unaff_r9 = (uint *)*puVar4;
                puVar4 = (undefined4 *)func_0x0c064120();
                *puVar4 = 0;
                uStack_30 = func_0x0c066578(puVar8,&stack0x000000a8);
                puVar4 = (undefined4 *)func_0x0c064120();
                puVar16 = (uint *)*puVar4;
                *puVar4 = unaff_r9;
                if (puVar16 != (uint *)0x22) break;
                func_0x0c07856c(&stack0x00000198);
code_r0x0c37934e:
                func_0x0c375574(&param_15,*puVar16,puVar16[1]);
              }
              if (puVar8 == in_stack_000000a8) {
                func_0x0c078530(&stack0x00000198);
                param_3 = (uint *)0xe;
                uVar2 = 0x72;
              }
              func_0x0c0761d8();
              param_23 = uStack_30;
              puVar8 = (uint *)uStack_30;
code_r0x0c3793bc:
              uStack_30 = CONCAT44(uStack_30._4_4_,1);
code_r0x0c3793c0:
              param_23 = CONCAT44(param_23._4_4_,puVar8);
              unaff_r9 = (uint *)&param_15;
              param_21 = (uint *)CONCAT31(param_21._1_3_,(char)puStack_38);
              param_24 = CONCAT31(param_24._1_3_,(char)uStack_30);
              param_15 = param_21;
              param_16 = param_22;
              param_18 = param_23._4_4_;
              param_19 = param_24;
              param_20 = param_25;
              param_17 = puVar8;
              if ((uint *)uStack_30 == (uint *)0x0) goto code_r0x0c3791de;
              param_15 = (uint *)CONCAT31(param_21._1_3_,(char)puStack_38);
              param_21 = param_15;
              param_23 = CONCAT44(param_23._4_4_,puVar8);
              if (puStack_38 == (uint *)0x0) goto code_r0x0c3791de;
              _uStack00000198 = (uint *)CONCAT31(CONCAT21(uStack0000019a,uVar2),(char)param_2);
              in_stack_000001a0 = param_15;
              _uStack000001a4 = param_22;
              in_stack_000001ac = param_23._4_4_;
              in_stack_000000a8 = param_15;
              in_stack_000000ac = param_22;
              in_stack_000000b4 = param_23._4_4_;
              uStack_30 = CONCAT44(uStack_30._4_4_,puStack_34);
              puStack_34 = param_23._4_4_;
              in_stack_000000b0 = puVar8;
              in_stack_000001a8 = puVar8;
              puVar16 = param_22;
              puStack_38 = puVar8;
              func_0x0c3761dc(&param_11,param_22,_uStack00000198,in_stack_0000019c,param_15);
              func_0x0c0761d8(&stack0xffffffdc);
              func_0x0c0761d8(&stack0xffffffe8);
              func_0x0c0761d8(&uStack_c);
code_r0x0c37945a:
              func_0x0c47290c(&stack0x00000080);
              func_0x0c187518(&stack0x000000d0);
code_r0x0c37946a:
              func_0x0c0761d8(&param_5);
              _uStack00000198 = in_stack_00000150;
              in_stack_0000019c = in_stack_00000154;
              in_stack_000001a0 = in_stack_00000158;
              _uStack000001a4 = (uint *)CONCAT22(uStack000001a6,in_stack_0000015c);
              func_0x0c469b78(&stack0x000001a8,&stack0x00000160);
              uVar1 = in_stack_0000015c;
              puVar8 = in_stack_00000158;
              in_stack_000001b4 = in_stack_0000016c;
              _uStack000001b8 = in_stack_00000170;
              in_stack_000001bc = in_stack_00000174;
              in_stack_000001c0 = in_stack_00000178;
              _uStack000001c4 = in_stack_0000017c;
              _uStack000001c8 = in_stack_00000180;
              in_stack_000001cc = in_stack_00000184;
              in_stack_000001d0 = in_stack_00000188;
              in_stack_000001d4 = in_stack_0000018c;
              in_stack_000001d8 = in_stack_00000190;
              in_stack_000001dc = in_stack_00000194;
              in_stack_0000015c = in_stack_0000015c | 0x800;
              puVar14 = in_stack_00000160;
              if (in_stack_00000164 == in_stack_00000160) {
                puVar14 = (uint *)&stack0x0000016c;
              }
              puVar18 = (uint *)puVar14[1];
              uStack_30 = CONCAT44(uStack_30._4_4_,in_stack_00000154);
              if (puVar18 == (uint *)*puVar14) {
                if (puVar18 == in_stack_00000154) {
                  func_0x0c4692dc(&stack0x000000d0);
                  func_0x0c375498(&stack0x00000160);
                  in_stack_00000160 = in_stack_000000d0;
                  in_stack_00000164 = in_stack_000000d4;
                  in_stack_00000168 = in_stack_000000d8;
                  in_stack_000000d0 = (uint *)0x0;
                  goto code_r0x0c379530;
                }
                func_0x0c37546e(&stack0x000000d0,uVar1 | 0x860);
                unaff_r9 = (uint *)func_0x0c378b28(puVar8,puVar18,(uint *)uStack_30,&stack0x000000d0
                                                   ,extraout_r1);
                pbVar6 = in_stack_000000e8;
                func_0x0c3769b4(&stack0x00000160,
                                ((int)in_stack_000000d4 - (int)in_stack_000000d0 >> 2) * -0x55555555
                               );
                for (uVar19 = 0;
                    uVar19 < (uint)(((int)in_stack_00000164 - (int)in_stack_00000160 >> 2) *
                                   -0x55555555); uVar19 = uVar19 + 1) {
                  uVar20 = ((int)in_stack_000000d4 - (int)in_stack_000000d0 >> 2) * -0x55555555;
                  if (uVar20 < uVar19 || uVar20 - uVar19 == 0) {
                    puVar8 = (uint *)&stack0x000000dc;
                  }
                  else {
                    puVar8 = in_stack_000000d0 + uVar19 * 3;
                  }
                  in_stack_00000160[uVar19 * 3] = (uint)((*puVar8 - (int)pbVar6) + (int)puVar18);
                  if (uVar19 < (uint)(((int)in_stack_000000d4 - (int)in_stack_000000d0 >> 2) *
                                     -0x55555555)) {
                    puVar8 = in_stack_000000d0 + uVar19 * 3;
                  }
                  else {
                    puVar8 = (uint *)&stack0x000000dc;
                  }
                  in_stack_00000160[uVar19 * 3 + 1] =
                       (uint)((puVar8[1] - (int)pbVar6) + (int)puVar18);
                  if (uVar19 < (uint)(((int)in_stack_000000d4 - (int)in_stack_000000d0 >> 2) *
                                     -0x55555555)) {
                    puVar8 = in_stack_000000d0 + uVar19 * 3;
                  }
                  else {
                    puVar8 = (uint *)&stack0x000000dc;
                  }
                  *(byte *)(in_stack_00000160 + uVar19 * 3 + 2) = (byte)puVar8[2];
                }
                in_stack_0000016c = (uint *)uStack_30;
                in_stack_00000170 = (uint *)uStack_30;
                in_stack_00000174 = (uint *)((uint)in_stack_00000174 & 0xffffff00);
                in_stack_00000178 = (byte *)(((int)in_stack_000000e8 - (int)pbVar6) + (int)puVar18);
                in_stack_0000017c = (byte *)(((int)in_stack_000000ec - (int)pbVar6) + (int)puVar18);
                in_stack_00000180 = CONCAT31(in_stack_00000180._1_3_,in_stack_000000f0);
                in_stack_00000184 = (byte *)(((int)in_stack_000000f4 - (int)pbVar6) + (int)puVar18);
                in_stack_00000188 = (byte *)(((int)in_stack_000000f8 - (int)pbVar6) + (int)puVar18);
                in_stack_0000018c = CONCAT31(in_stack_0000018c._1_3_,in_stack_000000fc);
                in_stack_00000190 = in_stack_00000100;
                func_0x0c187518(&stack0x000000d0);
                if (unaff_r9 == (uint *)0x0) {
                  puVar18 = (uint *)((int)puVar18 + 1);
                  goto code_r0x0c379c58;
                }
              }
              else {
code_r0x0c379c58:
                puVar8 = in_stack_00000158;
                unaff_r9 = in_stack_00000154;
                uVar20 = (uint)in_stack_0000015c;
                uVar19 = uVar20 | 0x80;
                in_stack_0000015c = (ushort)uVar19;
                func_0x0c37546e(&stack0x000000d0,puVar18);
                uVar9 = func_0x0c378b28(puVar8,extraout_r1_00,unaff_r9,&stack0x000000d0,uVar19);
                pbVar6 = in_stack_000000e8;
                puStack_38 = (uint *)(uVar20 & 0x800);
                uStack_30 = CONCAT44(uStack_30._4_4_,uVar9);
                func_0x0c3769b4(&stack0x00000160,
                                ((int)in_stack_000000d4 - (int)in_stack_000000d0 >> 2) * -0x55555555
                               );
                for (uVar19 = 0;
                    uVar19 < (uint)(((int)in_stack_00000164 - (int)in_stack_00000160 >> 2) *
                                   -0x55555555); uVar19 = uVar19 + 1) {
                  uVar20 = ((int)in_stack_000000d4 - (int)in_stack_000000d0 >> 2) * -0x55555555;
                  if (uVar20 < uVar19 || uVar20 - uVar19 == 0) {
                    puVar8 = (uint *)&stack0x000000dc;
                  }
                  else {
                    puVar8 = in_stack_000000d0 + uVar19 * 3;
                  }
                  in_stack_00000160[uVar19 * 3] = (uint)((*puVar8 - (int)pbVar6) + (int)puVar18);
                  if (uVar19 < (uint)(((int)in_stack_000000d4 - (int)in_stack_000000d0 >> 2) *
                                     -0x55555555)) {
                    puVar8 = in_stack_000000d0 + uVar19 * 3;
                  }
                  else {
                    puVar8 = (uint *)&stack0x000000dc;
                  }
                  in_stack_00000160[uVar19 * 3 + 1] =
                       (uint)((puVar8[1] - (int)pbVar6) + (int)puVar18);
                  if (uVar19 < (uint)(((int)in_stack_000000d4 - (int)in_stack_000000d0 >> 2) *
                                     -0x55555555)) {
                    puVar8 = in_stack_000000d0 + uVar19 * 3;
                  }
                  else {
                    puVar8 = (uint *)&stack0x000000dc;
                  }
                  *(byte *)(in_stack_00000160 + uVar19 * 3 + 2) = (byte)puVar8[2];
                }
                in_stack_00000174 = (uint *)((uint)in_stack_00000174 & 0xffffff00);
                in_stack_0000017c = (byte *)(((int)in_stack_000000ec - (int)pbVar6) + (int)puVar18);
                in_stack_00000180 = CONCAT31(in_stack_00000180._1_3_,in_stack_000000f0);
                in_stack_00000184 = (byte *)(((int)in_stack_000000f4 - (int)pbVar6) + (int)puVar18);
                in_stack_00000178 = (byte *)(((int)in_stack_000000e8 - (int)pbVar6) + (int)puVar18);
                in_stack_00000188 = (byte *)((int)puVar18 + ((int)in_stack_000000f8 - (int)pbVar6));
                in_stack_0000016c = unaff_r9;
                in_stack_00000170 = unaff_r9;
                in_stack_0000018c = CONCAT31(in_stack_0000018c._1_3_,in_stack_000000fc);
                if (puStack_38 == (uint *)0x0) {
                  in_stack_00000194 = in_stack_00000178;
                }
                in_stack_00000190 = in_stack_00000100;
                func_0x0c187518(&stack0x000000d0);
                if ((uint *)uStack_30 == (uint *)0x0) {
                  func_0x0c4692dc(&stack0x000000d0);
                  func_0x0c375498(&stack0x00000160);
                  in_stack_00000160 = in_stack_000000d0;
                  in_stack_00000164 = in_stack_000000d4;
                  in_stack_00000168 = in_stack_000000d8;
                  in_stack_000000d0 = (uint *)uStack_30;
code_r0x0c379530:
                  in_stack_0000016c = in_stack_000000dc;
                  in_stack_00000170 = in_stack_000000e0;
                  in_stack_00000174 = (uint *)CONCAT31(in_stack_00000174._1_3_,in_stack_000000e4);
                  in_stack_00000178 = in_stack_000000e8;
                  in_stack_0000017c = in_stack_000000ec;
                  in_stack_00000180 = CONCAT31(in_stack_00000180._1_3_,in_stack_000000f0);
                  in_stack_00000184 = in_stack_000000f4;
                  in_stack_00000188 = in_stack_000000f8;
                  in_stack_0000018c = CONCAT31(in_stack_0000018c._1_3_,in_stack_000000fc);
                  in_stack_00000190 = in_stack_00000100;
                  in_stack_00000194 = in_stack_00000104;
                  in_stack_000000d4 = in_stack_000000d0;
                  in_stack_000000d8 = in_stack_000000d0;
                  func_0x0c187518(&stack0x000000d0);
                }
              }
              func_0x0c187518(&stack0x000001a8);
code_r0x0c378df0:
              puVar4 = in_stack_00000118;
              if (in_stack_00000164 == in_stack_00000160) {
                if (in_stack_00000118 == in_stack_0000011c) goto code_r0x0c3796dc;
              }
              else if (((in_stack_00000118 != in_stack_0000011c) &&
                       (in_stack_00000150 == in_stack_00000108)) &&
                      ((in_stack_00000154 == in_stack_0000010c &&
                       ((in_stack_00000158 == in_stack_00000110 &&
                        (in_stack_0000015c == in_stack_00000114)))))) {
                if ((byte)in_stack_00000160[2] == 0) {
                  _uStack00000198 = (uint *)0x0;
                  in_stack_0000019c = (uint *)0x0;
                  in_stack_000001a0 = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x00000198,*in_stack_00000160,in_stack_00000160[1]);
                }
                if (*(char *)(puVar4 + 2) == '\0') {
                  in_stack_000000d0 = (uint *)0x0;
                  in_stack_000000d4 = (uint *)0x0;
                  in_stack_000000d8 = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x000000d0,*puVar4,puVar4[1]);
                }
                in_stack_000000a8 = in_stack_000000d8;
                in_stack_000000ac = in_stack_000000d4;
                if (-1 < (int)in_stack_000000d0 << 0x1f) {
                  in_stack_000000a8 = (uint *)((int)&stack0x000000d0 + 1);
                  in_stack_000000ac = (uint *)((uint)in_stack_000000d0 >> 1 & 0x7f);
                }
                iVar3 = func_0x0c354ea6(&stack0x00000198,&stack0x000000a8);
                func_0x0c0761d8(&stack0x000000d0);
                func_0x0c0761d8(&stack0x00000198);
                if (iVar3 == 0) goto code_r0x0c3796dc;
              }
              puVar8 = in_stack_00000160;
              if (in_stack_00000164 == in_stack_00000160) {
                puVar8 = (uint *)&stack0x0000016c;
              }
              if ((byte)puVar8[2] == 0) {
                param_5 = 0;
                param_6 = 0;
                param_7 = 0;
              }
              else {
                func_0x0c375574(&param_5,*puVar8,puVar8[1]);
              }
              uVar19 = param_6;
              iVar3 = param_7;
              if ((param_5 & 1) == 0) {
                uVar19 = param_5 >> 1 & 0x7f;
                iVar3 = (int)&param_5 + 1;
              }
              iVar22 = iVar3 + uVar19;
              iVar15 = func_0x0c076fb6(iVar3,iVar22,0x2c742360);
              if ((iVar22 != iVar15) && (iVar15 - iVar3 != -1)) {
                param_11 = param_11 | 1;
code_r0x0c378e54:
                puVar16 = (uint *)0x1;
                goto code_r0x0c37946a;
              }
              iVar15 = func_0x0c076fb6(iVar3,iVar22,0x2c67dbad);
              if (((iVar22 != iVar15) && (iVar15 - iVar3 != -1)) ||
                 ((iVar15 = func_0x0c076fb6(iVar3,iVar22,0x2c74236b), iVar22 != iVar15 &&
                  (iVar15 - iVar3 != -1)))) goto code_r0x0c378e54;
              iVar15 = func_0x0c076fb6(iVar3,iVar22,0x2c64ae81);
              if ((((iVar22 != iVar15) && (iVar15 - iVar3 != -1)) && (puVar16 != (uint *)0x0)) &&
                 ((char)unaff_r11[2] == '\x01')) {
                puVar16 = (uint *)0x0;
                goto code_r0x0c37946a;
              }
              iVar5 = func_0x0c076fb6(iVar3,iVar22,0x2c6a6ff8);
              if ((iVar22 == iVar5) || (iVar5 - iVar3 == -1)) {
                if ((((iVar22 == iVar15) || (iVar15 - iVar3 == -1)) &&
                    ((iVar15 = func_0x0c076fb6(iVar3,iVar22,0x2c65e646), iVar22 == iVar15 ||
                     (iVar15 - iVar3 == -1)))) &&
                   ((iVar15 = func_0x0c076fb6(iVar3,iVar22,0x2c62afc6), iVar22 == iVar15 ||
                    (iVar15 - iVar3 == -1)))) {
                  uVar9 = 0x2c7424ee;
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c378f7c;
                }
                puStack_34 = (uint *)(uint)*(byte *)(unaff_r11 + 2);
                if (puStack_34 != (uint *)0x2) {
                  uVar9 = 0x2c742503;
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c378f7c;
                }
                *(undefined1 *)(unaff_r11 + 2) = 3;
                iVar15 = func_0x0c076fb6(iVar3,iVar22,0x2c65e646);
                if ((iVar22 == iVar15) || (iVar15 - iVar3 == -1)) {
                  iVar15 = func_0x0c076fb6(iVar3,iVar22,0x2c62afc6);
                  if (iVar22 == iVar15) {
                    puStack_34 = (uint *)0x1;
                  }
                  else if (iVar15 - iVar3 == -1) {
                    puStack_34 = (uint *)0x1;
                  }
                }
                goto code_r0x0c37946a;
              }
              *(undefined1 *)(unaff_r11 + 2) = 2;
              iVar15 = func_0x0c076fb6(iVar3,iVar22,0x2c6dfa30);
              if ((iVar22 == iVar15) || (iVar15 - iVar3 == -1)) {
                uVar9 = 0x2c742377;
                *(undefined1 *)(unaff_r11 + 2) = 4;
code_r0x0c378f7c:
                func_0x0c0783be(param_3,uVar9);
                goto code_r0x0c3796d4;
              }
              func_0x0c4692dc(&stack0x000000d0);
              func_0x0c4692b4(&stack0x00000080);
              in_stack_00000090 = (uint *)0x0;
              in_stack_00000094 = (uint *)0x0;
              in_stack_00000098 = (uint *)0x0;
              in_stack_0000009c = (uint *)0x0;
              in_stack_000000a0 = (uint *)0x0;
              in_stack_000000a4 = (uint *)0x0;
              in_stack_0000008c = 0;
              func_0x0c427334(&stack0x00000080,0x2c74238d);
              iVar3 = param_7;
              uVar19 = param_6;
              if (-1 < (int)(param_5 << 0x1f)) {
                iVar3 = (int)&param_5 + 1;
                uVar19 = param_5 >> 1 & 0x7f;
              }
              puVar16 = (uint *)func_0x0c42840c(iVar3,uVar19 + iVar3,&stack0x000000d0,
                                                &stack0x00000080);
              if (puVar16 == (uint *)0x0) {
                func_0x0c4692b4(&stack0x00000198);
                _uStack000001a4 = (uint *)((uint)_uStack000001a4 & 0xffff0000);
                in_stack_000001a8 = puVar16;
                in_stack_000001ac = puVar16;
                in_stack_000001b0 = puVar16;
                in_stack_000001b4 = puVar16;
                _uStack000001b8 = puVar16;
                in_stack_000001bc = puVar16;
                func_0x0c427334(&stack0x00000198,0x2c742477);
                func_0x0c076d6a(_uStack00000198);
                func_0x0c477e48(in_stack_00000080);
                in_stack_00000080 = _uStack00000198;
                in_stack_00000084 = in_stack_0000019c;
                in_stack_000000a8 = in_stack_0000009c;
                in_stack_00000088 = in_stack_000001a0;
                in_stack_0000008c = uStack000001a4;
                in_stack_00000090 = in_stack_000001a8;
                in_stack_00000094 = in_stack_000001ac;
                in_stack_00000098 = in_stack_000001b0;
                in_stack_0000009c = in_stack_000001b4;
                in_stack_000000ac = in_stack_000000a0;
                in_stack_000000a0 = _uStack000001b8;
                in_stack_000001b4 = puVar16;
                _uStack000001b8 = puVar16;
                func_0x0c46978e(&stack0x000000a8);
                in_stack_000000a4 = in_stack_000001bc;
                func_0x0c47290c(&stack0x00000198);
                iVar3 = param_7;
                uVar19 = param_6;
                if (-1 < (int)(param_5 << 0x1f)) {
                  iVar3 = (int)&param_5 + 1;
                  uVar19 = param_5 >> 1 & 0x7f;
                }
                puVar16 = (uint *)func_0x0c42840c(iVar3,uVar19 + iVar3,&stack0x000000d0,
                                                  &stack0x00000080);
                if (puVar16 == (uint *)0x0) goto code_r0x0c378fe6;
                if ((int)in_stack_000000d4 - (int)in_stack_000000d0 != 0x48) {
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c3796c4;
                }
                if ((byte)in_stack_000000d0[8] == 0) {
                  param_15 = (uint *)0x0;
                  param_16 = (uint *)0x0;
                  param_17 = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&param_15,in_stack_000000d0[6],in_stack_000000d0[7]);
                }
                puVar8 = param_16;
                if (-1 < (int)(((uint)param_15 & 0xff) << 0x1f)) {
                  puVar8 = (uint *)(((uint)param_15 & 0xff) >> 1);
                }
                if ((puVar8 == (uint *)0x1) &&
                   (iVar3 = func_0x0c4593c0(&param_15,0x2c6960a1), iVar3 == 0)) {
                  puVar8 = (uint *)0x0;
code_r0x0c3797c0:
                  if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0x31) {
                    puVar14 = (uint *)&stack0x000000dc;
                  }
                  else {
                    puVar14 = in_stack_000000d0 + 0xc;
                  }
                  if ((byte)puVar14[2] == 0) {
                    in_stack_000000a8 = (uint *)0x0;
                    in_stack_000000ac = (uint *)0x0;
                    in_stack_000000b0 = (uint *)0x0;
                  }
                  else {
                    func_0x0c375574(&stack0x000000a8,*puVar14,puVar14[1]);
                  }
                  puVar14 = in_stack_000000ac;
                  if (-1 < (int)(((uint)in_stack_000000a8 & 0xff) << 0x1f)) {
                    puVar14 = (uint *)(((uint)in_stack_000000a8 & 0xff) >> 1);
                  }
                  if (puVar14 == (uint *)0x1) {
                    iVar3 = func_0x0c4593c0(&stack0x000000a8,0x2c6960a1);
                    puVar14 = (uint *)0x0;
                    if (iVar3 != 0) goto code_r0x0c3797fc;
                  }
                  else {
code_r0x0c3797fc:
                    if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0x31) {
                      puVar14 = (uint *)&stack0x000000dc;
                    }
                    else {
                      puVar14 = in_stack_000000d0 + 0xc;
                    }
                    if ((byte)puVar14[2] == 0) {
                      _uStack00000198 = (uint *)0x0;
                      in_stack_0000019c = (uint *)0x0;
                      in_stack_000001a0 = (uint *)0x0;
                    }
                    else {
                      func_0x0c375574(&stack0x00000198,*puVar14,puVar14[1]);
                    }
                    puVar14 = in_stack_0000019c;
                    if (-1 < (int)(((uint)_uStack00000198 & 0xff) << 0x1f)) {
                      puVar14 = (uint *)(((uint)_uStack00000198 & 0xff) >> 1);
                    }
                    if ((puVar14 == (uint *)0x2) &&
                       (puVar16 = (uint *)func_0x0c4593c0(&stack0x00000198,0x2c64aedc),
                       puVar16 != (uint *)0x0)) {
                      puVar16 = (uint *)0x1;
                    }
                    func_0x0c0761d8(&stack0x00000198);
                    puVar14 = puVar16;
                  }
                  func_0x0c0761d8(&stack0x000000a8);
                  puVar16 = puVar14;
                  unaff_r9 = puVar8;
                  if (puVar8 != (uint *)0x0) goto code_r0x0c379850;
                }
                else {
                  if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0x19) {
                    puVar8 = (uint *)&stack0x000000dc;
                  }
                  else {
                    puVar8 = in_stack_000000d0 + 6;
                  }
                  if ((byte)puVar8[2] == 0) {
                    param_23 = param_23 & 0xffffffff00000000;
                    param_21 = (uint *)0x0;
                    param_22 = (uint *)0x0;
                  }
                  else {
                    func_0x0c375574(&param_21,*puVar8,puVar8[1]);
                  }
                  puVar8 = param_22;
                  if (-1 < (int)(((uint)param_21 & 0xff) << 0x1f)) {
                    puVar8 = (uint *)(((uint)param_21 & 0xff) >> 1);
                  }
                  if ((puVar8 == (uint *)0x2) &&
                     (iVar3 = func_0x0c4593c0(&param_21,0x2c64aedc), puVar8 = puVar16, iVar3 == 0))
                  goto code_r0x0c3797c0;
code_r0x0c379850:
                  func_0x0c0761d8(&param_21);
                }
                func_0x0c0761d8(&param_15);
                if (puVar16 != (uint *)0x0) {
                  uVar9 = 0x2c7424d2;
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c379870;
                }
                func_0x0c4349c0(&param_21,0,0x10);
                if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0xd) {
                  puVar16 = (uint *)&stack0x000000dc;
                }
                else {
                  puVar16 = in_stack_000000d0 + 3;
                }
                if ((byte)puVar16[2] == 0) {
                  _uStack00000198 = (uint *)0x0;
                  in_stack_0000019c = (uint *)0x0;
                  in_stack_000001a0 = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x00000198,*puVar16,puVar16[1]);
                }
                puVar16 = in_stack_000001a0;
                if (-1 < (int)_uStack00000198 << 0x1f) {
                  puVar16 = (uint *)((int)&stack0x00000198 + 1);
                }
                uStack_30._0_4_ = puVar16;
                uVar9 = func_0x0c434888(puVar16);
                func_0x0c0781a8(&stack0x000000a8,(uint *)uStack_30,uVar9);
                uVar9 = func_0x0c457d74(&stack0x000000a8);
                uStack_30 = CONCAT44(uStack_30._4_4_,uVar9);
                func_0x0c0761d8(&stack0x000000a8);
                func_0x0c0761d8(&stack0x00000198);
                if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0x19) {
                  puVar16 = (uint *)&stack0x000000dc;
                }
                else {
                  puVar16 = in_stack_000000d0 + 6;
                }
                if ((byte)puVar16[2] == 0) {
                  param_8 = 0;
                  param_9 = 0;
                  param_10 = (undefined1 *)0x0;
                }
                else {
                  func_0x0c375574(&param_8,*puVar16,puVar16[1]);
                }
                puVar10 = param_10;
                if (-1 < (int)(param_8 << 0x1f)) {
                  puVar10 = (undefined1 *)((int)&param_8 + 1);
                }
                *puVar10 = 0x3e;
                unaff_r9 = (uint *)func_0x0c374e58(&param_8);
                if (unaff_r9 == (uint *)0x0) {
code_r0x0c379962:
                  func_0x0c0783be(param_3,0x2c7423ff);
                  puVar4 = &param_8;
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c3790fc;
                }
                if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0x25) {
                  puVar16 = (uint *)&stack0x000000dc;
                }
                else {
                  puVar16 = in_stack_000000d0 + 9;
                }
                if ((byte)puVar16[2] == 0) {
                  _uStack00000198 = (uint *)0x0;
                  in_stack_0000019c = (uint *)0x0;
                  in_stack_000001a0 = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x00000198,*puVar16,puVar16[1]);
                }
                iVar3 = func_0x0c374d58(&stack0x00000198);
                func_0x0c0761d8(&stack0x00000198);
                if (iVar3 == 0) goto code_r0x0c379962;
                param_21 = (uint *)CONCAT31(param_21._1_3_,2);
                puStack_38 = (uint *)uStack_30;
                param_23 = CONCAT44(param_23._4_4_,(uint *)uStack_30);
                uStack00000198 = CONCAT11((char)unaff_r9,(char)iVar3);
                in_stack_000001a0 = param_21;
                _uStack000001a4 = param_22;
                in_stack_000001a8 = (uint *)uStack_30;
                in_stack_000001ac = param_23._4_4_;
                in_stack_000000a8 = param_21;
                in_stack_000000ac = param_22;
                in_stack_000000b0 = (uint *)uStack_30;
                in_stack_000000b4 = param_23._4_4_;
                uStack_30 = CONCAT44(uStack_30._4_4_,puStack_34);
                puStack_34 = param_23._4_4_;
                func_0x0c3761dc(&param_11,param_22,_uStack00000198,in_stack_0000019c,param_21,
                                param_22);
                func_0x0c4349c0(&param_15,0,0x10);
                if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0x3d) {
                  puVar16 = (uint *)&stack0x000000dc;
                }
                else {
                  puVar16 = in_stack_000000d0 + 0xf;
                }
                if ((byte)puVar16[2] == 0) {
                  _uStack00000198 = (uint *)0x0;
                  in_stack_0000019c = (uint *)0x0;
                  in_stack_000001a0 = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x00000198,*puVar16,puVar16[1]);
                }
                puVar16 = in_stack_000001a0;
                if (-1 < (int)_uStack00000198 << 0x1f) {
                  puVar16 = (uint *)((int)&stack0x00000198 + 1);
                }
                puVar8 = (uint *)func_0x0c065b16(puVar16);
                func_0x0c0761d8(&stack0x00000198);
                if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0x31) {
                  puVar16 = (uint *)&stack0x000000dc;
                }
                else {
                  puVar16 = in_stack_000000d0 + 0xc;
                }
                if ((byte)puVar16[2] == 0) {
                  uStack_c = (uint *)0x0;
                  puStack_8 = (uint *)0x0;
                  puStack_4 = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&uStack_c,*puVar16,puVar16[1]);
                }
                uVar2 = func_0x0c374e58(&uStack_c);
                param_15 = (uint *)CONCAT31(param_15._1_3_,2);
                in_stack_000000a8 = param_15;
                in_stack_000000ac = param_16;
                in_stack_000000b4 = param_18;
                _uStack00000198 = (uint *)CONCAT31(CONCAT21(uStack0000019a,uVar2),(char)iVar3);
                in_stack_000001a0 = param_15;
                _uStack000001a4 = param_16;
                in_stack_000001ac = param_18;
                puStack_34 = param_18;
                uStack_30 = CONCAT44(uStack_30._4_4_,1);
                param_17 = puVar8;
                in_stack_000000b0 = puVar8;
                in_stack_000001a8 = puVar8;
                puVar16 = param_16;
                puStack_38 = puVar8;
                func_0x0c3761dc(&param_11,param_16,_uStack00000198,in_stack_0000019c,param_15);
                func_0x0c0761d8(&uStack_c);
                func_0x0c0761d8(&param_8);
                puStack_34 = (uint *)0x1;
                goto code_r0x0c37945a;
              }
              if ((int)in_stack_000000d4 - (int)in_stack_000000d0 != 0x30) {
code_r0x0c378fe6:
                uVar9 = 0x2c7423db;
                *(undefined1 *)(unaff_r11 + 2) = 4;
code_r0x0c379870:
                func_0x0c0783be(param_3,uVar9);
                goto code_r0x0c3796c4;
              }
              puVar16 = (uint *)(uint)(byte)in_stack_000000d0[5];
              unaff_r9 = &uStack_c;
              puVar14 = in_stack_000000d0;
              if (puVar16 == (uint *)0x0) {
                uStack_c = puVar16;
                puStack_8 = puVar16;
                puStack_4 = puVar16;
              }
              else {
code_r0x0c379102:
                func_0x0c375574(unaff_r9,puVar14[3],puVar14[4]);
              }
              if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0x25) {
                puVar16 = (uint *)&stack0x000000dc;
              }
              else {
                puVar16 = in_stack_000000d0 + 9;
              }
              puVar8 = (uint *)&stack0xffffffe8;
              if ((byte)puVar16[2] == 0) {
                unaff_r7 = (uint *)0x0;
                unaff_r8 = (uint *)0x0;
                puStack_10 = (uint *)0x0;
              }
              else {
                func_0x0c375574(puVar8,*puVar16,puVar16[1]);
              }
              if ((uint)((int)in_stack_000000d4 - (int)in_stack_000000d0) < 0x19) {
                puVar16 = (uint *)&stack0x000000dc;
              }
              else {
                puVar16 = in_stack_000000d0 + 6;
              }
              if ((byte)puVar16[2] != 0) {
                func_0x0c375574(&stack0xffffffdc,*puVar16,puVar16[1]);
              }
              if (((byte)*unaff_r9 & 1) == 0) {
                uVar19 = (uint)(byte)((byte)*unaff_r9 >> 1);
                uVar20 = (int)&uStack_c + 1;
              }
              else {
                uVar19 = unaff_r9[1];
                uVar20 = unaff_r9[2];
              }
              uVar19 = uVar20 + uVar19;
              uVar21 = func_0x0c076fb6(uVar20,uVar19,0x2c7423f5);
              if ((uVar19 != uVar21) && (uVar21 == uVar20)) {
                unaff_r4 = (uint *)0x5;
                goto code_r0x0c3790c4;
              }
              uVar21 = func_0x0c076fb6(uVar20,uVar19,0x2c7423fa);
              if ((uVar19 == uVar21) || (uVar21 != uVar20)) goto code_r0x0c3790aa;
code_r0x0c37912c:
              unaff_r4 = (uint *)0x3;
            } while( true );
          case (uint *)0x1:
            goto code_r0x0c3790c0;
          case (uint *)0x2:
            goto code_r0x0c3790ce;
          case (uint *)0x3:
            goto code_r0x0c3790d2;
          case (uint *)0x4:
            goto code_r0x0c3790d8;
          case (uint *)0x5:
code_r0x0c3791e6:
            unaff_r4 = (uint *)0x3;
code_r0x0c37915e:
            func_0x0c4349c0(&param_21,0,0x18);
            puStack_38 = (uint *)(uint)*(byte *)((int)param_2 + 0x2c742591);
            if ((((code *)unaff_r11[1] == (code *)0x0) || (*unaff_r11 == 0)) ||
               (iVar3 = (*(code *)unaff_r11[1])(param_2), iVar3 == 0)) {
              unaff_r9 = (uint *)0x0;
              uStack_30 = uStack_30 & 0xffffffff00000000;
              if ((byte *)((int)puStack_38 + -1) < (byte *)0x2) {
                func_0x0c0781a8(&param_8,0x2c742452,0x1f);
                func_0x0c4692dc(&stack0x00000198);
                func_0x0c4692b4(&stack0x000000a8);
                in_stack_000000b8 = (uint *)uStack_30;
                in_stack_000000bc = (uint *)uStack_30;
                in_stack_000000c0 = (uint *)uStack_30;
                in_stack_000000c4 = (uint *)uStack_30;
                in_stack_000000c8 = (uint *)uStack_30;
                in_stack_000000cc = (uint *)uStack_30;
                in_stack_000000b4 = (uint *)CONCAT22(in_stack_000000b4._2_2_,(short)uStack_30);
                puVar10 = param_10;
                uVar19 = param_9;
                if (-1 < (int)(param_8 << 0x1f)) {
                  puVar10 = (undefined1 *)((int)&param_8 + 1);
                  uVar19 = param_8 >> 1 & 0x7f;
                }
                puVar7 = (undefined1 *)func_0x0c426fac(&stack0x000000a8,puVar10,puVar10 + uVar19);
                if (puVar10 + uVar19 == puVar7) goto code_r0x0c379252;
                goto code_r0x0c37924e;
              }
              goto code_r0x0c37935c;
            }
            (*(code *)*unaff_r11)(&stack0x00000198,param_2,puVar18);
            puVar14 = (uint *)((uint)in_stack_0000019c & 0xff);
          case (uint *)0x1a:
            unaff_r9 = _uStack00000198;
          case (uint *)0x13:
            uStack_30 = CONCAT44(uStack_30._4_4_,puVar14);
            if ((puVar14 != (uint *)0x0) && (unaff_r9 != (uint *)0xffffffff)) {
code_r0x0c37935c:
              puVar8 = unaff_r9;
              if (puStack_38 != (uint *)0x0) goto code_r0x0c3792f2;
              param_15 = param_21;
              param_16 = param_22;
              param_17 = (uint *)param_23;
              param_18 = param_23._4_4_;
              param_19 = param_24;
              param_20 = param_25;
              goto code_r0x0c3791de;
            }
            func_0x0c0781a8(&stack0x00000198,0x2c742440,0x11);
            puVar11 = (undefined *)(uint)(byte)*puVar18;
            pbVar6 = (byte *)((int)puVar11 << 0x1f);
          case (uint *)0x14:
            if ((int)pbVar6 < 0) {
              uVar19 = puVar18[1];
              puVar10 = (undefined1 *)puVar18[2];
            }
            else {
              uVar19 = (uint)puVar11 >> 1;
              puVar10 = &stack0xffffffe9;
            }
            uVar9 = func_0x0c0782c0(&stack0x00000198,puVar10,uVar19);
            iVar3 = func_0x0c07833a(uVar9,0x2c74250e);
code_r0x0c3791d0:
            func_0x0c477d7a(param_3,iVar3);
            puVar8 = (uint *)&stack0x00000198;
            goto code_r0x0c3791da;
          case (uint *)0x6:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case (uint *)0x7:
            goto code_r0x0c3790e8;
          case (uint *)0x8:
          case (uint *)0x11:
            goto code_r0x0c3790f8;
          case (uint *)0x9:
          case (uint *)0xa:
          case (uint *)0xb:
          case (uint *)0xc:
          case (uint *)0xd:
          case (uint *)0xe:
          case (uint *)0xf:
          case (uint *)0x10:
          case (uint *)0x12:
          case (uint *)0x16:
          case (uint *)0x17:
          case (uint *)0x18:
          case (uint *)0x1b:
          case (uint *)0x1c:
          case (uint *)0x1d:
          case (uint *)0x1e:
          case (uint *)0x1f:
          case (uint *)0x20:
          case (uint *)0x21:
          case (uint *)0x22:
          case (uint *)0x23:
          case (uint *)0x24:
          case (uint *)0x25:
          case (uint *)0x26:
          case (uint *)0x27:
          case (uint *)0x28:
          case (uint *)0x29:
          case (uint *)0x2b:
          case (uint *)0x2c:
          case (uint *)0x2d:
          case (uint *)0x2e:
          case (uint *)0x2f:
          case (uint *)0x30:
          case (uint *)0x31:
            in_stack_0000016c = (uint *)(iVar3 << 8);
            while( true ) {
              if (puVar14 < (uint *)((int)unaff_r9 * ((int)puVar11 >> 2))) {
                pbVar6 = (byte *)((int)puVar16 + in_r12);
              }
              else {
                pbVar6 = (byte *)&stack0x000001a4;
              }
              *(int *)((int)in_stack_00000160 + in_r12 + 4) =
                   (*(int *)(pbVar6 + 4) - (int)param_2) + (int)unaff_r4;
              if (puVar14 < (uint *)((int)unaff_r9 * ((int)in_stack_0000019c - (int)puVar16 >> 2)))
              {
                pbVar6 = (byte *)((int)puVar16 + in_r12);
              }
              else {
                pbVar6 = (byte *)&stack0x000001a4;
              }
              *(byte *)((int)in_stack_00000160 + in_r12 + 8) = pbVar6[8];
              puVar14 = (uint *)((int)puVar14 + 1);
              if ((uint *)((int)unaff_r9 * ((int)in_stack_00000164 - (int)in_stack_00000160 >> 2))
                  <= puVar14) break;
              in_r12 = (int)puVar8 * (int)puVar14;
              puVar16 = (uint *)((int)unaff_r9 *
                                ((int)in_stack_0000019c - (int)_uStack00000198 >> 2));
              if (puVar16 < puVar14 || (int)puVar16 - (int)puVar14 == 0) {
                puVar16 = (uint *)&stack0x000001a4;
              }
              else {
                puVar16 = (uint *)((int)_uStack00000198 + in_r12);
              }
              *(uint *)((int)in_stack_00000160 + in_r12) = (*puVar16 - (int)param_2) + (int)unaff_r4
              ;
              puVar11 = (undefined *)((int)in_stack_0000019c - (int)_uStack00000198);
              puVar16 = _uStack00000198;
            }
            in_stack_0000017c = (byte *)(((int)in_stack_000001b4 - (int)param_2) + (int)unaff_r4);
            in_stack_00000180 = CONCAT31(in_stack_00000180._1_3_,uStack000001b8);
            in_stack_00000178 = (byte *)(((int)in_stack_000001b0 - (int)param_2) + (int)unaff_r4);
            in_stack_00000184 = (byte *)(((int)in_stack_000001bc - (int)param_2) + (int)unaff_r4);
            in_stack_00000188 = (byte *)((int)unaff_r4 + ((int)in_stack_000001c0 - (int)param_2));
            in_stack_0000018c = CONCAT31(in_stack_0000018c._1_3_,uStack000001c4);
            in_stack_00000190 = uStack000001c8;
            in_stack_00000174 = (uint *)((uint)in_stack_00000174 & 0xffffff00);
            in_stack_00000170 = in_stack_0000016c;
            in_stack_00000194 = in_stack_00000178;
            func_0x0c187518(&stack0x00000198);
            in_stack_00000108 = (uint *)0x0;
            in_stack_0000010c = (uint *)0x0;
            in_stack_00000110 = (uint *)0x0;
            in_stack_00000114 = 0;
            func_0x0c4692dc(&stack0x00000118);
            param_11 = 0;
            param_12 = (uint *)0x0;
            param_13 = (uint *)0x0;
            param_14 = 0;
            puStack_34 = (uint *)0x0;
            puVar16 = (uint *)0x0;
            goto code_r0x0c378df0;
          case (uint *)0x15:
            goto code_r0x0c3791d0;
          case (uint *)0x19:
            goto code_r0x0c37912c;
          case (uint *)0x2a:
            goto code_r0x0c3791da;
          case (uint *)0x32:
            goto code_r0x0c379102;
          }
          goto LAB_0c2f8e8e;
        }
      }
    }
LAB_0c2f9082:
    puVar16 = (uint *)0xffffffed;
  }
LAB_0c2f8fb4:
  FUN_0c2f76e4();
  if (puVar16 != (uint *)0xffffffe7) {
    return puVar16;
  }
  if (param_2 == (uint *)0x802) {
    iVar3 = FUN_0c2f79b4(param_3,&puStack_38,&puStack_34);
    if (iVar3 == 0) {
      return (uint *)0xffffffea;
    }
    if (puStack_38 == (uint *)0x0) {
      return (uint *)0xffffffea;
    }
    if ((short)*param_3 != 2) {
      return (uint *)0xffffffea;
    }
    puVar4 = (undefined4 *)FUN_0c2f64e4(puStack_34[1]);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      return (uint *)0x0;
    }
    return (uint *)0xfffffffe;
  }
  if (param_2 == (uint *)0x803) {
    iVar3 = FUN_0c2f79b4(param_3,&puStack_38,&puStack_34);
    if (iVar3 == 0) {
      return (uint *)0xffffffea;
    }
    if ((short)*param_3 != 2) {
      return (uint *)0xffffffea;
    }
    puVar16 = (uint *)FUN_0c2f653c(puStack_34[1],(byte *)((int)param_3 + 0x12),puStack_38);
    if (-1 < (int)puVar16) {
      *(undefined2 *)(param_3 + 4) = 1;
      return (uint *)0x0;
    }
  }
  else {
    if (param_2 != (uint *)0x801) goto LAB_0c2f901c;
    iVar3 = FUN_0c2f79b4(param_3,&puStack_38,&puStack_34);
    if (iVar3 == 0) {
      return (uint *)0xffffffea;
    }
    if (puStack_38 == (uint *)0x0) {
      return (uint *)0xffffffea;
    }
    if ((short)*param_3 != 2) {
      return (uint *)0xffffffea;
    }
    if ((short)param_3[4] != 1) {
      return (uint *)0xffffffea;
    }
    puVar16 = (uint *)FUN_0c2f6584(puStack_38,puStack_34[1],(byte *)((int)param_3 + 0x12));
  }
  if (puVar16 != (uint *)0xffffffe7) {
    return puVar16;
  }
LAB_0c2f901c:
  if (param_2 != (uint *)0x721) {
    if (param_2 != (uint *)0x722) {
      return (uint *)0xffffffe7;
    }
    if (param_3 == (uint *)0x0) {
      return (uint *)0xffffffea;
    }
    puStack_34 = (uint *)0x0;
    uStack_30 = CONCAT44(param_3[0x41],param_3[1]);
    iVar3 = FUN_0c2f76f4(&UNK_0c3783f1,&puStack_34);
    if (iVar3 != 0) {
      return (uint *)0x0;
    }
    return (uint *)0xfffffffe;
  }
  if (param_3 == (uint *)0x0) {
    return (uint *)0xffffffea;
  }
  uVar21 = param_3[1];
  uVar20 = param_3[0x41];
  uVar19 = param_3[0x21];
  func_0x0c46a920();
  puVar16 = puRam200afb20;
  if (puRam200afb20 != (uint *)0x0) {
    if ((uint *)puRam200afb20[3] == (uint *)0x0) {
      uRam200afb24 = 0;
    }
    puVar8 = puRam200afb20 + 3;
    puRam200afb20 = (uint *)puRam200afb20[3];
    *puVar8 = 0;
  }
  FUN_0c2f76e4();
  if (puVar16 != (uint *)0x0) {
    *puVar16 = uVar21;
    puVar16[1] = uVar20;
    puVar16[2] = uVar19;
    func_0x0c46a920();
    puVar16[3] = 0;
    if (puRam200b0548 == (uint *)0x0) {
      puRam200b0548 = puVar16;
    }
    else {
      *(uint **)((int)puRam200b054c + 0xc) = puVar16;
    }
    puRam200b054c = puVar16;
    FUN_0c2f76e4();
    return (uint *)0x0;
  }
  return (uint *)0xfffffff4;
}


