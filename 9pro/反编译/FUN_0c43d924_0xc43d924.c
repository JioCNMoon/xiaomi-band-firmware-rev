//  @ 0xc43d924  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c43d924(byte *param_1,byte *param_2,int param_3,undefined4 param_4,undefined2 param_5,
                   undefined4 param_6,undefined4 *param_7,uint param_8,uint param_9,uint *param_10,
                   byte *param_11,uint *param_12,uint *param_13,int param_14,undefined4 param_15,
                   undefined4 param_16,undefined4 param_17,undefined1 param_18,int param_19,
                   uint param_20,undefined4 param_21,undefined4 param_22,undefined4 param_23)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar6;
  short sVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  short sVar11;
  undefined4 uVar12;
  byte bVar13;
  short sVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined2 uVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  undefined4 *puVar21;
  uint *puVar22;
  uint uVar23;
  byte *unaff_r4;
  char *unaff_r5;
  byte *unaff_r6;
  uint *puVar24;
  undefined4 *unaff_r7;
  byte *unaff_r8;
  byte *pbVar25;
  uint *puVar26;
  uint *unaff_r9;
  byte *unaff_r10;
  byte *pbVar27;
  byte *unaff_r11;
  int in_r12;
  byte *pbVar28;
  undefined4 *in_lr;
  byte *pbVar29;
  char in_ZR;
  bool bVar30;
  undefined8 uVar31;
  byte *pbStack00000000;
  uint *in_stack_00000058;
  byte *in_stack_0000005c;
  uint *in_stack_00000060;
  byte bVar5;
  
  iVar18 = param_14;
  uVar12 = uRam2c7aeb70;
  uVar9 = uRam2c7aeb6c;
  if ((in_ZR != '\0') && (param_3 == 0x10)) {
    unaff_r7[9] = unaff_r11;
    unaff_r7[0xb] = unaff_r4;
    unaff_r7[8] = 0;
    pbVar25 = unaff_r11;
    pbVar27 = unaff_r4;
    pbVar28 = unaff_r11;
    pbVar29 = unaff_r4;
    while (unaff_r9 != (uint *)unaff_r7[8]) {
      cVar1 = *(char *)(unaff_r7 + 0x8f);
      if (cVar1 == '\0') {
        iVar18 = (uint)((byte *)unaff_r7[9])[1] + (uint)*(byte *)unaff_r7[9] * 0x100;
        sVar14 = (short)iVar18;
        sVar7 = sVar14;
        sVar11 = sVar14;
        if (unaff_r7[0x93] == 0) {
LAB_0c43db7c:
          uVar17 = 0xffff;
        }
        else {
          iVar18 = iVar18 - unaff_r7[0x94];
          if (iVar18 != 0) {
            iVar18 = -1;
          }
LAB_0c43da86:
          uVar17 = (undefined2)iVar18;
          sVar7 = sVar14;
          sVar11 = sVar14;
        }
      }
      else if (cVar1 == '\x02') {
        iVar18 = (uint)pbVar28[1] + (uint)*pbVar28 * 0x100;
        sVar14 = (short)iVar18;
        unaff_r7[7] = (uint)pbVar28[3] + (uint)pbVar28[2] * 0x100;
        sVar7 = *(short *)(unaff_r7 + 7);
        unaff_r7[6] = (uint)pbVar28[5] + (uint)pbVar28[4] * 0x100;
        sVar11 = *(short *)(unaff_r7 + 6);
        if (((unaff_r7[0x93] == 0) || (unaff_r7[5] = unaff_r7[0x94], iVar18 != unaff_r7[5])) ||
           (unaff_r7[7] != unaff_r7[0x95])) goto LAB_0c43db7c;
        iVar18 = unaff_r7[6] - unaff_r7[0x96];
        if (iVar18 != 0) {
          iVar18 = -1;
        }
LAB_0c43db28:
        uVar17 = (undefined2)iVar18;
      }
      else {
        if (cVar1 == '\x04') {
          sVar14 = (ushort)pbVar25[1] + (ushort)*pbVar25 * 0x100;
          iVar18 = (uint)pbVar25[3] + (uint)pbVar25[2] * 0x100;
          goto LAB_0c43da86;
        }
        if (cVar1 == '\x06') {
          sVar14 = (ushort)unaff_r11[1] + (ushort)*unaff_r11 * 0x100;
          sVar7 = (ushort)unaff_r11[3] + (ushort)unaff_r11[2] * 0x100;
          sVar11 = (ushort)unaff_r11[5] + (ushort)unaff_r11[4] * 0x100;
          iVar18 = (uint)unaff_r11[7] + (uint)unaff_r11[6] * 0x100;
          goto LAB_0c43db28;
        }
        uVar17 = 0;
        sVar14 = 0;
        sVar11 = 0;
        sVar7 = 0;
      }
      cVar1 = *(char *)(unaff_r7 + 0x84);
      bVar13 = (byte)sVar14;
      bVar3 = (byte)((ushort)sVar14 >> 8);
      if (cVar1 == '\0') {
        *pbVar27 = bVar3;
        pbVar27[1] = bVar13;
      }
      else {
        bVar4 = (byte)((ushort)sVar7 >> 8);
        bVar5 = (byte)((ushort)sVar11 >> 8);
        if (cVar1 == '\x02') {
          *pbVar29 = bVar3;
          pbVar29[2] = bVar4;
          pbVar29[1] = bVar13;
          pbVar29[3] = (byte)sVar7;
          pbVar29[4] = bVar5;
          pbVar29[5] = (byte)sVar11;
        }
        else {
          bVar2 = (byte)((ushort)uVar17 >> 8);
          if (cVar1 == '\x04') {
            pbVar8 = (byte *)unaff_r7[0xb];
            pbVar8[1] = bVar13;
            *pbVar8 = bVar3;
            pbVar8[2] = bVar2;
            pbVar8[3] = (byte)uVar17;
          }
          else if (cVar1 == '\x06') {
            unaff_r4[1] = bVar13;
            unaff_r4[2] = bVar4;
            unaff_r4[4] = bVar5;
            *unaff_r4 = bVar3;
            unaff_r4[3] = (byte)sVar7;
            unaff_r4[5] = (byte)sVar11;
            unaff_r4[6] = bVar2;
            unaff_r4[7] = (byte)uVar17;
          }
        }
      }
      pbVar27 = pbVar27 + 2;
      unaff_r7[8] = unaff_r7[8] + 1;
      pbVar29 = pbVar29 + 6;
      unaff_r7[0xb] = unaff_r7[0xb] + 4;
      unaff_r4 = unaff_r4 + 8;
      pbVar25 = pbVar25 + 4;
      unaff_r11 = unaff_r11 + 8;
      unaff_r7[9] = unaff_r7[9] + 2;
      pbVar28 = pbVar28 + 6;
    }
    goto LAB_0c43d94e;
  }
  if (param_3 == 8) {
    if (*(char *)(unaff_r7 + 0x84) == '\x06') {
      uVar19 = (uint)*(byte *)(unaff_r7 + 0x8f);
      if (uVar19 == 0) {
        if (unaff_r6 == (byte *)0x8) {
          pbVar27 = (byte *)((int)unaff_r9 + (int)unaff_r11);
          pbVar25 = unaff_r4;
          for (; unaff_r11 != pbVar27; unaff_r11 = unaff_r11 + 1) {
            bVar13 = *unaff_r11;
            pbVar25[3] = 0xff;
            pbVar25[2] = bVar13;
            pbVar25[1] = bVar13;
            *pbVar25 = bVar13;
            pbVar25 = pbVar25 + 4;
          }
          if (unaff_r7[0x93] != 0) {
            for (puVar20 = (uint *)0x0; unaff_r9 != puVar20; puVar20 = (uint *)((int)puVar20 + 1)) {
              if ((uint)unaff_r4[(int)puVar20 * 4] == unaff_r7[0x94]) {
                unaff_r4[(int)puVar20 * 4 + 3] = 0;
              }
            }
          }
        }
        else {
          pbVar25 = unaff_r4 + 4;
          if (unaff_r6 == (byte *)0x10) {
            for (puVar20 = (uint *)0x0; unaff_r9 != puVar20; puVar20 = (uint *)((int)puVar20 + 1)) {
              bVar13 = unaff_r11[(int)puVar20 * 2];
              pbVar25[-2] = bVar13;
              pbVar25[-3] = bVar13;
              pbVar25[-4] = bVar13;
              if (unaff_r7[0x93] == 0) {
                bVar13 = 0xff;
              }
              else {
                iVar18 = ((uint)unaff_r11[(int)puVar20 * 2 + 1] + (uint)bVar13 * 0x100) -
                         unaff_r7[0x94];
                if (iVar18 != 0) {
                  iVar18 = -1;
                }
                bVar13 = (byte)iVar18;
              }
              pbVar25[-1] = bVar13;
              pbVar25 = pbVar25 + 4;
            }
          }
          else {
            unaff_r7[0x4d] = 0;
            for (puVar20 = (uint *)0x0; unaff_r9 != puVar20; puVar20 = (uint *)((int)puVar20 + 1)) {
              iVar18 = func_0x0c1e82e0(unaff_r7 + 0x4d);
              bVar13 = (byte)((uint)(iVar18 * 0xff) / ((1 << ((uint)unaff_r6 & 0xff)) - 1U));
              pbVar25[-2] = bVar13;
              pbVar25[-3] = bVar13;
              pbVar25[-4] = bVar13;
              if (unaff_r7[0x93] == 0) {
                bVar13 = 0xff;
              }
              else {
                iVar18 = unaff_r7[0x94] - iVar18;
                if (iVar18 != 0) {
                  iVar18 = -1;
                }
                bVar13 = (byte)iVar18;
              }
              pbVar25[-1] = bVar13;
              pbVar25 = pbVar25 + 4;
            }
          }
        }
      }
      else {
        pbVar25 = (byte *)(uVar19 - 2);
        puVar15 = (undefined4 *)&UNK_0c43dd08;
        switch(pbVar25) {
        case (byte *)0x0:
          *(undefined4 *)pbVar25 = uRam2c7aeb68;
          *(undefined4 *)(uVar19 + 2) = uVar9;
          *(undefined4 *)(uVar19 + 6) = uVar12;
          iVar18 = *(int *)(in_r12 + ((uint)unaff_r4 % 3) * 4 + -0x50);
          pcVar16 = unaff_r5 + (int)unaff_r6;
          while ((int)(unaff_r5 + (int)unaff_r6) - (int)pcVar16 < iVar18) {
            pcVar16 = pcVar16 + -1;
            *pcVar16 = '.';
          }
          return unaff_r6;
        case (byte *)0x1:
          if (*(int *)(unaff_r4 + 0x10) == 3) {
            pbVar25 = (byte *)0x6;
          }
          else {
            pbVar25 = (byte *)0x0;
          }
          return pbVar25;
        case (byte *)0x2:
          do {
            uVar9 = *puVar15;
            uVar12 = puVar15[1];
            puVar15 = puVar15 + 2;
            *(undefined4 *)unaff_r6 = uVar9;
            *(undefined4 *)(unaff_r6 + 4) = uVar12;
            unaff_r6 = unaff_r6 + 8;
          } while (puVar15 != (undefined4 *)&UNK_0c43dd18);
          if (pbVar25 == (byte *)0x1) {
            unaff_r6 = (byte *)0x17;
            unaff_r9 = (uint *)0x8;
            unaff_r11 = (byte *)0x6;
            bVar13 = 0x31;
            unaff_r8 = unaff_r4 + 0xc;
            unaff_r10 = unaff_r4 + 0x14;
          }
          else {
            unaff_r6 = (byte *)0x27;
            unaff_r9 = (uint *)0x18;
            unaff_r11 = (byte *)0x10;
            bVar13 = 0x30;
            unaff_r8 = unaff_r4 + 0x1c;
            unaff_r10 = unaff_r4 + 0x24;
          }
          func_0x0c4349c0();
          *(undefined2 *)unaff_r4 = *(undefined2 *)unaff_r7;
          pbVar25 = (byte *)((int)unaff_r7 + 2);
          unaff_r7 = (undefined4 *)0x10;
          unaff_r4[2] = *pbVar25;
          unaff_r4[3] = bVar13;
          func_0x0c4349c0(&param_7,0,0x10);
          param_1 = (byte *)0x200aedc0;
          pbVar27 = (byte *)&param_11;
          pbVar28 = (byte *)&param_7;
          do {
            puVar15 = (undefined4 *)(uint)*param_1;
            param_1 = param_1 + 1;
            param_2 = pbVar28;
            pbVar25 = pbVar27;
code_r0x0c4bde98:
            pbVar27 = pbVar25 + 1;
            unaff_r7 = (undefined4 *)((int)unaff_r7 + -1);
            pbVar28 = param_2 + 1;
            *param_2 = (byte)puVar15 ^ *pbVar25;
          } while (unaff_r7 != (undefined4 *)0x0);
          func_0x0c4bdc98(&param_7,unaff_r11,&param_15);
          func_0x0c4349f0(unaff_r4 + 4,&param_15,unaff_r9);
          uVar9 = func_0x0c4bdad8();
          func_0x0c068300(&param_15,0x2c63f367,uVar9);
          *(uint *)unaff_r8 =
               CONCAT13(param_15._3_1_,
                        CONCAT12(param_15._2_1_,CONCAT11(param_15._1_1_,(char)param_15)));
          *(uint *)(unaff_r8 + 4) =
               CONCAT22(param_16._2_2_,CONCAT11(param_16._1_1_,(undefined1)param_16));
          func_0x0c068300(&param_15,0x2c6954a7,unaff_r6 + -3,&param_17);
          *(ushort *)unaff_r10 = CONCAT11(param_15._1_1_,(char)param_15);
          if (unaff_r5 != (char *)0x0) {
            *(byte **)unaff_r5 = unaff_r6;
          }
          return (byte *)0x1;
        case (byte *)0x3:
code_r0x0c4bd94e:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (byte *)0x4:
          goto code_r0x0c4bde98;
        }
      }
      goto LAB_0c43d94e;
    }
    if (*(char *)(unaff_r7 + 0x84) == '\x02') {
      if (*(byte *)(unaff_r7 + 0x8f) != 0) {
        puVar21 = (undefined4 *)(*(byte *)(unaff_r7 + 0x8f) - 2);
        bVar30 = puVar21 == (undefined4 *)0x4;
        puVar15 = (undefined4 *)&UNK_0c43e01c;
        switch(puVar21) {
        case (undefined4 *)0x0:
          return unaff_r6;
        case (undefined4 *)0x1:
code_r0x0c4be070:
          if ((bVar30) && (iVar18 = func_0x0c06674e((int)&param_14 + 1), iVar18 == 0)) {
            return unaff_r8;
          }
          iVar18 = 7;
code_r0x0c4be024:
          do {
            unaff_r4 = unaff_r4 + iVar18;
            if ((int)unaff_r5 <= (int)unaff_r4) {
              return (byte *)0x0;
            }
            if ((int)unaff_r5 <= (int)unaff_r4) {
              return (byte *)0x0;
            }
            pbVar25 = (byte *)func_0x0c4bdc58(*(byte *)((int)unaff_r7 + (int)unaff_r4),
                                              (int)&param_8 + 3,&stack0x00000078);
            if (pbVar25 == (byte *)0x1) {
              if ((int)(unaff_r4 + 10) <= (int)unaff_r5) {
                func_0x0c4bdc78(unaff_r4 + 1 + (int)unaff_r7,(int)&param_19 + 1,9,(int)&param_8 + 3)
                ;
                param_14 = param_19;
                iVar18 = param_14;
                param_15._0_1_ = (char)param_20;
                param_15._1_1_ = (undefined1)(param_20 >> 8);
                param_15._2_1_ = (char)(param_20 >> 0x10);
                param_15._3_1_ = (byte)(param_20 >> 0x18);
                param_16._0_1_ = (undefined1)param_21;
                param_16._1_1_ = (byte)((uint)param_21 >> 8);
                param_14._1_3_ = (undefined3)((uint)param_19 >> 8);
                pbVar25 = (byte *)CONCAT13((char)param_15,param_14._1_3_);
                param_12 = (uint *)(param_20 >> 8 & 0xffff);
                puVar20 = param_12;
                if (pbVar25 != (byte *)0x0 || param_12 != (uint *)0x0) {
                  param_10 = (uint *)(uint)CONCAT12(param_16._1_1_,
                                                    CONCAT11((undefined1)param_16,param_15._3_1_));
                  param_11 = pbVar25;
                  param_14 = iVar18;
                  if (unaff_r6 == (byte *)0x1) {
                    uVar31 = func_0x0c4bdf40();
                    puVar24 = (uint *)((ulonglong)uVar31 >> 0x20);
                    bVar30 = puVar20 <= puVar24;
                    if (puVar24 == puVar20) {
                      bVar30 = pbVar25 <= (byte *)uVar31;
                    }
                    if (bVar30) {
                      puVar20 = (uint *)((int)puVar20 + (uint)CARRY4((uint)pbVar25,(uint)param_10));
                      bVar30 = puVar20 <= puVar24;
                      if (puVar24 == puVar20) {
                        bVar30 = pbVar25 + (int)param_10 <= (byte *)uVar31;
                      }
                      if (!bVar30) {
                        return (byte *)0x1;
                      }
                    }
                  }
                  iVar18 = 10;
                  goto code_r0x0c4be024;
                }
              }
              return (byte *)0x0;
            }
            if (pbVar25 == (byte *)0x2) goto code_r0x0c4be03c;
            if (pbVar25 != (byte *)0x3) {
              return (byte *)0xffffffff;
            }
            if ((int)unaff_r5 < (int)(unaff_r4 + 0x11)) {
              return (byte *)0x0;
            }
            func_0x0c4bdc78(unaff_r4 + 1 + (int)unaff_r7,(int)&param_19 + 1,0x10,(int)&param_8 + 3);
            param_14 = param_19;
            param_15._0_1_ = (char)param_20;
            param_15._1_1_ = (undefined1)(param_20 >> 8);
            param_15._2_1_ = (char)(param_20 >> 0x10);
            param_15._3_1_ = (byte)(param_20 >> 0x18);
            param_16._0_1_ = (undefined1)param_21;
            param_16._1_1_ = (byte)((uint)param_21 >> 8);
            param_16._2_2_ = (ushort)((uint)param_21 >> 0x10);
            param_17 = param_22;
            param_18 = (undefined1)param_23;
            if (unaff_r6 == (byte *)0x0) {
              param_1 = (byte *)func_0x0c06674e((int)&param_14 + 1);
              unaff_r8 = (byte *)0x3;
code_r0x0c4be0cc:
              if (param_1 == (byte *)0x0) {
                return unaff_r8;
              }
            }
            iVar18 = 0x11;
          } while( true );
        case (undefined4 *)0x2:
          goto code_r0x0c4be0cc;
        case (undefined4 *)0x3:
          goto code_r0x0c4bd94e;
        case (undefined4 *)0x4:
          goto code_r0x0c4be10e;
        default:
          goto LAB_0c43d94e;
        }
      }
      if (unaff_r6 == (byte *)0x8) {
        pbVar25 = unaff_r11 + (int)unaff_r9;
        for (; unaff_r11 != pbVar25; unaff_r11 = unaff_r11 + 1) {
          bVar13 = *unaff_r11;
          unaff_r4[2] = bVar13;
          unaff_r4[1] = bVar13;
          *unaff_r4 = bVar13;
          unaff_r4 = unaff_r4 + 3;
        }
      }
      else {
        puVar20 = (uint *)0x0;
        if (unaff_r6 == (byte *)0x10) {
          for (; unaff_r9 != puVar20; puVar20 = (uint *)((int)puVar20 + 1)) {
            bVar13 = unaff_r11[(int)puVar20 * 2];
            unaff_r4[2] = bVar13;
            unaff_r4[1] = bVar13;
            *unaff_r4 = bVar13;
            unaff_r4 = unaff_r4 + 3;
          }
        }
        else {
          unaff_r7[0x4d] = 0;
          pbVar25 = unaff_r4 + (int)unaff_r9 * 3;
          for (; unaff_r4 != pbVar25; unaff_r4 = unaff_r4 + 3) {
            iVar18 = func_0x0c1e82e0(unaff_r7 + 0x4d);
            bVar13 = (byte)((uint)(iVar18 * 0xff) / ((1 << ((uint)unaff_r6 & 0xff)) - 1U));
            unaff_r4[2] = bVar13;
            unaff_r4[1] = bVar13;
            *unaff_r4 = bVar13;
          }
        }
      }
      goto LAB_0c43d94e;
    }
  }
  unaff_r5 = (char *)0x0;
  puVar20 = (uint *)0x0;
  puVar24 = (uint *)0x0;
  unaff_r7[3] = unaff_r11;
  unaff_r7[4] = unaff_r11;
  unaff_r7[9] = unaff_r4;
  unaff_r7[6] = unaff_r11;
  unaff_r7[7] = unaff_r11;
  unaff_r7[2] = unaff_r4;
  unaff_r7[5] = unaff_r4;
  unaff_r7[8] = unaff_r4;
  unaff_r7[0xb] = 0;
  unaff_r7[1] = unaff_r11 + 1;
  for (puVar26 = (uint *)0x0; unaff_r9 != puVar26; puVar26 = (uint *)((int)puVar26 + 1)) {
    if (*(byte *)(unaff_r7 + 0x8f) != 0) {
      puVar22 = (uint *)(*(byte *)(unaff_r7 + 0x8f) - 2);
      pbVar25 = &UNK_0c43e1c0;
      switch(puVar22) {
      case (uint *)0x0:
        goto code_r0x0c4be1d4;
      case (uint *)0x1:
        func_0x0c4bdd9c();
        puVar26 = (uint *)func_0x0c4bddd0(unaff_r5);
        puVar20 = (uint *)0x0;
        *unaff_r9 = 0;
        iVar18 = func_0x0c4bde24();
        unaff_r7 = (undefined4 *)0x200aedb0;
        if (iVar18 == -1) {
code_r0x0c4be2bc:
          if (puVar26 == (uint *)0x6) {
            param_7 = &param_12;
            uVar19 = func_0x0c4be0e0(param_11,&param_10,uRam200aedd0,puVar24 + 1);
            *unaff_r9 = uVar19;
            puVar24 = (uint *)((uint)(byte)puVar24[1] * 100 + (param_9 >> 0x18));
            puVar20 = param_12;
          }
          else {
            puVar24 = (uint *)0x0;
            puVar20 = (uint *)0x0;
          }
        }
        else {
          if (puVar24[6] + iVar18 * 0x14 == 0) goto code_r0x0c4be2bc;
          puVar24 = *(uint **)(puVar24[6] + iVar18 * 0x14);
        }
        if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
          (**(code **)(unaff_r5 + 0xc))();
        }
        puVar22 = (uint *)0x64;
        iVar18 = (int)unaff_r4 * 100 + *(int *)(unaff_r5 + 4);
        break;
      case (uint *)0x2:
        iVar18 = 4;
        break;
      case (uint *)0x3:
        return (byte *)0xffffffff;
      case (uint *)0x4:
        goto code_r0x0c4be2ac;
      default:
        goto LAB_0c43df3a;
      }
      pbVar25 = (byte *)(iVar18 * 10000 +
                        (int)puVar22 * ((int)puVar24 - (int)puVar22 * ((int)puVar24 / (int)puVar22))
                        );
      uVar19 = *unaff_r9;
      if (uVar19 == 0xfffffffe) {
code_r0x0c4be2ac:
        pbVar27 = (byte *)0x0;
        pbVar25 = pbVar25 + (int)param_10;
      }
      else if ((uVar19 == 1) || ((uVar19 & 0xfffffffd) == 0xfffffffd)) {
        if (puVar26 == (uint *)0x3) {
          pbVar25 = pbVar25 + 2;
        }
        if (unaff_r7[8] == 1) {
          pbVar27 = (byte *)0x1;
          pbVar25 = pbVar25 + 4;
        }
        else {
          pbVar27 = (byte *)0x1;
        }
      }
      else {
        pbVar27 = (byte *)0x0;
        pbVar25 = pbVar27;
      }
      *unaff_r7 = pbVar25;
      unaff_r7[1] = puVar20;
      return pbVar27;
    }
    uVar19 = unaff_r7[0x90];
    iVar18 = unaff_r7[0x93];
    if (uVar19 == 8) {
      puVar24 = (uint *)(uint)unaff_r11[(int)puVar26];
      if (iVar18 == 0) {
LAB_0c43e2d8:
        unaff_r7[0xb] = puVar24;
        unaff_r5 = (char *)0xff;
        puVar20 = puVar24;
        goto LAB_0c43df3a;
      }
      iVar18 = unaff_r7[0x94] - (int)puVar24;
      bVar30 = iVar18 == 0;
LAB_0c43df2e:
      bVar13 = (byte)iVar18;
      if (!bVar30) {
        bVar13 = 0xff;
      }
      unaff_r5 = (char *)(uint)bVar13;
    }
    else {
      if (uVar19 == 0x10) {
        puVar24 = (uint *)(uint)unaff_r11[(int)puVar26 * 2];
        if (iVar18 == 0) goto LAB_0c43e2d8;
        iVar18 = ((uint)*(byte *)(unaff_r7[1] + (int)puVar26 * 2) + (int)puVar24 * 0x100) -
                 unaff_r7[0x94];
        bVar30 = iVar18 == 0;
        goto LAB_0c43df2e;
      }
      unaff_r7[0x4d] = uVar19 * (int)puVar26;
      param_1 = (byte *)func_0x0c1e82e0(unaff_r7 + 0x4d);
      puVar24 = (uint *)((uint)((int)param_1 * 0xff) / ((1 << (uVar19 & 0xff)) - 1U) & 0xff);
      if (iVar18 != 0) {
        iVar18 = unaff_r7[0x94] - (int)param_1;
        bVar30 = iVar18 == 0;
        goto LAB_0c43df2e;
      }
      unaff_r5 = (char *)0xff;
    }
    unaff_r7[0xb] = puVar24;
    puVar20 = puVar24;
LAB_0c43df3a:
    iVar18 = iRam200ed944;
    uVar19 = (uint)*(byte *)(unaff_r7 + 0x84);
    if (uVar19 != 0) {
      uVar23 = uVar19 - 2;
      bVar30 = uVar23 == 4;
      puVar15 = (undefined4 *)&UNK_0c43e31c;
      switch(uVar23) {
      case 0:
        if (unaff_r4 != (byte *)0x5b81729d) {
          return (byte *)0x1;
        }
        puVar24 = (uint *)0x64;
        puVar26 = (uint *)0x0;
        uRam200aedd8 = 1;
        unaff_r4 = (byte *)0x200aedb0;
        uRam200aedb8 = 0;
        unaff_r7 = (undefined4 *)(iRam200ed944 / 100);
        if (iRam200ed944 % 100 == 2) {
          uRam200aedb8 = 4;
          uRam200aedd8 = 1;
          return (byte *)0x1;
        }
        uRam200aedb0 = 0;
        param_9 = 0;
        param_1 = (byte *)func_0x0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
        pbRam200aedd4 = param_1;
        if (param_1 == (byte *)0xffffffff) goto code_r0x0c4be386;
        unaff_r5 = (char *)((iVar18 / 10000) % 100);
code_r0x0c4be3b0:
        param_8 = (int)unaff_r7 - (int)puVar24 * ((int)unaff_r7 / (int)puVar24);
        iVar18 = (int)param_1 * 0x20;
        unaff_r7 = (undefined4 *)(iVar18 + 0x2c7aeb74);
        param_7 = (undefined4 *)(uint)*(byte *)(iVar18 + 0x2c7aeb78);
        (**(code **)(iVar18 + 0x2c7aeb80))(unaff_r4 + 0x10);
        bVar30 = puRam200ed950 == (uint *)0x0;
        puVar15 = param_7;
        uVar23 = param_8;
        puVar24 = puRam200ed950;
code_r0x0c4be3d6:
        if (bVar30) {
          puVar20 = (uint *)unaff_r7[5];
          while ((puVar24 < puVar20 &&
                 (((iVar18 = (int)puVar24 * 0x14 + unaff_r7[4], unaff_r5 != (char *)0x0 &&
                   (unaff_r5 != (char *)(uint)*(byte *)(iVar18 + 4))) ||
                  (param_7 = puVar15, param_8 = uVar23, iVar18 = func_0x0c4be230(iVar18,unaff_r7),
                  puVar15 = param_7, uVar23 = param_8, iVar18 == 0))))) {
            puVar24 = (uint *)((int)puVar24 + 1);
          }
        }
        else {
          param_11 = (byte *)((uint)unaff_r5 & 0xff);
          if (param_11 == (byte *)0x0) {
            param_11 = (byte *)0x5a;
          }
          param_14 = 3;
          param_10 = puVar24;
          param_12 = puVar26;
          param_13 = puVar26;
          func_0x0c4be230(&param_10,unaff_r7);
        }
        if (*(int *)(unaff_r4 + 0x24) == -1) {
code_r0x0c4be386:
          uVar9 = 0;
code_r0x0c4be388:
          *(undefined4 *)(unaff_r4 + 8) = uVar9;
          unaff_r4[0x28] = 1;
          unaff_r4[0x29] = 0;
          unaff_r4[0x2a] = 0;
          unaff_r4[0x2b] = 0;
          iVar18 = func_0x0c4bdc54();
          if (iVar18 == 0) {
            return (byte *)0x1;
          }
          *(int *)unaff_r4 = *(int *)unaff_r4 + 1;
          uVar9 = 2;
        }
        else {
          if (param_9 != 1) {
            if (param_9 == 0) {
              uVar9 = 2;
            }
            else if (param_9 == 0xfffffffe) {
              uVar9 = 5;
            }
            else if (param_9 == 0xfffffffd) {
              uVar9 = 6;
            }
            else {
              uVar9 = 3;
            }
            goto code_r0x0c4be388;
          }
          unaff_r4[8] = 1;
          unaff_r4[9] = 0;
          unaff_r4[10] = 0;
          unaff_r4[0xb] = 0;
          uVar9 = 0x729d5b81;
        }
        *(undefined4 *)(unaff_r4 + 0x28) = uVar9;
code_r0x0c4be35c:
        return (byte *)0x1;
      case 1:
        goto code_r0x0c4be35c;
      case 2:
        goto code_r0x0c4be3b0;
      case 3:
        pbStack00000000 =
             (byte *)CONCAT22((ushort)((*(ushort *)(uVar19 + 0x10) & 0xff) << 8) |
                              *(ushort *)(uVar19 + 0x10) >> 8,param_5);
        return pbStack00000000;
      case 4:
        goto code_r0x0c4be3d6;
      default:
        goto LAB_0c43df52;
      }
    }
    bVar13 = (byte)puVar24;
    if (unaff_r7[0x85] == 8) {
      unaff_r4[(int)puVar26] = bVar13;
    }
    else if (unaff_r7[0x85] == 0x10) {
      unaff_r4[(int)puVar26 * 2 + 1] = bVar13;
      unaff_r4[(int)puVar26 * 2] = bVar13;
    }
    else {
      param_1 = (byte *)func_0x0c1e847e();
    }
LAB_0c43df52:
    unaff_r7[9] = unaff_r7[9] + 8;
    unaff_r7[8] = unaff_r7[8] + 4;
    unaff_r7[5] = unaff_r7[5] + 6;
    unaff_r7[2] = unaff_r7[2] + 3;
    unaff_r7[6] = unaff_r7[6] + 6;
    unaff_r7[7] = unaff_r7[7] + 4;
    unaff_r7[4] = unaff_r7[4] + 8;
    unaff_r7[3] = unaff_r7[3] + 3;
  }
LAB_0c43d94e:
  if (*(char *)(unaff_r7 + 0x84) == '\x03') {
    func_0x0c1e922a(unaff_r7 + 0x55);
  }
  unaff_r7[0xc5] = unaff_r7[10];
  func_0x0c1e8abc();
  unaff_r7[10] = unaff_r7[0xc5];
  func_0x0c1e9164(unaff_r7 + 0x84);
  func_0x0c1e917a(unaff_r7 + 0x8c);
  return (byte *)unaff_r7[10];
code_r0x0c4be03c:
  if ((int)unaff_r5 < (int)(unaff_r4 + 7)) {
    return (byte *)0x0;
  }
  func_0x0c4bdc78(unaff_r4 + 1 + (int)unaff_r7,(int)&param_19 + 1,6,(int)&param_8 + 3);
  bVar30 = unaff_r6 == (byte *)0x1;
  param_15._0_1_ = (char)param_20;
  param_15._1_1_ = (undefined1)(param_20 >> 8);
  param_14 = param_19;
  param_15._2_1_ = (char)(param_20 >> 0x10);
  unaff_r8 = (byte *)0x2;
  goto code_r0x0c4be070;
code_r0x0c4be10e:
  for (; puVar21 != in_lr; puVar21 = puVar21 + 2) {
    uVar9 = puVar21[1];
    *puVar15 = *puVar21;
    puVar15[1] = uVar9;
    puVar15 = puVar15 + 2;
  }
  if (param_13 != (uint *)0xae862023) {
    uVar9 = 1;
    goto code_r0x0c4be11e;
  }
  if ((char)param_15 != '\x01') {
    uVar9 = 8;
    goto code_r0x0c4be11e;
  }
  uVar9 = func_0x0c4bdad8();
  param_11 = (byte *)0x57897709;
  uVar9 = func_0x0c4bdad8(&param_11,4,uVar9);
  iVar10 = func_0x0c4bdad8(unaff_r6 + 0x10,iVar18 + -0x10,uVar9);
  iVar6 = CONCAT22(param_16._2_2_,CONCAT11(param_16._1_1_,(undefined1)param_16));
  param_8 = iVar6 << 0x18 | (uint)param_16._1_1_ << 0x10 | (param_16._2_2_ & 0xff) << 8 |
            (uint)(param_16._2_2_ >> 8);
  unaff_r9 = (uint *)(unaff_r6 + 0x44);
  puVar20 = (uint *)(iVar18 + -0x44);
  if (iVar10 != iVar6) {
    uVar9 = 2;
    goto code_r0x0c4be11e;
  }
  puVar24 = (uint *)(uint)param_15._3_1_;
  param_12 = (uint *)0x0;
  param_9 = CONCAT13(param_15._2_1_ + param_15._3_1_,(undefined3)param_9);
  func_0x0c4bdc78(unaff_r6 + 0x40,&param_10,4,(int)&param_9 + 3);
  if ((param_15._2_1_ != (char)param_10) ||
     (puVar22 = (uint *)((uint)param_10 >> 8 & 0xff), puVar24 != puVar22)) {
    uVar9 = 4;
    goto code_r0x0c4be11e;
  }
  if (*unaff_r5 != param_15._2_1_) {
    uVar9 = 5;
    goto code_r0x0c4be11e;
  }
  *in_stack_0000005c = param_15._3_1_;
  *in_stack_00000060 = param_8;
  pbVar25 = (byte *)((uint)param_10 >> 0x10 & 0xff);
  if (pbVar25 == (byte *)0x0) {
    uVar9 = 0xc;
    goto code_r0x0c4be11e;
  }
code_r0x0c4be1d4:
  if (pbVar25 == (byte *)0x1) {
    if (puVar24 == in_stack_00000058) {
code_r0x0c4be200:
      iVar18 = func_0x0c4bdf70(unaff_r9,puVar20);
      if (0 < iVar18) {
        return (byte *)0x1;
      }
      if (iVar18 == 0) {
        return (byte *)0xfffffffd;
      }
      uVar9 = 7;
      goto code_r0x0c4be11e;
    }
  }
  else if ((pbVar25 == (byte *)0x2) &&
          ((in_stack_00000058 == (uint *)0x0 || (puVar22 == in_stack_00000058)))) {
    if (*unaff_r5 != '\v') {
      uVar9 = 9;
      goto code_r0x0c4be11e;
    }
    if (puVar22 != (uint *)0x2) {
      uVar9 = 10;
      goto code_r0x0c4be11e;
    }
    goto code_r0x0c4be200;
  }
  uVar9 = 6;
code_r0x0c4be11e:
  *(undefined4 *)unaff_r4 = uVar9;
  return (byte *)0xfffffffe;
}


