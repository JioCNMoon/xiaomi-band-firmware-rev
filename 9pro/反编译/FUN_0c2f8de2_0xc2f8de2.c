//  @ 0xc2f8de2  (thumb)

/* WARNING: Instruction at (ram,0x0c3791cc) overlaps instruction at (ram,0x0c3791ca)
    */
/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c2f8de2(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined *puVar12;
  byte bVar13;
  code *pcVar14;
  uint *puVar15;
  uint *unaff_r4;
  int iVar16;
  uint *puVar17;
  int *piVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  uint *puVar22;
  uint *unaff_r7;
  uint *unaff_r8;
  uint uVar23;
  int iVar24;
  uint *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  int in_r12;
  uint *in_lr;
  bool bVar25;
  undefined8 uVar26;
  uint *in_stack_00000000;
  uint *in_stack_00000004;
  uint *in_stack_00000008;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined1 *in_stack_00000020;
  uint in_stack_00000024;
  uint *in_stack_00000028;
  uint *in_stack_0000002c;
  undefined4 in_stack_00000030;
  uint *in_stack_00000034;
  uint *in_stack_00000038;
  uint *in_stack_0000003c;
  uint *in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  uint *in_stack_0000004c;
  uint *in_stack_00000050;
  uint *puStack00000054;
  uint *puStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  uint *in_stack_0000008c;
  uint *in_stack_00000090;
  uint *in_stack_00000094;
  undefined2 in_stack_00000098;
  uint *in_stack_0000009c;
  uint *in_stack_000000a0;
  uint *in_stack_000000a4;
  uint *in_stack_000000a8;
  uint *in_stack_000000ac;
  uint *in_stack_000000b0;
  uint *in_stack_000000b4;
  uint *in_stack_000000b8;
  uint *in_stack_000000bc;
  uint *in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  uint *in_stack_000000dc;
  uint *in_stack_000000e0;
  uint *in_stack_000000e4;
  uint *in_stack_000000e8;
  uint *in_stack_000000ec;
  undefined1 in_stack_000000f0;
  byte *in_stack_000000f4;
  byte *in_stack_000000f8;
  undefined1 in_stack_000000fc;
  byte *in_stack_00000100;
  byte *in_stack_00000104;
  undefined1 in_stack_00000108;
  undefined1 in_stack_0000010c;
  byte *in_stack_00000110;
  uint *in_stack_00000114;
  uint *in_stack_00000118;
  uint *in_stack_0000011c;
  ushort in_stack_00000120;
  undefined4 *in_stack_00000124;
  undefined4 *in_stack_00000128;
  uint *in_stack_0000015c;
  uint *in_stack_00000160;
  uint *in_stack_00000164;
  ushort in_stack_00000168;
  uint *in_stack_0000016c;
  uint *in_stack_00000170;
  uint *in_stack_00000174;
  uint *in_stack_00000178;
  uint *in_stack_0000017c;
  uint *in_stack_00000180;
  byte *in_stack_00000184;
  byte *in_stack_00000188;
  undefined4 in_stack_0000018c;
  byte *in_stack_00000190;
  byte *in_stack_00000194;
  undefined4 in_stack_00000198;
  undefined1 in_stack_0000019c;
  byte *in_stack_000001a0;
  undefined2 uStack000001a4;
  undefined2 uStack000001a6;
  uint *in_stack_000001a8;
  uint *in_stack_000001ac;
  undefined2 uStack000001b0;
  undefined2 uStack000001b2;
  uint *in_stack_000001b4;
  uint *in_stack_000001b8;
  uint *in_stack_000001bc;
  uint *in_stack_000001c0;
  undefined1 uStack000001c4;
  uint *in_stack_000001c8;
  byte *in_stack_000001cc;
  undefined1 uStack000001d0;
  undefined1 uStack000001d4;
  byte *in_stack_000001d8;
  byte *in_stack_000001dc;
  undefined4 in_stack_000001e0;
  undefined1 in_stack_000001e4;
  byte *in_stack_000001e8;
  uint *puStack_2c;
  uint *puStack_28;
  undefined8 uStack_24;
  uint *puStack_4;
  
  puVar20 = in_stack_00000004;
  puVar6 = in_stack_00000000;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return (uint *)0xfffffff7;
  }
  if ((*(int *)(param_1 + 8) != 0) &&
     (pcVar14 = *(code **)(*(int *)(param_1 + 8) + 0x34), pcVar14 != (code *)0x0)) {
    unaff_r4 = (uint *)(*pcVar14)(param_1,in_stack_00000000,in_stack_00000004);
    if (unaff_r4 == (uint *)0x0) {
      if (puVar6 != (uint *)0x30a) {
        return (uint *)0x0;
      }
      goto LAB_0c2f8e2c;
    }
    if (unaff_r4 != (uint *)0xffffffe7) {
      return unaff_r4;
    }
  }
  if (puVar6 == (uint *)0x30a) {
LAB_0c2f8e2c:
    pcVar14 = *(code **)(param_1 + 8);
    if ((pcVar14 == (code *)0x0) || (pcVar14 = *(code **)(pcVar14 + 4), pcVar14 == (code *)0x0)) {
      func_0x0c064b8a(0x2c6f02a6,0x5e9,0);
    }
    iVar16 = *(int *)(param_1 + 4);
    iVar3 = (*pcVar14)(param_1);
    if (iVar3 << 0x1f < 0) {
      bVar13 = *(byte *)(iVar16 + 0x1d);
      if ((puVar20 == (uint *)0x0) || (*puVar20 == 0)) {
        bVar13 = bVar13 & 0xf7;
      }
      else {
        bVar13 = bVar13 | 8;
      }
      *(byte *)(iVar16 + 0x1d) = bVar13;
      return (uint *)0x0;
    }
    return (uint *)0xffffffda;
  }
  func_0x0c46a920();
  if (puVar6 == (uint *)0x72a) {
    iVar3 = FUN_0c2f78f0((int)(short)puVar20[4]);
    if (iVar3 == 0) goto LAB_0c2f9082;
    puVar9 = (uint *)(iVar3 + 4);
    puVar17 = puVar20;
LAB_0c2f908e:
    func_0x0c0669c8(puVar17,puVar9,0x10);
    puVar17 = (uint *)0x0;
  }
  else if ((int)puVar6 < 0x72b) {
    if (puVar6 == (uint *)0x717) {
      uVar19 = 0;
      func_0x0c46a920();
      for (piVar18 = (int *)iRam200b39d8; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        uVar19 = uVar19 + 1;
      }
      FUN_0c2f76e4();
      puVar20[5] = uVar19;
      puVar17 = (uint *)0x0;
    }
    else {
      if (puVar6 != (uint *)0x718) {
        if (0x717 < (int)puVar6) goto LAB_0c2f8e9e;
        if (0x700 < (int)puVar6) goto LAB_0c2f8eae;
        goto LAB_0c2f8e8e;
      }
      puStack_28 = (uint *)*puVar20;
      uStack_24 = CONCAT44(uStack_24._4_4_,puVar20);
      *puVar20 = 0;
      puVar17 = (uint *)FUN_0c2f61e8(&UNK_0c378465,&puStack_28);
    }
  }
  else {
    if (puVar6 == (uint *)0x734) {
      iVar3 = FUN_0c2f78f0((int)(short)puVar20[4]);
      if (iVar3 != 0) {
        puVar17 = (uint *)(iVar3 + 4);
        puVar9 = puVar20;
        goto LAB_0c2f908e;
      }
    }
    else {
LAB_0c2f8e9e:
      if (((byte *)0x1a < (byte *)((int)puVar6 + -0x71a)) ||
         (-1 < (int)((0x6fe1e03U >> ((uint)((int)puVar6 + -0x71a) & 0xff)) << 0x1f))) {
LAB_0c2f8e8e:
        puVar17 = (uint *)0xffffffe7;
        goto LAB_0c2f8fb4;
      }
LAB_0c2f8eae:
      if (puVar20 != (uint *)0x0) {
        puVar17 = (uint *)0xc2f8ebb;
        uVar26 = FUN_0c2f788c(puVar20);
        iVar3 = (int)((ulonglong)uVar26 >> 0x20);
        puVar9 = (uint *)uVar26;
        if (puVar9 != (uint *)0x0) {
          puVar15 = (uint *)((int)puVar6 + -0x701);
          pbVar7 = (byte *)((int)puVar6 + -0x733);
          bVar25 = puVar15 == (uint *)0x32;
          puVar12 = &UNK_0c2f8ed4;
          puVar22 = puVar9;
          puStack_4 = in_lr;
          switch(puVar15) {
          case (uint *)0x0:
code_r0x0c3790aa:
            unaff_r4 = (uint *)func_0x0c374e58(&stack0xffffffe8);
            if (unaff_r4 == (uint *)0x0) {
              uVar26 = CONCAT44(0x2c7423ff,puVar20);
              *(undefined1 *)(unaff_r11 + 2) = 4;
code_r0x0c3790c0:
              func_0x0c0783be((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
            }
code_r0x0c3790c4:
            do {
              puVar6 = (uint *)func_0x0c374d58(unaff_r9);
              bVar25 = puVar6 == (uint *)0x0;
code_r0x0c3790ce:
              puVar22 = puVar9;
              if (!bVar25) goto code_r0x0c37915e;
code_r0x0c3790d2:
              puVar9 = (uint *)func_0x0c374d58(puVar22);
              puVar6 = puVar9;
code_r0x0c3790d8:
              if (puVar9 != (uint *)0x0) {
                _uStack000001a4 = (uint *)*unaff_r9;
                in_stack_000001a8 = (uint *)unaff_r9[1];
                in_stack_000001ac = (uint *)unaff_r9[2];
                uVar19 = puVar22[1];
                uVar21 = puVar22[2];
                *unaff_r9 = *puVar22;
                unaff_r9[1] = uVar19;
                unaff_r9[2] = uVar21;
                *puVar22 = (uint)_uStack000001a4;
                puVar22[1] = (uint)in_stack_000001a8;
                puVar22[2] = (uint)in_stack_000001ac;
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
              func_0x0c0783be(puVar20,0x2c742422);
code_r0x0c3790e8:
              func_0x0c0761d8(&stack0xffffffe8);
              func_0x0c0761d8(&stack0xfffffff4);
code_r0x0c3790f8:
              puVar4 = (undefined4 *)register0x00000054;
code_r0x0c3790fc:
              func_0x0c0761d8(puVar4);
code_r0x0c3796c4:
              func_0x0c47290c(&stack0x0000008c);
              func_0x0c187518(&stack0x000000dc);
code_r0x0c3796d4:
              func_0x0c0761d8(&stack0x0000000c);
code_r0x0c3796dc:
              puVar17 = in_stack_0000002c;
              puVar6 = in_stack_00000028;
              if ((char)unaff_r11[2] == '\x04') goto code_r0x0c379f04;
              unaff_r4 = (uint *)(uint)(byte)unaff_r10[4];
              puVar20 = unaff_r10 + 1;
              unaff_r11 = (int *)((int)in_stack_0000002c - (int)in_stack_00000028);
              *unaff_r10 = in_stack_00000024;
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
                  func_0x0c425d92(puVar20,in_stack_00000028,in_stack_0000002c);
                }
                *(undefined1 *)(unaff_r10 + 4) = 1;
                goto code_r0x0c379f04;
              }
              unaff_r9 = (uint *)unaff_r10[1];
              if (unaff_r11 <= (int *)(unaff_r10[3] - (int)unaff_r9)) {
                if ((int *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
                  puVar6 = (uint *)((int)in_stack_00000028 + (int)(unaff_r10[2] - (int)unaff_r9));
                }
                else {
                  unaff_r4 = (uint *)0x0;
                  puVar6 = in_stack_0000002c;
                }
                iVar3 = (int)puVar6 - (int)in_stack_00000028;
                if (iVar3 != 0) {
                  uStack_24 = CONCAT44(uStack_24._4_4_,iVar3);
                  func_0x0c434b28(unaff_r9,in_stack_00000028);
                  iVar3 = (int)(uint *)uStack_24;
                }
                if (unaff_r4 == (uint *)0x0) {
                  unaff_r10[2] = (uint)(iVar3 + (int)unaff_r9);
                  goto code_r0x0c379f04;
                }
code_r0x0c379744:
                func_0x0c425d92(puVar20,puVar6,puVar17);
code_r0x0c379f04:
                func_0x0c187518(&stack0x00000028);
                func_0x0c187518(&stack0x00000124);
                func_0x0c187518(&stack0x0000016c);
                func_0x0c47290c(&stack0x00000064);
                return unaff_r10;
              }
              func_0x0c375498(puVar20);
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
                uVar21 = func_0x0c4916d8(uVar19 * 0x20);
                unaff_r10[1] = uVar21;
                unaff_r10[2] = uVar21;
                unaff_r10[3] = uVar21 + uVar19 * 0x20;
                goto code_r0x0c379744;
              }
code_r0x0c37924e:
              func_0x0c064b80();
code_r0x0c379252:
              puVar17 = puStack_4;
              puVar9 = unaff_r8;
              if (-1 < (int)unaff_r7 << 0x1f) {
                puVar17 = (uint *)&stack0xfffffff5;
                puVar9 = (uint *)((uint)unaff_r7 >> 1 & 0x7f);
              }
              iVar3 = func_0x0c42840c(puVar17,(byte *)((int)puVar9 + (int)puVar17),&stack0x000001a4,
                                      &stack0x000000b4);
              if (iVar3 == 0) {
                in_stack_00000034 = in_stack_0000004c;
                in_stack_00000038 = in_stack_00000050;
                in_stack_0000003c = puStack00000054;
                in_stack_00000040 = puStack00000058;
                in_stack_00000044 = in_stack_0000005c;
                in_stack_00000048 = in_stack_00000060;
                func_0x0c47290c(&stack0x000000b4);
                func_0x0c187518(&stack0x000001a4);
                puVar9 = &stack0x00000018;
code_r0x0c3791da:
                func_0x0c0761d8(puVar9);
code_r0x0c3791de:
                *(undefined1 *)(unaff_r11 + 2) = 4;
                goto code_r0x0c3790e8;
              }
              puVar17 = _uStack000001a4;
              if (in_stack_000001a8 == _uStack000001a4) {
                puVar17 = (uint *)&stack0x000001b0;
              }
              if ((byte)puVar17[2] != 0) goto code_r0x0c37934e;
              in_stack_00000034 = (uint *)0x0;
              in_stack_00000038 = (uint *)0x0;
              in_stack_0000003c = (uint *)0x0;
              while( true ) {
                if ((int)unaff_r7 << 0x1f < 0) {
                  func_0x0c4908d4(puStack_4,(uint)unaff_r7 & 0xfffffffe);
                }
                unaff_r8 = in_stack_00000038;
                unaff_r7 = in_stack_00000034;
                puStack_4 = in_stack_0000003c;
                func_0x0c47290c(&stack0x000000b4);
                func_0x0c187518(&stack0x000001a4);
                func_0x0c0761d8(&stack0x00000018);
                puVar17 = unaff_r9;
code_r0x0c3792f2:
                uVar2 = SUB41(unaff_r4,0);
                if (puStack_2c != (uint *)0x1) {
                  if (puStack_2c != (uint *)0x2) {
                    puVar17 = (uint *)0x0;
                    uStack_24 = uStack_24 & 0xffffffff00000000;
                    puStack_2c = (uint *)0x0;
                    goto code_r0x0c3793c0;
                  }
                  if ((uint *)uStack_24 == (uint *)0x0) {
                    puVar17 = (uint *)func_0x0c457d74(&stack0xfffffff4);
                  }
                  puVar4 = (undefined4 *)func_0x0c4349c0(&stack0x000001a4,0,0x10);
                  _uStack000001a4 = (uint *)CONCAT31(stack0x000001a5,2);
                  in_stack_0000004c = (uint *)*puVar4;
                  in_stack_00000050 = (uint *)puVar4[1];
                  _puStack00000054 = (ulonglong)(uint)puVar4[3] << 0x20;
                  in_stack_000001ac = puVar17;
                  goto code_r0x0c3793bc;
                }
                func_0x0c0781a8(&stack0x000001a4,0x2c742472,4);
                in_stack_000000b4 = (uint *)0x0;
                puVar9 = puStack_4;
                if (-1 < (int)unaff_r7 << 0x1f) {
                  puVar9 = (uint *)&stack0xfffffff5;
                }
                puVar4 = (undefined4 *)func_0x0c064120();
                unaff_r9 = (uint *)*puVar4;
                puVar4 = (undefined4 *)func_0x0c064120();
                *puVar4 = 0;
                uStack_24 = func_0x0c066578(puVar9,&stack0x000000b4);
                puVar4 = (undefined4 *)func_0x0c064120();
                puVar17 = (uint *)*puVar4;
                *puVar4 = unaff_r9;
                if (puVar17 != (uint *)0x22) break;
                func_0x0c07856c(&stack0x000001a4);
code_r0x0c37934e:
                func_0x0c375574(&stack0x00000034,*puVar17,puVar17[1]);
              }
              if (puVar9 == in_stack_000000b4) {
                func_0x0c078530(&stack0x000001a4);
                puVar20 = (uint *)0xe;
                uVar2 = 0x72;
              }
              func_0x0c0761d8();
              _puStack00000054 = uStack_24;
              puVar17 = (uint *)uStack_24;
code_r0x0c3793bc:
              uStack_24 = CONCAT44(uStack_24._4_4_,1);
code_r0x0c3793c0:
              _puStack00000054 = CONCAT44(puStack00000058,puVar17);
              unaff_r9 = (uint *)&stack0x00000034;
              in_stack_0000004c = (uint *)CONCAT31(in_stack_0000004c._1_3_,(char)puStack_2c);
              in_stack_0000005c = CONCAT31(in_stack_0000005c._1_3_,(char)uStack_24);
              in_stack_00000034 = in_stack_0000004c;
              in_stack_00000038 = in_stack_00000050;
              in_stack_00000040 = puStack00000058;
              in_stack_00000044 = in_stack_0000005c;
              in_stack_00000048 = in_stack_00000060;
              in_stack_0000003c = puVar17;
              if ((uint *)uStack_24 == (uint *)0x0) goto code_r0x0c3791de;
              in_stack_00000034 = (uint *)CONCAT31(in_stack_0000004c._1_3_,(char)puStack_2c);
              in_stack_0000004c = in_stack_00000034;
              _puStack00000054 = CONCAT44(puStack00000058,puVar17);
              if (puStack_2c == (uint *)0x0) goto code_r0x0c3791de;
              _uStack000001a4 = (uint *)CONCAT31(CONCAT21(uStack000001a6,uVar2),(char)puVar6);
              in_stack_000001ac = in_stack_00000034;
              _uStack000001b0 = in_stack_00000050;
              in_stack_000001b8 = puStack00000058;
              in_stack_000000b4 = in_stack_00000034;
              in_stack_000000b8 = in_stack_00000050;
              in_stack_000000c0 = puStack00000058;
              uStack_24 = CONCAT44(uStack_24._4_4_,puStack_28);
              puStack_28 = puStack00000058;
              in_stack_000000bc = puVar17;
              in_stack_000001b4 = puVar17;
              puVar6 = in_stack_00000050;
              puStack_2c = puVar17;
              func_0x0c3761dc(&stack0x00000024,in_stack_00000050,_uStack000001a4,in_stack_000001a8,
                              in_stack_00000034);
              func_0x0c0761d8(&stack0xffffffe8);
              func_0x0c0761d8(&stack0xfffffff4);
              func_0x0c0761d8(&stack0x00000000);
code_r0x0c37945a:
              func_0x0c47290c(&stack0x0000008c);
              func_0x0c187518(&stack0x000000dc);
code_r0x0c37946a:
              func_0x0c0761d8(&stack0x0000000c);
              _uStack000001a4 = in_stack_0000015c;
              in_stack_000001a8 = in_stack_00000160;
              in_stack_000001ac = in_stack_00000164;
              _uStack000001b0 = (uint *)CONCAT22(uStack000001b2,in_stack_00000168);
              func_0x0c469b78(&stack0x000001b4,&stack0x0000016c);
              uVar1 = in_stack_00000168;
              puVar17 = in_stack_00000164;
              in_stack_000001c0 = in_stack_00000178;
              _uStack000001c4 = in_stack_0000017c;
              in_stack_000001c8 = in_stack_00000180;
              in_stack_000001cc = in_stack_00000184;
              _uStack000001d0 = in_stack_00000188;
              _uStack000001d4 = in_stack_0000018c;
              in_stack_000001d8 = in_stack_00000190;
              in_stack_000001dc = in_stack_00000194;
              in_stack_000001e0 = in_stack_00000198;
              in_stack_000001e4 = in_stack_0000019c;
              in_stack_000001e8 = in_stack_000001a0;
              in_stack_00000168 = in_stack_00000168 | 0x800;
              puVar9 = in_stack_0000016c;
              if (in_stack_00000170 == in_stack_0000016c) {
                puVar9 = (uint *)&stack0x00000178;
              }
              puVar15 = (uint *)puVar9[1];
              uStack_24 = CONCAT44(uStack_24._4_4_,in_stack_00000160);
              if (puVar15 == (uint *)*puVar9) {
                if (puVar15 == in_stack_00000160) {
                  func_0x0c4692dc(&stack0x000000dc);
                  func_0x0c375498(&stack0x0000016c);
                  in_stack_0000016c = in_stack_000000dc;
                  in_stack_00000170 = in_stack_000000e0;
                  in_stack_00000174 = in_stack_000000e4;
                  in_stack_000000dc = (uint *)0x0;
                  goto code_r0x0c379530;
                }
                func_0x0c37546e(&stack0x000000dc,uVar1 | 0x860);
                unaff_r9 = (uint *)func_0x0c378b28(puVar17,puVar15,(uint *)uStack_24,
                                                   &stack0x000000dc,extraout_r1);
                pbVar7 = in_stack_000000f4;
                func_0x0c3769b4(&stack0x0000016c,
                                ((int)in_stack_000000e0 - (int)in_stack_000000dc >> 2) * -0x55555555
                               );
                for (uVar19 = 0;
                    uVar19 < (uint)(((int)in_stack_00000170 - (int)in_stack_0000016c >> 2) *
                                   -0x55555555); uVar19 = uVar19 + 1) {
                  uVar21 = ((int)in_stack_000000e0 - (int)in_stack_000000dc >> 2) * -0x55555555;
                  if (uVar21 < uVar19 || uVar21 - uVar19 == 0) {
                    puVar17 = (uint *)&stack0x000000e8;
                  }
                  else {
                    puVar17 = in_stack_000000dc + uVar19 * 3;
                  }
                  in_stack_0000016c[uVar19 * 3] = (uint)((*puVar17 - (int)pbVar7) + (int)puVar15);
                  if (uVar19 < (uint)(((int)in_stack_000000e0 - (int)in_stack_000000dc >> 2) *
                                     -0x55555555)) {
                    puVar17 = in_stack_000000dc + uVar19 * 3;
                  }
                  else {
                    puVar17 = (uint *)&stack0x000000e8;
                  }
                  in_stack_0000016c[uVar19 * 3 + 1] =
                       (uint)((puVar17[1] - (int)pbVar7) + (int)puVar15);
                  if (uVar19 < (uint)(((int)in_stack_000000e0 - (int)in_stack_000000dc >> 2) *
                                     -0x55555555)) {
                    puVar17 = in_stack_000000dc + uVar19 * 3;
                  }
                  else {
                    puVar17 = (uint *)&stack0x000000e8;
                  }
                  *(byte *)(in_stack_0000016c + uVar19 * 3 + 2) = (byte)puVar17[2];
                }
                in_stack_00000178 = (uint *)uStack_24;
                in_stack_0000017c = (uint *)uStack_24;
                in_stack_00000180 = (uint *)((uint)in_stack_00000180 & 0xffffff00);
                in_stack_00000184 = (byte *)(((int)in_stack_000000f4 - (int)pbVar7) + (int)puVar15);
                in_stack_00000188 = (byte *)(((int)in_stack_000000f8 - (int)pbVar7) + (int)puVar15);
                in_stack_0000018c = CONCAT31(in_stack_0000018c._1_3_,in_stack_000000fc);
                in_stack_00000190 = (byte *)(((int)in_stack_00000100 - (int)pbVar7) + (int)puVar15);
                in_stack_00000194 = (byte *)(((int)in_stack_00000104 - (int)pbVar7) + (int)puVar15);
                in_stack_00000198 = CONCAT31(in_stack_00000198._1_3_,in_stack_00000108);
                in_stack_0000019c = in_stack_0000010c;
                func_0x0c187518(&stack0x000000dc);
                if (unaff_r9 == (uint *)0x0) {
                  puVar15 = (uint *)((int)puVar15 + 1);
                  goto code_r0x0c379c58;
                }
              }
              else {
code_r0x0c379c58:
                puVar17 = in_stack_00000164;
                unaff_r9 = in_stack_00000160;
                uVar21 = (uint)in_stack_00000168;
                uVar19 = uVar21 | 0x80;
                in_stack_00000168 = (ushort)uVar19;
                func_0x0c37546e(&stack0x000000dc,puVar15);
                uVar10 = func_0x0c378b28(puVar17,extraout_r1_00,unaff_r9,&stack0x000000dc,uVar19);
                pbVar7 = in_stack_000000f4;
                puStack_2c = (uint *)(uVar21 & 0x800);
                uStack_24 = CONCAT44(uStack_24._4_4_,uVar10);
                func_0x0c3769b4(&stack0x0000016c,
                                ((int)in_stack_000000e0 - (int)in_stack_000000dc >> 2) * -0x55555555
                               );
                for (uVar19 = 0;
                    uVar19 < (uint)(((int)in_stack_00000170 - (int)in_stack_0000016c >> 2) *
                                   -0x55555555); uVar19 = uVar19 + 1) {
                  uVar21 = ((int)in_stack_000000e0 - (int)in_stack_000000dc >> 2) * -0x55555555;
                  if (uVar21 < uVar19 || uVar21 - uVar19 == 0) {
                    puVar17 = (uint *)&stack0x000000e8;
                  }
                  else {
                    puVar17 = in_stack_000000dc + uVar19 * 3;
                  }
                  in_stack_0000016c[uVar19 * 3] = (uint)((*puVar17 - (int)pbVar7) + (int)puVar15);
                  if (uVar19 < (uint)(((int)in_stack_000000e0 - (int)in_stack_000000dc >> 2) *
                                     -0x55555555)) {
                    puVar17 = in_stack_000000dc + uVar19 * 3;
                  }
                  else {
                    puVar17 = (uint *)&stack0x000000e8;
                  }
                  in_stack_0000016c[uVar19 * 3 + 1] =
                       (uint)((puVar17[1] - (int)pbVar7) + (int)puVar15);
                  if (uVar19 < (uint)(((int)in_stack_000000e0 - (int)in_stack_000000dc >> 2) *
                                     -0x55555555)) {
                    puVar17 = in_stack_000000dc + uVar19 * 3;
                  }
                  else {
                    puVar17 = (uint *)&stack0x000000e8;
                  }
                  *(byte *)(in_stack_0000016c + uVar19 * 3 + 2) = (byte)puVar17[2];
                }
                in_stack_00000180 = (uint *)((uint)in_stack_00000180 & 0xffffff00);
                in_stack_00000188 = (byte *)(((int)in_stack_000000f8 - (int)pbVar7) + (int)puVar15);
                in_stack_0000018c = CONCAT31(in_stack_0000018c._1_3_,in_stack_000000fc);
                in_stack_00000190 = (byte *)(((int)in_stack_00000100 - (int)pbVar7) + (int)puVar15);
                in_stack_00000184 = (byte *)(((int)in_stack_000000f4 - (int)pbVar7) + (int)puVar15);
                in_stack_00000194 = (byte *)((int)puVar15 + ((int)in_stack_00000104 - (int)pbVar7));
                in_stack_00000178 = unaff_r9;
                in_stack_0000017c = unaff_r9;
                in_stack_00000198 = CONCAT31(in_stack_00000198._1_3_,in_stack_00000108);
                if (puStack_2c == (uint *)0x0) {
                  in_stack_000001a0 = in_stack_00000184;
                }
                in_stack_0000019c = in_stack_0000010c;
                func_0x0c187518(&stack0x000000dc);
                if ((uint *)uStack_24 == (uint *)0x0) {
                  func_0x0c4692dc(&stack0x000000dc);
                  func_0x0c375498(&stack0x0000016c);
                  in_stack_0000016c = in_stack_000000dc;
                  in_stack_00000170 = in_stack_000000e0;
                  in_stack_00000174 = in_stack_000000e4;
                  in_stack_000000dc = (uint *)uStack_24;
code_r0x0c379530:
                  in_stack_00000178 = in_stack_000000e8;
                  in_stack_0000017c = in_stack_000000ec;
                  in_stack_00000180 = (uint *)CONCAT31(in_stack_00000180._1_3_,in_stack_000000f0);
                  in_stack_00000184 = in_stack_000000f4;
                  in_stack_00000188 = in_stack_000000f8;
                  in_stack_0000018c = CONCAT31(in_stack_0000018c._1_3_,in_stack_000000fc);
                  in_stack_00000190 = in_stack_00000100;
                  in_stack_00000194 = in_stack_00000104;
                  in_stack_00000198 = CONCAT31(in_stack_00000198._1_3_,in_stack_00000108);
                  in_stack_0000019c = in_stack_0000010c;
                  in_stack_000001a0 = in_stack_00000110;
                  in_stack_000000e0 = in_stack_000000dc;
                  in_stack_000000e4 = in_stack_000000dc;
                  func_0x0c187518(&stack0x000000dc);
                }
              }
              func_0x0c187518(&stack0x000001b4);
code_r0x0c378df0:
              puVar4 = in_stack_00000124;
              if (in_stack_00000170 == in_stack_0000016c) {
                if (in_stack_00000124 == in_stack_00000128) goto code_r0x0c3796dc;
              }
              else if (((in_stack_00000124 != in_stack_00000128) &&
                       (in_stack_0000015c == in_stack_00000114)) &&
                      ((in_stack_00000160 == in_stack_00000118 &&
                       ((in_stack_00000164 == in_stack_0000011c &&
                        (in_stack_00000168 == in_stack_00000120)))))) {
                if ((byte)in_stack_0000016c[2] == 0) {
                  _uStack000001a4 = (uint *)0x0;
                  in_stack_000001a8 = (uint *)0x0;
                  in_stack_000001ac = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x000001a4,*in_stack_0000016c,in_stack_0000016c[1]);
                }
                if (*(char *)(puVar4 + 2) == '\0') {
                  in_stack_000000dc = (uint *)0x0;
                  in_stack_000000e0 = (uint *)0x0;
                  in_stack_000000e4 = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x000000dc,*puVar4,puVar4[1]);
                }
                in_stack_000000b4 = in_stack_000000e4;
                in_stack_000000b8 = in_stack_000000e0;
                if (-1 < (int)in_stack_000000dc << 0x1f) {
                  in_stack_000000b4 = (uint *)((int)&stack0x000000dc + 1);
                  in_stack_000000b8 = (uint *)((uint)in_stack_000000dc >> 1 & 0x7f);
                }
                iVar3 = func_0x0c354ea6(&stack0x000001a4,&stack0x000000b4);
                func_0x0c0761d8(&stack0x000000dc);
                func_0x0c0761d8(&stack0x000001a4);
                if (iVar3 == 0) goto code_r0x0c3796dc;
              }
              puVar17 = in_stack_0000016c;
              if (in_stack_00000170 == in_stack_0000016c) {
                puVar17 = (uint *)&stack0x00000178;
              }
              if ((byte)puVar17[2] == 0) {
                in_stack_0000000c = 0;
                in_stack_00000010 = 0;
                in_stack_00000014 = 0;
              }
              else {
                func_0x0c375574(&stack0x0000000c,*puVar17,puVar17[1]);
              }
              uVar19 = in_stack_00000010;
              iVar3 = in_stack_00000014;
              if ((in_stack_0000000c & 1) == 0) {
                uVar19 = in_stack_0000000c >> 1 & 0x7f;
                iVar3 = (int)&stack0x0000000c + 1;
              }
              iVar24 = iVar3 + uVar19;
              iVar16 = func_0x0c076fb6(iVar3,iVar24,0x2c742360);
              if ((iVar24 != iVar16) && (iVar16 - iVar3 != -1)) {
                in_stack_00000024 = in_stack_00000024 | 1;
code_r0x0c378e54:
                puVar6 = (uint *)0x1;
                goto code_r0x0c37946a;
              }
              iVar16 = func_0x0c076fb6(iVar3,iVar24,0x2c67dbad);
              if (((iVar24 != iVar16) && (iVar16 - iVar3 != -1)) ||
                 ((iVar16 = func_0x0c076fb6(iVar3,iVar24,0x2c74236b), iVar24 != iVar16 &&
                  (iVar16 - iVar3 != -1)))) goto code_r0x0c378e54;
              iVar16 = func_0x0c076fb6(iVar3,iVar24,0x2c64ae81);
              if ((((iVar24 != iVar16) && (iVar16 - iVar3 != -1)) && (puVar6 != (uint *)0x0)) &&
                 ((char)unaff_r11[2] == '\x01')) {
                puVar6 = (uint *)0x0;
                goto code_r0x0c37946a;
              }
              iVar5 = func_0x0c076fb6(iVar3,iVar24,0x2c6a6ff8);
              if ((iVar24 == iVar5) || (iVar5 - iVar3 == -1)) {
                if ((((iVar24 == iVar16) || (iVar16 - iVar3 == -1)) &&
                    ((iVar16 = func_0x0c076fb6(iVar3,iVar24,0x2c65e646), iVar24 == iVar16 ||
                     (iVar16 - iVar3 == -1)))) &&
                   ((iVar16 = func_0x0c076fb6(iVar3,iVar24,0x2c62afc6), iVar24 == iVar16 ||
                    (iVar16 - iVar3 == -1)))) {
                  uVar10 = 0x2c7424ee;
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c378f7c;
                }
                puStack_28 = (uint *)(uint)*(byte *)(unaff_r11 + 2);
                if (puStack_28 != (uint *)0x2) {
                  uVar10 = 0x2c742503;
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c378f7c;
                }
                *(undefined1 *)(unaff_r11 + 2) = 3;
                iVar16 = func_0x0c076fb6(iVar3,iVar24,0x2c65e646);
                if ((iVar24 == iVar16) || (iVar16 - iVar3 == -1)) {
                  iVar16 = func_0x0c076fb6(iVar3,iVar24,0x2c62afc6);
                  if (iVar24 == iVar16) {
                    puStack_28 = (uint *)0x1;
                  }
                  else if (iVar16 - iVar3 == -1) {
                    puStack_28 = (uint *)0x1;
                  }
                }
                goto code_r0x0c37946a;
              }
              *(undefined1 *)(unaff_r11 + 2) = 2;
              iVar16 = func_0x0c076fb6(iVar3,iVar24,0x2c6dfa30);
              if ((iVar24 == iVar16) || (iVar16 - iVar3 == -1)) {
                uVar10 = 0x2c742377;
                *(undefined1 *)(unaff_r11 + 2) = 4;
code_r0x0c378f7c:
                func_0x0c0783be(puVar20,uVar10);
                goto code_r0x0c3796d4;
              }
              func_0x0c4692dc(&stack0x000000dc);
              func_0x0c4692b4(&stack0x0000008c);
              in_stack_0000009c = (uint *)0x0;
              in_stack_000000a0 = (uint *)0x0;
              in_stack_000000a4 = (uint *)0x0;
              in_stack_000000a8 = (uint *)0x0;
              in_stack_000000ac = (uint *)0x0;
              in_stack_000000b0 = (uint *)0x0;
              in_stack_00000098 = 0;
              func_0x0c427334(&stack0x0000008c,0x2c74238d);
              iVar3 = in_stack_00000014;
              uVar19 = in_stack_00000010;
              if (-1 < (int)(in_stack_0000000c << 0x1f)) {
                iVar3 = (int)&stack0x0000000c + 1;
                uVar19 = in_stack_0000000c >> 1 & 0x7f;
              }
              puVar6 = (uint *)func_0x0c42840c(iVar3,uVar19 + iVar3,&stack0x000000dc,
                                               &stack0x0000008c);
              if (puVar6 == (uint *)0x0) {
                func_0x0c4692b4(&stack0x000001a4);
                _uStack000001b0 = (uint *)((uint)_uStack000001b0 & 0xffff0000);
                in_stack_000001b4 = puVar6;
                in_stack_000001b8 = puVar6;
                in_stack_000001bc = puVar6;
                in_stack_000001c0 = puVar6;
                _uStack000001c4 = puVar6;
                in_stack_000001c8 = puVar6;
                func_0x0c427334(&stack0x000001a4,0x2c742477);
                func_0x0c076d6a(_uStack000001a4);
                func_0x0c477e48(in_stack_0000008c);
                in_stack_0000008c = _uStack000001a4;
                in_stack_00000090 = in_stack_000001a8;
                in_stack_000000b4 = in_stack_000000a8;
                in_stack_00000094 = in_stack_000001ac;
                in_stack_00000098 = uStack000001b0;
                in_stack_0000009c = in_stack_000001b4;
                in_stack_000000a0 = in_stack_000001b8;
                in_stack_000000a4 = in_stack_000001bc;
                in_stack_000000a8 = in_stack_000001c0;
                in_stack_000000b8 = in_stack_000000ac;
                in_stack_000000ac = _uStack000001c4;
                in_stack_000001c0 = puVar6;
                _uStack000001c4 = puVar6;
                func_0x0c46978e(&stack0x000000b4);
                in_stack_000000b0 = in_stack_000001c8;
                func_0x0c47290c(&stack0x000001a4);
                iVar3 = in_stack_00000014;
                uVar19 = in_stack_00000010;
                if (-1 < (int)(in_stack_0000000c << 0x1f)) {
                  iVar3 = (int)&stack0x0000000c + 1;
                  uVar19 = in_stack_0000000c >> 1 & 0x7f;
                }
                puVar6 = (uint *)func_0x0c42840c(iVar3,uVar19 + iVar3,&stack0x000000dc,
                                                 &stack0x0000008c);
                if (puVar6 == (uint *)0x0) goto code_r0x0c378fe6;
                if ((int)in_stack_000000e0 - (int)in_stack_000000dc != 0x48) {
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c3796c4;
                }
                puVar17 = (uint *)(uint)(byte)in_stack_000000dc[8];
                if (puVar17 == (uint *)0x0) {
                  in_stack_00000034 = puVar17;
                  in_stack_00000038 = puVar17;
                  in_stack_0000003c = puVar17;
                }
                else {
                  func_0x0c375574(&stack0x00000034,in_stack_000000dc[6],in_stack_000000dc[7]);
                }
                puVar17 = in_stack_00000038;
                if (-1 < (int)(((uint)in_stack_00000034 & 0xff) << 0x1f)) {
                  puVar17 = (uint *)(((uint)in_stack_00000034 & 0xff) >> 1);
                }
                if ((puVar17 == (uint *)0x1) &&
                   (iVar3 = func_0x0c4593c0(&stack0x00000034,0x2c6960a1), iVar3 == 0)) {
                  puVar17 = (uint *)0x0;
code_r0x0c3797c0:
                  if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0x31) {
                    puVar9 = (uint *)&stack0x000000e8;
                  }
                  else {
                    puVar9 = in_stack_000000dc + 0xc;
                  }
                  puVar15 = (uint *)(uint)(byte)puVar9[2];
                  if (puVar15 == (uint *)0x0) {
                    in_stack_000000b4 = puVar15;
                    in_stack_000000b8 = puVar15;
                    in_stack_000000bc = puVar15;
                  }
                  else {
                    func_0x0c375574(&stack0x000000b4,*puVar9,puVar9[1]);
                  }
                  puVar9 = in_stack_000000b8;
                  if (-1 < (int)(((uint)in_stack_000000b4 & 0xff) << 0x1f)) {
                    puVar9 = (uint *)(((uint)in_stack_000000b4 & 0xff) >> 1);
                  }
                  if (puVar9 == (uint *)0x1) {
                    iVar3 = func_0x0c4593c0(&stack0x000000b4,0x2c6960a1);
                    puVar9 = (uint *)0x0;
                    if (iVar3 != 0) goto code_r0x0c3797fc;
                  }
                  else {
code_r0x0c3797fc:
                    if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0x31) {
                      puVar9 = (uint *)&stack0x000000e8;
                    }
                    else {
                      puVar9 = in_stack_000000dc + 0xc;
                    }
                    if ((byte)puVar9[2] == 0) {
                      _uStack000001a4 = (uint *)0x0;
                      in_stack_000001a8 = (uint *)0x0;
                      in_stack_000001ac = (uint *)0x0;
                    }
                    else {
                      func_0x0c375574(&stack0x000001a4,*puVar9,puVar9[1]);
                    }
                    puVar9 = in_stack_000001a8;
                    if (-1 < (int)(((uint)_uStack000001a4 & 0xff) << 0x1f)) {
                      puVar9 = (uint *)(((uint)_uStack000001a4 & 0xff) >> 1);
                    }
                    if ((puVar9 == (uint *)0x2) &&
                       (puVar6 = (uint *)func_0x0c4593c0(&stack0x000001a4,0x2c64aedc),
                       puVar6 != (uint *)0x0)) {
                      puVar6 = (uint *)0x1;
                    }
                    func_0x0c0761d8(&stack0x000001a4);
                    puVar9 = puVar6;
                  }
                  func_0x0c0761d8(&stack0x000000b4);
                  puVar6 = puVar9;
                  unaff_r9 = puVar17;
                  if (puVar17 != (uint *)0x0) goto code_r0x0c379850;
                }
                else {
                  if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0x19) {
                    puVar17 = (uint *)&stack0x000000e8;
                  }
                  else {
                    puVar17 = in_stack_000000dc + 6;
                  }
                  if ((byte)puVar17[2] == 0) {
                    _puStack00000054 = _puStack00000054 & 0xffffffff00000000;
                    in_stack_0000004c = (uint *)0x0;
                    in_stack_00000050 = (uint *)0x0;
                  }
                  else {
                    func_0x0c375574(&stack0x0000004c,*puVar17,puVar17[1]);
                  }
                  puVar17 = in_stack_00000050;
                  if (-1 < (int)(((uint)in_stack_0000004c & 0xff) << 0x1f)) {
                    puVar17 = (uint *)(((uint)in_stack_0000004c & 0xff) >> 1);
                  }
                  if ((puVar17 == (uint *)0x2) &&
                     (iVar3 = func_0x0c4593c0(&stack0x0000004c,0x2c64aedc), puVar17 = puVar6,
                     iVar3 == 0)) goto code_r0x0c3797c0;
code_r0x0c379850:
                  func_0x0c0761d8(&stack0x0000004c);
                }
                func_0x0c0761d8(&stack0x00000034);
                if (puVar6 != (uint *)0x0) {
                  uVar10 = 0x2c7424d2;
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c379870;
                }
                func_0x0c4349c0(&stack0x0000004c,0,0x10);
                if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0xd) {
                  puVar6 = (uint *)&stack0x000000e8;
                }
                else {
                  puVar6 = in_stack_000000dc + 3;
                }
                if ((byte)puVar6[2] == 0) {
                  _uStack000001a4 = (uint *)0x0;
                  in_stack_000001a8 = (uint *)0x0;
                  in_stack_000001ac = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x000001a4,*puVar6,puVar6[1]);
                }
                puVar6 = in_stack_000001ac;
                if (-1 < (int)_uStack000001a4 << 0x1f) {
                  puVar6 = (uint *)((int)&stack0x000001a4 + 1);
                }
                uStack_24._0_4_ = puVar6;
                uVar10 = func_0x0c434888(puVar6);
                func_0x0c0781a8(&stack0x000000b4,(uint *)uStack_24,uVar10);
                uVar10 = func_0x0c457d74(&stack0x000000b4);
                uStack_24 = CONCAT44(uStack_24._4_4_,uVar10);
                func_0x0c0761d8(&stack0x000000b4);
                func_0x0c0761d8(&stack0x000001a4);
                if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0x19) {
                  puVar6 = (uint *)&stack0x000000e8;
                }
                else {
                  puVar6 = in_stack_000000dc + 6;
                }
                if ((byte)puVar6[2] == 0) {
                  in_stack_00000018 = 0;
                  in_stack_0000001c = 0;
                  in_stack_00000020 = (undefined1 *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x00000018,*puVar6,puVar6[1]);
                }
                puVar11 = in_stack_00000020;
                if (-1 < (int)(in_stack_00000018 << 0x1f)) {
                  puVar11 = (undefined1 *)((int)&stack0x00000018 + 1);
                }
                *puVar11 = 0x3e;
                unaff_r9 = (uint *)func_0x0c374e58(&stack0x00000018);
                if (unaff_r9 == (uint *)0x0) {
code_r0x0c379962:
                  func_0x0c0783be(puVar20,0x2c7423ff);
                  puVar4 = &stack0x00000018;
                  *(undefined1 *)(unaff_r11 + 2) = 4;
                  goto code_r0x0c3790fc;
                }
                if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0x25) {
                  puVar6 = (uint *)&stack0x000000e8;
                }
                else {
                  puVar6 = in_stack_000000dc + 9;
                }
                if ((byte)puVar6[2] == 0) {
                  _uStack000001a4 = (uint *)0x0;
                  in_stack_000001a8 = (uint *)0x0;
                  in_stack_000001ac = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x000001a4,*puVar6,puVar6[1]);
                }
                iVar3 = func_0x0c374d58(&stack0x000001a4);
                func_0x0c0761d8(&stack0x000001a4);
                if (iVar3 == 0) goto code_r0x0c379962;
                in_stack_0000004c = (uint *)CONCAT31(in_stack_0000004c._1_3_,2);
                puStack_2c = (uint *)uStack_24;
                _puStack00000054 = CONCAT44(puStack00000058,(uint *)uStack_24);
                uStack000001a4 = CONCAT11((char)unaff_r9,(char)iVar3);
                in_stack_000001ac = in_stack_0000004c;
                _uStack000001b0 = in_stack_00000050;
                in_stack_000001b4 = (uint *)uStack_24;
                in_stack_000001b8 = puStack00000058;
                in_stack_000000b4 = in_stack_0000004c;
                in_stack_000000b8 = in_stack_00000050;
                in_stack_000000bc = (uint *)uStack_24;
                in_stack_000000c0 = puStack00000058;
                uStack_24 = CONCAT44(uStack_24._4_4_,puStack_28);
                puStack_28 = puStack00000058;
                func_0x0c3761dc(&stack0x00000024,in_stack_00000050,_uStack000001a4,in_stack_000001a8
                                ,in_stack_0000004c,in_stack_00000050);
                func_0x0c4349c0(&stack0x00000034,0,0x10);
                if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0x3d) {
                  puVar6 = (uint *)&stack0x000000e8;
                }
                else {
                  puVar6 = in_stack_000000dc + 0xf;
                }
                if ((byte)puVar6[2] == 0) {
                  _uStack000001a4 = (uint *)0x0;
                  in_stack_000001a8 = (uint *)0x0;
                  in_stack_000001ac = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x000001a4,*puVar6,puVar6[1]);
                }
                puVar6 = in_stack_000001ac;
                if (-1 < (int)_uStack000001a4 << 0x1f) {
                  puVar6 = (uint *)((int)&stack0x000001a4 + 1);
                }
                puVar17 = (uint *)func_0x0c065b16(puVar6);
                func_0x0c0761d8(&stack0x000001a4);
                if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0x31) {
                  puVar6 = (uint *)&stack0x000000e8;
                }
                else {
                  puVar6 = in_stack_000000dc + 0xc;
                }
                if ((byte)puVar6[2] == 0) {
                  in_stack_00000000 = (uint *)0x0;
                  in_stack_00000004 = (uint *)0x0;
                  in_stack_00000008 = (uint *)0x0;
                }
                else {
                  func_0x0c375574(&stack0x00000000,*puVar6,puVar6[1]);
                }
                uVar2 = func_0x0c374e58(&stack0x00000000);
                in_stack_00000034 = (uint *)CONCAT31(in_stack_00000034._1_3_,2);
                in_stack_000000b4 = in_stack_00000034;
                in_stack_000000b8 = in_stack_00000038;
                in_stack_000000c0 = in_stack_00000040;
                _uStack000001a4 = (uint *)CONCAT31(CONCAT21(uStack000001a6,uVar2),(char)iVar3);
                in_stack_000001ac = in_stack_00000034;
                _uStack000001b0 = in_stack_00000038;
                in_stack_000001b8 = in_stack_00000040;
                puStack_28 = in_stack_00000040;
                uStack_24 = CONCAT44(uStack_24._4_4_,1);
                in_stack_0000003c = puVar17;
                in_stack_000000bc = puVar17;
                in_stack_000001b4 = puVar17;
                puVar6 = in_stack_00000038;
                puStack_2c = puVar17;
                func_0x0c3761dc(&stack0x00000024,in_stack_00000038,_uStack000001a4,in_stack_000001a8
                                ,in_stack_00000034);
                func_0x0c0761d8(&stack0x00000000);
                func_0x0c0761d8(&stack0x00000018);
                puStack_28 = (uint *)0x1;
                goto code_r0x0c37945a;
              }
              if ((int)in_stack_000000e0 - (int)in_stack_000000dc != 0x30) {
code_r0x0c378fe6:
                uVar10 = 0x2c7423db;
                *(undefined1 *)(unaff_r11 + 2) = 4;
code_r0x0c379870:
                func_0x0c0783be(puVar20,uVar10);
                goto code_r0x0c3796c4;
              }
              puVar6 = (uint *)(uint)(byte)in_stack_000000dc[5];
              puVar15 = in_stack_000000dc;
              unaff_r9 = (uint *)register0x00000054;
              if (puVar6 == (uint *)0x0) {
                in_stack_00000000 = puVar6;
                in_stack_00000004 = puVar6;
                in_stack_00000008 = puVar6;
              }
              else {
code_r0x0c379102:
                func_0x0c375574(unaff_r9,puVar15[3],puVar15[4]);
              }
              if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0x25) {
                puVar6 = (uint *)&stack0x000000e8;
              }
              else {
                puVar6 = in_stack_000000dc + 9;
              }
              puVar9 = (uint *)&stack0xfffffff4;
              if ((byte)puVar6[2] == 0) {
                unaff_r7 = (uint *)0x0;
                unaff_r8 = (uint *)0x0;
                puStack_4 = (uint *)0x0;
              }
              else {
                func_0x0c375574(puVar9,*puVar6,puVar6[1]);
              }
              if ((uint)((int)in_stack_000000e0 - (int)in_stack_000000dc) < 0x19) {
                puVar6 = (uint *)&stack0x000000e8;
              }
              else {
                puVar6 = in_stack_000000dc + 6;
              }
              if ((byte)puVar6[2] != 0) {
                func_0x0c375574(&stack0xffffffe8,*puVar6,puVar6[1]);
              }
              if (((byte)*unaff_r9 & 1) == 0) {
                uVar19 = (uint)(byte)((byte)*unaff_r9 >> 1);
                uVar21 = (int)&stack0x00000000 + 1;
              }
              else {
                uVar19 = unaff_r9[1];
                uVar21 = unaff_r9[2];
              }
              uVar19 = uVar21 + uVar19;
              uVar23 = func_0x0c076fb6(uVar21,uVar19,0x2c7423f5);
              if ((uVar19 != uVar23) && (uVar23 == uVar21)) {
                unaff_r4 = (uint *)0x5;
                goto code_r0x0c3790c4;
              }
              uVar23 = func_0x0c076fb6(uVar21,uVar19,0x2c7423fa);
              if ((uVar19 == uVar23) || (uVar23 != uVar21)) goto code_r0x0c3790aa;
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
            func_0x0c4349c0(&stack0x0000004c,0,0x18);
            puStack_2c = (uint *)(uint)*(byte *)((int)puVar6 + 0x2c742591);
            if ((((code *)unaff_r11[1] == (code *)0x0) || (*unaff_r11 == 0)) ||
               (iVar3 = (*(code *)unaff_r11[1])(puVar6), iVar3 == 0)) {
              unaff_r9 = (uint *)0x0;
              uStack_24 = uStack_24 & 0xffffffff00000000;
              if ((byte *)((int)puStack_2c + -1) < (byte *)0x2) {
                func_0x0c0781a8(&stack0x00000018,0x2c742452,0x1f);
                func_0x0c4692dc(&stack0x000001a4);
                func_0x0c4692b4(&stack0x000000b4);
                in_stack_000000c4 = (uint *)uStack_24;
                in_stack_000000c8 = (uint *)uStack_24;
                in_stack_000000cc = (uint *)uStack_24;
                in_stack_000000d0 = (uint *)uStack_24;
                in_stack_000000d4 = (uint *)uStack_24;
                in_stack_000000d8 = (uint *)uStack_24;
                in_stack_000000c0 = (uint *)CONCAT22(in_stack_000000c0._2_2_,(short)uStack_24);
                puVar11 = in_stack_00000020;
                uVar19 = in_stack_0000001c;
                if (-1 < (int)(in_stack_00000018 << 0x1f)) {
                  puVar11 = (undefined1 *)((int)&stack0x00000018 + 1);
                  uVar19 = in_stack_00000018 >> 1 & 0x7f;
                }
                puVar8 = (undefined1 *)func_0x0c426fac(&stack0x000000b4,puVar11,puVar11 + uVar19);
                if (puVar11 + uVar19 == puVar8) goto code_r0x0c379252;
                goto code_r0x0c37924e;
              }
              goto code_r0x0c37935c;
            }
            (*(code *)*unaff_r11)(&stack0x000001a4,puVar6,puVar22);
            puVar15 = (uint *)((uint)in_stack_000001a8 & 0xff);
          case (uint *)0x1a:
            unaff_r9 = _uStack000001a4;
          case (uint *)0x13:
            uStack_24 = CONCAT44(uStack_24._4_4_,puVar15);
            if ((puVar15 != (uint *)0x0) && (unaff_r9 != (uint *)0xffffffff)) {
code_r0x0c37935c:
              puVar17 = unaff_r9;
              if (puStack_2c != (uint *)0x0) goto code_r0x0c3792f2;
              in_stack_00000034 = in_stack_0000004c;
              in_stack_00000038 = in_stack_00000050;
              in_stack_0000003c = puStack00000054;
              in_stack_00000040 = puStack00000058;
              in_stack_00000044 = in_stack_0000005c;
              in_stack_00000048 = in_stack_00000060;
              goto code_r0x0c3791de;
            }
            func_0x0c0781a8(&stack0x000001a4,0x2c742440,0x11);
            puVar12 = (undefined *)(uint)(byte)*puVar22;
            pbVar7 = (byte *)((int)puVar12 << 0x1f);
          case (uint *)0x14:
            if ((int)pbVar7 < 0) {
              uVar19 = puVar22[1];
              puVar11 = (undefined1 *)puVar22[2];
            }
            else {
              uVar19 = (uint)puVar12 >> 1;
              puVar11 = &stack0xfffffff5;
            }
            uVar10 = func_0x0c0782c0(&stack0x000001a4,puVar11,uVar19);
            iVar3 = func_0x0c07833a(uVar10,0x2c74250e);
code_r0x0c3791d0:
            func_0x0c477d7a(puVar20,iVar3);
            puVar9 = (uint *)&stack0x000001a4;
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
            in_stack_00000178 = (uint *)(iVar3 << 8);
            while( true ) {
              if (puVar15 < (uint *)((int)unaff_r9 * ((int)puVar12 >> 2))) {
                pbVar7 = (byte *)((int)puVar17 + in_r12);
              }
              else {
                pbVar7 = (byte *)&stack0x000001b0;
              }
              *(int *)((int)in_stack_0000016c + in_r12 + 4) =
                   (*(int *)(pbVar7 + 4) - (int)puVar6) + (int)unaff_r4;
              if (puVar15 < (uint *)((int)unaff_r9 * ((int)in_stack_000001a8 - (int)puVar17 >> 2)))
              {
                pbVar7 = (byte *)((int)puVar17 + in_r12);
              }
              else {
                pbVar7 = (byte *)&stack0x000001b0;
              }
              *(byte *)((int)in_stack_0000016c + in_r12 + 8) = pbVar7[8];
              puVar15 = (uint *)((int)puVar15 + 1);
              if ((uint *)((int)unaff_r9 * ((int)in_stack_00000170 - (int)in_stack_0000016c >> 2))
                  <= puVar15) break;
              in_r12 = (int)puVar9 * (int)puVar15;
              puVar17 = (uint *)((int)unaff_r9 *
                                ((int)in_stack_000001a8 - (int)_uStack000001a4 >> 2));
              if (puVar17 < puVar15 || (int)puVar17 - (int)puVar15 == 0) {
                puVar17 = (uint *)&stack0x000001b0;
              }
              else {
                puVar17 = (uint *)((int)_uStack000001a4 + in_r12);
              }
              *(uint *)((int)in_stack_0000016c + in_r12) = (*puVar17 - (int)puVar6) + (int)unaff_r4;
              puVar12 = (undefined *)((int)in_stack_000001a8 - (int)_uStack000001a4);
              puVar17 = _uStack000001a4;
            }
            in_stack_00000188 = (byte *)(((int)in_stack_000001c0 - (int)puVar6) + (int)unaff_r4);
            in_stack_0000018c = CONCAT31(in_stack_0000018c._1_3_,uStack000001c4);
            in_stack_00000184 = (byte *)(((int)in_stack_000001bc - (int)puVar6) + (int)unaff_r4);
            in_stack_00000190 = (byte *)(((int)in_stack_000001c8 - (int)puVar6) + (int)unaff_r4);
            in_stack_00000194 = (byte *)((int)unaff_r4 + ((int)in_stack_000001cc - (int)puVar6));
            in_stack_00000198 = CONCAT31(in_stack_00000198._1_3_,uStack000001d0);
            in_stack_0000019c = uStack000001d4;
            in_stack_00000180 = (uint *)((uint)in_stack_00000180 & 0xffffff00);
            in_stack_0000017c = in_stack_00000178;
            in_stack_000001a0 = in_stack_00000184;
            func_0x0c187518(&stack0x000001a4);
            in_stack_00000114 = (uint *)0x0;
            in_stack_00000118 = (uint *)0x0;
            in_stack_0000011c = (uint *)0x0;
            in_stack_00000120 = 0;
            func_0x0c4692dc(&stack0x00000124);
            in_stack_00000024 = 0;
            in_stack_00000028 = (uint *)0x0;
            in_stack_0000002c = (uint *)0x0;
            in_stack_00000030 = 0;
            puStack_28 = (uint *)0x0;
            puVar6 = (uint *)0x0;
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
    puVar17 = (uint *)0xffffffed;
  }
LAB_0c2f8fb4:
  FUN_0c2f76e4();
  if (puVar17 != (uint *)0xffffffe7) {
    return puVar17;
  }
  if (puVar6 == (uint *)0x802) {
    iVar3 = FUN_0c2f79b4(puVar20,&puStack_2c,&puStack_28);
    if (iVar3 == 0) {
      return (uint *)0xffffffea;
    }
    if (puStack_2c == (uint *)0x0) {
      return (uint *)0xffffffea;
    }
    if ((short)*puVar20 != 2) {
      return (uint *)0xffffffea;
    }
    puVar4 = (undefined4 *)FUN_0c2f64e4(puStack_28[1]);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      return (uint *)0x0;
    }
    return (uint *)0xfffffffe;
  }
  if (puVar6 == (uint *)0x803) {
    iVar3 = FUN_0c2f79b4(puVar20,&puStack_2c,&puStack_28);
    if (iVar3 == 0) {
      return (uint *)0xffffffea;
    }
    if ((short)*puVar20 != 2) {
      return (uint *)0xffffffea;
    }
    puVar17 = (uint *)FUN_0c2f653c(puStack_28[1],(byte *)((int)puVar20 + 0x12),puStack_2c);
    if (-1 < (int)puVar17) {
      *(undefined2 *)(puVar20 + 4) = 1;
      return (uint *)0x0;
    }
  }
  else {
    if (puVar6 != (uint *)0x801) goto LAB_0c2f901c;
    iVar3 = FUN_0c2f79b4(puVar20,&puStack_2c,&puStack_28);
    if (iVar3 == 0) {
      return (uint *)0xffffffea;
    }
    if (puStack_2c == (uint *)0x0) {
      return (uint *)0xffffffea;
    }
    if ((short)*puVar20 != 2) {
      return (uint *)0xffffffea;
    }
    if ((short)puVar20[4] != 1) {
      return (uint *)0xffffffea;
    }
    puVar17 = (uint *)FUN_0c2f6584(puStack_2c,puStack_28[1],(byte *)((int)puVar20 + 0x12));
  }
  if (puVar17 != (uint *)0xffffffe7) {
    return puVar17;
  }
LAB_0c2f901c:
  if (puVar6 != (uint *)0x721) {
    if (puVar6 != (uint *)0x722) {
      return (uint *)0xffffffe7;
    }
    if (puVar20 == (uint *)0x0) {
      return (uint *)0xffffffea;
    }
    puStack_28 = (uint *)0x0;
    uStack_24 = CONCAT44(puVar20[0x41],puVar20[1]);
    iVar3 = FUN_0c2f76f4(&UNK_0c3783f1,&puStack_28);
    if (iVar3 != 0) {
      return (uint *)0x0;
    }
    return (uint *)0xfffffffe;
  }
  if (puVar20 == (uint *)0x0) {
    return (uint *)0xffffffea;
  }
  uVar23 = puVar20[1];
  uVar21 = puVar20[0x41];
  uVar19 = puVar20[0x21];
  func_0x0c46a920();
  puVar6 = puRam200afb20;
  if (puRam200afb20 != (uint *)0x0) {
    if ((uint *)puRam200afb20[3] == (uint *)0x0) {
      uRam200afb24 = 0;
    }
    puVar20 = puRam200afb20 + 3;
    puRam200afb20 = (uint *)puRam200afb20[3];
    *puVar20 = 0;
  }
  FUN_0c2f76e4();
  if (puVar6 != (uint *)0x0) {
    *puVar6 = uVar23;
    puVar6[1] = uVar21;
    puVar6[2] = uVar19;
    func_0x0c46a920();
    puVar6[3] = 0;
    if (puRam200b0548 == (uint *)0x0) {
      puRam200b0548 = puVar6;
    }
    else {
      *(uint **)((int)puRam200b054c + 0xc) = puVar6;
    }
    puRam200b054c = puVar6;
    FUN_0c2f76e4();
    return (uint *)0x0;
  }
  return (uint *)0xfffffff4;
}


