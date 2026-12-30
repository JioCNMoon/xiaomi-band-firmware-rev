// FUN_0c79479c @ 0xc79479c  (thumb)

/* WARNING: Instruction at (ram,0x0c854b68) overlaps instruction at (ram,0x0c854b66)
    */

void FUN_0c79479c(undefined4 param_1,char *param_2,byte *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,byte *param_7,undefined4 param_8)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  char *extraout_r1;
  char *extraout_r1_00;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint uVar14;
  char *pcVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *unaff_r6;
  byte *pbVar23;
  int unaff_r7;
  byte *unaff_r8;
  byte bVar24;
  byte *unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  bool bVar25;
  undefined8 uVar26;
  byte abStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  byte *pbStack_24;
  
  pbVar22 = abStack_30;
  uVar2 = *(ushort *)(param_2 + 0xe);
  uVar14 = (uint)uVar2;
  if ((int)(uVar14 << 0x16) < 0) {
    if ((uVar2 & 0x10) != 0) goto LAB_0c7947c0;
LAB_0c794804:
    FUN_0c124180(0x2cc8eadc,0x677,0);
    param_2 = extraout_r1;
  }
  else {
    if ((uVar2 & 0x10) == 0) {
      if (-1 < (int)(uVar14 << 0x15)) {
        return;
      }
      pcVar15 = param_2;
      if (-1 < (int)(uVar14 << 0x13)) {
        pcVar15 = *(char **)(param_2 + 8);
      }
      pbVar23 = unaff_r6;
      if (*pcVar15 == '#') {
        *param_3 = 1;
        if (-1 < (int)((uint)*(ushort *)(param_2 + 0xe) << 0x15)) goto LAB_0c794874;
        if (-1 < (int)((uint)*(ushort *)(param_2 + 0xe) << 0x13)) {
          param_2 = *(char **)(param_2 + 8);
        }
        pbVar23 = (byte *)0xff000000;
        if (*param_2 != '#') goto LAB_0c794866;
      }
      else {
        *param_3 = 0;
        if ((int)((uint)*(ushort *)(param_2 + 0xe) << 0x15) < 0) {
          if (-1 < (int)((uint)*(ushort *)(param_2 + 0xe) << 0x13)) {
            param_2 = *(char **)(param_2 + 8);
          }
          uVar26 = FUN_0c12bccc(param_2);
          goto LAB_0c7947ee;
        }
LAB_0c794874:
        FUN_0c124180(0x2cc8eadc,0x692,0);
        param_2 = extraout_r1_00;
      }
      pbVar21 = (byte *)(param_2 + 1);
      pbVar4 = (byte *)func_0x0c4c85b0(pbVar21);
      if (pbVar4 < (byte *)0xb) {
        uStack_2c = CONCAT31(uStack_2c._1_3_,(char)((int)pbVar4 << 1));
        pbVar9 = (byte *)((int)&uStack_2c + 1);
        if (pbVar4 != (byte *)0x0) goto LAB_0c794b86;
      }
      else {
        unaff_r9 = (byte *)((uint)(pbVar4 + 0x10) & 0xfffffff0);
        pbVar9 = (byte *)FUN_0c689664(unaff_r9);
        uStack_2c = (uint)unaff_r9 | 1;
        uStack_28 = pbVar4;
        pbStack_24 = pbVar9;
LAB_0c794b86:
        pbVar9 = (byte *)func_0x0c4c7d80(pbVar9,pbVar21,pbVar4);
      }
      pbVar9[(int)pbVar4] = 0;
      if (-1 < (int)(uStack_2c << 0x1f)) {
        pbVar9 = (byte *)((int)&uStack_2c + ((byte)uStack_2c >> 1) + 1);
        if ((byte)uStack_2c >> 1 == 0) goto LAB_0c794866;
        pbVar16 = (byte *)((int)&uStack_2c + 1);
LAB_0c7948b8:
        pbVar16 = pbVar16 + -1;
        pbVar9 = pbVar9 + -1;
        do {
          while( true ) {
            pbVar16 = pbVar16 + 1;
            if (0x19 < *pbVar16 - 0x61) break;
            *pbVar16 = *pbVar16 - 0x20;
            if (pbVar9 == pbVar16) goto LAB_0c7948d2;
          }
        } while (pbVar9 != pbVar16);
LAB_0c7948d2:
        pbVar4 = (byte *)(uStack_2c & 1);
        if ((uStack_2c & 1) == 0) {
          pbVar19 = (byte *)(((byte)uStack_2c >> 1) - 3);
          bVar25 = (int)(((byte)uStack_2c >> 1) - 8) < 0;
          pbVar16 = &UNK_0c794b44;
          switch(pbVar19) {
          case (byte *)0x0:
            pbVar13 = pbVar19;
            if (bVar25) {
              *(byte **)(pbVar9 + (int)pbVar21) = pbVar21;
            }
            goto code_r0x0c854b6a;
          case (byte *)0x1:
            goto FUN_0c854b64;
          case (byte *)0x2:
          case (byte *)0x4:
            goto FUN_0c854866;
          case (byte *)0x3:
            goto FUN_0c854b60;
          case (byte *)0x5:
            goto FUN_0c854b5c;
          default:
            goto LAB_0c794866;
          }
        }
        switch(uStack_28) {
        case (byte *)0x3:
          uVar14 = (uint)*pbStack_24;
          if (uVar14 - 0x41 < 6) {
            uVar14 = uVar14 - 0x37;
          }
          else {
            uVar14 = uVar14 - 0x30;
            if (9 < (uVar14 & 0xff)) {
              uVar14 = 0;
            }
          }
          uVar17 = (uint)pbStack_24[1];
          if (uVar17 - 0x41 < 6) {
            uVar17 = uVar17 - 0x37;
          }
          else {
            uVar17 = uVar17 - 0x30;
            if (9 < (uVar17 & 0xff)) {
              uVar17 = 0;
            }
          }
          uVar6 = (uint)pbStack_24[2];
          if (uVar6 - 0x41 < 6) {
            uVar6 = uVar6 - 0x37;
          }
          else {
            uVar6 = uVar6 - 0x30;
            if (9 < (uVar6 & 0xff)) {
              uVar6 = 0;
            }
          }
          pbVar23 = (byte *)((uint)pbVar23 & 0xff000000 | (uVar14 * 0x11 & 0xff) << 0x10 |
                             (uVar17 * 0x11 & 0xff) << 8 | uVar6 * 0x11 & 0xff);
          break;
        case (byte *)0x4:
          uVar14 = (uint)*pbStack_24;
          if (uVar14 - 0x41 < 6) {
            uVar14 = uVar14 - 0x37;
          }
          else {
            uVar14 = uVar14 - 0x30;
            if (9 < (uVar14 & 0xff)) {
              uVar14 = 0;
            }
          }
          uVar17 = (uint)pbStack_24[1];
          if (uVar17 - 0x41 < 6) {
            uVar17 = uVar17 - 0x37;
          }
          else {
            uVar17 = uVar17 - 0x30;
            if (9 < (uVar17 & 0xff)) {
              uVar17 = 0;
            }
          }
          uVar6 = (uint)pbStack_24[2];
          if (uVar6 - 0x41 < 6) {
            uVar6 = uVar6 - 0x37;
          }
          else {
            uVar6 = uVar6 - 0x30;
            if (9 < (uVar6 & 0xff)) {
              uVar6 = 0;
            }
          }
          uVar18 = (uint)pbStack_24[3];
          if (uVar18 - 0x41 < 6) {
            uVar18 = uVar18 - 0x37;
          }
          else {
            uVar18 = uVar18 - 0x30;
            if (9 < (uVar18 & 0xff)) {
              uVar18 = 0;
            }
          }
          pbVar23 = (byte *)((uVar14 * 0x11 & 0xff) << 0x10 | (uVar17 * 0x11 & 0xff) << 8 |
                             uVar6 * 0x11 & 0xff | uVar18 * 0x11000000);
          break;
        case (byte *)0x6:
          uVar14 = (uint)*pbStack_24;
          if (uVar14 - 0x41 < 6) {
            uVar14 = uVar14 - 0x37;
          }
          else {
            uVar14 = uVar14 - 0x30;
            if (9 < (uVar14 & 0xff)) {
              uVar14 = 0;
            }
          }
          uVar17 = (uint)pbStack_24[1];
          if (uVar17 - 0x41 < 6) {
            uVar14 = uVar17 - 0x37 | uVar14 << 4;
          }
          else if ((uVar17 - 0x30 & 0xff) < 10) {
            uVar14 = uVar17 - 0x30 | uVar14 << 4;
          }
          uVar17 = (uint)pbStack_24[2];
          if (uVar17 - 0x41 < 6) {
            uVar17 = uVar17 - 0x37;
          }
          else {
            uVar17 = uVar17 - 0x30;
            if (9 < (uVar17 & 0xff)) {
              uVar17 = 0;
            }
          }
          uVar6 = (uint)pbStack_24[3];
          if (uVar6 - 0x41 < 6) {
            uVar6 = uVar6 - 0x37;
code_r0x0c794a28:
            uVar17 = uVar6 | uVar17 << 4;
          }
          else {
            uVar6 = uVar6 - 0x30;
            if ((uVar6 & 0xff) < 10) goto code_r0x0c794a28;
          }
          uVar6 = (uint)pbStack_24[4];
          if (uVar6 - 0x41 < 6) {
            uVar6 = uVar6 - 0x37;
          }
          else {
            uVar6 = uVar6 - 0x30;
            if (9 < (uVar6 & 0xff)) {
              uVar6 = 0;
            }
          }
          uVar18 = (uint)pbStack_24[5];
          if (uVar18 - 0x41 < 6) {
            uVar18 = uVar18 - 0x37;
code_r0x0c794a5a:
            uVar6 = uVar18 | uVar6 << 4;
          }
          else {
            uVar18 = uVar18 - 0x30;
            if ((uVar18 & 0xff) < 10) goto code_r0x0c794a5a;
          }
          pbVar23 = (byte *)((uint)pbVar23 & 0xff000000 | (uVar14 & 0xff) << 0x10 |
                             (uVar17 & 0xff) << 8 | uVar6 & 0xff);
          break;
        case (byte *)0x8:
          uVar14 = (uint)*pbStack_24;
          if (uVar14 - 0x41 < 6) {
            uVar14 = uVar14 - 0x37;
          }
          else {
            uVar14 = uVar14 - 0x30;
            if (9 < (uVar14 & 0xff)) {
              uVar14 = 0;
            }
          }
          uVar17 = (uint)pbStack_24[1];
          if (uVar17 - 0x41 < 6) {
            uVar14 = uVar17 - 0x37 | uVar14 << 4;
          }
          else if ((uVar17 - 0x30 & 0xff) < 10) {
            uVar14 = uVar17 - 0x30 | uVar14 << 4;
          }
          uVar17 = (uint)pbStack_24[2];
          if (uVar17 - 0x41 < 6) {
            uVar17 = uVar17 - 0x37;
          }
          else {
            uVar17 = uVar17 - 0x30;
            if (9 < (uVar17 & 0xff)) {
              uVar17 = 0;
            }
          }
          uVar6 = (uint)pbStack_24[3];
          if (uVar6 - 0x41 < 6) {
            uVar6 = uVar6 - 0x37;
code_r0x0c79494e:
            uVar17 = uVar6 | uVar17 << 4;
          }
          else {
            uVar6 = uVar6 - 0x30;
            if ((uVar6 & 0xff) < 10) goto code_r0x0c79494e;
          }
          uVar6 = (uint)pbStack_24[4];
          if (uVar6 - 0x41 < 6) {
            uVar6 = uVar6 - 0x37;
          }
          else {
            uVar6 = uVar6 - 0x30;
            if (9 < (uVar6 & 0xff)) {
              uVar6 = 0;
            }
          }
          uVar18 = (uint)pbStack_24[5];
          if (uVar18 - 0x41 < 6) {
            uVar18 = uVar18 - 0x37;
code_r0x0c794980:
            uVar6 = uVar18 | uVar6 << 4;
          }
          else {
            uVar18 = uVar18 - 0x30;
            if ((uVar18 & 0xff) < 10) goto code_r0x0c794980;
          }
          uVar18 = (uint)pbStack_24[6];
          if (uVar18 - 0x41 < 6) {
            uVar18 = uVar18 - 0x37;
          }
          else {
            uVar18 = uVar18 - 0x30;
            if (9 < (uVar18 & 0xff)) {
              uVar18 = 0;
            }
          }
          uVar7 = (uint)pbStack_24[7];
          if (uVar7 - 0x41 < 6) {
            uVar7 = uVar7 - 0x37;
code_r0x0c7949b2:
            uVar18 = uVar7 | uVar18 << 4;
          }
          else {
            uVar7 = uVar7 - 0x30;
            if ((uVar7 & 0xff) < 10) goto code_r0x0c7949b2;
          }
          pbVar23 = (byte *)((uVar14 & 0xff) << 0x10 | (uVar17 & 0xff) << 8 | uVar6 & 0xff |
                            uVar18 << 0x18);
        }
LAB_0c7949c2:
        FUN_0c688864(pbStack_24,uStack_2c & 0xfffffffe);
LAB_0c794866:
        *(byte **)(param_3 + 4) = pbVar23;
        return;
      }
      pbVar9 = pbStack_24 + (int)uStack_28;
      pbVar16 = pbStack_24;
      if (pbStack_24 != pbVar9) goto LAB_0c7948b8;
      pbVar16 = uStack_28 + -3;
      switch(pbVar16) {
      case (byte *)0x0:
        pbVar9 = *(byte **)(pbVar9 + 0x1c);
        pbVar4 = pbVar21;
        if (pbVar9 <= pbVar21) {
          pbVar4 = pbVar9;
        }
        iVar5 = FUN_0c130b48(unaff_r8 + 0x19,pbVar16,pbVar4);
        if (iVar5 == 0) {
          if (pbVar9 < pbVar21) {
code_r0x0c854f22:
            pbVar4 = unaff_r8 + 0xc;
            param_6 = *(undefined4 *)pbVar4;
            param_7 = *(byte **)(unaff_r8 + 0x10);
            param_8 = *(undefined4 *)(unaff_r8 + 0x14);
            *(undefined4 *)pbVar4 = *(undefined4 *)(unaff_r8 + 0x18);
            *(undefined4 *)(unaff_r8 + 0x10) = *(undefined4 *)(unaff_r8 + 0x1c);
            *(undefined4 *)(unaff_r8 + 0x14) = *(undefined4 *)(unaff_r8 + 0x20);
            *(undefined4 *)(unaff_r8 + 0x18) = param_6;
            *(byte **)(unaff_r8 + 0x1c) = param_7;
            *(undefined4 *)(unaff_r8 + 0x20) = param_8;
            if (unaff_r9 == (byte *)0x0) {
              pbVar21 = unaff_r8 + 0xd;
            }
            else {
              pbVar21 = *(byte **)(unaff_r8 + 0x14);
            }
            pbVar16 = pbVar23;
            if (pbVar9 <= pbVar23) {
              pbVar16 = pbVar9;
            }
            iVar5 = FUN_0c130b48(pbVar21,unaff_r6,pbVar16);
            unaff_r9 = unaff_r10;
            if (iVar5 == 0) {
              if (pbVar9 < pbVar23) {
code_r0x0c8550d6:
                param_6 = *(undefined4 *)unaff_r8;
                param_7 = *(byte **)(unaff_r8 + 4);
                param_8 = *(undefined4 *)(unaff_r8 + 8);
                *(undefined4 *)unaff_r8 = *(undefined4 *)pbVar4;
                *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r8 + 0x10);
                *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r8 + 0x14);
                *(undefined4 *)pbVar4 = param_6;
                *(byte **)(unaff_r8 + 0x10) = param_7;
                *(undefined4 *)(unaff_r8 + 0x14) = param_8;
              }
            }
            else if (iVar5 < 0) goto code_r0x0c8550d6;
          }
        }
        else if (iVar5 < 0) goto code_r0x0c854f22;
        if (unaff_r9 == (byte *)0x0) {
          pbVar23 = unaff_r8 + 0x19;
          uVar14 = (uint)(unaff_r8[0x18] >> 1);
        }
        else {
          uVar14 = *(uint *)(unaff_r8 + 0x1c);
          pbVar23 = *(byte **)(unaff_r8 + 0x20);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + -0xc) << 0x1f) < 0) {
          uVar17 = *(uint *)(unaff_r7 + -8);
          iVar5 = *(int *)(unaff_r7 + -4);
        }
        else {
          uVar17 = (uint)(*(byte *)(unaff_r7 + -0xc) >> 1);
          iVar5 = unaff_r7 + -0xb;
        }
        uVar6 = uVar14;
        if (uVar17 <= uVar14) {
          uVar6 = uVar17;
        }
        iVar5 = FUN_0c130b48(iVar5,pbVar23,uVar6);
        if (iVar5 == 0) {
          if (uVar14 <= uVar17) {
            return;
          }
        }
        else if (-1 < iVar5) {
          return;
        }
        pbVar21 = (byte *)&param_6;
        pbVar23 = unaff_r8 + 0x18;
        param_6 = *(undefined4 *)pbVar23;
        pbVar16 = *(byte **)(unaff_r8 + 0x1c);
        param_8 = *(undefined4 *)(unaff_r8 + 0x20);
        uVar3 = *(undefined4 *)(unaff_r7 + -8);
        uVar12 = *(undefined4 *)(unaff_r7 + -4);
        *(undefined4 *)pbVar23 = *(undefined4 *)(unaff_r7 + -0xc);
        *(undefined4 *)(unaff_r8 + 0x1c) = uVar3;
        *(undefined4 *)(unaff_r8 + 0x20) = uVar12;
        *(undefined4 *)(unaff_r7 + -0xc) = param_6;
        *(byte **)(unaff_r7 + -8) = pbVar16;
        *(undefined4 *)(unaff_r7 + -4) = param_8;
        pbVar19 = unaff_r8;
        param_3 = unaff_r8;
        param_7 = pbVar16;
FUN_0c854b5c:
        param_3 = (byte *)(uint)param_3[0xc];
        pbVar4 = unaff_r8;
        goto FUN_0c854b60;
      case (byte *)0x1:
        pbVar22 = pbStack_24;
        goto code_r0x0c854a64;
      case (byte *)0x2:
      case (byte *)0x4:
        iVar5 = FUN_0c130b48(pbStack_24,pbVar16,pbVar21);
        unaff_r8 = unaff_r11;
        if (iVar5 == 0) goto code_r0x0c8549d2;
        if (iVar5 < 0) goto code_r0x0c854cd2;
        break;
      case (byte *)0x3:
        uStack_28 = (byte *)CONCAT22((short)pbVar23,(undefined2)uStack_28);
code_r0x0c8549d2:
        unaff_r11 = unaff_r8;
        if (pbVar21 < pbVar4) {
code_r0x0c854cd2:
          if ((int)((uint)*(byte *)(unaff_r7 + -0xc) << 0x1f) < 0) {
            pbVar22 = *(byte **)(unaff_r7 + -8);
            iVar5 = *(int *)(unaff_r7 + -4);
          }
          else {
            pbVar22 = (byte *)(uint)(*(byte *)(unaff_r7 + -0xc) >> 1);
            iVar5 = unaff_r7 + -0xb;
          }
          pbVar9 = pbVar21;
          if (pbVar22 <= pbVar21) {
            pbVar9 = pbVar22;
          }
          iVar5 = FUN_0c130b48(iVar5,unaff_r9,pbVar9);
          pbVar9 = unaff_r11;
          if (iVar5 == 0) {
            if (pbVar22 < pbVar21) goto code_r0x0c85496e;
          }
          else if (iVar5 < 0) goto code_r0x0c85496e;
          param_6 = *(undefined4 *)unaff_r11;
          param_7 = *(byte **)(unaff_r11 + 4);
          param_8 = *(undefined4 *)(unaff_r11 + 8);
          pbVar9 = unaff_r11 + 0xc;
          *(undefined4 *)unaff_r11 = *(undefined4 *)pbVar9;
          *(undefined4 *)(unaff_r11 + 4) = *(undefined4 *)(unaff_r11 + 0x10);
          *(undefined4 *)(unaff_r11 + 8) = *(undefined4 *)(unaff_r11 + 0x14);
          *(undefined4 *)pbVar9 = param_6;
          *(byte **)(unaff_r11 + 0x10) = param_7;
          *(undefined4 *)(unaff_r11 + 0x14) = param_8;
          if (pbVar23 == (byte *)0x0) {
            pbVar22 = unaff_r11 + 0xd;
          }
          else {
            pbVar22 = *(byte **)(unaff_r11 + 0x14);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + -0xc) << 0x1f) < 0) {
            pbVar23 = *(byte **)(unaff_r7 + -8);
            iVar5 = *(int *)(unaff_r7 + -4);
          }
          else {
            pbVar23 = (byte *)(uint)(*(byte *)(unaff_r7 + -0xc) >> 1);
            iVar5 = unaff_r7 + -0xb;
          }
          pbVar21 = pbVar4;
          if (pbVar23 <= pbVar4) {
            pbVar21 = pbVar23;
          }
          iVar5 = FUN_0c130b48(iVar5,pbVar22,pbVar21);
          if (iVar5 == 0) {
            if (pbVar4 <= pbVar23) {
              return;
            }
          }
          else if (-1 < iVar5) {
            return;
          }
code_r0x0c85496e:
          uVar3 = *(undefined4 *)pbVar9;
          uVar12 = *(undefined4 *)(pbVar9 + 4);
          uVar10 = *(undefined4 *)(pbVar9 + 8);
          uVar8 = *(undefined4 *)(unaff_r7 + -8);
          uVar11 = *(undefined4 *)(unaff_r7 + -4);
          *(undefined4 *)pbVar9 = *(undefined4 *)(unaff_r7 + -0xc);
          *(undefined4 *)(pbVar9 + 4) = uVar8;
          *(undefined4 *)(pbVar9 + 8) = uVar11;
          *(undefined4 *)(unaff_r7 + -0xc) = uVar3;
          *(undefined4 *)(unaff_r7 + -8) = uVar12;
          *(undefined4 *)(unaff_r7 + -4) = uVar10;
          return;
        }
        break;
      case (byte *)0x5:
        goto code_r0x0c8548f0;
      default:
        goto LAB_0c7949c2;
      }
      if ((int)((uint)*(byte *)(unaff_r7 + -0xc) << 0x1f) < 0) {
        pbVar22 = *(byte **)(unaff_r7 + -8);
        iVar5 = *(int *)(unaff_r7 + -4);
      }
      else {
        pbVar22 = (byte *)(uint)(*(byte *)(unaff_r7 + -0xc) >> 1);
        iVar5 = unaff_r7 + -0xb;
      }
      pbVar23 = pbVar21;
      if (pbVar22 <= pbVar21) {
        pbVar23 = pbVar22;
      }
      iVar5 = FUN_0c130b48(iVar5,unaff_r9,pbVar23);
      if (iVar5 == 0) {
        if (pbVar21 <= pbVar22) {
          return;
        }
      }
      else if (-1 < iVar5) {
        return;
      }
      pbVar21 = (byte *)&param_6;
      param_3 = unaff_r11 + 0xc;
      param_6 = *(undefined4 *)param_3;
      param_7 = *(byte **)(unaff_r11 + 0x10);
      param_8 = *(undefined4 *)(unaff_r11 + 0x14);
      uVar3 = *(undefined4 *)(unaff_r7 + -8);
      uVar12 = *(undefined4 *)(unaff_r7 + -4);
      *(undefined4 *)param_3 = *(undefined4 *)(unaff_r7 + -0xc);
      *(undefined4 *)(unaff_r11 + 0x10) = uVar3;
      *(undefined4 *)(unaff_r11 + 0x14) = uVar12;
      *(undefined4 *)(unaff_r7 + -0xc) = param_6;
      *(byte **)(unaff_r7 + -8) = param_7;
      *(undefined4 *)(unaff_r7 + -4) = param_8;
      if ((*unaff_r11 & 1) == 0) {
        pbVar22 = unaff_r11 + 1;
        uVar14 = (uint)(*unaff_r11 >> 1);
      }
      else {
        uVar14 = *(uint *)(unaff_r11 + 4);
        pbVar22 = *(byte **)(unaff_r11 + 8);
      }
      if ((int)((uint)unaff_r11[0xc] << 0x1f) < 0) {
        uVar17 = *(uint *)(unaff_r11 + 0x10);
        pbVar23 = *(byte **)(unaff_r11 + 0x14);
      }
      else {
        uVar17 = (uint)(unaff_r11[0xc] >> 1);
        pbVar23 = unaff_r11 + 0xd;
      }
      uVar6 = uVar14;
      if (uVar17 <= uVar14) {
        uVar6 = uVar17;
      }
      iVar5 = FUN_0c130b48(pbVar23,pbVar22,uVar6);
      if (iVar5 == 0) {
        pbVar22 = abStack_30;
        if (uVar14 <= uVar17) {
          return;
        }
        goto code_r0x0c854a64;
      }
      goto code_r0x0c85503c;
    }
LAB_0c7947c0:
    *param_3 = 0;
    uVar14 = (uint)*(ushort *)(param_2 + 0xe);
    if (-1 < (int)(uVar14 << 0x1b)) goto LAB_0c794804;
    if ((int)(uVar14 << 0x16) < 0) {
      uVar26 = *(undefined8 *)param_2;
      goto LAB_0c7947ee;
    }
    if (-1 < (int)(uVar14 << 0x1a)) {
      if ((int)(uVar14 << 0x19) < 0) {
        uVar26 = FUN_0c67ddb8(*(undefined4 *)param_2);
        goto LAB_0c7947ee;
      }
      pbVar23 = (byte *)(uVar14 << 0x18);
      if ((int)pbVar23 < 0) {
        uVar26 = FUN_0c67de50(*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4));
        goto LAB_0c7947ee;
      }
      if ((*(ushort *)(param_2 + 0xe) & 0x100) != 0) {
        uVar26 = FUN_0c67de40(*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4));
        goto LAB_0c7947ee;
      }
      FUN_0c124180(0x2cc8eadc,0x67c);
      goto LAB_0c794874;
    }
  }
  uVar26 = FUN_0c67ddd8(*(undefined4 *)param_2);
LAB_0c7947ee:
  uVar3 = FUN_0c67e49c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  *(undefined4 *)(param_3 + 4) = uVar3;
  return;
FUN_0c854b60:
  bVar25 = (int)param_3 << 0x1f < 0;
FUN_0c854b64:
  pbVar13 = unaff_r8;
  if (bVar25) {
    param_3 = *(byte **)(pbVar19 + 0x10);
    pbVar16 = *(byte **)(pbVar19 + 0x14);
    pbVar13 = pbVar19;
  }
code_r0x0c854b6a:
  if (!bVar25) {
    pbVar16 = pbVar13 + 0xd;
  }
  bVar1 = pbVar4[0x18];
  if (!bVar25) {
    param_3 = (byte *)((uint)param_3 >> 1);
  }
  bVar24 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    pbVar19 = (byte *)(uint)(bVar1 >> 1);
    pbVar4 = unaff_r8 + 0x19;
  }
  else {
    pbVar19 = *(byte **)(pbVar4 + 0x1c);
    pbVar4 = *(byte **)(pbVar4 + 0x20);
  }
  goto code_r0x0c854b88;
FUN_0c854866:
  if (pbVar9 == (byte *)(uint)(pbVar19 < (byte *)0x5)) {
    if (pbVar21 < pbVar23) goto code_r0x0c854d5e;
code_r0x0c854874:
    bVar1 = unaff_r8[0x18];
    if ((bVar1 & 1) == 0) {
      pbVar4 = (byte *)(uint)(bVar1 >> 1);
      pbVar9 = unaff_r8 + 0x19;
    }
    else {
      pbVar4 = *(byte **)(unaff_r8 + 0x1c);
      pbVar9 = *(byte **)(unaff_r8 + 0x20);
    }
    pbVar16 = pbVar21;
    if (pbVar4 <= pbVar21) {
      pbVar16 = pbVar4;
    }
    iVar5 = FUN_0c130b48(pbVar9,param_3,pbVar16);
    pbVar9 = (byte *)(bVar1 & 1);
    if (iVar5 == 0) {
      if (pbVar4 < pbVar21) {
code_r0x0c854f74:
        pbVar21 = unaff_r8 + 0xc;
        param_6 = *(undefined4 *)pbVar21;
        param_7 = *(byte **)(unaff_r8 + 0x10);
        param_8 = *(undefined4 *)(unaff_r8 + 0x14);
        *(undefined4 *)pbVar21 = *(undefined4 *)(unaff_r8 + 0x18);
        *(undefined4 *)(unaff_r8 + 0x10) = *(undefined4 *)(unaff_r8 + 0x1c);
        *(undefined4 *)(unaff_r8 + 0x14) = *(undefined4 *)(unaff_r8 + 0x20);
        *(undefined4 *)(unaff_r8 + 0x18) = param_6;
        *(byte **)(unaff_r8 + 0x1c) = param_7;
        *(undefined4 *)(unaff_r8 + 0x20) = param_8;
        if ((bVar1 & 1) == 0) {
          pbVar9 = unaff_r8 + 0xd;
        }
        else {
          pbVar9 = *(byte **)(unaff_r8 + 0x14);
        }
        pbVar16 = pbVar23;
        if (pbVar4 <= pbVar23) {
          pbVar16 = pbVar4;
        }
        iVar5 = FUN_0c130b48(pbVar9,unaff_r6,pbVar16);
        pbVar9 = unaff_r10;
        if (iVar5 == 0) {
          if (pbVar4 < pbVar23) {
code_r0x0c8550f8:
            param_6 = *(undefined4 *)unaff_r8;
            param_7 = *(byte **)(unaff_r8 + 4);
            param_8 = *(undefined4 *)(unaff_r8 + 8);
            *(undefined4 *)unaff_r8 = *(undefined4 *)pbVar21;
            *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r8 + 0x10);
            *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r8 + 0x14);
            *(undefined4 *)pbVar21 = param_6;
            *(byte **)(unaff_r8 + 0x10) = param_7;
            *(undefined4 *)(unaff_r8 + 0x14) = param_8;
          }
        }
        else if (iVar5 < 0) goto code_r0x0c8550f8;
      }
    }
    else if (iVar5 < 0) goto code_r0x0c854f74;
  }
  else {
    if ((int)(uint)(pbVar19 < (byte *)0x5) <= (int)pbVar9) goto code_r0x0c854874;
code_r0x0c854d5e:
    bVar1 = unaff_r8[0x18];
    if ((bVar1 & 1) == 0) {
      pbVar4 = (byte *)(uint)(bVar1 >> 1);
      pbVar9 = unaff_r8 + 0x19;
    }
    else {
      pbVar4 = *(byte **)(unaff_r8 + 0x1c);
      pbVar9 = *(byte **)(unaff_r8 + 0x20);
    }
    pbVar16 = pbVar21;
    if (pbVar4 <= pbVar21) {
      pbVar16 = pbVar4;
    }
    iVar5 = FUN_0c130b48(pbVar9,param_3,pbVar16);
    if (iVar5 == 0) {
      if (pbVar4 < pbVar21) {
code_r0x0c85504c:
        param_6 = *(undefined4 *)unaff_r8;
        param_7 = *(byte **)(unaff_r8 + 4);
        param_8 = *(undefined4 *)(unaff_r8 + 8);
        *(undefined4 *)unaff_r8 = *(undefined4 *)(unaff_r8 + 0x18);
        *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r8 + 0x1c);
        *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r8 + 0x20);
        *(undefined4 *)(unaff_r8 + 0x18) = param_6;
        *(byte **)(unaff_r8 + 0x1c) = param_7;
        *(undefined4 *)(unaff_r8 + 0x20) = param_8;
        pbVar9 = unaff_r11;
        goto code_r0x0c8548a6;
      }
    }
    else if (iVar5 < 0) goto code_r0x0c85504c;
    param_6 = *(undefined4 *)unaff_r8;
    param_7 = *(byte **)(unaff_r8 + 4);
    param_8 = *(undefined4 *)(unaff_r8 + 8);
    pbVar21 = unaff_r8 + 0xc;
    *(undefined4 *)unaff_r8 = *(undefined4 *)pbVar21;
    *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r8 + 0x10);
    *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r8 + 0x14);
    *(undefined4 *)pbVar21 = param_6;
    *(byte **)(unaff_r8 + 0x10) = param_7;
    *(undefined4 *)(unaff_r8 + 0x14) = param_8;
    if (unaff_r11 == (byte *)0x0) {
      pbVar16 = unaff_r8 + 0xd;
    }
    else {
      pbVar16 = *(byte **)(unaff_r8 + 0x14);
    }
    pbVar19 = pbVar23;
    if (pbVar4 <= pbVar23) {
      pbVar19 = pbVar4;
    }
    iVar5 = FUN_0c130b48(pbVar9,pbVar16,pbVar19);
    pbVar9 = (byte *)(bVar1 & 1);
    if (iVar5 == 0) {
      if (pbVar4 < pbVar23) {
code_r0x0c854dda:
        param_6 = *(undefined4 *)pbVar21;
        param_7 = *(byte **)(unaff_r8 + 0x10);
        param_8 = *(undefined4 *)(unaff_r8 + 0x14);
        *(undefined4 *)pbVar21 = *(undefined4 *)(unaff_r8 + 0x18);
        *(undefined4 *)(unaff_r8 + 0x10) = *(undefined4 *)(unaff_r8 + 0x1c);
        *(undefined4 *)(unaff_r8 + 0x14) = *(undefined4 *)(unaff_r8 + 0x20);
        *(undefined4 *)(unaff_r8 + 0x18) = param_6;
        *(byte **)(unaff_r8 + 0x1c) = param_7;
        *(undefined4 *)(unaff_r8 + 0x20) = param_8;
        pbVar9 = unaff_r11;
      }
    }
    else if (iVar5 < 0) goto code_r0x0c854dda;
  }
code_r0x0c8548a6:
  if (pbVar9 == (byte *)0x0) {
    pbVar23 = unaff_r8 + 0x19;
    uVar14 = (uint)(unaff_r8[0x18] >> 1);
  }
  else {
    uVar14 = *(uint *)(unaff_r8 + 0x1c);
    pbVar23 = *(byte **)(unaff_r8 + 0x20);
  }
  bVar1 = unaff_r8[0x24];
  bVar24 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar17 = (uint)(bVar1 >> 1);
    pbVar4 = unaff_r8 + 0x25;
  }
  else {
    uVar17 = *(uint *)(unaff_r8 + 0x28);
    pbVar4 = *(byte **)(unaff_r8 + 0x2c);
  }
  uVar6 = uVar14;
  if (uVar17 <= uVar14) {
    uVar6 = uVar17;
  }
  iVar5 = FUN_0c130b48(pbVar4,pbVar23,uVar6);
  if (iVar5 == 0) {
    if (uVar17 < uVar14) {
code_r0x0c854e9c:
      pbVar23 = unaff_r8 + 0x18;
      param_6 = *(undefined4 *)pbVar23;
      param_7 = *(byte **)(unaff_r8 + 0x1c);
      param_8 = *(undefined4 *)(unaff_r8 + 0x20);
      *(undefined4 *)pbVar23 = *(undefined4 *)(unaff_r8 + 0x24);
      *(undefined4 *)(unaff_r8 + 0x1c) = *(undefined4 *)(unaff_r8 + 0x28);
      *(undefined4 *)(unaff_r8 + 0x20) = *(undefined4 *)(unaff_r8 + 0x2c);
      *(undefined4 *)(unaff_r8 + 0x24) = param_6;
      *(byte **)(unaff_r8 + 0x28) = param_7;
      *(undefined4 *)(unaff_r8 + 0x2c) = param_8;
      if ((int)((uint)unaff_r8[0xc] << 0x1f) < 0) {
        uVar14 = *(uint *)(unaff_r8 + 0x10);
        pbVar4 = *(byte **)(unaff_r8 + 0x14);
      }
      else {
        pbVar4 = unaff_r8 + 0xd;
        uVar14 = (uint)(unaff_r8[0xc] >> 1);
      }
      if ((bVar1 & 1) == 0) {
        pbVar21 = unaff_r8 + 0x19;
      }
      else {
        pbVar21 = *(byte **)(unaff_r8 + 0x20);
      }
      uVar6 = uVar14;
      if (uVar17 <= uVar14) {
        uVar6 = uVar17;
      }
      iVar5 = FUN_0c130b48(pbVar21,pbVar4,uVar6);
      bVar24 = unaff_r8[0x24];
      if (iVar5 == 0) {
        if (uVar17 < uVar14) {
code_r0x0c854fd0:
          pbVar4 = unaff_r8 + 0xc;
          param_6 = *(undefined4 *)pbVar4;
          param_7 = *(byte **)(unaff_r8 + 0x10);
          param_8 = *(undefined4 *)(unaff_r8 + 0x14);
          *(undefined4 *)pbVar4 = *(undefined4 *)pbVar23;
          *(undefined4 *)(unaff_r8 + 0x10) = *(undefined4 *)(unaff_r8 + 0x1c);
          *(undefined4 *)(unaff_r8 + 0x14) = *(undefined4 *)(unaff_r8 + 0x20);
          *(undefined4 *)pbVar23 = param_6;
          *(byte **)(unaff_r8 + 0x1c) = param_7;
          *(undefined4 *)(unaff_r8 + 0x20) = param_8;
          if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
            uVar14 = *(uint *)(unaff_r8 + 4);
            pbVar23 = *(byte **)(unaff_r8 + 8);
          }
          else {
            pbVar23 = unaff_r8 + 1;
            uVar14 = (uint)(*unaff_r8 >> 1);
          }
          if ((bVar1 & 1) == 0) {
            pbVar21 = unaff_r8 + 0xd;
          }
          else {
            pbVar21 = *(byte **)(unaff_r8 + 0x14);
          }
          uVar6 = uVar14;
          if (uVar17 <= uVar14) {
            uVar6 = uVar17;
          }
          iVar5 = FUN_0c130b48(pbVar21,pbVar23,uVar6);
          if (iVar5 == 0) {
            if (uVar17 < uVar14) {
code_r0x0c855020:
              param_6 = *(undefined4 *)unaff_r8;
              param_7 = *(byte **)(unaff_r8 + 4);
              param_8 = *(undefined4 *)(unaff_r8 + 8);
              *(undefined4 *)unaff_r8 = *(undefined4 *)pbVar4;
              *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r8 + 0x10);
              *(undefined4 *)(unaff_r8 + 8) = *(undefined4 *)(unaff_r8 + 0x14);
              *(undefined4 *)pbVar4 = param_6;
              *(byte **)(unaff_r8 + 0x10) = param_7;
              *(undefined4 *)(unaff_r8 + 0x14) = param_8;
            }
          }
          else if (iVar5 < 0) goto code_r0x0c855020;
        }
      }
      else if (iVar5 < 0) goto code_r0x0c854fd0;
      bVar24 = bVar24 & 1;
    }
  }
  else if (iVar5 < 0) goto code_r0x0c854e9c;
  if (bVar24 == 0) {
    pbVar16 = unaff_r8 + 0x25;
    param_3 = (byte *)(uint)(unaff_r8[0x24] >> 1);
  }
  else {
    param_3 = *(byte **)(unaff_r8 + 0x28);
    pbVar16 = *(byte **)(unaff_r8 + 0x2c);
  }
code_r0x0c8548f0:
  if ((int)((uint)*(byte *)(unaff_r7 + -0xc) << 0x1f) < 0) {
    pbVar23 = *(byte **)(unaff_r7 + -8);
    iVar5 = *(int *)(unaff_r7 + -4);
  }
  else {
    pbVar23 = (byte *)(uint)(*(byte *)(unaff_r7 + -0xc) >> 1);
    iVar5 = unaff_r7 + -0xb;
  }
  pbVar4 = param_3;
  if (pbVar23 <= param_3) {
    pbVar4 = pbVar23;
  }
  iVar5 = FUN_0c130b48(iVar5,pbVar16,pbVar4);
  if (iVar5 == 0) {
    if (param_3 <= pbVar23) {
      return;
    }
  }
  else if (-1 < iVar5) {
    return;
  }
  pbVar21 = (byte *)&param_6;
  pbVar4 = unaff_r8 + 0x24;
  param_6 = *(undefined4 *)pbVar4;
  param_7 = *(byte **)(unaff_r8 + 0x28);
  param_8 = *(undefined4 *)(unaff_r8 + 0x2c);
  uVar3 = *(undefined4 *)(unaff_r7 + -8);
  uVar12 = *(undefined4 *)(unaff_r7 + -4);
  *(undefined4 *)pbVar4 = *(undefined4 *)(unaff_r7 + -0xc);
  *(undefined4 *)(unaff_r8 + 0x28) = uVar3;
  *(undefined4 *)(unaff_r8 + 0x2c) = uVar12;
  *(undefined4 *)(unaff_r7 + -0xc) = param_6;
  *(byte **)(unaff_r7 + -8) = param_7;
  *(undefined4 *)(unaff_r7 + -4) = param_8;
  if ((int)((uint)unaff_r8[0x18] << 0x1f) < 0) {
    pbVar9 = *(byte **)(unaff_r8 + 0x1c);
    pbVar23 = *(byte **)(unaff_r8 + 0x20);
  }
  else {
    pbVar23 = unaff_r8 + 0x19;
    pbVar9 = (byte *)(uint)(unaff_r8[0x18] >> 1);
  }
  bVar1 = unaff_r8[0x24];
  bVar24 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    pbVar19 = (byte *)(uint)(bVar1 >> 1);
    pbVar16 = unaff_r8 + 0x25;
  }
  else {
    pbVar19 = *(byte **)(unaff_r8 + 0x28);
    pbVar16 = *(byte **)(unaff_r8 + 0x2c);
  }
  pbVar13 = pbVar9;
  if (pbVar19 <= pbVar9) {
    pbVar13 = pbVar19;
  }
  iVar5 = FUN_0c130b48(pbVar16,pbVar23,pbVar13);
  if (iVar5 == 0) {
    if (pbVar9 <= pbVar19) {
      return;
    }
  }
  else if (-1 < iVar5) {
    return;
  }
  pbVar23 = unaff_r8 + 0x18;
  param_6 = *(undefined4 *)pbVar23;
  param_7 = *(byte **)(unaff_r8 + 0x1c);
  param_8 = *(undefined4 *)(unaff_r8 + 0x20);
  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar4;
  *(undefined4 *)(unaff_r8 + 0x1c) = *(undefined4 *)(unaff_r8 + 0x28);
  *(undefined4 *)(unaff_r8 + 0x20) = *(undefined4 *)(unaff_r8 + 0x2c);
  *(undefined4 *)pbVar4 = param_6;
  *(byte **)(unaff_r8 + 0x28) = param_7;
  *(undefined4 *)(unaff_r8 + 0x2c) = param_8;
  if ((int)((uint)unaff_r8[0xc] << 0x1f) < 0) {
    param_3 = *(byte **)(unaff_r8 + 0x10);
    pbVar16 = *(byte **)(unaff_r8 + 0x14);
  }
  else {
    pbVar16 = unaff_r8 + 0xd;
    param_3 = (byte *)(uint)(unaff_r8[0xc] >> 1);
  }
  if ((bVar1 & 1) == 0) {
    pbVar4 = unaff_r8 + 0x19;
  }
  else {
    pbVar4 = *(byte **)(unaff_r8 + 0x20);
  }
code_r0x0c854b88:
  pbVar9 = param_3;
  if (pbVar19 <= param_3) {
    pbVar9 = pbVar19;
  }
  iVar5 = FUN_0c130b48(pbVar4,pbVar16,pbVar9);
  if (iVar5 == 0) {
    if (param_3 <= pbVar19) {
      return;
    }
  }
  else if (-1 < iVar5) {
    return;
  }
  param_3 = unaff_r8 + 0xc;
  uVar3 = *(undefined4 *)(unaff_r8 + 0x10);
  uVar12 = *(undefined4 *)(unaff_r8 + 0x14);
  *(undefined4 *)pbVar21 = *(undefined4 *)param_3;
  *(undefined4 *)(pbVar21 + 4) = uVar3;
  *(undefined4 *)(pbVar21 + 8) = uVar12;
  uVar3 = *(undefined4 *)(pbVar23 + 4);
  uVar12 = *(undefined4 *)(pbVar23 + 8);
  *(undefined4 *)param_3 = *(undefined4 *)pbVar23;
  *(undefined4 *)(unaff_r8 + 0x10) = uVar3;
  *(undefined4 *)(unaff_r8 + 0x14) = uVar12;
  uVar3 = *(undefined4 *)(pbVar21 + 4);
  uVar12 = *(undefined4 *)(pbVar21 + 8);
  *(undefined4 *)pbVar23 = *(undefined4 *)pbVar21;
  *(undefined4 *)(pbVar23 + 4) = uVar3;
  *(undefined4 *)(pbVar23 + 8) = uVar12;
  if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
    pbVar4 = *(byte **)(unaff_r8 + 4);
    pbVar23 = *(byte **)(unaff_r8 + 8);
  }
  else {
    pbVar23 = unaff_r8 + 1;
    pbVar4 = (byte *)(uint)(*unaff_r8 >> 1);
  }
  if (bVar24 == 0) {
    pbVar9 = unaff_r8 + 0xd;
  }
  else {
    pbVar9 = *(byte **)(unaff_r8 + 0x14);
  }
  pbVar16 = pbVar4;
  if (pbVar19 <= pbVar4) {
    pbVar16 = pbVar19;
  }
  iVar5 = FUN_0c130b48(pbVar9,pbVar23,pbVar16);
  if (iVar5 == 0) {
    if (pbVar4 <= pbVar19) {
      return;
    }
    goto code_r0x0c854a64;
  }
code_r0x0c85503c:
  pbVar22 = abStack_30;
  if (-1 < iVar5) {
    return;
  }
code_r0x0c854a64:
  puVar20 = *(undefined4 **)(pbVar22 + 0x24);
  uVar3 = puVar20[1];
  uVar12 = puVar20[2];
  *(undefined4 *)pbVar21 = *puVar20;
  *(undefined4 *)(pbVar21 + 4) = uVar3;
  *(undefined4 *)(pbVar21 + 8) = uVar12;
  uVar3 = *(undefined4 *)(param_3 + 4);
  uVar12 = *(undefined4 *)(param_3 + 8);
  *puVar20 = *(undefined4 *)param_3;
  puVar20[1] = uVar3;
  puVar20[2] = uVar12;
  uVar3 = *(undefined4 *)(pbVar21 + 4);
  uVar12 = *(undefined4 *)(pbVar21 + 8);
  *(undefined4 *)param_3 = *(undefined4 *)pbVar21;
  *(undefined4 *)(param_3 + 4) = uVar3;
  *(undefined4 *)(param_3 + 8) = uVar12;
  return;
}


