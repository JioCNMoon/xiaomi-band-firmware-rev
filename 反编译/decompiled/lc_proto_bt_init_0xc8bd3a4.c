/* lc_proto_bt_init @ 0xc8bd3a4 */

void lc_proto_bt_init(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  byte *unaff_r4;
  byte *unaff_r5;
  int iVar14;
  int iVar15;
  uint uVar16;
  int unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  int iVar17;
  uint uVar18;
  uint uVar19;
  byte *in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar20;
  
code_r0x0c8bd3a4:
  if ((bool)in_CY && !(bool)in_ZR) goto LAB_0c8bc1de;
  *(int *)(unaff_r7 + 8) = param_1;
LAB_0c8bcfd6:
  *(byte **)(unaff_r7 + 0x34) = in_lr;
  pbVar11 = unaff_r4;
  pbVar9 = unaff_r8;
  if ((int)unaff_r4 < 0) {
    *unaff_r8 = 0x2d;
    pbVar11 = (byte *)-(int)unaff_r4;
    pbVar9 = unaff_r8 + 1;
  }
  iVar14 = iRam0c8bd3ec;
  iVar12 = iRam0c8bd294;
  if ((byte *)0x270f < pbVar11) {
    if (pbRam0c8bd2a4 < pbVar11) {
      uVar16 = (uint)pbVar11 / uRam0c8bd29c;
      uVar13 = (int)pbVar11 - uRam0c8bd29c * uVar16;
      if (pbRam0c8bd2a0 < pbVar11) {
        pbVar11 = pbVar9 + 2;
        *pbVar9 = *(byte *)(iRam0c8bd294 + uVar16 * 2);
        pbVar9[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar16 * 2);
        iVar14 = iVar12;
      }
      else {
        pbVar11 = pbVar9 + 1;
        *pbVar9 = (char)uVar16 + 0x30;
      }
      uVar16 = uVar13 / 10000;
      uVar13 = uVar13 % 10000;
      uVar19 = uVar16 / 100;
      uVar18 = uVar13 / 100;
      uVar16 = uVar16 % 100;
      unaff_r5 = (byte *)(uVar13 % 100);
      pbVar10 = pbVar11 + 8;
      *pbVar11 = *(byte *)(iVar14 + uVar19 * 2);
      pbVar11[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar19 * 2);
      pbVar11[2] = *(byte *)(iVar14 + uVar16 * 2);
      pbVar3 = *(byte **)(unaff_r7 + 4);
      pbVar11[3] = pbVar3[uVar16 * 2];
      pbVar11[4] = *(byte *)(iVar14 + uVar18 * 2);
      pbVar11[5] = pbVar3[uVar18 * 2];
      pbVar11[6] = *(byte *)(iVar14 + (int)unaff_r5 * 2);
      pbVar11[7] = pbVar3[(int)unaff_r5 * 2];
      goto code_r0x0c8bd024;
    }
    uVar13 = ((uint)pbVar11 / 10000) / 100;
    uVar18 = ((uint)pbVar11 % 10000) / 100;
    unaff_r5 = (byte *)(((uint)pbVar11 / 10000) % 100);
    uVar16 = ((uint)pbVar11 % 10000) % 100;
    if (pbVar11 < pbRam0c8bd2a8) {
      iVar12 = iRam0c8bd3ec;
      if (pbRam0c8bd3f0 < pbVar11) goto code_r0x0c8bd132;
      pbVar3 = pbVar9;
      if (pbRam0c8bd3f4 < pbVar11) goto code_r0x0c8bd13c;
    }
    else {
      *pbVar9 = *(byte *)(iRam0c8bd294 + uVar13 * 2);
      pbVar9 = pbVar9 + 1;
code_r0x0c8bd132:
      *pbVar9 = *(byte *)(*(int *)(unaff_r7 + 4) + uVar13 * 2);
      pbVar3 = pbVar9 + 1;
code_r0x0c8bd13c:
      pbVar9 = pbVar3 + 1;
      *pbVar3 = *(byte *)(iVar12 + (int)unaff_r5 * 2);
    }
    pbVar3 = *(byte **)(unaff_r7 + 4);
    pbVar10 = pbVar9 + 5;
    *pbVar9 = pbVar3[(int)unaff_r5 * 2];
    pbVar9[1] = *(byte *)(iVar12 + uVar18 * 2);
    pbVar9[2] = pbVar3[uVar18 * 2];
    pbVar9[3] = *(byte *)(iVar12 + uVar16 * 2);
    pbVar9[4] = pbVar3[uVar16 * 2];
    goto code_r0x0c8bd024;
  }
  if (pbVar11 < (byte *)0x3e8) {
    iVar12 = iRam0c8bd3ec;
    if ((byte *)0x63 < pbVar11) goto code_r0x0c8bd008;
    iVar12 = iRam0c8bd294;
    pbVar10 = pbVar9;
    pbVar3 = unaff_r4;
    if ((byte *)0x9 < pbVar11) goto code_r0x0c8bd012;
  }
  else {
    *pbVar9 = *(byte *)(iRam0c8bd294 + ((uint)pbVar11 / 100) * 2);
    pbVar9 = pbVar9 + 1;
code_r0x0c8bd008:
    unaff_r4 = *(byte **)(unaff_r7 + 4);
    *pbVar9 = unaff_r4[((uint)pbVar11 / 100) * 2];
    pbVar10 = pbVar9 + 1;
code_r0x0c8bd012:
    pbVar9 = pbVar10 + 1;
    *pbVar10 = *(byte *)(iVar12 + ((uint)pbVar11 % 100) * 2);
    pbVar3 = unaff_r4;
  }
  pbVar10 = pbVar9 + 1;
  *pbVar9 = *(byte *)(*(int *)(unaff_r7 + 4) + ((uint)pbVar11 % 100) * 2);
code_r0x0c8bd024:
  pbVar11 = (byte *)(0xb - ((int)pbVar10 - (int)unaff_r8));
  pbVar9 = unaff_r9;
  if (in_lr + -*(int *)(unaff_r7 + 8) < pbVar11) goto code_r0x0c8bc782;
  *(int *)(unaff_r7 + 0x34) = (int)in_lr - (int)pbVar11;
  puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
  *puVar4 = 0x7d;
  iVar12 = *(int *)(unaff_r7 + 0x14) + 1;
  *(int *)(unaff_r7 + 0x14) = iVar12;
  if (*(int *)(unaff_r7 + 0x10) <= iVar12) {
    pbVar11 = unaff_r11 + -(int)unaff_r10;
    if ((byte *)0x7 < pbVar11) goto code_r0x0c8bc3f4;
    unaff_r4 = (byte *)0x0;
    pbVar10 = (byte *)0xc8bd06d;
    uVar20 = func_0x0c1241d4(uRam0c8bd298,0xe4);
    goto code_r0x0c8bd06c;
  }
  pbVar11 = *(byte **)(unaff_r7 + 0x1c);
  unaff_r8 = *(byte **)(pbVar11 + 0x270);
  unaff_r5 = unaff_r11 + -(int)unaff_r10;
  if (unaff_r10 == unaff_r11) {
code_r0x0c8bc3e8:
    func_0x0c1241d4(uRam0c8bc4d4,0x1c4,0);
    pbVar9 = unaff_r9;
code_r0x0c8bc3f4:
    unaff_r4 = (byte *)(uint)unaff_r11[-4];
    if (unaff_r4 == (byte *)0x0) {
      func_0x0c1241d4(uRam0c8bcb64,0xe5);
      goto code_r0x0c8bca36;
    }
    puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
    *puVar4 = 0x5d;
    puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
    unaff_r5 = *(byte **)(unaff_r7 + 0x30);
    pbVar11 = *(byte **)(unaff_r7 + 0x34);
    *puVar4 = 0;
    if (pbVar11 == unaff_r5) {
code_r0x0c8bc782:
      uVar20 = func_0x0c1241d4(uRam0c8bc7a8,0x89,0);
      *(short *)(pbVar11 + 0x28) = (short)unaff_r7;
      *(byte **)(unaff_r5 + unaff_r7) = pbVar11;
      *(short *)(pbVar11 + 4) = (short)uVar20;
code_r0x0c8bc9a4:
      iVar12 = iRam0c8bcb44;
      pbVar8 = (byte *)((ulonglong)uVar20 >> 0x20);
      pbVar10 = (undefined1 *)uVar20 + 2;
      *(undefined1 *)uVar20 = *(undefined1 *)(iRam0c8bcb44 + (int)unaff_r5 * 2);
      bVar1 = *(byte *)(iVar12 + 1 + (int)unaff_r5 * 2);
      *(int *)(unaff_r7 + 4) = iVar12 + 1;
      pbVar11[1] = bVar1;
      do {
        uVar13 = (uint)((ulonglong)uRam0c8bcb60 * ZEXT48(pbVar3) >> 0x2d);
        pbVar11 = pbVar3 + uVar13 * -10000;
        pbVar7 = pbVar10 + 8;
        uVar18 = (uint)((ulonglong)uRam0c8bcb40 * (ulonglong)uVar13 >> 0x25);
        uVar16 = (uint)((ulonglong)uRam0c8bcb40 * ZEXT48(pbVar11) >> 0x25);
        iVar14 = uVar13 + uVar18 * -100;
        pbVar3 = *(byte **)(unaff_r7 + 4);
        *pbVar10 = *(byte *)(iVar12 + uVar18 * 2);
        pbVar10[1] = pbVar3[uVar18 * 2];
        pbVar10[2] = *(byte *)(iVar12 + iVar14 * 2);
        pbVar10[3] = pbVar3[iVar14 * 2];
        pbVar10[4] = *(byte *)(iVar12 + uVar16 * 2);
        unaff_r5 = (byte *)(uint)pbVar3[uVar16 * 2];
        pbVar10[5] = pbVar3[uVar16 * 2];
        pbVar10[6] = *(byte *)(iVar12 + (int)(pbVar11 + uVar16 * -100) * 2);
        pbVar10[7] = pbVar3[(int)(pbVar11 + uVar16 * -100) * 2];
code_r0x0c8bc568:
        unaff_r8 = pbRam0c8bc798;
        pbVar11 = (byte *)(0xb - ((int)pbVar7 - (int)pbVar9));
        if (pbVar8 + -*(int *)(unaff_r7 + 8) < pbVar11) goto code_r0x0c8bc782;
        *(int *)(unaff_r7 + 0x34) = (int)pbVar8 - (int)pbVar11;
        pbVar3 = unaff_r8;
        do {
          pbVar3 = pbVar3 + 1;
        } while (*pbVar3 != 0);
        puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
        puVar6 = *(undefined1 **)(unaff_r7 + 0x34);
        pbVar11 = *(byte **)(unaff_r7 + 0x38);
        *puVar4 = 0x2c;
        pbVar3 = pbVar3 + -(int)unaff_r8;
        iVar12 = (int)pbVar3 * 6 + 2;
        unaff_r11[0] = 5;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        unaff_r5 = (byte *)0x0;
        if (pbVar11 < puVar6 + iVar12) {
          param_4 = *(byte **)(unaff_r7 + 0x30);
          if (param_4 == (byte *)0x0) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(undefined4 *)(unaff_r7 + 8) = 0;
              uVar5 = func_0x0c6896b8(1);
              param_4 = *(byte **)(unaff_r7 + 8);
              *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
            }
            pbVar11 = *(byte **)(unaff_r7 + 0x3c);
          }
          else {
            pbVar11 = pbVar11 + (((uint)(pbVar11 + (1 - (int)param_4)) >> 1) - (int)param_4);
          }
          pbVar9 = puVar6 + (iVar12 - (int)param_4);
          if (puVar6 + (iVar12 - (int)param_4) < pbVar11) {
            pbVar9 = pbVar11;
          }
          if (pbVar9 == (byte *)0x0) goto code_r0x0c8bca24;
          iVar12 = func_0x0c1390e4(param_4,pbVar9);
          pbVar11 = pbVar9 + iVar12;
          *(int *)(unaff_r7 + 0x30) = iVar12;
          puVar6 = puVar6 + (iVar12 - (int)param_4);
          *(byte **)(unaff_r7 + 0x38) = pbVar11;
        }
        pbVar9 = puVar6 + 1;
        param_4 = pbVar9;
        unaff_r4 = pbVar3;
        if (pbVar9 <= pbVar11) {
          *(byte **)(unaff_r7 + 0x34) = pbVar9;
          *puVar6 = 0x22;
          iVar12 = iRam0c8bc7ac;
          if (pbVar3 == (byte *)0x0) {
code_r0x0c8bc7b6:
            param_4 = pbVar9 + 1;
            if (param_4 <= pbVar11) {
              *(byte **)(unaff_r7 + 0x34) = param_4;
              *pbVar9 = 0x22;
              unaff_r4 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0x10);
              puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
              *puVar4 = 0x3a;
              iVar12 = *(int *)(unaff_r7 + 0x30);
              unaff_r11[0] = 6;
              unaff_r11[1] = 0;
              unaff_r11[2] = 0;
              unaff_r11[3] = 0;
              unaff_r8 = *(byte **)(unaff_r7 + 0x34);
              param_4 = *(byte **)(unaff_r7 + 0x38);
              pbVar9 = unaff_r8 + 0xb;
              *(int *)(unaff_r7 + 8) = iVar12;
              if (param_4 < pbVar9) {
                if (iVar12 == 0) {
                  if (*(int *)(unaff_r7 + 0x28) == 0) {
                    uVar5 = func_0x0c6896b8(1);
                    *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
                    *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
                  }
                  param_4 = *(byte **)(unaff_r7 + 0x3c);
                }
                else {
                  param_4 = param_4 + (((uint)(param_4 + (1 - *(int *)(unaff_r7 + 8))) >> 1) -
                                      *(int *)(unaff_r7 + 8));
                }
                iVar12 = *(int *)(unaff_r7 + 8);
                unaff_r8 = unaff_r8 + -iVar12;
                unaff_r5 = unaff_r8 + 0xb;
                if (unaff_r8 + 0xb < param_4) {
                  unaff_r5 = param_4;
                }
                if (unaff_r5 == (byte *)0x0) goto code_r0x0c8bcf92;
                iVar12 = func_0x0c1390e4(iVar12,unaff_r5);
                unaff_r8 = unaff_r8 + iVar12;
                unaff_r5 = unaff_r5 + iVar12;
                pbVar9 = unaff_r8 + 0xb;
                *(int *)(unaff_r7 + 0x30) = iVar12;
                *(byte **)(unaff_r7 + 0x34) = unaff_r8;
                *(byte **)(unaff_r7 + 0x38) = unaff_r5;
                if (unaff_r5 < pbVar9) goto LAB_0c8bc1de;
                *(int *)(unaff_r7 + 8) = iVar12;
              }
              *(byte **)(unaff_r7 + 0x34) = pbVar9;
              pbVar11 = unaff_r8;
              if ((int)unaff_r4 < 0) {
                unaff_r4 = (byte *)-(int)unaff_r4;
                *unaff_r8 = 0x2d;
                pbVar11 = unaff_r8 + 1;
              }
              iVar12 = iRam0c8bcb44;
              if (unaff_r4 < (byte *)0x2710) {
                pbVar3 = (byte *)((ulonglong)uRam0c8bcb40 * ZEXT48(unaff_r4));
                uVar16 = (uint)((ulonglong)uRam0c8bcb40 * ZEXT48(unaff_r4) >> 0x25);
                if (unaff_r4 < (byte *)0x3e8) {
                  iVar12 = iRam0c8bd294;
                  if ((byte *)0x63 < unaff_r4) goto code_r0x0c8bc824;
                  iVar12 = iRam0c8bcefc;
                  pbVar10 = pbVar11;
                  if ((byte *)0x9 < unaff_r4) goto code_r0x0c8bc82e;
                }
                else {
                  *pbVar11 = *(byte *)(iRam0c8bcb44 + uVar16 * 2);
                  pbVar11 = pbVar11 + 1;
code_r0x0c8bc824:
                  pbVar3 = *(byte **)(unaff_r7 + 4);
                  *pbVar11 = pbVar3[uVar16 * 2];
                  pbVar10 = pbVar11 + 1;
code_r0x0c8bc82e:
                  pbVar11 = pbVar10 + 1;
                  *pbVar10 = *(byte *)(iVar12 + (int)(unaff_r4 + uVar16 * -100) * 2);
                }
                pbVar8 = pbVar11 + 1;
                *pbVar11 = *(byte *)(*(int *)(unaff_r7 + 4) + (int)(unaff_r4 + uVar16 * -100) * 2);
              }
              else {
code_r0x0c8bca36:
                iVar14 = iRam0c8bcefc;
                iVar12 = iRam0c8bcb44;
                if (pbRam0c8bcb68 < unaff_r4) {
                  uVar16 = (uint)((ulonglong)uRam0c8bcef0 * ZEXT48(unaff_r4) >> 0x39);
                  uVar13 = (int)unaff_r4 - iRam0c8bcef4 * uVar16;
                  if (pbRam0c8bcef8 < unaff_r4) {
                    pbVar10 = pbVar11 + 2;
                    *pbVar11 = *(byte *)(iRam0c8bcefc + uVar16 * 2);
                    pbVar11[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar16 * 2);
                  }
                  else {
                    pbVar10 = pbVar11 + 1;
                    *pbVar11 = (byte)((ulonglong)uRam0c8bcef0 * ZEXT48(unaff_r4) >> 0x39) + 0x30;
                  }
                  uVar18 = (uint)((ulonglong)uRam0c8bcf00 * (ulonglong)uVar13 >> 0x2d);
                  uVar13 = uVar13 + uVar18 * -10000;
                  uVar19 = (uint)((ulonglong)uRam0c8bcf04 * (ulonglong)uVar18 >> 0x25);
                  uVar16 = (uint)((ulonglong)uRam0c8bcf04 * (ulonglong)uVar13 >> 0x25);
                  iVar12 = uVar18 + uVar19 * -100;
                  iVar17 = uVar13 + uVar16 * -100;
                  pbVar8 = pbVar10 + 8;
                  *pbVar10 = *(byte *)(iVar14 + uVar19 * 2);
                  iVar15 = *(int *)(unaff_r7 + 4);
                  pbVar10[1] = *(byte *)(iVar15 + uVar19 * 2);
                  bVar1 = *(byte *)(iVar14 + iVar12 * 2);
                  unaff_r5 = (byte *)(uint)bVar1;
                  pbVar10[2] = bVar1;
                  pbVar10[3] = *(byte *)(iVar15 + iVar12 * 2);
                  bVar1 = *(byte *)(iVar14 + uVar16 * 2);
                  pbVar3 = (byte *)(uint)bVar1;
                  pbVar10[4] = bVar1;
                  pbVar10[5] = *(byte *)(iVar15 + uVar16 * 2);
                  pbVar10[6] = *(byte *)(iVar14 + iVar17 * 2);
                  pbVar10[7] = *(byte *)(iVar15 + iVar17 * 2);
                }
                else {
                  uVar16 = (uint)((ulonglong)uRam0c8bcb60 * ZEXT48(unaff_r4) >> 0x2d);
                  uVar18 = (uint)((ulonglong)uRam0c8bcb40 * (ulonglong)uVar16 >> 0x25);
                  iVar14 = uVar16 + uVar18 * -100;
                  uVar13 = (uint)((ulonglong)uRam0c8bcb40 * ZEXT48(unaff_r4 + uVar16 * -10000) >>
                                 0x25);
                  pbVar3 = unaff_r4 + uVar16 * -10000 + uVar13 * -100;
                  if (unaff_r4 < pbRam0c8bcb6c) {
                    iVar12 = iRam0c8bd3ec;
                    if (pbRam0c8bcf18 < unaff_r4) goto code_r0x0c8bca7c;
                    iVar12 = iRam0c8bcefc;
                    pbVar10 = pbVar11;
                    if (pbRam0c8bcf1c < unaff_r4) goto code_r0x0c8bca86;
                  }
                  else {
                    *pbVar11 = *(byte *)(iRam0c8bcb44 + uVar18 * 2);
                    pbVar11 = pbVar11 + 1;
code_r0x0c8bca7c:
                    *pbVar11 = *(byte *)(*(int *)(unaff_r7 + 4) + uVar18 * 2);
                    pbVar10 = pbVar11 + 1;
code_r0x0c8bca86:
                    pbVar11 = pbVar10 + 1;
                    *pbVar10 = *(byte *)(iVar12 + iVar14 * 2);
                  }
                  unaff_r5 = *(byte **)(unaff_r7 + 4);
                  pbVar8 = pbVar11 + 5;
                  *pbVar11 = unaff_r5[iVar14 * 2];
                  pbVar11[1] = *(byte *)(iVar12 + uVar13 * 2);
                  pbVar11[2] = unaff_r5[uVar13 * 2];
                  pbVar11[3] = *(byte *)(iVar12 + (int)pbVar3 * 2);
                  pbVar11[4] = unaff_r5[(int)pbVar3 * 2];
                }
              }
              unaff_r9 = pbRam0c8bcb48;
              pbVar11 = (byte *)(0xb - ((int)pbVar8 - (int)unaff_r8));
              if (pbVar9 + -*(int *)(unaff_r7 + 8) < pbVar11) goto code_r0x0c8bc782;
              *(int *)(unaff_r7 + 0x34) = (int)pbVar9 - (int)pbVar11;
              pbVar3 = unaff_r9;
              do {
                pbVar3 = pbVar3 + 1;
              } while (*pbVar3 != 0);
              puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
              puVar6 = *(undefined1 **)(unaff_r7 + 0x34);
              pbVar11 = *(byte **)(unaff_r7 + 0x38);
              *puVar4 = 0x2c;
              pbVar3 = pbVar3 + -(int)unaff_r9;
              unaff_r11[0] = 7;
              unaff_r11[1] = 0;
              unaff_r11[2] = 0;
              unaff_r11[3] = 0;
              iVar12 = (int)pbVar3 * 6 + 2;
              unaff_r5 = (byte *)0x0;
              if (pbVar11 < puVar6 + iVar12) {
                param_4 = *(byte **)(unaff_r7 + 0x30);
                if (param_4 == (byte *)0x0) {
                  if (*(int *)(unaff_r7 + 0x28) == 0) {
                    *(int *)(unaff_r7 + 8) = iVar12;
                    uVar5 = func_0x0c6896b8(1);
                    iVar12 = *(int *)(unaff_r7 + 8);
                    *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
                    *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
                  }
                  pbVar11 = *(byte **)(unaff_r7 + 0x3c);
                }
                else {
                  pbVar11 = pbVar11 + (((uint)(pbVar11 + (1 - (int)param_4)) >> 1) - (int)param_4);
                }
                pbVar9 = (byte *)(iVar12 + ((int)puVar6 - (int)param_4));
                if (pbVar9 < pbVar11) {
                  pbVar9 = pbVar11;
                }
                *(int *)(unaff_r7 + 8) = (int)puVar6 - (int)param_4;
                unaff_r8 = param_4;
                if (pbVar9 == (byte *)0x0) goto code_r0x0c8bca24;
                iVar12 = func_0x0c1390e4(param_4,pbVar9);
                pbVar11 = pbVar9 + iVar12;
                *(int *)(unaff_r7 + 0x30) = iVar12;
                puVar6 = (undefined1 *)(*(int *)(unaff_r7 + 8) + iVar12);
                *(byte **)(unaff_r7 + 0x38) = pbVar11;
              }
              pbVar9 = puVar6 + 1;
              param_4 = pbVar9;
              unaff_r4 = pbVar3;
              if (pbVar9 <= pbVar11) {
                *(byte **)(unaff_r7 + 0x34) = pbVar9;
                *puVar6 = 0x22;
                iVar12 = iRam0c8bcb78;
                if (pbVar3 == (byte *)0x0) {
code_r0x0c8bcc48:
                  param_4 = pbVar9 + 1;
                  if (param_4 <= pbVar11) {
                    *(byte **)(unaff_r7 + 0x34) = param_4;
                    *pbVar9 = 0x22;
                    unaff_r4 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0x14);
                    puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
                    *puVar4 = 0x3a;
                    iVar12 = *(int *)(unaff_r7 + 0x30);
                    unaff_r11[0] = 8;
                    unaff_r11[1] = 0;
                    unaff_r11[2] = 0;
                    unaff_r11[3] = 0;
                    unaff_r8 = *(byte **)(unaff_r7 + 0x34);
                    param_4 = *(byte **)(unaff_r7 + 0x38);
                    pbVar10 = unaff_r8 + 0xb;
                    *(int *)(unaff_r7 + 8) = iVar12;
                    if (param_4 < pbVar10) {
                      if (iVar12 == 0) {
                        if (*(int *)(unaff_r7 + 0x28) == 0) {
                          uVar5 = func_0x0c6896b8(1);
                          *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
                          *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
                        }
                        param_4 = *(byte **)(unaff_r7 + 0x3c);
                      }
                      else {
                        param_4 = param_4 + (((uint)(param_4 + (1 - *(int *)(unaff_r7 + 8))) >> 1) -
                                            *(int *)(unaff_r7 + 8));
                      }
                      iVar12 = *(int *)(unaff_r7 + 8);
                      unaff_r8 = unaff_r8 + -iVar12;
                      unaff_r5 = unaff_r8 + 0xb;
                      if (unaff_r8 + 0xb < param_4) {
                        unaff_r5 = param_4;
                      }
                      if (unaff_r5 == (byte *)0x0) goto code_r0x0c8bcf92;
                      iVar12 = func_0x0c1390e4(*(undefined4 *)(unaff_r7 + 8),unaff_r5);
                      unaff_r8 = unaff_r8 + iVar12;
                      unaff_r5 = unaff_r5 + iVar12;
                      pbVar10 = unaff_r8 + 0xb;
                      *(int *)(unaff_r7 + 0x30) = iVar12;
                      *(byte **)(unaff_r7 + 0x34) = unaff_r8;
                      *(byte **)(unaff_r7 + 0x38) = unaff_r5;
                      if (unaff_r5 < pbVar10) goto LAB_0c8bc1de;
                      *(int *)(unaff_r7 + 8) = iVar12;
                    }
                    *(byte **)(unaff_r7 + 0x34) = pbVar10;
                    pbVar9 = unaff_r8;
                    if ((int)unaff_r4 < 0) {
                      unaff_r4 = (byte *)-(int)unaff_r4;
                      *unaff_r8 = 0x2d;
                      pbVar9 = unaff_r8 + 1;
                    }
                    iVar14 = iRam0c8bd294;
                    iVar12 = iRam0c8bcefc;
                    if (unaff_r4 < (byte *)0x2710) {
                      pbVar3 = (byte *)((ulonglong)uRam0c8bcf04 * ZEXT48(unaff_r4));
                      uVar16 = (uint)((ulonglong)uRam0c8bcf04 * ZEXT48(unaff_r4) >> 0x25);
                      uVar20 = CONCAT44(unaff_r4 + uVar16 * -100,uVar16);
                      pbVar11 = pbVar9;
                      if (unaff_r4 < (byte *)0x3e8) {
code_r0x0c8bd06c:
                        iVar14 = (int)((ulonglong)uVar20 >> 0x20);
                        iVar12 = iRam0c8bd3ec;
                        if ((byte *)0x63 < unaff_r4) goto code_r0x0c8bccb6;
                        iVar12 = iRam0c8bd294;
                        pbVar9 = pbVar11;
                        if ((byte *)0x9 < unaff_r4) goto code_r0x0c8bccc0;
                      }
                      else {
                        pbVar11 = pbVar9 + 1;
                        *pbVar9 = *(byte *)(iRam0c8bcefc + uVar16 * 2);
code_r0x0c8bccb6:
                        iVar14 = (int)((ulonglong)uVar20 >> 0x20);
                        pbVar3 = *(byte **)(unaff_r7 + 4);
                        *pbVar11 = pbVar3[(int)uVar20 * 2];
                        pbVar9 = pbVar11 + 1;
code_r0x0c8bccc0:
                        pbVar11 = pbVar9 + 1;
                        *pbVar9 = *(byte *)(iVar12 + iVar14 * 2);
                      }
                      pbVar8 = pbVar11 + 1;
                      *pbVar11 = *(byte *)(*(int *)(unaff_r7 + 4) + iVar14 * 2);
                    }
                    else if (pbRam0c8bcf10 < unaff_r4) {
                      uVar16 = (uint)unaff_r4 / uRam0c8bd29c;
                      uVar13 = (int)unaff_r4 - uRam0c8bd29c * uVar16;
                      if (pbRam0c8bd2a0 < unaff_r4) {
                        pbVar11 = pbVar9 + 2;
                        *pbVar9 = *(byte *)(iRam0c8bd294 + uVar16 * 2);
                        pbVar9[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar16 * 2);
                      }
                      else {
                        pbVar11 = pbVar9 + 1;
                        *pbVar9 = (char)uVar16 + 0x30;
                      }
                      uVar16 = uVar13 / 10000;
                      uVar13 = uVar13 % 10000;
                      uVar19 = uVar16 / 100;
                      uVar18 = uVar13 / 100;
                      uVar16 = uVar16 % 100;
                      unaff_r5 = (byte *)(uVar13 % 100);
                      pbVar8 = pbVar11 + 8;
                      *pbVar11 = *(byte *)(iVar14 + uVar19 * 2);
                      pbVar11[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar19 * 2);
                      pbVar11[2] = *(byte *)(iVar14 + uVar16 * 2);
                      pbVar3 = *(byte **)(unaff_r7 + 4);
                      pbVar11[3] = pbVar3[uVar16 * 2];
                      pbVar11[4] = *(byte *)(iVar14 + uVar18 * 2);
                      pbVar11[5] = pbVar3[uVar18 * 2];
                      pbVar11[6] = *(byte *)(iVar14 + (int)unaff_r5 * 2);
                      pbVar11[7] = pbVar3[(int)unaff_r5 * 2];
                    }
                    else {
                      uVar13 = ((uint)unaff_r4 / 10000) / 100;
                      uVar18 = ((uint)unaff_r4 % 10000) / 100;
                      unaff_r5 = (byte *)(((uint)unaff_r4 / 10000) % 100);
                      uVar16 = ((uint)unaff_r4 % 10000) % 100;
                      if (unaff_r4 < pbRam0c8bcf14) {
                        iVar12 = iRam0c8bd3ec;
                        if (pbRam0c8bd2ac < unaff_r4) goto code_r0x0c8bce16;
                        iVar12 = iRam0c8bd294;
                        pbVar11 = pbVar9;
                        if (pbRam0c8bd2b0 < unaff_r4) goto code_r0x0c8bce20;
                      }
                      else {
                        *pbVar9 = *(byte *)(iRam0c8bcefc + uVar13 * 2);
                        pbVar9 = pbVar9 + 1;
code_r0x0c8bce16:
                        *pbVar9 = *(byte *)(*(int *)(unaff_r7 + 4) + uVar13 * 2);
                        pbVar11 = pbVar9 + 1;
code_r0x0c8bce20:
                        pbVar9 = pbVar11 + 1;
                        *pbVar11 = *(byte *)(iVar12 + (int)unaff_r5 * 2);
                      }
                      pbVar3 = *(byte **)(unaff_r7 + 4);
                      pbVar8 = pbVar9 + 5;
                      *pbVar9 = pbVar3[(int)unaff_r5 * 2];
                      pbVar9[1] = *(byte *)(iVar12 + uVar18 * 2);
                      pbVar9[2] = pbVar3[uVar18 * 2];
                      pbVar9[3] = *(byte *)(iVar12 + uVar16 * 2);
                      pbVar9[4] = pbVar3[uVar16 * 2];
                    }
                    pbVar7 = pbRam0c8bcf08;
                    pbVar11 = (byte *)(0xb - ((int)pbVar8 - (int)unaff_r8));
                    pbVar9 = unaff_r9;
                    if (pbVar10 + -*(int *)(unaff_r7 + 8) < pbVar11) goto code_r0x0c8bc782;
                    *(int *)(unaff_r7 + 0x34) = (int)pbVar10 - (int)pbVar11;
                    do {
                      pbVar7 = pbVar7 + 1;
                    } while (*pbVar7 != 0);
                    unaff_r4 = pbVar7 + -(int)pbRam0c8bcf08;
                    puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
                    *puVar4 = 0x2c;
                    unaff_r11[0] = 9;
                    unaff_r11[1] = 0;
                    unaff_r11[2] = 0;
                    unaff_r11[3] = 0;
                    unaff_r9 = (byte *)((int)unaff_r4 * 6 + 2);
                    puVar4 = *(undefined1 **)(unaff_r7 + 0x34);
                    param_4 = *(byte **)(unaff_r7 + 0x38);
                    unaff_r5 = (byte *)0x0;
                    if (param_4 < puVar4 + (int)unaff_r9) {
                      unaff_r8 = *(byte **)(unaff_r7 + 0x30);
                      if (unaff_r8 == (byte *)0x0) {
                        if (*(int *)(unaff_r7 + 0x28) == 0) {
                          uVar5 = func_0x0c6896b8(1);
                          *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
                          *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
                        }
                        param_4 = *(byte **)(unaff_r7 + 0x3c);
                      }
                      else {
                        param_4 = param_4 + (((uint)(param_4 + (1 - (int)unaff_r8)) >> 1) -
                                            (int)unaff_r8);
                      }
                      unaff_r9 = unaff_r9 + ((int)puVar4 - (int)unaff_r8);
                      if (unaff_r9 < param_4) {
                        unaff_r9 = param_4;
                      }
                      if (unaff_r9 == (byte *)0x0) {
                        func_0x0c13904c(unaff_r8);
                        goto LAB_0c8bc1de;
                      }
                      iVar12 = func_0x0c1390e4(unaff_r8,unaff_r9);
                      param_4 = unaff_r9 + iVar12;
                      *(int *)(unaff_r7 + 0x30) = iVar12;
                      puVar4 = (undefined1 *)(((int)puVar4 - (int)unaff_r8) + iVar12);
                      *(byte **)(unaff_r7 + 0x38) = param_4;
                    }
                    pbVar11 = puVar4 + 1;
                    if (pbVar11 <= param_4) {
                      *(byte **)(unaff_r7 + 0x34) = pbVar11;
                      *puVar4 = 0x22;
                      iVar12 = iRam0c8bcf20;
                      if (unaff_r4 == (byte *)0x0) {
code_r0x0c8bcf9e:
                        pbVar11 = *(undefined1 **)(unaff_r7 + 0x34) + 1;
                        if (pbVar11 <= param_4) {
                          **(undefined1 **)(unaff_r7 + 0x34) = 0x22;
                          unaff_r4 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0x18);
                          *(byte **)(unaff_r7 + 0x34) = pbVar11;
                          puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
                          *puVar4 = 0x3a;
                          iVar12 = *(int *)(unaff_r7 + 0x30);
                          unaff_r11[0] = 10;
                          unaff_r11[1] = 0;
                          unaff_r11[2] = 0;
                          unaff_r11[3] = 0;
                          unaff_r8 = *(byte **)(unaff_r7 + 0x34);
                          param_4 = *(byte **)(unaff_r7 + 0x38);
                          in_lr = unaff_r8 + 0xb;
                          *(int *)(unaff_r7 + 8) = iVar12;
                          if (in_lr <= param_4) goto LAB_0c8bcfd6;
                          if (iVar12 == 0) {
                            if (*(int *)(unaff_r7 + 0x28) == 0) {
                              uVar5 = func_0x0c6896b8(1);
                              *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
                              *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
                            }
                            param_4 = *(byte **)(unaff_r7 + 0x3c);
                          }
                          else {
                            param_4 = param_4 + (((uint)(param_4 + (1 - *(int *)(unaff_r7 + 8))) >>
                                                 1) - *(int *)(unaff_r7 + 8));
                          }
                          iVar12 = *(int *)(unaff_r7 + 8);
                          unaff_r8 = unaff_r8 + -iVar12;
                          pbVar11 = unaff_r8 + 0xb;
                          if (unaff_r8 + 0xb < param_4) {
                            pbVar11 = param_4;
                          }
                          if (pbVar11 == (byte *)0x0) goto code_r0x0c8bcf92;
                          param_1 = func_0x0c1390e4(*(undefined4 *)(unaff_r7 + 8),pbVar11);
                          unaff_r8 = unaff_r8 + param_1;
                          pbVar11 = pbVar11 + param_1;
                          in_lr = unaff_r8 + 0xb;
                          in_CY = pbVar11 <= in_lr;
                          in_ZR = in_lr == pbVar11;
                          *(int *)(unaff_r7 + 0x30) = param_1;
                          *(byte **)(unaff_r7 + 0x34) = unaff_r8;
                          *(byte **)(unaff_r7 + 0x38) = pbVar11;
                          goto code_r0x0c8bd3a4;
                        }
                      }
                      else {
                        pbVar3 = pbRam0c8bcf08 + 1;
                        uVar16 = (uint)*pbRam0c8bcf08;
                        pbVar9 = puVar4 + 2;
                        while (pbVar9 <= param_4) {
                          *pbVar11 = (byte)uVar16;
                          pbVar10 = pbVar3;
                          while( true ) {
                            pbVar11 = pbVar9;
                            if (unaff_r4 <= pbVar10 + -(int)pbRam0c8bcf08) {
                              *(byte **)(unaff_r7 + 0x34) = pbVar11;
                              goto code_r0x0c8bcf9e;
                            }
                            pbVar3 = pbVar10 + 1;
                            bVar1 = *pbVar10;
                            uVar16 = (uint)bVar1;
                            bVar2 = *(byte *)(iVar12 + (uint)*pbVar10);
                            unaff_r5 = (byte *)(uint)bVar2;
                            pbVar9 = pbVar11 + 1;
                            if (unaff_r5 == (byte *)0x0) break;
                            if (param_4 < pbVar9) goto LAB_0c8bc1de;
                            *pbVar11 = 0x5c;
                            if (param_4 < pbVar11 + 2) goto LAB_0c8bc1de;
                            pbVar11[1] = bVar2;
                            pbVar10 = pbVar3;
                            pbVar9 = pbVar11 + 2;
                            if (unaff_r5 == (byte *)0x75) {
                              if (param_4 < pbVar11 + 3) goto LAB_0c8bc1de;
                              unaff_r5 = (byte *)0x30;
                              pbVar11[2] = 0x30;
                              iVar14 = iRam0c8bcf0c;
                              if (param_4 < pbVar11 + 4) goto LAB_0c8bc1de;
                              pbVar11[3] = 0x30;
                              bVar1 = *(byte *)(iVar14 + (uint)(bVar1 >> 4));
                              unaff_r5 = (byte *)(uint)bVar1;
                              if (param_4 < pbVar11 + 5) goto LAB_0c8bc1de;
                              pbVar11[4] = bVar1;
                              bVar1 = *(byte *)(iVar14 + (uVar16 & 0xf));
                              unaff_r5 = (byte *)(uint)bVar1;
                              if (param_4 < pbVar11 + 6) goto LAB_0c8bc1de;
                              pbVar11[5] = bVar1;
                              pbVar9 = pbVar11 + 6;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  pbVar8 = pbRam0c8bcb48 + 1;
                  uVar16 = (uint)*pbRam0c8bcb48;
                  pbVar10 = puVar6 + 2;
                  while (param_4 = pbVar9, pbVar10 <= pbVar11) {
                    *pbVar9 = (byte)uVar16;
                    pbVar7 = pbVar8;
                    while( true ) {
                      pbVar9 = pbVar10;
                      if (pbVar3 <= pbVar7 + -(int)unaff_r9) goto code_r0x0c8bcc48;
                      pbVar8 = pbVar7 + 1;
                      bVar1 = *pbVar7;
                      uVar16 = (uint)bVar1;
                      bVar2 = *(byte *)(iVar12 + (uint)*pbVar7);
                      unaff_r5 = (byte *)(uint)bVar2;
                      pbVar10 = pbVar9 + 1;
                      if (unaff_r5 == (byte *)0x0) break;
                      param_4 = pbVar9;
                      if (pbVar11 < pbVar10) goto LAB_0c8bc1de;
                      *pbVar9 = 0x5c;
                      if (pbVar11 < pbVar9 + 2) goto LAB_0c8bc1de;
                      pbVar9[1] = bVar2;
                      pbVar7 = pbVar8;
                      pbVar10 = pbVar9 + 2;
                      if (unaff_r5 == (byte *)0x75) {
                        if (pbVar11 < pbVar9 + 3) goto LAB_0c8bc1de;
                        unaff_r5 = (byte *)0x30;
                        pbVar9[2] = 0x30;
                        iVar14 = iRam0c8bcb4c;
                        if (pbVar11 < pbVar9 + 4) goto LAB_0c8bc1de;
                        pbVar9[3] = 0x30;
                        bVar1 = *(byte *)(iVar14 + (uint)(bVar1 >> 4));
                        unaff_r5 = (byte *)(uint)bVar1;
                        if (pbVar11 < pbVar9 + 5) goto LAB_0c8bc1de;
                        pbVar9[4] = bVar1;
                        bVar1 = *(byte *)(iVar14 + (uVar16 & 0xf));
                        unaff_r5 = (byte *)(uint)bVar1;
                        if (pbVar11 < pbVar9 + 6) goto LAB_0c8bc1de;
                        pbVar9[5] = bVar1;
                        pbVar10 = pbVar9 + 6;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            pbVar8 = pbRam0c8bc798 + 1;
            uVar16 = (uint)*pbRam0c8bc798;
            pbVar10 = puVar6 + 2;
            while (param_4 = pbVar9, pbVar10 <= pbVar11) {
              *pbVar9 = (byte)uVar16;
              pbVar7 = pbVar8;
              while( true ) {
                pbVar9 = pbVar10;
                if (pbVar3 <= pbVar7 + -(int)unaff_r8) goto code_r0x0c8bc7b6;
                pbVar8 = pbVar7 + 1;
                bVar1 = *pbVar7;
                uVar16 = (uint)bVar1;
                bVar2 = *(byte *)(iVar12 + (uint)*pbVar7);
                unaff_r5 = (byte *)(uint)bVar2;
                pbVar10 = pbVar9 + 1;
                if (unaff_r5 == (byte *)0x0) break;
                param_4 = pbVar9;
                if (pbVar11 < pbVar10) goto LAB_0c8bc1de;
                *pbVar9 = 0x5c;
                if (pbVar11 < pbVar9 + 2) goto LAB_0c8bc1de;
                pbVar9[1] = bVar2;
                pbVar10 = pbVar9 + 2;
                pbVar7 = pbVar8;
                if (unaff_r5 == (byte *)0x75) {
                  if (pbVar11 < pbVar9 + 3) goto LAB_0c8bc1de;
                  unaff_r5 = (byte *)0x30;
                  pbVar9[2] = 0x30;
                  iVar14 = iRam0c8bc79c;
                  if (pbVar11 < pbVar9 + 4) goto LAB_0c8bc1de;
                  pbVar9[3] = 0x30;
                  bVar1 = *(byte *)(iVar14 + (uint)(bVar1 >> 4));
                  unaff_r5 = (byte *)(uint)bVar1;
                  if (pbVar11 < pbVar9 + 5) goto LAB_0c8bc1de;
                  pbVar9[4] = bVar1;
                  bVar1 = *(byte *)(iVar14 + (uVar16 & 0xf));
                  unaff_r5 = (byte *)(uint)bVar1;
                  if (pbVar11 < pbVar9 + 6) goto LAB_0c8bc1de;
                  pbVar9[5] = bVar1;
                  pbVar10 = pbVar9 + 6;
                }
              }
            }
          }
        }
LAB_0c8bc1de:
        func_0x0c1241d4(uRam0c8bc24c,0x81,0);
code_r0x0c8bc1e8:
        iVar12 = unaff_r7 + 0x28;
        if (param_4 == (byte *)0x0) {
          if (-1 < (int)unaff_r4 << 0x1f) {
            puVar4 = (undefined1 *)func_0x0c8bbab8(iVar12);
            *puVar4 = 0x2c;
code_r0x0c8bc204:
            iVar12 = func_0x0c1241d4(uRam0c8bc250,0x1c0,0);
            goto code_r0x0c8bc210;
          }
          puVar4 = (undefined1 *)func_0x0c8bbab8(iVar12);
          *puVar4 = 0x3a;
        }
        else {
code_r0x0c8bc210:
          puVar4 = (undefined1 *)func_0x0c8bbab8(iVar12);
          *puVar4 = 0x2c;
        }
code_r0x0c8bc0b0:
        param_4 = *(byte **)(unaff_r7 + 0x20);
        pbVar9 = unaff_r11 + 8;
        *(byte **)(unaff_r11 + -8) = unaff_r4 + 1;
        if (param_4 < pbVar9) {
          unaff_r4 = unaff_r5 + 8;
          if (unaff_r10 == (byte *)0x0) {
            if (unaff_r4 < (byte *)0x100) {
              unaff_r4 = (byte *)0x100;
            }
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              uVar5 = func_0x0c6896b8(1);
              *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
            }
          }
          else {
            param_4 = param_4 + (((uint)(param_4 + (1 - (int)unaff_r10)) >> 1) - (int)unaff_r10);
            if (unaff_r4 < param_4) {
              unaff_r4 = param_4;
            }
            if (unaff_r4 == (byte *)0x0) {
              func_0x0c13904c(unaff_r10);
              goto LAB_0c8bc1de;
            }
          }
          unaff_r10 = (byte *)func_0x0c1390e4(unaff_r10,unaff_r4);
          unaff_r11 = unaff_r10 + (int)unaff_r5;
          param_4 = unaff_r10 + (int)unaff_r4;
          pbVar9 = unaff_r11 + 8;
          *(byte **)(unaff_r7 + 0x20) = param_4;
          if (param_4 < pbVar9) goto LAB_0c8bc1de;
        }
        unaff_r9 = pbRam0c8bc244;
        unaff_r11[0] = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        unaff_r11[4] = 0;
        puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
        *puVar4 = 0x7b;
        pbVar3 = unaff_r9;
        do {
          pbVar3 = pbVar3 + 1;
        } while (*pbVar3 != 0);
        pbVar3 = pbVar3 + -(int)unaff_r9;
        pbVar11 = pbVar9 + -(int)unaff_r10;
        if (pbVar9 == unaff_r10) goto code_r0x0c8bc3e8;
        if (pbVar11 < (byte *)0x8) goto code_r0x0c8bc21a;
        puVar4 = *(undefined1 **)(unaff_r7 + 0x34);
        pbVar11 = *(byte **)(unaff_r7 + 0x38);
        iVar12 = (int)pbVar3 * 6 + 2;
        unaff_r11[0] = 1;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        unaff_r5 = (byte *)0x0;
        if (pbVar11 < puVar4 + iVar12) {
          param_4 = *(byte **)(unaff_r7 + 0x30);
          if (param_4 == (byte *)0x0) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(undefined4 *)(unaff_r7 + 8) = 0;
              *(undefined1 **)(unaff_r7 + 0xc) = puVar4;
              uVar5 = func_0x0c6896b8();
              param_4 = *(byte **)(unaff_r7 + 8);
              puVar4 = *(undefined1 **)(unaff_r7 + 0xc);
              *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
            }
            pbVar11 = *(byte **)(unaff_r7 + 0x3c);
          }
          else {
            pbVar11 = pbVar11 + (((uint)(pbVar11 + (1 - (int)param_4)) >> 1) - (int)param_4);
          }
          pbVar9 = (byte *)(iVar12 + ((int)puVar4 - (int)param_4));
          if (pbVar9 < pbVar11) {
            pbVar9 = pbVar11;
          }
          if (pbVar9 == (byte *)0x0) {
code_r0x0c8bca24:
            unaff_r5 = (byte *)0x0;
            func_0x0c13904c(param_4);
            unaff_r4 = pbVar3;
            goto LAB_0c8bc1de;
          }
          *(int *)(unaff_r7 + 0xc) = (int)puVar4 - (int)param_4;
          iVar12 = func_0x0c1390e4(param_4,pbVar9);
          pbVar11 = pbVar9 + iVar12;
          *(int *)(unaff_r7 + 0x30) = iVar12;
          puVar4 = (undefined1 *)(*(int *)(unaff_r7 + 0xc) + iVar12);
          *(byte **)(unaff_r7 + 0x38) = pbVar11;
        }
        pbVar9 = puVar4 + 1;
        param_4 = pbVar9;
        unaff_r4 = pbVar3;
        if (pbVar11 < pbVar9) goto LAB_0c8bc1de;
        *(byte **)(unaff_r7 + 0x34) = pbVar9;
        *puVar4 = 0x22;
        iVar12 = iRam0c8bc260;
        if (pbVar3 != (byte *)0x0) {
          pbVar8 = pbRam0c8bc244 + 1;
          uVar16 = (uint)*pbRam0c8bc244;
          pbVar10 = puVar4 + 2;
          while (param_4 = pbVar9, pbVar10 <= pbVar11) {
            *pbVar9 = (byte)uVar16;
            pbVar7 = pbVar8;
            while( true ) {
              pbVar9 = pbVar10;
              if (pbVar3 <= pbVar7 + -(int)unaff_r9) goto code_r0x0c8bc266;
              pbVar8 = pbVar7 + 1;
              bVar1 = *pbVar7;
              uVar16 = (uint)bVar1;
              bVar2 = *(byte *)(iVar12 + (uint)*pbVar7);
              unaff_r5 = (byte *)(uint)bVar2;
              pbVar10 = pbVar9 + 1;
              if (unaff_r5 == (byte *)0x0) break;
              param_4 = pbVar9;
              if (pbVar11 < pbVar10) goto LAB_0c8bc1de;
              *pbVar9 = 0x5c;
              if (pbVar11 < pbVar9 + 2) goto LAB_0c8bc1de;
              pbVar9[1] = bVar2;
              pbVar10 = pbVar9 + 2;
              pbVar7 = pbVar8;
              if (unaff_r5 == (byte *)0x75) {
                if (pbVar11 < pbVar9 + 3) goto LAB_0c8bc1de;
                unaff_r5 = (byte *)0x30;
                pbVar9[2] = 0x30;
                iVar14 = iRam0c8bc248;
                if (pbVar11 < pbVar9 + 4) goto LAB_0c8bc1de;
                pbVar9[3] = 0x30;
                unaff_r5 = pbVar9 + 5;
                if (pbVar11 < unaff_r5) goto LAB_0c8bc1de;
                bVar2 = *(byte *)(iVar14 + (uVar16 & 0xf));
                unaff_r5 = (byte *)(uint)bVar2;
                pbVar9[4] = *(byte *)(iVar14 + (uint)(bVar1 >> 4));
                if (pbVar11 < pbVar9 + 6) goto LAB_0c8bc1de;
                pbVar9[5] = bVar2;
                pbVar10 = pbVar9 + 6;
              }
            }
          }
          goto LAB_0c8bc1de;
        }
code_r0x0c8bc266:
        param_4 = pbVar9 + 1;
        if (pbVar11 < param_4) goto LAB_0c8bc1de;
        *(byte **)(unaff_r7 + 0x34) = param_4;
        *pbVar9 = 0x22;
        pbVar11 = unaff_r8 + *(int *)(unaff_r7 + 0x14) * 0x1c;
        if ((int)((uint)unaff_r8[*(int *)(unaff_r7 + 0x14) * 0x1c] << 0x1f) < 0) {
          unaff_r5 = *(byte **)(pbVar11 + 8);
        }
        else {
          unaff_r5 = pbVar11 + 1;
        }
        bVar1 = *unaff_r5;
        *(byte **)(unaff_r7 + 0xc) = pbVar11;
        pbVar11 = unaff_r5;
        if (bVar1 == 0) {
          unaff_r8 = (byte *)0x2;
          pbVar11 = (byte *)0x0;
        }
        else {
          do {
            pbVar11 = pbVar11 + 1;
          } while (*pbVar11 != 0);
          pbVar11 = pbVar11 + -(int)unaff_r5;
          unaff_r8 = (byte *)((int)pbVar11 * 6 + 2);
        }
        puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
        puVar6 = *(undefined1 **)(unaff_r7 + 0x34);
        pbVar9 = *(byte **)(unaff_r7 + 0x38);
        *puVar4 = 0x3a;
        unaff_r11[0] = 2;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        unaff_r4 = pbVar11;
        if (pbVar9 < puVar6 + (int)unaff_r8) {
          iVar12 = *(int *)(unaff_r7 + 0x30);
          if (iVar12 == 0) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(undefined1 **)(unaff_r7 + 8) = puVar6;
              uVar5 = func_0x0c6896b8(1);
              puVar6 = *(undefined1 **)(unaff_r7 + 8);
              *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
            }
            pbVar9 = *(byte **)(unaff_r7 + 0x3c);
          }
          else {
            pbVar9 = pbVar9 + (((uint)(pbVar9 + (1 - iVar12)) >> 1) - iVar12);
          }
          param_4 = puVar6 + -iVar12;
          pbVar3 = param_4 + (int)unaff_r8;
          if (param_4 + (int)unaff_r8 < pbVar9) {
            pbVar3 = pbVar9;
          }
          if (pbVar3 == (byte *)0x0) {
            func_0x0c13904c(iVar12);
            goto LAB_0c8bc1de;
          }
          *(byte **)(unaff_r7 + 8) = param_4;
          iVar12 = func_0x0c1390e4(iVar12,pbVar3);
          pbVar9 = pbVar3 + iVar12;
          *(int *)(unaff_r7 + 0x30) = iVar12;
          puVar6 = (undefined1 *)(iVar12 + *(int *)(unaff_r7 + 8));
          *(byte **)(unaff_r7 + 0x38) = pbVar9;
        }
        pbVar3 = puVar6 + 1;
        param_4 = pbVar3;
        if (pbVar9 < pbVar3) goto LAB_0c8bc1de;
        *(byte **)(unaff_r7 + 0x34) = pbVar3;
        *puVar6 = 0x22;
        iVar12 = iRam0c8bc4d8;
        pbVar8 = unaff_r5;
        pbVar10 = unaff_r8;
        if (pbVar11 != (byte *)0x0) {
          do {
            pbVar7 = pbVar8 + 1;
            bVar1 = *pbVar8;
            pbVar3 = param_4 + 1;
            bVar2 = *(byte *)(iVar12 + (uint)bVar1);
            unaff_r4 = (byte *)(uint)bVar2;
            if (unaff_r4 == (byte *)0x0) {
              if (pbVar9 < pbVar3) goto LAB_0c8bc1de;
              *param_4 = bVar1;
              pbVar10 = unaff_r8;
            }
            else {
              if (pbVar9 < pbVar3) goto LAB_0c8bc1de;
              pbVar10 = (byte *)0x5c;
              unaff_r8 = (byte *)0x5c;
              pbVar3 = param_4 + 2;
              *param_4 = 0x5c;
              if (pbVar9 < pbVar3) goto LAB_0c8bc1de;
              param_4[1] = bVar2;
              if (unaff_r4 == (byte *)0x75) {
                if (pbVar9 < param_4 + 3) goto LAB_0c8bc1de;
                param_4[2] = 0x30;
                iVar14 = iRam0c8bc79c;
                unaff_r4 = (byte *)0x30;
                if (pbVar9 < param_4 + 4) goto LAB_0c8bc1de;
                unaff_r8 = param_4 + 5;
                param_4[3] = 0x30;
                bVar2 = *(byte *)(iVar14 + (uint)(bVar1 >> 4));
                unaff_r4 = (byte *)(uint)bVar2;
                if (pbVar9 < unaff_r8) goto LAB_0c8bc1de;
                bVar1 = *(byte *)(iVar14 + (bVar1 & 0xf));
                pbVar3 = param_4 + 6;
                param_4[4] = bVar2;
                if (pbVar9 < pbVar3) goto LAB_0c8bc1de;
                param_4[5] = bVar1;
                pbVar10 = unaff_r8;
              }
            }
            pbVar8 = pbVar7;
            param_4 = pbVar3;
            unaff_r8 = pbVar10;
          } while (pbVar7 + -(int)unaff_r5 < pbVar11);
        }
        pbVar11 = pbRam0c8bc4cc;
        param_4 = pbVar3;
        unaff_r8 = pbVar10;
        if (pbVar9 < pbVar3 + 1) goto LAB_0c8bc1de;
        *(byte **)(unaff_r7 + 0x34) = pbVar3 + 1;
        *pbVar3 = 0x22;
        pbVar9 = pbVar11;
        do {
          pbVar9 = pbVar9 + 1;
        } while (*pbVar9 != 0);
        puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
        *puVar4 = 0x2c;
        unaff_r4 = pbVar9 + -(int)pbVar11;
        unaff_r8 = (byte *)((int)unaff_r4 * 6 + 2);
        unaff_r11[0] = 3;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        param_4 = *(byte **)(unaff_r7 + 0x34);
        pbVar9 = *(byte **)(unaff_r7 + 0x38);
        unaff_r5 = (byte *)0x0;
        if (pbVar9 < param_4 + (int)unaff_r8) {
          iVar12 = *(int *)(unaff_r7 + 0x30);
          if (iVar12 == 0) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(byte **)(unaff_r7 + 8) = param_4;
              uVar5 = func_0x0c6896b8(1);
              param_4 = *(byte **)(unaff_r7 + 8);
              *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
            }
            pbVar9 = *(byte **)(unaff_r7 + 0x3c);
          }
          else {
            pbVar9 = pbVar9 + (((uint)(pbVar9 + (1 - iVar12)) >> 1) - iVar12);
          }
          unaff_r8 = unaff_r8 + ((int)param_4 - iVar12);
          if (unaff_r8 < pbVar9) {
            unaff_r8 = pbVar9;
          }
          if (unaff_r8 == (byte *)0x0) {
            func_0x0c13904c(iVar12);
            goto LAB_0c8bc1de;
          }
          *(int *)(unaff_r7 + 8) = (int)param_4 - iVar12;
          iVar12 = func_0x0c1390e4(iVar12,unaff_r8);
          pbVar9 = unaff_r8 + iVar12;
          *(int *)(unaff_r7 + 0x30) = iVar12;
          param_4 = (byte *)(iVar12 + *(int *)(unaff_r7 + 8));
          *(byte **)(unaff_r7 + 0x38) = pbVar9;
        }
        pbVar3 = param_4 + 1;
        if (pbVar9 < pbVar3) goto LAB_0c8bc1de;
        *(byte **)(unaff_r7 + 0x34) = pbVar3;
        *param_4 = 0x22;
        iVar12 = iRam0c8bc4d8;
        if (unaff_r4 != (byte *)0x0) {
          pbVar8 = pbRam0c8bc4cc + 1;
          uVar16 = (uint)*pbRam0c8bc4cc;
          pbVar10 = param_4 + 2;
          while (param_4 = pbVar8, pbVar10 <= pbVar9) {
            *pbVar3 = (byte)uVar16;
            pbVar7 = pbVar8;
            while( true ) {
              pbVar3 = pbVar10;
              if (unaff_r4 <= pbVar7 + -(int)pbVar11) goto code_r0x0c8bc4de;
              pbVar8 = pbVar7 + 1;
              bVar1 = *pbVar7;
              uVar16 = (uint)bVar1;
              bVar2 = *(byte *)(iVar12 + (uint)*pbVar7);
              unaff_r5 = (byte *)(uint)bVar2;
              pbVar10 = pbVar3 + 1;
              if (unaff_r5 == (byte *)0x0) break;
              param_4 = pbVar8;
              if (pbVar9 < pbVar10) goto LAB_0c8bc1de;
              unaff_r8 = (byte *)0x5c;
              *pbVar3 = 0x5c;
              if (pbVar9 < pbVar3 + 2) goto LAB_0c8bc1de;
              pbVar3[1] = bVar2;
              pbVar10 = pbVar3 + 2;
              pbVar7 = pbVar8;
              if (unaff_r5 == (byte *)0x75) {
                unaff_r8 = (byte *)0x5c;
                if (pbVar9 < pbVar3 + 3) goto LAB_0c8bc1de;
                unaff_r5 = (byte *)0x30;
                pbVar3[2] = 0x30;
                iVar14 = iRam0c8bc4d0;
                if (pbVar9 < pbVar3 + 4) goto LAB_0c8bc1de;
                unaff_r8 = pbVar3 + 5;
                pbVar3[3] = 0x30;
                bVar1 = *(byte *)(iVar14 + (uint)(bVar1 >> 4));
                unaff_r5 = (byte *)(uint)bVar1;
                if (pbVar9 < unaff_r8) goto LAB_0c8bc1de;
                pbVar3[4] = bVar1;
                bVar1 = *(byte *)(iVar14 + (uVar16 & 0xf));
                unaff_r5 = (byte *)(uint)bVar1;
                if (pbVar9 < pbVar3 + 6) goto LAB_0c8bc1de;
                pbVar3[5] = bVar1;
                pbVar10 = pbVar3 + 6;
              }
            }
          }
          goto LAB_0c8bc1de;
        }
code_r0x0c8bc4de:
        param_4 = pbVar3 + 1;
        if (pbVar9 < param_4) goto LAB_0c8bc1de;
        *(byte **)(unaff_r7 + 0x34) = param_4;
        *pbVar3 = 0x22;
        unaff_r4 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0xc);
        puVar4 = (undefined1 *)func_0x0c8bbab8(unaff_r7 + 0x28);
        *puVar4 = 0x3a;
        iVar12 = *(int *)(unaff_r7 + 0x30);
        unaff_r11[0] = 4;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        pbVar9 = *(byte **)(unaff_r7 + 0x34);
        param_4 = *(byte **)(unaff_r7 + 0x38);
        pbVar8 = pbVar9 + 0xb;
        *(int *)(unaff_r7 + 8) = iVar12;
        if (pbVar8 <= param_4) goto code_r0x0c8bc514;
        if (iVar12 == 0) {
          if (*(int *)(unaff_r7 + 0x28) == 0) {
            uVar5 = func_0x0c6896b8(1);
            *(undefined4 *)(unaff_r7 + 0x28) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
          }
          param_4 = *(byte **)(unaff_r7 + 0x3c);
        }
        else {
          param_4 = param_4 + (((uint)(param_4 + (1 - iVar12)) >> 1) - iVar12);
        }
        iVar12 = *(int *)(unaff_r7 + 8);
        pbVar11 = pbVar9 + (0xb - iVar12);
        if (pbVar9 + (0xb - iVar12) < param_4) {
          pbVar11 = param_4;
        }
        if (pbVar11 == (byte *)0x0) {
code_r0x0c8bcf92:
          func_0x0c13904c(iVar12);
          goto LAB_0c8bc1de;
        }
        iVar14 = func_0x0c1390e4(iVar12,pbVar11);
        pbVar9 = pbVar9 + (iVar14 - iVar12);
        pbVar8 = pbVar9 + 0xb;
        *(int *)(unaff_r7 + 0x30) = iVar14;
        *(byte **)(unaff_r7 + 0x34) = pbVar9;
        *(byte **)(unaff_r7 + 0x38) = pbVar11 + iVar14;
        if (pbVar11 + iVar14 < pbVar8) goto LAB_0c8bc1de;
        *(int *)(unaff_r7 + 8) = iVar14;
code_r0x0c8bc514:
        *(byte **)(unaff_r7 + 0x34) = pbVar8;
        pbVar11 = pbVar9;
        if ((int)unaff_r4 < 0) {
          unaff_r4 = (byte *)-(int)unaff_r4;
          *pbVar9 = 0x2d;
          pbVar11 = pbVar9 + 1;
        }
        iVar15 = iRam0c8bcefc;
        pbVar10 = pbRam0c8bcb74;
        iVar12 = iRam0c8bcb44;
        iVar14 = iRam0c8bc790;
        uVar20 = CONCAT44(pbVar8,pbVar11);
        if (unaff_r4 < (byte *)0x2710) {
          unaff_r5 = (byte *)((ulonglong)uRam0c8bc78c * ZEXT48(unaff_r4));
          pbVar3 = (byte *)((ulonglong)uRam0c8bc78c * ZEXT48(unaff_r4) >> 0x25);
          iVar12 = (int)pbVar3 * -100;
          if (unaff_r4 < (byte *)0x3e8) {
            if ((byte *)0x63 < unaff_r4) goto code_r0x0c8bc54a;
            if ((byte *)0x9 < unaff_r4) {
              pbVar3 = (byte *)(iRam0c8bcefc + 1);
              *(byte **)(unaff_r7 + 4) = pbVar3;
              pbVar10 = pbVar11;
              goto code_r0x0c8bc556;
            }
            *(undefined4 *)(unaff_r7 + 4) = uRam0c8bcb50;
          }
          else {
            *pbVar11 = *(byte *)(iRam0c8bc790 + (int)pbVar3 * 2);
            iVar15 = iVar14;
            pbVar11 = pbVar11 + 1;
code_r0x0c8bc54a:
            unaff_r5 = pbRam0c8bc794;
            bVar1 = pbRam0c8bc794[(int)pbVar3 * 2];
            pbVar3 = (byte *)(uint)bVar1;
            *(byte **)(unaff_r7 + 4) = pbRam0c8bc794;
            *pbVar11 = bVar1;
            pbVar10 = pbVar11 + 1;
code_r0x0c8bc556:
            pbVar11 = pbVar10 + 1;
            *pbVar10 = *(byte *)(iVar15 + (int)(unaff_r4 + iVar12) * 2);
          }
          pbVar7 = pbVar11 + 1;
          *pbVar11 = *(byte *)(*(int *)(unaff_r7 + 4) + (int)(unaff_r4 + iVar12) * 2);
          goto code_r0x0c8bc568;
        }
        if (unaff_r4 <= pbRam0c8bc7a0) {
          uVar13 = (uint)((ulonglong)uRam0c8bc7a4 * ZEXT48(unaff_r4) >> 0x2d);
          uVar18 = (uint)((ulonglong)uRam0c8bc78c * (ulonglong)uVar13 >> 0x25);
          iVar15 = uVar13 + uVar18 * -100;
          uVar16 = (uint)((ulonglong)uRam0c8bc78c * ZEXT48(unaff_r4 + uVar13 * -10000) >> 0x25);
          pbVar3 = unaff_r4 + uVar13 * -10000 + uVar16 * -100;
          if (unaff_r4 < pbRam0c8bc7b0) {
            iVar14 = iRam0c8bd294;
            if (pbRam0c8bcb70 < unaff_r4) goto code_r0x0c8bc6ea;
            *(int *)(unaff_r7 + 4) = iRam0c8bcb44 + 1;
            pbVar7 = pbVar11;
            if (pbVar10 < unaff_r4) goto code_r0x0c8bc6f6;
          }
          else {
            *pbVar11 = *(byte *)(iRam0c8bc790 + uVar18 * 2);
            pbVar11 = pbVar11 + 1;
code_r0x0c8bc6ea:
            pbVar10 = pbRam0c8bc794;
            *(byte **)(unaff_r7 + 4) = pbRam0c8bc794;
            *pbVar11 = pbVar10[uVar18 * 2];
            iVar12 = iVar14;
            pbVar7 = pbVar11 + 1;
code_r0x0c8bc6f6:
            pbVar11 = pbVar7 + 1;
            *pbVar7 = *(byte *)(iVar12 + iVar15 * 2);
          }
          iVar14 = *(int *)(unaff_r7 + 4);
          pbVar7 = pbVar11 + 5;
          *pbVar11 = *(byte *)(iVar14 + iVar15 * 2);
          bVar1 = *(byte *)(iVar12 + uVar16 * 2);
          unaff_r5 = (byte *)(uint)bVar1;
          pbVar11[1] = bVar1;
          pbVar11[2] = *(byte *)(iVar14 + uVar16 * 2);
          pbVar11[3] = *(byte *)(iVar12 + (int)pbVar3 * 2);
          pbVar11[4] = *(byte *)(iVar14 + (int)pbVar3 * 2);
          goto code_r0x0c8bc568;
        }
        unaff_r5 = (byte *)((ulonglong)uRam0c8bcb54 * ZEXT48(unaff_r4) >> 0x39);
        pbVar3 = unaff_r4 + -(iRam0c8bcb58 * (int)unaff_r5);
        if (pbRam0c8bcb5c < unaff_r4) goto code_r0x0c8bc9a4;
        iVar14 = iRam0c8bcb44 + 1;
        pbVar10 = pbVar11 + 1;
        *pbVar11 = (byte)((ulonglong)uRam0c8bcb54 * ZEXT48(unaff_r4) >> 0x39) + 0x30;
        *(int *)(unaff_r7 + 4) = iVar14;
      } while( true );
    }
    *(byte **)(unaff_r7 + 0x34) = pbVar11 + -1;
    func_0x0c15d9c8(*(undefined4 *)(unaff_r7 + 0x24),unaff_r5);
    func_0x0c13904c(unaff_r10);
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      func_0x0c6888b8(*(int *)(unaff_r7 + 0x18),1);
    }
    func_0x0c13904c(unaff_r5);
    if (*(int *)(unaff_r7 + 0x2c) != 0) {
      func_0x0c6888b8(*(int *)(unaff_r7 + 0x2c),1);
    }
  }
  else {
    if ((byte *)0x7 < unaff_r5) {
      unaff_r4 = *(byte **)(unaff_r11 + -8);
      param_4 = (byte *)(uint)unaff_r11[-4];
      if (unaff_r4 != (byte *)0x0) goto code_r0x0c8bc1e8;
      if (param_4 == (byte *)0x0) goto code_r0x0c8bc204;
      goto code_r0x0c8bc0b0;
    }
code_r0x0c8bc21a:
    func_0x0c1241d4(uRam0c8bc24c,0x90,0);
    func_0x0c15d9c8(extraout_r1,uRam0c8bc254);
    func_0x0c908a08(2,uRam0c8bc25c,uRam0c8bc258);
  }
  return;
}

