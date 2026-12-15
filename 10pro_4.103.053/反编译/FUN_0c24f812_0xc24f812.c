// FUN_0c24f812 @ 0xc24f812  (thumb)

int * FUN_0c24f812(int param_1,int param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int *unaff_r4;
  uint uVar8;
  int unaff_r5;
  int iVar9;
  int *piVar10;
  int unaff_r6;
  int iVar11;
  int *unaff_r7;
  byte *unaff_r8;
  int iVar12;
  int unaff_r9;
  int *piVar13;
  undefined2 uVar14;
  int *piVar15;
  int *unaff_r10;
  int iVar16;
  uint *puVar17;
  undefined4 *unaff_r11;
  undefined4 uVar18;
  char in_ZR;
  ulonglong uVar19;
  undefined8 uVar20;
  int *piStack00000000;
  int *piStack00000004;
  undefined4 in_stack_000003c0;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  byte *pbStack_14;
  int iStack_10;
  int *piStack_c;
  
code_r0x0c24f812:
  if ((in_ZR != '\0') || (param_4 == 0xc0)) {
    unaff_r5 = unaff_r5 + 5;
    goto LAB_0c24f80e;
  }
  piVar15 = unaff_r10;
  if (param_4 == 0x6b) {
    param_1 = param_1 + -1;
    iVar6 = *(int *)(param_3 + unaff_r5 + 1);
    if (param_1 == 0) goto LAB_0c24f7de;
    goto LAB_0c24f804;
  }
LAB_0c24f7de:
  piStack00000004 = (int *)0xffffffff;
  piStack00000000 = unaff_r4;
  iVar6 = FUN_0c2103e0(unaff_r7 + 0x13,unaff_r5,0x11,unaff_r6);
  if (iVar6 != 0) {
    iVar6 = unaff_r7[0x19];
    goto LAB_0c24f7fa;
  }
  uVar8 = unaff_r7[4];
  iVar9 = unaff_r7[3];
  iVar6 = FUN_0c2103e0(unaff_r7 + 0x13,unaff_r5,uVar8,0xffffffff);
  if (iVar6 == 0) goto LAB_0c24f324;
  iVar6 = unaff_r7[5];
  unaff_r11[0x54] = unaff_r11[0x54] + 1;
  if ((int)unaff_r11[0x4b] <= iVar6) goto LAB_0c250034;
  iVar4 = *(int *)(unaff_r11[0x49] + iVar6 * 0x14) + -1;
  *(int *)(unaff_r11[0x49] + iVar6 * 0x14) = iVar4;
  if (iVar4 < 0) goto LAB_0c250106;
  iVar9 = unaff_r7[0x19];
  if (iVar9 < 0) goto LAB_0c250034;
  if ((int)unaff_r11[0x4b] <= iVar9) goto LAB_0c250034;
  iVar6 = *(int *)(unaff_r11[0x49] + iVar9 * 0x14) + 1;
  *(int *)(unaff_r11[0x49] + iVar9 * 0x14) = iVar6;
  if (iVar6 < 0) goto LAB_0c250106;
  FUN_0c276e3c(unaff_r7 + 0xd,uVar8 & 0xff);
  unaff_r7[0xc] = iVar9;
  FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
  iVar6 = unaff_r7[2];
  if (iVar6 != -1) {
    if (iVar6 != unaff_r7[6]) {
      unaff_r11[0x57] = unaff_r11[0x57] + 1;
      FUN_0c276e3c(unaff_r7 + 0xd,0xc0);
      unaff_r7[0xc] = iVar6;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    }
    unaff_r7[6] = unaff_r7[2];
  }
LAB_0c24f332:
  if (unaff_r7[9] <= unaff_r9) goto LAB_0c24f40e;
  piVar10 = (int *)(uint)*(byte *)(unaff_r7[8] + unaff_r9);
  unaff_r8 = (byte *)(unaff_r7[8] + unaff_r9);
  piVar15 = (int *)(uint)*(byte *)((int)piVar10 * 4 + 0x2cd89ff0);
  iVar9 = (int)piVar15 + unaff_r9;
  if ((int *)0xc0 < piVar10) goto LAB_0c24f324;
  if ((int *)0x4c < piVar10) {
    switch(piVar10) {
    case (int *)0x4d:
      if (*(int *)(unaff_r8 + 1) != 0) {
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r8,piVar15);
      }
      break;
    default:
      goto LAB_0c24f324;
    case (int *)0x69:
    case (int *)0x6a:
    case (int *)0x6c:
      unaff_r11[0x54] = unaff_r11[0x54] + 1;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r8,piVar15);
      break;
    case (int *)0x6b:
      unaff_r11[0x54] = unaff_r11[0x54] + 1;
    case (int *)0x6e:
LAB_0c24f3e6:
      unaff_r7[0xb] = -1;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r8,piVar15);
      if (iVar9 < unaff_r7[9]) {
        piStack00000000 = unaff_r7 + 0xb;
        iVar9 = FUN_0c211df0();
      }
      else {
        unaff_r7[0xb] = unaff_r7[6] + 1;
      }
      if (unaff_r7[9] < iVar9) {
LAB_0c24f40e:
        FUN_0c276f60(unaff_r11 + 0x40);
        iVar6 = unaff_r7[0xe];
        iVar9 = unaff_r7[0xf];
        iVar4 = unaff_r7[0x10];
        unaff_r11[0x40] = unaff_r7[0xd];
        unaff_r11[0x41] = iVar6;
        unaff_r11[0x42] = iVar9;
        unaff_r11[0x43] = iVar4;
        iVar6 = unaff_r7[0x12];
        unaff_r11[0x44] = unaff_r7[0x11];
        unaff_r11[0x45] = iVar6;
        if (unaff_r11[0x43] == 0) {
          return (int *)0x0;
        }
LAB_0c2501ac:
        FUN_0c22c470(unaff_r7[7]);
        return (int *)0xffffffff;
      }
      iVar6 = unaff_r7[0xb];
      if (-1 < iVar6) {
        if (iVar6 == unaff_r7[6]) {
          unaff_r7[6] = iVar6;
        }
        else {
          unaff_r11[0x57] = unaff_r11[0x57] + 1;
          FUN_0c276e3c(unaff_r7 + 0xd,0xc0);
          unaff_r7[0xc] = iVar6;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          unaff_r7[6] = iVar6;
        }
      }
      break;
    case (int *)0x6d:
      unaff_r11[0x54] = unaff_r11[0x54] + 1;
      iVar6 = *(int *)(unaff_r8 + 1);
      if ((iVar6 < 0) || ((int)unaff_r11[0x4b] <= iVar6)) {
LAB_0c24ff98:
        FUN_0ca3dfe4(0x2cbe1774,0x7a10,0);
LAB_0c24ffa4:
        FUN_0c276e3c(unaff_r7 + 0xd,6);
LAB_0c24ff2a:
        FUN_0c276e3c(unaff_r7 + 0xd,0x4c);
        iVar6 = *(int *)(iVar9 + 0xc);
        if (0xd3 < iVar6) {
          piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar6 * 4);
          *piVar15 = *piVar15 + 1;
        }
        unaff_r7[0xc] = iVar6;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
        FUN_0c276e3c(unaff_r7 + 0xd,0xe);
        iVar6 = *(int *)(iVar9 + 0xc);
LAB_0c24fd64:
        if ((0xd3 < iVar6) &&
           (piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar6 * 4),
           iVar6 = *piVar15 + -1, *piVar15 = iVar6, iVar6 < 1)) {
          FUN_0c210220();
        }
        unaff_r9 = unaff_r9 + 1;
        if ((int)unaff_r11[0x3d] <= unaff_r9) {
          uVar8 = unaff_r7[2];
          iVar9 = unaff_r7[3];
          iVar6 = *unaff_r7;
          unaff_r10 = (int *)unaff_r7[1];
          goto LAB_0c24fd7e;
        }
LAB_0c24fcb2:
        iVar11 = unaff_r11[0x3f];
        iVar4 = unaff_r11[0x50];
        iVar9 = iVar11 + unaff_r9 * 0x10;
        bVar5 = *(byte *)(iVar9 + 4);
        iVar12 = unaff_r9 * 0x10;
        unaff_r7[4] = bVar5 & 1;
        if (iVar4 < 1) {
          iVar4 = 0;
        }
        else {
          iVar16 = 0;
          iVar6 = *(int *)(iVar9 + 0xc);
          do {
            iVar7 = *(int *)(unaff_r11[0x52] + 4 + iVar16 * 8);
            if (iVar7 == iVar6) {
              if (*(int *)(iVar11 + iVar12) < 0) goto LAB_0c24fd64;
              iVar6 = 2;
              unaff_r7[5] = (int)(unaff_r7 + 0xc);
              iVar4 = iVar16;
              goto LAB_0c24fd0a;
            }
            if (iVar7 - 0x54U < 2) {
              FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
              *(short *)(unaff_r7 + 0xc) = (short)iVar16;
              unaff_r7[5] = (int)(unaff_r7 + 0xc);
              FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
              if (*(int *)(iVar11 + iVar12) < 0) goto LAB_0c24ffa4;
              FUN_0c276e3c(unaff_r7 + 0xd,3);
              unaff_r7[0xc] = *(int *)(iVar11 + iVar12);
              FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
              if (*(int *)(iVar9 + 0xc) != 0x7e) goto LAB_0c24ff2a;
              iVar6 = 1;
              goto LAB_0c24ff06;
            }
            iVar16 = iVar16 + 1;
          } while (iVar4 != iVar16);
        }
        uVar8 = unaff_r11[9];
        if (uVar8 != 0) {
          uVar8 = 1;
        }
        if (*(int *)(iVar11 + iVar12) < 0) {
          if ((bVar5 & 2) != 0) goto LAB_0c24fe42;
        }
        else {
          if ((bVar5 & 2) == 0) {
            unaff_r7[4] = uVar8;
            FUN_0c276e3c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = *(int *)(iVar11 + iVar12);
            unaff_r7[5] = (int)(unaff_r7 + 0xc);
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            FUN_0c276e3c(unaff_r7 + 0xd,0x40);
            iVar6 = *(int *)(iVar9 + 0xc);
            iVar4 = unaff_r7[4];
            if (0xd3 < iVar6) {
              piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar6 * 4);
              *piVar15 = *piVar15 + 1;
            }
            unaff_r7[0xc] = iVar6;
            unaff_r7[4] = iVar4;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
            FUN_0c276e3c(unaff_r7 + 0xd,unaff_r7[4]);
            iVar6 = *(int *)(iVar9 + 0xc);
            goto LAB_0c24fd64;
          }
LAB_0c24fe42:
          if ((bVar5 & 4) == 0) {
            uVar8 = uVar8 | 0x82;
          }
          else {
            uVar8 = uVar8 | 0x80;
          }
        }
        FUN_0c276e3c(unaff_r7 + 0xd,0x3e);
        iVar6 = *(int *)(iVar9 + 0xc);
        if (0xd3 < iVar6) {
          piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar6 * 4);
          *piVar15 = *piVar15 + 1;
        }
        unaff_r7[0xc] = iVar6;
        unaff_r7[5] = (int)(unaff_r7 + 0xc);
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        FUN_0c276e3c(unaff_r7 + 0xd,uVar8);
        if (*(int *)(iVar11 + iVar12) < 0) {
          if (unaff_r7[4] != 0) {
            FUN_0c276e3c(unaff_r7 + 0xd,6);
            goto LAB_0c24fd34;
          }
        }
        else {
          iVar6 = 0;
LAB_0c24fd0a:
          uVar14 = (undefined2)iVar4;
          FUN_0c276e3c(unaff_r7 + 0xd,3);
          unaff_r7[0xc] = *(int *)(iVar11 + iVar12);
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
          iVar16 = iVar4;
          if (*(int *)(iVar9 + 0xc) == 0x7e) {
LAB_0c24ff06:
            uVar14 = (undefined2)iVar16;
            FUN_0c276e3c(unaff_r7 + 0xd,0x4d);
            unaff_r7[0xc] = 0x16;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
            if (iVar6 == 2) goto LAB_0c24ff66;
            if (iVar6 == 1) goto LAB_0c24ff2a;
          }
          else if (iVar6 == 2) {
LAB_0c24ff66:
            FUN_0c276e3c(unaff_r7 + 0xd,0x5f);
            *(undefined2 *)(unaff_r7 + 0xc) = uVar14;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],2);
            iVar6 = *(int *)(iVar9 + 0xc);
            goto LAB_0c24fd64;
          }
LAB_0c24fd34:
          FUN_0c276e3c(unaff_r7 + 0xd,0x39);
          iVar6 = *(int *)(iVar9 + 0xc);
          if (0xd3 < iVar6) {
            piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar6 * 4);
            *piVar15 = *piVar15 + 1;
          }
          unaff_r7[0xc] = iVar6;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
        }
        iVar6 = *(int *)(iVar9 + 0xc);
        goto LAB_0c24fd64;
      }
      iVar11 = unaff_r11[0x49];
      iVar4 = FUN_0c2103e0(unaff_r7 + 0x13,*(undefined4 *)(iVar11 + iVar6 * 0x14 + 4),0x6e,
                           0xffffffff);
      if (iVar4 == 0) goto LAB_0c24f324;
      *(int *)(iVar11 + iVar6 * 0x14) = *(int *)(iVar11 + iVar6 * 0x14) + -1;
      break;
    case (int *)0xb1:
    case (int *)0xbf:
      break;
    case (int *)0xb2:
      uVar8 = (uint)*(ushort *)(unaff_r8 + 1);
      if (unaff_r11[0x3c] == uVar8) {
        iVar6 = unaff_r11[0x22];
        if (0 < iVar6) {
          iVar4 = 0;
          do {
            while (iVar11 = unaff_r11[0x20] + iVar4 * 0x10, *(int *)(iVar11 + 0xc) << 1 < 0) {
              iVar4 = iVar4 + 1;
              if (iVar6 <= iVar4) goto LAB_0c24fb9a;
            }
            FUN_0c276e3c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = (*(int *)(iVar11 + 0xc) << 1) >> 8;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            FUN_0c276e3c(unaff_r7 + 0xd,0x5c);
            *(short *)(unaff_r7 + 0xc) = (short)iVar4;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            iVar6 = unaff_r11[0x22];
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar6);
        }
LAB_0c24fb9a:
        iVar6 = unaff_r11[0x1f];
        if (0 < iVar6) {
          iVar4 = 0;
          do {
            iVar11 = unaff_r11[0x1d] + iVar4 * 0x10;
            if ((*(int *)(iVar11 + 4) == 0) && (-1 < *(int *)(iVar11 + 0xc) << 1)) {
              FUN_0c276e3c(unaff_r7 + 0xd,3);
              unaff_r7[0xc] = (*(int *)(iVar11 + 0xc) << 1) >> 8;
              FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
              FUN_0c276e3c(unaff_r7 + 0xd,0x59);
              *(short *)(unaff_r7 + 0xc) = (short)iVar4;
              FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
              iVar6 = unaff_r11[0x1f];
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar6);
        }
        if (unaff_r11[0x65] == 0) {
          if (0 < (int)unaff_r11[0x3d]) {
            iVar6 = -0x14;
            unaff_r10 = (int *)0xffffffff;
            goto LAB_0c24fca6;
          }
        }
        else {
          unaff_r10 = (int *)unaff_r11[0x4b];
          piVar10 = (int *)((int)unaff_r10 + 1);
          if ((int)unaff_r11[0x4a] < (int)piVar10) {
            piStack00000000 = piVar10;
            iVar6 = FUN_0c22cbf0(*unaff_r11,unaff_r11 + 0x49,0x14,unaff_r11 + 0x4a);
            if (iVar6 != 0) goto LAB_0c25000c;
            unaff_r10 = (int *)unaff_r11[0x4b];
            piVar10 = (int *)((int)unaff_r10 + 1);
          }
          unaff_r11[0x4b] = piVar10;
          iVar6 = unaff_r11[0x49];
          *(undefined4 *)(iVar6 + (int)unaff_r10 * 0x14) = 0;
          iVar6 = iVar6 + (int)unaff_r10 * 0x14;
          *(undefined4 *)(iVar6 + 4) = 0xffffffff;
          *(undefined4 *)(iVar6 + 8) = 0xffffffff;
          *(undefined4 *)(iVar6 + 0xc) = 0xffffffff;
          *(undefined4 *)(iVar6 + 0x10) = 0;
          FUN_0c276e3c(unaff_r7 + 0xd,8);
          FUN_0c276e3c(unaff_r7 + 0xd,0x69);
          unaff_r7[0xc] = (int)unaff_r10;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          iVar6 = (int)unaff_r10 * 0x14;
          if (((int)unaff_r10 < 0) || ((int)unaff_r11[0x4b] <= (int)unaff_r10)) goto LAB_0c250034;
          iVar4 = *(int *)(unaff_r11[0x49] + (int)unaff_r10 * 0x14) + 1;
          *(int *)(unaff_r11[0x49] + (int)unaff_r10 * 0x14) = iVar4;
          if (iVar4 < 0) {
LAB_0c250106:
            FUN_0ca3dfe4(0x2cbe1774,0x5550,0);
code_r0x0c250112:
            FUN_0c276e3c(unaff_r7 + 0xd,0x11);
LAB_0c24f99e:
            if (unaff_r7[0xb] == 0) goto LAB_0c250040;
            FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
            goto LAB_0c24f9b0;
          }
          unaff_r11[0x54] = unaff_r11[0x54] + 1;
          if (0 < (int)unaff_r11[0x3d]) {
LAB_0c24fca6:
            unaff_r9 = 0;
            unaff_r7[2] = uVar8;
            unaff_r7[3] = iVar9;
            *unaff_r7 = iVar6;
            unaff_r7[1] = (int)unaff_r10;
            goto LAB_0c24fcb2;
          }
LAB_0c24fd7e:
          if (unaff_r11[0x65] != 0) {
            FUN_0c276e3c(unaff_r7 + 0xd,0x29);
            FUN_0c276e3c(unaff_r7 + 0xd,0xb4);
            unaff_r7[0xc] = (int)unaff_r10;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            *(int *)(unaff_r11[0x49] + iVar6 + 8) = unaff_r7[0xe];
          }
        }
        (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
                  (*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r11[0x3f]);
        unaff_r11[0x3d] = 0;
        unaff_r11[0x3e] = 0;
        unaff_r11[0x3f] = 0;
      }
      iVar6 = *(int *)(unaff_r11[0x33] + uVar8 * 8 + 4);
      while ((-1 < iVar6 && (iVar4 = unaff_r11[0x1d] + iVar6 * 0x10, *(uint *)(iVar4 + 4) == uVar8))
            ) {
        if (unaff_r11[0x27] != iVar6) {
          bVar5 = *(byte *)(iVar4 + 0xc) & 0x78;
          if ((bVar5 == 8) || (bVar5 == 0x10)) {
            FUN_0c276e3c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = (*(int *)(iVar4 + 0xc) << 1) >> 8;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            uVar18 = 0x59;
          }
          else {
            uVar18 = 0x61;
          }
          FUN_0c276e3c(unaff_r7 + 0xd,uVar18);
          *(short *)(unaff_r7 + 0xc) = (short)iVar6;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        }
        iVar6 = *(int *)(iVar4 + 8);
      }
      break;
    case (int *)0xb3:
      uVar1 = *(ushort *)(unaff_r8 + 1);
      iVar6 = *(int *)(unaff_r11[0x33] + (uint)uVar1 * 8 + 4);
      if (-1 < iVar6) {
        iVar4 = unaff_r11[0x1d];
        do {
          while( true ) {
            iVar11 = iVar4 + iVar6 * 0x10;
            if (*(uint *)(iVar11 + 4) != (uint)uVar1) goto LAB_0c24f330;
            if (-1 < (int)((uint)*(byte *)(iVar11 + 0xc) << 0x1d)) break;
            FUN_0c276e3c(unaff_r7 + 0xd,0x68);
            *(short *)(unaff_r7 + 0xc) = (short)iVar6;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            iVar6 = *(int *)(iVar11 + 8);
            if (iVar6 < 0) goto LAB_0c24f330;
            iVar4 = unaff_r11[0x1d];
          }
          iVar6 = *(int *)(iVar11 + 8);
        } while (-1 < iVar6);
      }
      break;
    case (int *)0xb4:
      iVar6 = *(int *)(unaff_r8 + 1);
      if ((iVar6 < 0) || ((int)unaff_r11[0x4b] <= iVar6)) {
        FUN_0ca3dfe4(0x2cbe1774,0x7a6a,0);
        goto LAB_0c24ff98;
      }
      *(int *)(unaff_r11[0x49] + iVar6 * 0x14 + 8) = unaff_r7[0xe] + (int)piVar15;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r8,piVar15);
      break;
    case (int *)0xb5:
    case (int *)0xb6:
    case (int *)0xb7:
    case (int *)0xb8:
    case (int *)0xba:
    case (int *)0xbb:
      iVar6 = *(int *)(unaff_r8 + 1);
      piStack00000004 = unaff_r7 + 0xd;
      piStack00000000 = piVar10;
      unaff_r9 = FUN_0c24e230(unaff_r7[7]);
      if (0xd3 < iVar6) {
        FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),iVar6);
      }
      goto LAB_0c24f332;
    case (int *)0xb9:
      goto code_r0x0c24f52e;
    case (int *)0xbc:
    case (int *)0xbd:
    case (int *)0xbe:
      unaff_r10 = *(int **)(unaff_r8 + 1);
      uVar1 = *(ushort *)(unaff_r8 + 5);
      piStack00000000 = unaff_r10;
      piStack00000004 = (int *)(uint)uVar1;
      iVar6 = FUN_0c22f8c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
      unaff_r7[5] = iVar6;
      if (iVar6 < 0) goto LAB_0c250154;
      uVar8 = unaff_r7[10];
      if (uVar8 == 0) {
        FUN_0ca3dfe4(0x2cbe1774,0x76e4);
LAB_0c24ffce:
        FUN_0c276e3c(unaff_r7 + 0xd,0x30);
        if (0xd3 < (int)unaff_r10) {
          FUN_0c21111c(*(undefined4 *)(unaff_r7[7] + 0x10),unaff_r10);
        }
LAB_0c24fab8:
        unaff_r7[0xc] = (int)unaff_r10;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        FUN_0c276e3c(unaff_r7 + 0xd,0);
        goto LAB_0c24f9e8;
      }
      if (piVar10 == (int *)0xbe) {
        if ((int)uVar8 < 8) {
          if (5 < (int)uVar8) goto LAB_0c24ffce;
          if (uVar8 == 5) {
            if (unaff_r7[0xb] == 0) {
              FUN_0c276e3c(unaff_r7 + 0xd,0x58);
            }
            else {
              FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
            }
            *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            FUN_0c276e3c(unaff_r7 + 0xd,0x45);
            goto LAB_0c24f9e8;
          }
        }
        else {
          uVar8 = uVar8 - 8;
          if (uVar8 < 2) {
            piVar15 = (int *)FUN_0c23a208(unaff_r7[7],unaff_r10,0x2cbe2c20);
            if (piVar15 == (int *)0x0) {
LAB_0c250154:
              if (unaff_r9 < unaff_r7[9]) {
                while( true ) {
                  unaff_r9 = unaff_r9 + (uint)*(byte *)((uint)*unaff_r8 * 4 + 0x2cd89ff0);
                  FUN_0c276d7c(unaff_r7 + 0xd);
                  if (unaff_r7[9] <= unaff_r9) break;
                  unaff_r8 = (byte *)(unaff_r7[8] + unaff_r9);
                }
              }
              FUN_0c276f60(unaff_r11 + 0x40);
              iVar6 = unaff_r7[0xe];
              iVar9 = unaff_r7[0xf];
              iVar4 = unaff_r7[0x10];
              unaff_r11[0x40] = unaff_r7[0xd];
              unaff_r11[0x41] = iVar6;
              unaff_r11[0x42] = iVar9;
              unaff_r11[0x43] = iVar4;
              iVar6 = unaff_r7[0x12];
              unaff_r11[0x44] = unaff_r7[0x11];
              unaff_r11[0x45] = iVar6;
              return (int *)0xffffffff;
            }
            piStack00000000 = piVar15;
            piStack00000004 = (int *)(uint)uVar1;
            iVar6 = FUN_0c22f8c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
            if (0xd3 < (int)piVar15) {
              FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),piVar15);
            }
            if (iVar6 < 0) goto LAB_0c250154;
            if (unaff_r7[10] != 8) {
              FUN_0ca3dfe4(0x2cbe1774,0x7721,0);
              goto LAB_0c2501ac;
            }
            if (unaff_r7[0xb] == 0) {
              FUN_0c276e3c(unaff_r7 + 0xd,0x58);
            }
            else {
              FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
            }
            *(short *)(unaff_r7 + 0xc) = (short)iVar6;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            FUN_0c276e3c(unaff_r7 + 0xd,0x1b);
            FUN_0c276e3c(unaff_r7 + 0xd,0x1e);
            FUN_0c276e3c(unaff_r7 + 0xd,0x2c);
            FUN_0c276e3c(unaff_r7 + 0xd,0x1d);
            FUN_0c276e3c(unaff_r7 + 0xd,0x24);
            uVar14 = 1;
            goto LAB_0c24f9da;
          }
        }
LAB_0c2501b4:
        uVar18 = 0xc2501b9;
        iVar4 = FUN_0ca47fd4();
        piVar2 = piStack00000004;
        piVar15 = piStack00000000;
        uStack_24 = 0;
        piVar13 = (int *)*piStack00000004;
        iStack_20 = iVar9;
        piStack_1c = piVar10;
        pbStack_14 = unaff_r8;
        iStack_10 = unaff_r9;
        piStack_c = unaff_r10;
        if ((piStack00000004[1] == -1) && ((ushort)(*(short *)((int)piVar13 + 6) - 0x13U) < 2)) {
          puVar17 = (uint *)piVar13[8];
          if (puVar17 != (uint *)0x0) {
            uStack_70 = 0;
            uStack_6c = 0;
            uStack_18 = in_stack_000003c0;
            if ((int)piStack00000000 < 2) {
              if ((char)puVar17[1] != '\0') {
code_r0x0c22687c:
                piStack_c = (int *)0x2cbe23f8;
                pbStack_14 = (byte *)uStack_18;
                piStack_1c = (int *)&stack0xfffffff8;
                iStack_10 = uVar18;
                piVar15 = (int *)FUN_0c226198(iVar4,4,0x2cbe23f8);
                return piVar15;
              }
              uStack_74 = *puVar17;
              uStack_78 = 0;
            }
            else {
              iVar9 = FUN_0c22b9a4(iVar4,&uStack_70,piStack00000004[2],piStack00000004[3]);
              if (iVar9 != 0) {
                return (int *)0x0;
              }
              if ((char)puVar17[1] != '\0') goto code_r0x0c22687c;
              uStack_74 = *puVar17;
              if ((uint)((int)uStack_74 >> 0x1f) <= uStack_6c &&
                  (uint)(uStack_70 <= uStack_74) <= ((int)uStack_74 >> 0x1f) - uStack_6c) {
                piStack_c = (int *)0x2cbe2c28;
FUN_0c22b8a0:
                pbStack_14 = (byte *)uStack_18;
                piStack_1c = (int *)&stack0xfffffff8;
                iStack_10 = uVar18;
                piVar15 = (int *)FUN_0c226198(iVar4,1,piStack_c);
                return piVar15;
              }
              uStack_74 = uStack_74 - uStack_70;
              uStack_78 = uStack_70;
              if ((piVar15 != (int *)0x2) && (piVar2[5] != 3)) {
                iVar9 = FUN_0c22b9a4(iVar4,&uStack_68,piVar2[4]);
                if (iVar9 != 0) {
                  return (int *)0x0;
                }
                if ((uint)(uStack_68 <= uStack_74) <= (uint)-iStack_64) {
                  piStack_c = (int *)0x2cbe2c3c;
                  goto FUN_0c22b8a0;
                }
                uStack_74 = uStack_68;
              }
            }
            uVar19 = FUN_0c23cc38(iVar4,0x1e,uVar8,iVar6,0x1e);
            iVar6 = (int)(uVar19 >> 0x20);
            piVar15 = (int *)uVar19;
            if (iVar6 != 6) {
              if ((char)puVar17[1] == '\0') {
                uVar20 = (*(code *)**(undefined4 **)(iVar4 + 0x10))
                                   (*(undefined4 **)(iVar4 + 0x10) + 4,0x18);
                uVar18 = (undefined4)((ulonglong)uVar20 >> 0x20);
                puVar3 = (uint *)uVar20;
                if (puVar3 != (uint *)0x0) {
                  puVar3[2] = (uint)piVar15;
                  *piVar13 = *piVar13 + 1;
                  puVar3[3] = (uint)piVar13;
                  puVar3[4] = uStack_78;
                  puVar3[5] = uStack_74;
                  uVar8 = puVar17[3];
                  *(uint **)(uVar8 + 4) = puVar3;
                  *puVar3 = uVar8;
                  puVar3[1] = (uint)(puVar17 + 3);
                  puVar17[3] = (uint)puVar3;
                  piVar15[8] = (int)puVar3;
                  return piVar15;
                }
                iVar9 = *(int *)(iVar4 + 0x10);
                if (*(char *)(iVar9 + 0x88) == '\0') {
                  *(undefined1 *)(iVar9 + 0x88) = 1;
                  FUN_0c22c384(iVar4,0x2cbf6e20);
                  *(undefined1 *)(iVar9 + 0x88) = 0;
                  uVar18 = extraout_r1_00;
                  if (*(code **)(iVar9 + 0xdc) != (code *)0x0) {
                    (**(code **)(iVar9 + 0xdc))(iVar4);
                    uVar18 = extraout_r1_01;
                  }
                }
              }
              else {
                FUN_0c22687c(iVar4,0x2cbe23f8);
                uVar18 = extraout_r1;
              }
              if ((0xfffffff4ffffffff < uVar19) &&
                 (iVar9 = *piVar15, *piVar15 = iVar9 + -1, iVar9 + -1 < 1)) {
                FUN_0c2149a4(*(undefined4 *)(iVar4 + 0x10),uVar18,piVar15,iVar6);
              }
            }
          }
        }
        else {
          uVar18 = FUN_0c211018(*(int *)(iVar4 + 0x10),&uStack_68,
                                *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x10) + 0x44) + 0x1cc));
          FUN_0c22687c(iVar4,0x2cbe2410,uVar18);
        }
        return (int *)0x0;
      }
      uVar8 = uVar8 - 5;
      switch(uVar8) {
      case 0:
        if (piVar10 == (int *)0xbd) {
          FUN_0c276e3c(unaff_r7 + 0xd,0x11);
        }
        if (unaff_r7[0xb] == 0) {
          FUN_0c276e3c(unaff_r7 + 0xd,0x58);
        }
        else {
          FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
        }
        *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        FUN_0c276e3c(unaff_r7 + 0xd,0x44);
        break;
      case 1:
        if (unaff_r7[0xb] == 0) {
          FUN_0c276e3c(unaff_r7 + 0xd,0x58);
        }
        else {
          FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
        }
        *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        FUN_0c276e3c(unaff_r7 + 0xd,0x2c);
        if (piVar10 != (int *)0xbd) {
          FUN_0c276e3c(unaff_r7 + 0xd,0xf);
        }
        break;
      case 2:
      case 4:
        if (piVar10 == (int *)0xbd) goto code_r0x0c250112;
        goto LAB_0c24f99e;
      case 3:
        FUN_0c276e3c(unaff_r7 + 0xd,0x30);
        if (0xd3 < (int)unaff_r10) {
          piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + (int)unaff_r10 * 4);
          *piVar15 = *piVar15 + 1;
        }
        goto LAB_0c24fab8;
      default:
        goto LAB_0c2501b4;
      }
LAB_0c24f9e8:
      if (0xd3 < (int)unaff_r10) {
        FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),unaff_r10);
      }
      break;
    case (int *)0xc0:
      iVar6 = unaff_r11[0x57];
      unaff_r7[6] = *(int *)(unaff_r8 + 1);
      unaff_r11[0x57] = iVar6 + 1;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r8,piVar15);
    }
LAB_0c24f330:
    unaff_r9 = iVar9;
    goto LAB_0c24f332;
  }
  if ((int *)0x32 < piVar10) goto LAB_0c24f324;
  if ((int *)0x22 < piVar10) {
    if ((1 << ((int)piVar10 - 0x23U & 0xff) & 0x3065U) != 0) goto LAB_0c24f3e6;
    if (piVar10 == (int *)0x32) {
      uVar1 = *(ushort *)(unaff_r8 + 1);
      iVar6 = *(int *)(unaff_r11[0x33] + (uint)uVar1 * 8 + 4);
      while (-1 < iVar6) {
        iVar4 = unaff_r11[0x1d] + iVar6 * 0x10;
        iVar6 = *(int *)(iVar4 + 8);
        *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 4;
      }
      FUN_0c276e3c(unaff_r7 + 0xd,0x32);
      *(short *)(unaff_r7 + 0xc) = (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar1 * 8 + 4) + 1
      ;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
    }
    else {
      if (piVar10 != (int *)0x31) goto LAB_0c24f324;
      uVar1 = *(ushort *)(unaff_r8 + 3);
      uVar14 = *(undefined2 *)(unaff_r8 + 1);
      for (iVar6 = *(int *)(unaff_r11[0x33] + (uint)uVar1 * 8 + 4); -1 < iVar6;
          iVar6 = *(int *)(iVar6 + 8)) {
        iVar6 = unaff_r11[0x1d] + iVar6 * 0x10;
        *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 4;
      }
      FUN_0c276e3c(unaff_r7 + 0xd,0x31);
      *(undefined2 *)(unaff_r7 + 0xc) = uVar14;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      *(short *)(unaff_r7 + 0xc) = (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar1 * 8 + 4) + 1
      ;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
    }
    goto LAB_0c24f330;
  }
  if (piVar10 == (int *)0x11) {
    piStack00000000 = (int *)0xffffffff;
    iVar6 = FUN_0c2103e0(unaff_r7 + 0x13,iVar9,0x6a69,0xe);
    if (iVar6 != 0) {
      iVar6 = unaff_r7[0x19];
      unaff_r7[5] = iVar6;
      if ((iVar6 < 0) || ((int)unaff_r11[0x4b] <= iVar6)) {
        FUN_0ca3dfe4(0x2cbe1774,0x7abb,0);
LAB_0c25000c:
        FUN_0c276e3c(unaff_r7 + 0xd,8);
        FUN_0c276e3c(unaff_r7 + 0xd,0x69);
        unaff_r7[0xc] = -1;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        unaff_r10 = piVar15;
LAB_0c250034:
        FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
LAB_0c250040:
        FUN_0c276e3c(unaff_r7 + 0xd,0x58);
LAB_0c24f9b0:
        *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        FUN_0c276e3c(unaff_r7 + 0xd,0x2c);
        FUN_0c276e3c(unaff_r7 + 0xd,0x24);
        uVar14 = 0;
LAB_0c24f9da:
        *(undefined2 *)(unaff_r7 + 0xc) = uVar14;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        goto LAB_0c24f9e8;
      }
      unaff_r6 = unaff_r7[0x17];
      unaff_r9 = unaff_r7[0x15];
      unaff_r4 = (int *)0xe;
      unaff_r7[2] = unaff_r7[0x16];
      unaff_r7[3] = iVar9;
      unaff_r7[4] = unaff_r6;
LAB_0c24f7fa:
      param_1 = 0x14;
      param_2 = unaff_r11[0x49];
      param_3 = unaff_r11[0x40];
LAB_0c24f804:
      unaff_r5 = *(int *)(param_2 + iVar6 * 0x14 + 4);
      unaff_r10 = piVar15;
LAB_0c24f80e:
      param_4 = (uint)*(byte *)(param_3 + unaff_r5);
      in_ZR = param_4 == 0xb4;
      goto code_r0x0c24f812;
    }
  }
  else if (piVar10 == (int *)0x16) {
    piStack00000000 = (int *)0xffffffff;
    iVar6 = FUN_0c2103e0(unaff_r7 + 0x13,iVar9,0x3d49,0xe);
    if (iVar6 != 0) {
      FUN_0c276e3c(unaff_r7 + 0xd,(char)unaff_r7[0x17]);
      unaff_r9 = unaff_r7[0x15];
      iVar6 = unaff_r7[0x16];
      if (iVar6 != -1) {
        if (iVar6 == unaff_r7[6]) {
          unaff_r7[6] = iVar6;
        }
        else {
          unaff_r11[0x57] = unaff_r11[0x57] + 1;
          FUN_0c276e3c(unaff_r7 + 0xd,0xc0);
          unaff_r7[0xc] = iVar6;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          unaff_r7[6] = iVar6;
        }
      }
      goto LAB_0c24f332;
    }
  }
LAB_0c24f324:
  FUN_0c276d7c(unaff_r7 + 0xd,unaff_r8,piVar15);
  goto LAB_0c24f330;
code_r0x0c24f52e:
  iVar6 = *(int *)(unaff_r8 + 1);
  *(int *)(unaff_r11[0x49] + *(int *)(unaff_r8 + 5) * 0x14) =
       *(int *)(unaff_r11[0x49] + *(int *)(unaff_r8 + 5) * 0x14) + -1;
  piStack00000000 = (int *)0xb9;
  piStack00000004 = unaff_r7 + 0xd;
  unaff_r9 = FUN_0c24e230(unaff_r7[7]);
  if (0xd3 < iVar6) {
    FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),iVar6);
  }
  goto LAB_0c24f332;
}


