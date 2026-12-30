// FUN_0c1ed530 @ 0xc1ed530  (thumb)

/* WARNING: Instruction at (ram,0x0c2ae93e) overlaps instruction at (ram,0x0c2ae93c)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c1ed530(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 uVar16;
  uint *extraout_r1;
  undefined4 *puVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  uint *puVar21;
  undefined *puVar22;
  int iVar23;
  code *pcVar24;
  undefined4 *puVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  byte *pbVar29;
  byte *pbVar30;
  code *pcVar31;
  undefined4 *puVar32;
  int iVar33;
  uint *puVar34;
  uint *puVar35;
  int iVar36;
  undefined4 *puVar37;
  int iVar38;
  int unaff_r5;
  byte *pbVar39;
  uint *puVar40;
  undefined4 *puVar41;
  uint *puVar42;
  uint *puVar43;
  undefined4 *puVar44;
  byte *pbVar45;
  undefined1 *puVar46;
  int *unaff_r7;
  byte *pbVar47;
  int *piVar48;
  uint **ppuVar49;
  int unaff_r9;
  ushort *puVar50;
  ushort *puVar51;
  undefined2 uVar52;
  undefined4 *puVar53;
  byte *pbVar54;
  uint *unaff_r11;
  uint **ppuVar55;
  uint in_r12;
  undefined4 *puVar56;
  undefined *puVar57;
  undefined *puVar58;
  bool bVar59;
  undefined8 uVar60;
  uint *puStack_ac;
  undefined4 uStack_a8;
  uint **ppuStack_a4;
  uint **ppuStack_9c;
  int iStack_98;
  uint *puStack_8c;
  uint *puStack_88;
  uint uStack_84;
  int iStack_80;
  uint *puStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  byte *pbStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  int iStack_54;
  byte *pbStack_50;
  uint uStack_48;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  
code_r0x0c1ed530:
  FUN_0c21a21c(unaff_r7 + 0xd,param_2);
  unaff_r7[0xc] = unaff_r5;
  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
  iVar33 = unaff_r7[2];
  if (iVar33 != -1) {
    if (iVar33 != unaff_r7[6]) {
      unaff_r11[0x57] = unaff_r11[0x57] + 1;
      FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
      unaff_r7[0xc] = iVar33;
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    }
    unaff_r7[6] = unaff_r7[2];
  }
LAB_0c1ecf3a:
  while( true ) {
    if (unaff_r7[9] <= unaff_r9) goto LAB_0c1ed016;
    uVar14 = (uint)*(byte *)(unaff_r7[8] + unaff_r9);
    pbVar47 = (byte *)(unaff_r7[8] + unaff_r9);
    uVar18 = (uint)*(byte *)(uVar14 * 4 + 0x2cce9038);
    unaff_r5 = uVar18 + unaff_r9;
    if (0xc0 < uVar14) goto LAB_0c1ecf2c;
    uVar27 = uVar18;
    if (0x4c < uVar14) break;
    if (0x32 < uVar14) goto LAB_0c1ecf2c;
    if (0x22 < uVar14) {
      if ((1 << (uVar14 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c1ecfee;
      if (uVar14 == 0x32) {
        uVar4 = *(ushort *)(pbVar47 + 1);
        iVar33 = *(int *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4);
        while (-1 < iVar33) {
          iVar28 = unaff_r11[0x1d] + iVar33 * 0x10;
          iVar33 = *(int *)(iVar28 + 8);
          *(byte *)(iVar28 + 0xc) = *(byte *)(iVar28 + 0xc) | 4;
        }
        FUN_0c21a21c(unaff_r7 + 0xd,0x32);
        *(short *)(unaff_r7 + 0xc) =
             (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4) + 1;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      }
      else {
        if (uVar14 != 0x31) goto LAB_0c1ecf2c;
        uVar4 = *(ushort *)(pbVar47 + 3);
        uVar52 = *(undefined2 *)(pbVar47 + 1);
        for (iVar33 = *(int *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4); -1 < iVar33;
            iVar33 = *(int *)(iVar33 + 8)) {
          iVar33 = unaff_r11[0x1d] + iVar33 * 0x10;
          *(byte *)(iVar33 + 0xc) = *(byte *)(iVar33 + 0xc) | 4;
        }
        FUN_0c21a21c(unaff_r7 + 0xd,0x31);
        *(undefined2 *)(unaff_r7 + 0xc) = uVar52;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        *(short *)(unaff_r7 + 0xc) =
             (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4) + 1;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      }
      goto LAB_0c1ecf38;
    }
    if (uVar14 == 0x11) {
      iVar33 = FUN_0c1b3c68(unaff_r7 + 0x13,unaff_r5,0x6a69,0xe);
      if (iVar33 == 0) goto LAB_0c1ecf2c;
      iVar33 = unaff_r7[0x19];
      unaff_r7[5] = iVar33;
      if ((-1 < iVar33) && (iVar33 < (int)unaff_r11[0x4b])) {
        iVar28 = unaff_r7[0x17];
        unaff_r9 = unaff_r7[0x15];
        unaff_r7[2] = unaff_r7[0x16];
        unaff_r7[3] = unaff_r5;
        unaff_r7[4] = iVar28;
        do {
          iVar9 = 0x14;
          do {
            for (iVar38 = *(int *)(unaff_r11[0x49] + iVar33 * 0x14 + 4);
                (cVar2 = *(char *)(unaff_r11[0x40] + iVar38), cVar2 == -0x4c || (cVar2 == -0x40));
                iVar38 = iVar38 + 5) {
            }
            if (cVar2 != 'k') break;
            iVar9 = iVar9 + -1;
            iVar33 = *(int *)(unaff_r11[0x40] + iVar38 + 1);
          } while (iVar9 != 0);
          iVar33 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar38,0x11,iVar28);
          if (iVar33 == 0) goto LAB_0c1ed4ba;
          iVar33 = unaff_r7[0x19];
        } while( true );
      }
      FUN_0c124180(0x2cb3a3ec,0x7ad7,0);
LAB_0c1edc14:
      FUN_0c21a21c(unaff_r7 + 0xd,8);
      FUN_0c21a21c(unaff_r7 + 0xd,0x69);
      unaff_r7[0xc] = -1;
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      uVar27 = uVar18;
      goto LAB_0c1edc3c;
    }
    if ((uVar14 != 0x16) ||
       (iVar33 = FUN_0c1b3c68(unaff_r7 + 0x13,unaff_r5,0x3d49,0xe), iVar33 == 0)) goto LAB_0c1ecf2c;
    FUN_0c21a21c(unaff_r7 + 0xd,(char)unaff_r7[0x17]);
    unaff_r9 = unaff_r7[0x15];
    iVar33 = unaff_r7[0x16];
    if (iVar33 != -1) {
      if (iVar33 == unaff_r7[6]) {
        unaff_r7[6] = iVar33;
      }
      else {
        unaff_r11[0x57] = unaff_r11[0x57] + 1;
        FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
        unaff_r7[0xc] = iVar33;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        unaff_r7[6] = iVar33;
      }
    }
  }
  switch(uVar14) {
  case 0x4d:
    if (*(int *)(pbVar47 + 1) != 0) {
      FUN_0c21a158(unaff_r7 + 0xd,pbVar47,uVar18);
    }
    break;
  default:
    goto LAB_0c1ecf2c;
  case 0x69:
  case 0x6a:
  case 0x6c:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    FUN_0c21a158(unaff_r7 + 0xd,pbVar47,uVar18);
    break;
  case 0x6b:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
  case 0x6e:
LAB_0c1ecfee:
    unaff_r7[0xb] = -1;
    FUN_0c21a158(unaff_r7 + 0xd,pbVar47,uVar18);
    if (unaff_r5 < unaff_r7[9]) {
      unaff_r5 = FUN_0c1b57a4();
    }
    else {
      unaff_r7[0xb] = unaff_r7[6] + 1;
    }
    if (unaff_r7[9] < unaff_r5) {
LAB_0c1ed016:
      FUN_0c21a344(unaff_r11 + 0x40);
      uVar14 = unaff_r7[0xe];
      uVar18 = unaff_r7[0xf];
      uVar27 = unaff_r7[0x10];
      unaff_r11[0x40] = unaff_r7[0xd];
      unaff_r11[0x41] = uVar14;
      unaff_r11[0x42] = uVar18;
      unaff_r11[0x43] = uVar27;
      uVar14 = unaff_r7[0x12];
      unaff_r11[0x44] = unaff_r7[0x11];
      unaff_r11[0x45] = uVar14;
      if ((undefined4 *)unaff_r11[0x43] == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
LAB_0c1eddb4:
      FUN_0c1cfe3c(unaff_r7[7]);
      return (undefined4 *)0xffffffff;
    }
    iVar33 = unaff_r7[0xb];
    if (-1 < iVar33) {
      if (iVar33 == unaff_r7[6]) {
        unaff_r7[6] = iVar33;
      }
      else {
        unaff_r11[0x57] = unaff_r11[0x57] + 1;
        FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
        unaff_r7[0xc] = iVar33;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        unaff_r7[6] = iVar33;
      }
    }
    break;
  case 0x6d:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    iVar33 = *(int *)(pbVar47 + 1);
    if ((iVar33 < 0) || ((int)unaff_r11[0x4b] <= iVar33)) {
LAB_0c1edba0:
      FUN_0c124180(0x2cb3a3ec,0x7a2c,0);
LAB_0c1edbac:
      FUN_0c21a21c(unaff_r7 + 0xd,6);
LAB_0c1edb32:
      FUN_0c21a21c(unaff_r7 + 0xd,0x4c);
      iVar33 = *(int *)(unaff_r5 + 0xc);
      if (0xd3 < iVar33) {
        piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar33 * 4);
        *piVar15 = *piVar15 + 1;
      }
      unaff_r7[0xc] = iVar33;
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
      FUN_0c21a21c(unaff_r7 + 0xd,0xe);
      iVar33 = *(int *)(unaff_r5 + 0xc);
LAB_0c1ed96c:
      if ((0xd3 < iVar33) &&
         (piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar33 * 4),
         iVar33 = *piVar15 + -1, *piVar15 = iVar33, iVar33 < 1)) {
        FUN_0c1b3ab0();
      }
      unaff_r9 = unaff_r9 + 1;
      if ((int)unaff_r11[0x3d] <= unaff_r9) {
        uVar14 = unaff_r7[2];
        unaff_r5 = unaff_r7[3];
        iVar33 = *unaff_r7;
        uVar27 = unaff_r7[1];
        goto LAB_0c1ed986;
      }
LAB_0c1ed8ba:
      uVar18 = unaff_r11[0x3f];
      uVar14 = unaff_r11[0x50];
      unaff_r5 = uVar18 + unaff_r9 * 0x10;
      bVar26 = *(byte *)(unaff_r5 + 4);
      in_r12 = (uint)bVar26;
      iVar28 = unaff_r9 * 0x10;
      unaff_r7[4] = in_r12 & 1;
      if ((int)uVar14 < 1) {
        uVar14 = 0;
      }
      else {
        uVar27 = 0;
        iVar33 = *(int *)(unaff_r5 + 0xc);
        do {
          iVar9 = *(int *)(unaff_r11[0x52] + 4 + uVar27 * 8);
          if (iVar9 == iVar33) {
            if (*(int *)(uVar18 + iVar28) < 0) goto LAB_0c1ed96c;
            iVar33 = 2;
            unaff_r7[5] = (int)(unaff_r7 + 0xc);
            uVar14 = uVar27;
            goto LAB_0c1ed912;
          }
          if (iVar9 - 0x54U < 2) {
            FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
            *(short *)(unaff_r7 + 0xc) = (short)uVar27;
            unaff_r7[5] = (int)(unaff_r7 + 0xc);
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            if (*(int *)(uVar18 + iVar28) < 0) goto LAB_0c1edbac;
            FUN_0c21a21c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = *(int *)(uVar18 + iVar28);
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
            if (*(int *)(unaff_r5 + 0xc) != 0x7e) goto LAB_0c1edb32;
            iVar33 = 1;
            goto LAB_0c1edb0e;
          }
          uVar27 = uVar27 + 1;
        } while (uVar14 != uVar27);
      }
      uVar27 = unaff_r11[9];
      if (uVar27 != 0) {
        uVar27 = 1;
      }
      if (*(int *)(uVar18 + iVar28) < 0) {
        if ((bVar26 & 2) != 0) goto LAB_0c1eda4a;
      }
      else {
        if ((bVar26 & 2) == 0) {
          unaff_r7[4] = uVar27;
          FUN_0c21a21c(unaff_r7 + 0xd,3);
          unaff_r7[0xc] = *(int *)(uVar18 + iVar28);
          unaff_r7[5] = (int)(unaff_r7 + 0xc);
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          FUN_0c21a21c(unaff_r7 + 0xd,0x40);
          iVar33 = *(int *)(unaff_r5 + 0xc);
          iVar28 = unaff_r7[4];
          if (0xd3 < iVar33) {
            piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar33 * 4);
            *piVar15 = *piVar15 + 1;
          }
          unaff_r7[0xc] = iVar33;
          unaff_r7[4] = iVar28;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
          FUN_0c21a21c(unaff_r7 + 0xd,unaff_r7[4]);
          iVar33 = *(int *)(unaff_r5 + 0xc);
          goto LAB_0c1ed96c;
        }
LAB_0c1eda4a:
        if ((bVar26 & 4) == 0) {
          uVar27 = uVar27 | 0x82;
        }
        else {
          uVar27 = uVar27 | 0x80;
        }
      }
      FUN_0c21a21c(unaff_r7 + 0xd,0x3e);
      iVar33 = *(int *)(unaff_r5 + 0xc);
      if (0xd3 < iVar33) {
        piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar33 * 4);
        *piVar15 = *piVar15 + 1;
      }
      unaff_r7[0xc] = iVar33;
      unaff_r7[5] = (int)(unaff_r7 + 0xc);
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      FUN_0c21a21c(unaff_r7 + 0xd,uVar27);
      if (*(int *)(uVar18 + iVar28) < 0) {
        if (unaff_r7[4] != 0) {
          FUN_0c21a21c(unaff_r7 + 0xd,6);
          goto FUN_0c1ed93c;
        }
      }
      else {
        iVar33 = 0;
LAB_0c1ed912:
        uVar52 = (undefined2)uVar14;
        FUN_0c21a21c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = *(int *)(uVar18 + iVar28);
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
        uVar27 = uVar14;
        if (*(int *)(unaff_r5 + 0xc) == 0x7e) {
LAB_0c1edb0e:
          uVar52 = (undefined2)uVar27;
          FUN_0c21a21c(unaff_r7 + 0xd,0x4d);
          unaff_r7[0xc] = 0x16;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
          if (iVar33 == 2) goto LAB_0c1edb6e;
          if (iVar33 == 1) goto LAB_0c1edb32;
        }
        else if (iVar33 == 2) {
LAB_0c1edb6e:
          FUN_0c21a21c(unaff_r7 + 0xd,0x5f);
          *(undefined2 *)(unaff_r7 + 0xc) = uVar52;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],2);
          iVar33 = *(int *)(unaff_r5 + 0xc);
          goto LAB_0c1ed96c;
        }
FUN_0c1ed93c:
        FUN_0c21a21c(unaff_r7 + 0xd,0x39);
        iVar33 = *(int *)(unaff_r5 + 0xc);
        if (0xd3 < iVar33) {
          piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar33 * 4);
          *piVar15 = *piVar15 + 1;
        }
        unaff_r7[0xc] = iVar33;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
      }
      iVar33 = *(int *)(unaff_r5 + 0xc);
      goto LAB_0c1ed96c;
    }
    uVar14 = unaff_r11[0x49];
    iVar28 = FUN_0c1b3c68(unaff_r7 + 0x13,*(undefined4 *)(uVar14 + iVar33 * 0x14 + 4),0x6e,
                          0xffffffff);
    if (iVar28 == 0) goto LAB_0c1ecf2c;
    *(int *)(uVar14 + iVar33 * 0x14) = *(int *)(uVar14 + iVar33 * 0x14) + -1;
    break;
  case 0xb1:
  case 0xbf:
    break;
  case 0xb2:
    uVar14 = (uint)*(ushort *)(pbVar47 + 1);
    if (unaff_r11[0x3c] != uVar14) {
LAB_0c1ed0b4:
      uVar18 = *(uint *)(unaff_r11[0x33] + uVar14 * 8 + 4);
      while ((-1 < (int)uVar18 &&
             (iVar33 = unaff_r11[0x1d] + uVar18 * 0x10, *(uint *)(iVar33 + 4) == uVar14))) {
        if (unaff_r11[0x27] != uVar18) {
          bVar26 = *(byte *)(iVar33 + 0xc) & 0x78;
          if ((bVar26 == 8) || (bVar26 == 0x10)) {
            FUN_0c21a21c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = (*(int *)(iVar33 + 0xc) << 1) >> 8;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            uVar16 = 0x59;
          }
          else {
            uVar16 = 0x61;
          }
          FUN_0c21a21c(unaff_r7 + 0xd,uVar16);
          *(short *)(unaff_r7 + 0xc) = (short)uVar18;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        }
        uVar18 = *(uint *)(iVar33 + 8);
      }
      break;
    }
    uVar27 = unaff_r11[0x22];
    if (0 < (int)uVar27) {
      iVar33 = 0;
      do {
        while (iVar28 = unaff_r11[0x20] + iVar33 * 0x10, *(int *)(iVar28 + 0xc) << 1 < 0) {
          iVar33 = iVar33 + 1;
          if ((int)uVar27 <= iVar33) goto LAB_0c1ed7a2;
        }
        FUN_0c21a21c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = (*(int *)(iVar28 + 0xc) << 1) >> 8;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        FUN_0c21a21c(unaff_r7 + 0xd,0x5c);
        *(short *)(unaff_r7 + 0xc) = (short)iVar33;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        uVar27 = unaff_r11[0x22];
        iVar33 = iVar33 + 1;
      } while (iVar33 < (int)uVar27);
    }
LAB_0c1ed7a2:
    uVar27 = unaff_r11[0x1f];
    if (0 < (int)uVar27) {
      iVar33 = 0;
      do {
        iVar28 = unaff_r11[0x1d] + iVar33 * 0x10;
        if ((*(int *)(iVar28 + 4) == 0) && (-1 < *(int *)(iVar28 + 0xc) << 1)) {
          FUN_0c21a21c(unaff_r7 + 0xd,3);
          unaff_r7[0xc] = (*(int *)(iVar28 + 0xc) << 1) >> 8;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          FUN_0c21a21c(unaff_r7 + 0xd,0x59);
          *(short *)(unaff_r7 + 0xc) = (short)iVar33;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          uVar27 = unaff_r11[0x1f];
        }
        iVar33 = iVar33 + 1;
      } while (iVar33 < (int)uVar27);
    }
    if (unaff_r11[0x65] == 0) {
      if (0 < (int)unaff_r11[0x3d]) {
        iVar33 = -0x14;
        uVar27 = 0xffffffff;
        goto LAB_0c1ed8ae;
      }
LAB_0c1ed9bc:
      (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
                (*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r11[0x3f]);
      unaff_r11[0x3d] = 0;
      unaff_r11[0x3e] = 0;
      unaff_r11[0x3f] = 0;
      goto LAB_0c1ed0b4;
    }
    uVar27 = unaff_r11[0x4b];
    uVar12 = uVar27 + 1;
    if ((int)unaff_r11[0x4a] < (int)uVar12) {
      iVar33 = FUN_0c1d05bc(*unaff_r11,unaff_r11 + 0x49,0x14,unaff_r11 + 0x4a);
      if (iVar33 != 0) goto LAB_0c1edc14;
      uVar27 = unaff_r11[0x4b];
      uVar12 = uVar27 + 1;
    }
    in_r12 = 0;
    unaff_r11[0x4b] = uVar12;
    uVar18 = unaff_r11[0x49];
    *(undefined4 *)(uVar18 + uVar27 * 0x14) = 0;
    iVar33 = uVar18 + uVar27 * 0x14;
    *(undefined4 *)(iVar33 + 4) = 0xffffffff;
    *(undefined4 *)(iVar33 + 8) = 0xffffffff;
    *(undefined4 *)(iVar33 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar33 + 0x10) = 0;
    FUN_0c21a21c(unaff_r7 + 0xd,8);
    FUN_0c21a21c(unaff_r7 + 0xd,0x69);
    unaff_r7[0xc] = uVar27;
    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    iVar33 = uVar27 * 0x14;
    if (((int)uVar27 < 0) || ((int)unaff_r11[0x4b] <= (int)uVar27)) goto LAB_0c1edc3c;
    iVar28 = *(int *)(unaff_r11[0x49] + uVar27 * 0x14) + 1;
    *(int *)(unaff_r11[0x49] + uVar27 * 0x14) = iVar28;
    if (-1 < iVar28) {
      unaff_r11[0x54] = unaff_r11[0x54] + 1;
      if (0 < (int)unaff_r11[0x3d]) {
LAB_0c1ed8ae:
        unaff_r9 = 0;
        unaff_r7[2] = uVar14;
        unaff_r7[3] = unaff_r5;
        *unaff_r7 = iVar33;
        unaff_r7[1] = uVar27;
        goto LAB_0c1ed8ba;
      }
LAB_0c1ed986:
      if (unaff_r11[0x65] != 0) {
        FUN_0c21a21c(unaff_r7 + 0xd,0x29);
        FUN_0c21a21c(unaff_r7 + 0xd,0xb4);
        unaff_r7[0xc] = uVar27;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        *(int *)(unaff_r11[0x49] + iVar33 + 8) = unaff_r7[0xe];
      }
      goto LAB_0c1ed9bc;
    }
    goto LAB_0c1edd0e;
  case 0xb3:
    uVar4 = *(ushort *)(pbVar47 + 1);
    iVar33 = *(int *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4);
    if (-1 < iVar33) {
      uVar14 = unaff_r11[0x1d];
      do {
        while( true ) {
          iVar28 = uVar14 + iVar33 * 0x10;
          if (*(uint *)(iVar28 + 4) != (uint)uVar4) goto LAB_0c1ecf38;
          if (-1 < (int)((uint)*(byte *)(iVar28 + 0xc) << 0x1d)) break;
          FUN_0c21a21c(unaff_r7 + 0xd,0x68);
          *(short *)(unaff_r7 + 0xc) = (short)iVar33;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          iVar33 = *(int *)(iVar28 + 8);
          if (iVar33 < 0) goto LAB_0c1ecf38;
          uVar14 = unaff_r11[0x1d];
        }
        iVar33 = *(int *)(iVar28 + 8);
      } while (-1 < iVar33);
    }
    break;
  case 0xb4:
    iVar33 = *(int *)(pbVar47 + 1);
    if ((iVar33 < 0) || ((int)unaff_r11[0x4b] <= iVar33)) {
      FUN_0c124180(0x2cb3a3ec,0x7a86,0);
      goto LAB_0c1edba0;
    }
    *(uint *)(unaff_r11[0x49] + iVar33 * 0x14 + 8) = unaff_r7[0xe] + uVar18;
    FUN_0c21a158(unaff_r7 + 0xd,pbVar47,uVar18);
    break;
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xba:
  case 0xbb:
    in_r12 = 0;
    iVar33 = *(int *)(pbVar47 + 1);
    unaff_r9 = FUN_0c1ebe80(unaff_r7[7]);
    if (0xd3 < iVar33) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar33);
    }
    goto LAB_0c1ecf3a;
  case 0xb9:
    goto code_r0x0c1ed136;
  case 0xbc:
  case 0xbd:
  case 0xbe:
    uVar27 = *(uint *)(pbVar47 + 1);
    uVar4 = *(ushort *)(pbVar47 + 5);
    iVar33 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
    unaff_r7[5] = iVar33;
    if (iVar33 < 0) goto LAB_0c1edd5c;
    iVar33 = unaff_r7[10];
    if (iVar33 == 0) {
      FUN_0c124180(0x2cb3a3ec,0x7700);
LAB_0c1edbd6:
      FUN_0c21a21c(unaff_r7 + 0xd,0x30);
      if (0xd3 < (int)uVar27) {
        FUN_0c1b4a74(*(undefined4 *)(unaff_r7[7] + 0x10),uVar27);
      }
LAB_0c1ed6c0:
      unaff_r7[0xc] = uVar27;
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      FUN_0c21a21c(unaff_r7 + 0xd,0);
      goto LAB_0c1ed5f0;
    }
    if (uVar14 != 0xbe) {
      switch(iVar33) {
      case 5:
        if (uVar14 == 0xbd) {
          FUN_0c21a21c(unaff_r7 + 0xd,0x11);
        }
        if (unaff_r7[0xb] == 0) {
          FUN_0c21a21c(unaff_r7 + 0xd,0x58);
        }
        else {
          FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
        }
        *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        FUN_0c21a21c(unaff_r7 + 0xd,0x44);
        break;
      case 6:
        if (unaff_r7[0xb] == 0) {
          FUN_0c21a21c(unaff_r7 + 0xd,0x58);
        }
        else {
          FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
        }
        *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
        if (uVar14 != 0xbd) {
          FUN_0c21a21c(unaff_r7 + 0xd,0xf);
        }
        break;
      case 7:
      case 9:
        if (uVar14 == 0xbd) goto LAB_0c1edd1a;
        goto LAB_0c1ed5a6;
      case 8:
        FUN_0c21a21c(unaff_r7 + 0xd,0x30);
        if (0xd3 < (int)uVar27) {
          piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + uVar27 * 4);
          *piVar15 = *piVar15 + 1;
        }
        goto LAB_0c1ed6c0;
      default:
        goto LAB_0c1eddbc;
      }
      goto LAB_0c1ed5f0;
    }
    if (7 < iVar33) {
      if (1 < iVar33 - 8U) goto LAB_0c1eddbc;
      iVar33 = FUN_0c1de4c0(unaff_r7[7],uVar27,0x2cb3b808);
      if (iVar33 == 0) {
LAB_0c1edd5c:
        if (unaff_r9 < unaff_r7[9]) {
          while( true ) {
            unaff_r9 = unaff_r9 + (uint)*(byte *)((uint)*pbVar47 * 4 + 0x2cce9038);
            FUN_0c21a158(unaff_r7 + 0xd);
            if (unaff_r7[9] <= unaff_r9) break;
            pbVar47 = (byte *)(unaff_r7[8] + unaff_r9);
          }
        }
        FUN_0c21a344(unaff_r11 + 0x40);
        uVar14 = unaff_r7[0xe];
        uVar18 = unaff_r7[0xf];
        uVar27 = unaff_r7[0x10];
        unaff_r11[0x40] = unaff_r7[0xd];
        unaff_r11[0x41] = uVar14;
        unaff_r11[0x42] = uVar18;
        unaff_r11[0x43] = uVar27;
        uVar14 = unaff_r7[0x12];
        unaff_r11[0x44] = unaff_r7[0x11];
        unaff_r11[0x45] = uVar14;
        return (undefined4 *)0xffffffff;
      }
      iVar28 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
      if (0xd3 < iVar33) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar33);
      }
      if (iVar28 < 0) goto LAB_0c1edd5c;
      if (unaff_r7[10] != 8) {
        FUN_0c124180(0x2cb3a3ec,0x773d,0);
        goto LAB_0c1eddb4;
      }
      if (unaff_r7[0xb] == 0) {
        FUN_0c21a21c(unaff_r7 + 0xd,0x58);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
      }
      *(short *)(unaff_r7 + 0xc) = (short)iVar28;
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      FUN_0c21a21c(unaff_r7 + 0xd,0x1b);
      FUN_0c21a21c(unaff_r7 + 0xd,0x1e);
      FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
      FUN_0c21a21c(unaff_r7 + 0xd,0x1d);
      FUN_0c21a21c(unaff_r7 + 0xd,0x24);
      uVar52 = 1;
      goto LAB_0c1ed5e2;
    }
    if (5 < iVar33) goto LAB_0c1edbd6;
    if (iVar33 == 5) {
      if (unaff_r7[0xb] == 0) {
        FUN_0c21a21c(unaff_r7 + 0xd,0x58);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
      }
      *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      FUN_0c21a21c(unaff_r7 + 0xd,0x45);
      goto LAB_0c1ed5f0;
    }
LAB_0c1eddbc:
    uVar60 = heapcheck();
    piVar15 = (int *)((ulonglong)uVar60 >> 0x20);
    pbVar45 = (byte *)uVar60;
    if (0 < piVar15[0x32]) {
      iVar33 = 0;
      do {
        *(undefined4 *)(piVar15[0x33] + iVar33 * 8 + 4) = 0xffffffff;
        iVar33 = iVar33 + 1;
      } while (iVar33 < piVar15[0x32]);
    }
    if (piVar15[0xf] != 0) {
      *(undefined4 *)(piVar15[0x33] + 0xc) = 0xfffffffe;
    }
    if (piVar15[0x1f] < 1) {
      iVar33 = piVar15[0x32];
      if (2 < iVar33) {
LAB_0c1ede46:
        iVar28 = 2;
        do {
          iVar9 = piVar15[0x33];
          while (iVar38 = iVar9 + iVar28 * 8, -1 < *(int *)(iVar38 + 4)) {
            iVar28 = iVar28 + 1;
            if (iVar33 <= iVar28) goto LAB_0c1ede5c;
          }
          iVar33 = iVar28 * 8;
          iVar28 = iVar28 + 1;
          *(undefined4 *)(iVar38 + 4) = *(undefined4 *)(iVar9 + *(int *)(iVar9 + iVar33) * 8 + 4);
          iVar33 = piVar15[0x32];
        } while (iVar28 < iVar33);
LAB_0c1ede5c:
        iVar28 = piVar15[0x1f];
        goto LAB_0c1ede60;
      }
    }
    else {
      iVar33 = 0;
      do {
        iVar9 = piVar15[0x1d] + iVar33 * 0x10;
        iVar28 = *(int *)(iVar9 + 4);
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(piVar15[0x33] + iVar28 * 8 + 4);
        *(int *)(piVar15[0x33] + iVar28 * 8 + 4) = iVar33;
        iVar28 = piVar15[0x1f];
        iVar33 = iVar33 + 1;
      } while (iVar33 < iVar28);
      iVar33 = piVar15[0x32];
      if (2 < iVar33) goto LAB_0c1ede46;
LAB_0c1ede60:
      if (0 < iVar28) {
        iVar33 = 0;
        do {
          while ((iVar9 = piVar15[0x1d] + iVar33 * 0x10, -1 < *(int *)(iVar9 + 8) ||
                 (*(int *)(iVar9 + 4) < 2))) {
            iVar33 = iVar33 + 1;
            if (iVar28 <= iVar33) goto LAB_0c1ede9e;
          }
          iVar33 = iVar33 + 1;
          *(undefined4 *)(iVar9 + 8) =
               *(undefined4 *)
                (piVar15[0x33] + *(int *)(piVar15[0x33] + *(int *)(iVar9 + 4) * 8) * 8 + 4);
          iVar28 = piVar15[0x1f];
        } while (iVar33 < iVar28);
      }
    }
LAB_0c1ede9e:
    uStack_24 = (uint)uVar4;
    iStack_20 = unaff_r5;
    uStack_1c = uVar14;
    if (piVar15[0x11] != 0) {
      FUN_0c1dca54(pbVar45,piVar15);
    }
    iVar33 = piVar15[0x65];
    if (iVar33 != 0) {
      if (0 < piVar15[0x3d]) {
        iVar9 = 0;
        iVar28 = piVar15[0x50];
        do {
          iVar38 = piVar15[0x3f] + iVar9 * 0x10;
          uVar14 = (uint)*(byte *)(iVar38 + 4);
          iVar38 = *(int *)(iVar38 + 0xc);
          unaff_r11 = (uint *)((uVar14 << 0x1e) >> 0x1f);
          if (0xffff < iVar28) {
            FUN_0c1cfd50(pbVar45,0x2cb3b2a0);
            goto LAB_0c1edfc2;
          }
          iVar20 = iVar28 + 1;
          if (piVar15[0x51] < iVar20) {
            iVar28 = FUN_0c1d05bc(pbVar45,piVar15 + 0x52,8,piVar15 + 0x51,iVar20);
            if (iVar28 != 0) goto LAB_0c1edfc2;
            iVar28 = piVar15[0x50];
            iVar20 = iVar28 + 1;
          }
          iVar10 = piVar15[0x52] + iVar28 * 8;
          piVar15[0x50] = iVar20;
          *(byte *)(piVar15[0x52] + iVar28 * 8) =
               (byte)(((uVar14 << 0x1d) >> 0x1f) << 2) | 1 | (byte)((int)unaff_r11 << 3);
          *(short *)(iVar10 + 2) = (short)iVar9;
          if (0xd3 < iVar38) {
            piVar19 = *(int **)(*(int *)(*(int *)(pbVar45 + 0x10) + 0x38) + iVar38 * 4);
            *piVar19 = *piVar19 + 1;
          }
          *(int *)(iVar10 + 4) = iVar38;
          iVar28 = piVar15[0x50];
          if (iVar28 < 1) goto LAB_0c1edfc2;
          iVar9 = iVar9 + 1;
          pbVar47 = pbVar45;
        } while (iVar9 < piVar15[0x3d]);
      }
      iVar28 = *(int *)(iVar33 + 0x20);
      if (0 < iVar28) {
        iVar9 = 0;
        in_r12 = 0;
        do {
          piVar19 = (int *)(*(int *)(iVar33 + 0x1c) + iVar9);
          if ((char)piVar19[2] == '\0') {
            if (0 < piVar15[0x50]) {
              iVar28 = 0;
              do {
                if (piVar19[3] == *(int *)(piVar15[0x52] + 4 + iVar28 * 8)) {
                  *piVar19 = iVar28;
                  iVar28 = *(int *)(iVar33 + 0x20);
                  goto LAB_0c1edff0;
                }
                iVar28 = iVar28 + 1;
              } while (iVar28 != piVar15[0x50]);
            }
            uVar16 = FUN_0c1b4970(*(undefined4 *)(pbVar45 + 0x10),&puStack_68,piVar19[3]);
            FUN_0c1c9e88(pbVar45,0x2cb3b810,uVar16);
            goto LAB_0c1edfc2;
          }
LAB_0c1edff0:
          in_r12 = in_r12 + 1;
          iVar9 = iVar9 + 0x14;
        } while ((int)in_r12 < iVar28);
      }
    }
    puVar21 = (uint *)((uint *)piVar15[5])[1];
    puVar42 = (uint *)piVar15[5];
    while (puVar34 = puVar21, (uint *)(piVar15 + 4) != puVar42) {
      uVar14 = puVar42[-4];
      uVar60 = FUN_0c1eddc8(pbVar45,puVar42 + -6);
      iVar33 = (int)((ulonglong)uVar60 >> 0x20);
      if (iVar33 == 6) goto LAB_0c1edfc2;
      if ((int)uVar14 < 0) {
        FUN_0c124180(0x2cb3a3ec,0x807d,0);
        break;
      }
      iVar28 = piVar15[0x4d];
      *(int *)(iVar28 + uVar14 * 8) = (int)uVar60;
      *(int *)(iVar28 + uVar14 * 8 + 4) = iVar33;
      puVar21 = (uint *)puVar34[1];
      puVar42 = puVar34;
    }
    iVar33 = FUN_0c1ecd58(pbVar45,piVar15);
    if (iVar33 != 0) goto LAB_0c1edfc2;
    puStack_88 = (uint *)piVar15[0x5c];
    iVar28 = piVar15[0x49];
    puVar42 = (uint *)piVar15[0x40];
    puVar21 = (uint *)piVar15[0x41];
    puVar57 = (undefined *)0xc1ee059;
    puStack_68 = puVar42;
    puStack_64 = puVar21;
    iVar33 = FUN_0c21a0f4(&iStack_80,*(undefined4 *)(pbVar45 + 0x10),&UNK_0c272f11);
    if (piVar15[0x54] != 0) {
      puVar57 = (undefined *)0xc1eedcd;
      iVar33 = FUN_0c1d4020(*piVar15,piVar15[0x54] << 4);
      piVar15[0x53] = iVar33;
      if (iVar33 == 0) goto LAB_0c1edfc2;
    }
    iVar9 = piVar15[0x57];
    uVar60 = CONCAT44(iVar9,iVar33);
    if ((iVar9 != 0) &&
       (puVar34 = (uint *)(*(byte *)((int)piVar15 + 0x6e) & 2), uVar60 = CONCAT44(iVar9,iVar33),
       (*(byte *)((int)piVar15 + 0x6e) & 2) == 0)) {
      puVar57 = (undefined *)0xc1ef1ff;
      uVar60 = FUN_0c1d4020(*piVar15,iVar9 << 3);
      piVar15[0x56] = (int)uVar60;
      if ((int)uVar60 == 0) goto LAB_0c1edfc2;
      piVar15[0x5a] = (int)puVar34;
      piVar15[0x59] = piVar15[0x5c];
    }
    if (-1 < piVar15[0x2d]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,4);
      puVar34 = (uint *)piVar15[0x2d];
      if ((int)puVar34 < 4) {
        puVar57 = (undefined *)0xc1eef13;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + -0x39) & 0xff);
      }
      else if ((int)puVar34 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eed41;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar34);
        puVar57 = (undefined *)0xc1efc01;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar15[0x2c]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,2);
      puVar34 = (uint *)piVar15[0x2c];
      if ((int)puVar34 < 4) {
        puVar57 = (undefined *)0xc1eef25;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + -0x39) & 0xff);
      }
      else if ((int)puVar34 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eed05;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar34);
        puVar57 = (undefined *)0xc1efc1f;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar15[0x2b]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,3);
      puVar34 = (uint *)piVar15[0x2b];
      if ((int)puVar34 < 4) {
        puVar57 = (undefined *)0xc1eef5b;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + -0x39) & 0xff);
      }
      else if ((int)puVar34 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eec51;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar34);
        puVar57 = (undefined *)0xc1efcb9;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar15[0x2a]) {
      if (piVar15[0x18] == 0) {
        FUN_0c21a21c(&iStack_80,8);
        puVar34 = (uint *)piVar15[0x2a];
        if ((int)puVar34 < 4) {
          puVar57 = (undefined *)0xc1ee0c7;
          uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + -0x39) & 0xff);
        }
        else {
          if (0xff < (int)puVar34) goto LAB_0c1efd2a;
          FUN_0c21a21c(&iStack_80,0xc1);
          puVar57 = (undefined *)0xc1ef2ad;
          uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
        }
      }
      else {
        FUN_0c21a21c(&iStack_80,0x61);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)piVar15[0x2a]);
        puVar57 = (undefined *)0xc1eee0b;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
LAB_0c1ee0c6:
    if (-1 < piVar15[0x26]) {
      if (((int)((uint)*(byte *)((int)piVar15 + 0x6e) << 0x1f) < 0) || (piVar15[0xe] == 0)) {
        FUN_0c21a21c(&iStack_80,0xc);
        FUN_0c21a21c(&iStack_80,0);
      }
      else {
        FUN_0c21a21c(&iStack_80,0xc);
        FUN_0c21a21c(&iStack_80,1);
      }
      if (-1 < piVar15[0x27]) {
        FUN_0c1b3e24(&iStack_80,0x5a);
      }
      puVar34 = (uint *)piVar15[0x26];
      if ((int)puVar34 < 4) {
        puVar57 = (undefined *)0xc1eede9;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + -0x39) & 0xff);
      }
      else if ((int)puVar34 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1ee12b;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar34);
        puVar57 = (undefined *)0xc1ef2f1;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar15[0x28]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,2);
      puVar34 = (uint *)piVar15[0x28];
      if ((int)puVar34 < 4) {
        puVar57 = (undefined *)0xc1eef37;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + -0x39) & 0xff);
      }
      else if ((int)puVar34 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eecc9;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar34);
        puVar57 = (undefined *)0xc1efc9b;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar15[0x24]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,5);
      puVar34 = (uint *)piVar15[0x24];
      if ((int)puVar34 < 4) {
        puVar57 = (undefined *)0xc1eef49;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + -0x39) & 0xff);
      }
      else if ((int)puVar34 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eec8d;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar34);
        puVar57 = (undefined *)0xc1efc3d;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar15[0x25]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,5);
      puVar34 = (uint *)piVar15[0x25];
      if ((int)puVar34 < 4) {
        puVar57 = (undefined *)0xc1eef01;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + -0x39) & 0xff);
      }
      else if ((int)puVar34 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eec15;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar34);
        puVar57 = (undefined *)0xc1efcd7;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if ((int)puVar21 < 1) goto LAB_0c1ee282;
    pbVar54 = (byte *)0x0;
    unaff_r11 = puVar42;
LAB_0c1ee156:
    iVar33 = (int)((ulonglong)uVar60 >> 0x20);
    puVar34 = (uint *)(uint)*(byte *)((int)unaff_r11 + (int)pbVar54);
    pbVar39 = (byte *)(uint)*(byte *)((int)puVar34 * 4 + 0x2cce9038);
    puVar42 = (uint *)((int)unaff_r11 + (int)pbVar54);
    pbVar47 = pbVar39 + (int)pbVar54;
    pbVar11 = pbVar47;
    if ((uint *)0x5f < puVar34) {
      pbVar29 = (byte *)((int)puVar34 + -0x69);
      if (0x57 < ((uint)pbVar29 & 0xff)) goto LAB_0c1ee310;
      bVar59 = pbVar29 == (byte *)0x57;
      puVar22 = &UNK_0c1ee53c;
      switch(pbVar29) {
      case (byte *)0x0:
      case (byte *)0x1:
        if (bVar59) goto code_r0x0c2ae944;
        goto code_r0x0c2ae79e;
      case (byte *)0x2:
        break;
      case (byte *)0x3:
        iVar33 = (**(code **)(pbVar47 + 0xc))();
        if (iVar33 == 0) {
          return (undefined4 *)0x0;
        }
        break;
      case (byte *)0x4:
        puVar42[6] = (uint)pbVar29;
        puVar42[7] = (uint)*(byte *)((int)puVar34 + 0x11d);
        puVar42[8] = (uint)(ushort)puVar34[0x48];
        puVar42[9] = (uint)*(ushort *)((int)puVar34 + 0x122);
        puVar42[10] = (uint)*(byte *)((int)puVar34 + 0x11e);
        *(undefined4 *)(*puVar34 + 0x14) = 0x57;
        puVar53 = (undefined4 *)(**(code **)(*puVar34 + 4))(puVar34,1);
        if (pbVar47[0xc] == 0 && pbVar47[0xd] == 0) {
          bVar5 = 0;
          bVar26 = 0;
        }
        else {
          *(undefined4 *)(*puVar34 + 0x14) = 0x5a;
          *(uint *)(*puVar34 + 0x18) = (uint)pbVar47[0xc];
          *(uint *)(*puVar34 + 0x1c) = (uint)pbVar47[0xd];
          puVar53 = (undefined4 *)(**(code **)(*puVar34 + 4))(puVar34,1);
          bVar26 = pbVar47[0xc];
          bVar5 = pbVar47[0xd];
        }
        pbVar39 = pbVar39 + -0xe;
        if ((byte *)((int)(short)(ushort)bVar26 * (int)(short)(ushort)bVar5 * 3) == pbVar39) {
          return puVar53;
        }
        *(undefined4 *)(*puVar34 + 0x14) = 0x58;
        goto code_r0x0c2aea36;
      case (byte *)0x5:
      case (byte *)0x6:
      case (byte *)0xf:
      case (byte *)0x10:
      case (byte *)0x11:
      case (byte *)0x12:
      case (byte *)0x13:
      case (byte *)0x14:
      case (byte *)0x15:
      case (byte *)0x16:
      case (byte *)0x17:
      case (byte *)0x18:
      case (byte *)0x19:
      case (byte *)0x1a:
      case (byte *)0x1b:
      case (byte *)0x1c:
      case (byte *)0x1d:
      case (byte *)0x1e:
      case (byte *)0x1f:
      case (byte *)0x20:
      case (byte *)0x21:
      case (byte *)0x22:
      case (byte *)0x23:
      case (byte *)0x24:
      case (byte *)0x25:
      case (byte *)0x26:
      case (byte *)0x29:
      case (byte *)0x2a:
      case (byte *)0x2b:
      case (byte *)0x2c:
      case (byte *)0x2d:
      case (byte *)0x2f:
      case (byte *)0x30:
      case (byte *)0x31:
      case (byte *)0x32:
      case (byte *)0x33:
      case (byte *)0x34:
      case (byte *)0x35:
      case (byte *)0x36:
      case (byte *)0x37:
      case (byte *)0x38:
      case (byte *)0x39:
      case (byte *)0x3a:
      case (byte *)0x3b:
      case (byte *)0x3c:
      case (byte *)0x3d:
      case (byte *)0x3e:
      case (byte *)0x3f:
      case (byte *)0x40:
      case (byte *)0x41:
      case (byte *)0x42:
      case (byte *)0x43:
      case (byte *)0x44:
      case (byte *)0x45:
      case (byte *)0x46:
      case (byte *)0x47:
      case (byte *)0x48:
      case (byte *)0x49:
      case (byte *)0x4a:
      case (byte *)0x4c:
      case (byte *)0x4d:
      case (byte *)0x4e:
      case (byte *)0x4f:
      case (byte *)0x50:
      case (byte *)0x51:
      case (byte *)0x52:
      case (byte *)0x53:
      case (byte *)0x54:
      case (byte *)0x55:
      case (byte *)0x56:
        uVar14 = (uint)uVar60 >> 0x10;
code_r0x0c2ae312:
        iVar33 = (int)uVar60;
        puVar58 = puVar57;
        uVar8 = uVar60;
        if ((int)in_r12 <= (int)puVar22) goto code_r0x0c2ae33c;
        do {
          puVar21 = (uint *)(puVar22 + iVar33);
          do {
            puVar34 = puVar21 + 1;
            *puVar21 = *puVar42;
            puVar21 = puVar34;
            puVar58 = puVar57;
          } while (puVar34 != (uint *)(iVar33 + (int)piVar15 * 4));
          while( true ) {
            do {
              pbVar29 = pbVar29 + 1;
              puVar57 = puVar58 + 0x54;
              if (*(int *)(pbVar39 + 0x24) <= (int)pbVar29) {
                uRam00000044 = 1;
                puVar53 = (undefined4 *)
                          (**(code **)(*(int *)(pbVar39 + 0x1b0) + 4))
                                    (pbVar39,*(undefined4 *)((uRam00000040 + 0xe) * 4),pbVar54,
                                     uRam00000048,uStack_a8,puStack_ac,pbVar47);
                if (uRam00000048 <= uRam00000034) {
                  if (iRam0000004c == 1) {
                    iVar28 = *(int *)(pbVar39 + 0x24);
                    iVar33 = *(int *)(pbVar39 + 0x1a8);
                    puVar53 = *(undefined4 **)(pbVar39 + 0x13c);
                    iVar9 = *(int *)(pbVar39 + 0xd8);
                    if (0 < iVar28) {
                      iVar20 = 0;
                      iVar38 = (int)puVar53 + 1;
                      while( true ) {
                        iVar10 = (*(int *)(iVar9 + 0x24) * *(int *)(iVar9 + 0xc)) / (int)puVar53;
                        puVar13 = *(undefined4 **)(*(int *)(iVar33 + 0x38) + iVar20 * 4);
                        iVar23 = *(int *)(*(int *)(iVar33 + 0x3c) + iVar20 * 4);
                        puVar53 = puVar13;
                        if (0 < iVar10) {
                          uVar14 = ~(iVar10 << 2 ^ 3U);
                          iVar28 = iVar10 * iVar38;
                          iVar36 = iVar28 + 0x3fffffff;
                          iVar28 = iVar10 + iVar28 + 0x3fffffff;
                          puVar56 = puVar13 + iVar36;
                          puVar44 = puVar13 + iVar28;
                          puVar37 = (undefined4 *)(iVar23 + iVar36 * 4);
                          puVar25 = puVar13 + -1;
                          puVar32 = (undefined4 *)(iVar23 + iVar28 * 4);
                          puVar53 = (undefined4 *)((int)puVar13 + uVar14);
                          puVar17 = (undefined4 *)(uVar14 + iVar23);
                          puVar41 = (undefined4 *)(iVar23 + -4);
                          do {
                            puVar56 = puVar56 + 1;
                            puVar53 = puVar53 + 1;
                            *puVar53 = *puVar56;
                            puVar37 = puVar37 + 1;
                            puVar17 = puVar17 + 1;
                            *puVar17 = *puVar37;
                            puVar25 = puVar25 + 1;
                            puVar44 = puVar44 + 1;
                            *puVar44 = *puVar25;
                            puVar41 = puVar41 + 1;
                            puVar32 = puVar32 + 1;
                            *puVar32 = *puVar41;
                          } while (puVar13 + iVar10 + -1 != puVar25);
                          iVar28 = *(int *)(pbVar39 + 0x24);
                        }
                        iVar20 = iVar20 + 1;
                        iVar9 = iVar9 + 0x54;
                        if (iVar28 <= iVar20) break;
                        puVar53 = *(undefined4 **)(pbVar39 + 0x13c);
                      }
                    }
                  }
                  uRam00000030 = 0;
                  uRam00000040 = uRam00000040 ^ 1;
                  uRam00000034 = *(int *)(pbVar39 + 0x13c) + 1;
                  uRam00000044 = 2;
                  uRam00000048 = *(int *)(pbVar39 + 0x13c) + 2;
                }
                return puVar53;
              }
              uVar18 = *(int *)(puVar58 + 0x78) * *(int *)(puVar58 + 0x60);
              iVar28 = (int)uVar18 / *(int *)(pbVar39 + 0x13c);
              uVar14 = *(uint *)(puVar58 + 0x80) - uVar18 * (*(uint *)(puVar58 + 0x80) / uVar18);
              if (uVar14 != 0) {
                uVar18 = uVar14;
              }
              if (pbVar29 == (byte *)0x0) {
                unaff_r11[0x12] = (int)(uVar18 - 1) / iVar28 + 1;
              }
              uVar14 = iVar28 * 2;
              iVar33 = *(int *)(unaff_r11[unaff_r11[0x10] + 0xe] + (int)pbVar29 * 4);
              puVar58 = puVar57;
            } while (iVar28 < 1);
            iVar28 = uVar18 + 0x3fffffff;
            uVar8 = CONCAT44(iVar28,iVar33);
            uVar60 = CONCAT44(iVar28,iVar33);
            iVar9 = iVar28 * 4;
            piVar15 = (int *)(uVar18 + uVar14);
            puVar42 = (uint *)(iVar33 + iVar28 * 4);
            puVar22 = (undefined *)(uVar18 << 2);
            if (uVar14 - 1 < 6) break;
            if (iVar9 + (int)piVar15 * -4 < 0 != SBORROW4(iVar9,(int)piVar15 * 4)) {
              in_r12 = iVar9 + 4;
              goto code_r0x0c2ae312;
            }
code_r0x0c2ae33c:
            puVar53 = (undefined4 *)(puVar22 + (int)uVar8);
            uVar16 = *(undefined4 *)((int)uVar8 + (int)((ulonglong)uVar8 >> 0x20) * 4);
            puVar13 = puVar53 + uVar14;
            do {
              *puVar53 = uVar16;
              puVar53[1] = uVar16;
              puVar53 = puVar53 + 2;
            } while (puVar53 != puVar13);
          }
        } while( true );
      case (byte *)0x7:
      case (byte *)0x8:
        *(undefined4 *)(*(int *)pbVar39 + 0x14) = 0x2f;
        (*(code *)**(undefined4 **)pbVar39)(pbVar39);
        iVar33 = *(int *)(pbVar39 + 0x13c);
        unaff_r11 = *(uint **)(pbVar39 + 0x1a8);
        uVar14 = (*(code *)**(undefined4 **)(pbVar39 + 4))(pbVar39,1,*(int *)(pbVar39 + 0x24) << 3);
        unaff_r11[0xe] = uVar14;
        puVar53 = (undefined4 *)(uVar14 + *(int *)(pbVar39 + 0x24) * 4);
        unaff_r11[0xf] = (uint)puVar53;
        piVar15 = *(int **)(pbVar39 + 0xd8);
        if (0 < *(int *)(pbVar39 + 0x24)) {
          pbVar47 = (byte *)0x0;
          puVar34 = (uint *)(iVar33 + 4);
          puStack_ac = puVar42;
          do {
            pbVar29 = (byte *)piVar15[9];
            puVar42 = (uint *)piVar15[3];
            puVar22 = *(undefined **)(pbVar39 + 0x13c);
FUN_0c2ae69c:
            iVar28 = ((int)pbVar29 * (int)puVar42) / (int)puVar22;
            iVar9 = (int)puVar34 * iVar28;
            iVar33 = (*(code *)**(undefined4 **)(pbVar39 + 4))(pbVar39,1,iVar9 * 8);
            iVar33 = iVar33 + iVar28 * 4;
            *(int *)(unaff_r11[0xe] + (int)pbVar47 * 4) = iVar33;
            puVar53 = (undefined4 *)(iVar33 + iVar9 * 4);
            *(undefined4 **)(unaff_r11[0xf] + (int)pbVar47 * 4) = puVar53;
            pbVar47 = pbVar47 + 1;
            piVar15 = piVar15 + 0x15;
          } while ((int)pbVar47 < *(int *)(pbVar39 + 0x24));
          iVar33 = *(int *)(pbVar39 + 0x13c);
          iVar28 = *(int *)(pbVar39 + 0xd8);
          iVar9 = iVar33 + 2;
          if (0 < *(int *)(pbVar39 + 0x24)) {
            puVar42 = puStack_ac + 1;
            iVar38 = 0;
            while( true ) {
              puVar53 = (undefined4 *)
                        (**(code **)(*(int *)(pbVar39 + 4) + 8))
                                  (pbVar39,1,*(int *)(iVar28 + 0x24) * *(int *)(iVar28 + 0x1c),
                                   iVar9 * ((*(int *)(iVar28 + 0x24) * *(int *)(iVar28 + 0xc)) /
                                           iVar33));
              puVar42 = puVar42 + 1;
              *puVar42 = (uint)puVar53;
              iVar38 = iVar38 + 1;
              iVar28 = iVar28 + 0x54;
              if (*(int *)(pbVar39 + 0x24) <= iVar38) break;
              iVar33 = *(int *)(pbVar39 + 0x13c);
            }
          }
        }
        return puVar53;
      case (byte *)0x9:
      case (byte *)0xa:
      case (byte *)0xb:
      case (byte *)0xc:
      case (byte *)0xd:
      case (byte *)0xe:
        goto FUN_0c2ae69c;
      case (byte *)0x27:
      case (byte *)0x28:
        goto FUN_0c2ae8bc;
      case (byte *)0x2e:
        goto FUN_0c2ae9bc;
      case (byte *)0x4b:
FUN_0c2aea70:
        if (bVar59) {
          uVar14 = 0x6d;
        }
        else if (pbVar29 == (byte *)0x13) {
          uVar14 = 0x6e;
        }
        else {
          if (pbVar29 != (byte *)0x10) {
            puVar42[5] = 0x59;
            *(uint *)(*puVar34 + 0x18) = (uint)pbVar47[5];
            *(byte **)(*puVar34 + 0x1c) = pbVar39;
            puVar53 = (undefined4 *)(**(code **)(*puVar34 + 4))(puVar34,1);
            return puVar53;
          }
          uVar14 = 0x6c;
        }
        goto code_r0x0c2aea30;
      case (byte *)0x57:
        if ((((pbVar29 == (byte *)0x46) && (*(char *)(iVar33 + 2) == 'X')) && (pbVar47[3] == 0x58))
           && (pbVar47[4] == 0)) {
          pbVar29 = (byte *)(uint)pbVar47[5];
          bVar59 = pbVar29 == (byte *)0x11;
          goto FUN_0c2aea70;
        }
        uVar14 = 0x4d;
code_r0x0c2aea30:
        puVar42[5] = uVar14;
code_r0x0c2aea36:
        *(byte **)(*puVar34 + 0x18) = pbVar39;
        puVar53 = (undefined4 *)(**(code **)(*puVar34 + 4))(puVar34,1);
        return puVar53;
      default:
        goto LAB_0c1ee310;
      }
      puVar34 = *(uint **)pbVar47;
      pbVar29 = (byte *)(*(int *)(pbVar47 + 4) + -1);
      pbVar54 = (byte *)(uint)(byte)*puVar34;
      if (pbVar29 == (byte *)0x0) {
code_r0x0c2ae944:
        iVar33 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar33 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar45 = *(byte **)pbVar47;
        pbVar29 = *(byte **)(pbVar47 + 4);
      }
      else {
code_r0x0c2ae79e:
        pbVar45 = (byte *)((int)puVar34 + 1);
      }
      pbVar29 = pbVar29 + -1;
      puVar42[0x35] = (uint)*pbVar45;
      if (pbVar29 == (byte *)0x0) {
        iVar33 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar33 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar45 = *(byte **)pbVar47;
        pbVar29 = *(byte **)(pbVar47 + 4);
      }
      else {
        pbVar45 = pbVar45 + 1;
      }
      bVar26 = *pbVar45;
      puVar42[8] = (uint)bVar26 << 8;
      if (pbVar29 == (byte *)0x1) {
        iVar33 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar33 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar11 = *(byte **)pbVar47;
        pbVar29 = (byte *)(*(int *)(pbVar47 + 4) + -1);
        puVar42[8] = puVar42[8] + (uint)*pbVar11;
        if (pbVar29 != (byte *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
        iVar33 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar33 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar11 = *(byte **)pbVar47;
        pbVar29 = (byte *)(*(int *)(pbVar47 + 4) + -1);
        uVar14 = (uint)*pbVar11 << 8;
        puVar42[7] = uVar14;
        if (pbVar29 != (byte *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
        iVar33 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar33 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar45 = *(byte **)pbVar47;
        pbVar29 = *(byte **)(pbVar47 + 4);
        puVar42[7] = puVar42[7] + (uint)*pbVar45;
      }
      else {
        pbVar29 = pbVar29 + -2;
        pbVar11 = pbVar45 + 1;
        puVar42[8] = (uint)CONCAT11(bVar26,pbVar45[1]);
        if (pbVar29 == (byte *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
        pbVar29 = pbVar29 + -1;
        uVar14 = (uint)pbVar11[1] << 8;
        pbVar11 = pbVar11 + 1;
        puVar42[7] = uVar14;
        if (pbVar29 == (byte *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
        pbVar45 = pbVar11 + 1;
        puVar42[7] = uVar14 + pbVar11[1];
      }
      pbVar29 = pbVar29 + -1;
      if (pbVar29 == (byte *)0x0) {
        iVar33 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar33 == 0) {
          return (undefined4 *)0x0;
        }
FUN_0c2ae9bc:
        pbVar45 = *(byte **)pbVar47;
        pbVar29 = *(byte **)(pbVar47 + 4);
      }
      else {
        pbVar45 = pbVar45 + 1;
      }
      uVar14 = *puVar42;
      pbVar39 = pbVar45 + 1;
      pbVar29 = pbVar29 + -1;
      puVar42[9] = (uint)*pbVar45;
      *(uint *)(uVar14 + 0x18) = puVar42[0x68];
      *(uint *)(uVar14 + 0x1c) = puVar42[7];
      *(uint *)(uVar14 + 0x20) = puVar42[8];
      *(uint *)(uVar14 + 0x24) = puVar42[9];
      *(undefined4 *)(*puVar42 + 0x14) = 100;
      (**(code **)(*puVar42 + 4))(puVar42,1);
      if (*(int *)(puVar42[0x6e] + 0x10) != 0) {
        *(undefined4 *)(*puVar42 + 0x14) = 0x3a;
        (**(code **)*puVar42)(puVar42);
      }
      if (((puVar42[8] == 0) || (puVar42[7] == 0)) || (uVar14 = puVar42[9], (int)uVar14 < 1)) {
        *(undefined4 *)(*puVar42 + 0x14) = 0x20;
        (**(code **)*puVar42)(puVar42);
        uVar14 = puVar42[9];
      }
      if ((byte *)(uVar14 * 3) != pbVar54 + (int)piVar15 * 0x100 + -8) {
        *(undefined4 *)(*puVar42 + 0x14) = 0xb;
        (**(code **)*puVar42)(puVar42);
        uVar14 = puVar42[9];
      }
      puVar21 = (uint *)puVar42[0x36];
      if (puVar21 == (uint *)0x0) {
        puVar21 = (uint *)(**(code **)puVar42[1])(puVar42,1,uVar14 * 0x54);
        uVar14 = puVar42[9];
        puVar42[0x36] = (uint)puVar21;
      }
      if (0 < (int)uVar14) {
        piVar15 = (int *)0x0;
        pbVar54 = (byte *)0x65;
        do {
          unaff_r11 = puVar21 + 0x15;
          puVar21[1] = (uint)piVar15;
          if (pbVar29 == (byte *)0x0) {
            iVar33 = (**(code **)(pbVar47 + 0xc))(puVar42);
            if (iVar33 == 0) {
              return (undefined4 *)0x0;
            }
            pbVar39 = *(byte **)pbVar47;
            pbVar29 = *(byte **)(pbVar47 + 4);
          }
          pbVar29 = pbVar29 + -1;
          *puVar21 = (uint)*pbVar39;
          if (pbVar29 == (byte *)0x0) {
            iVar33 = (**(code **)(pbVar47 + 0xc))(puVar42);
            if (iVar33 == 0) {
              return (undefined4 *)0x0;
            }
            pbVar45 = *(byte **)pbVar47;
            pbVar29 = *(byte **)(pbVar47 + 4);
          }
          else {
            pbVar45 = pbVar39 + 1;
          }
          bVar26 = *pbVar45;
          puVar34 = (uint *)(pbVar29 + -1);
          puVar21[2] = (int)(uint)bVar26 >> 4;
          puVar21[3] = bVar26 & 0xf;
          if (puVar34 == (uint *)0x0) {
            iVar33 = (**(code **)(pbVar47 + 0xc))(puVar42);
            if (iVar33 == 0) {
              return (undefined4 *)0x0;
            }
            pbVar45 = *(byte **)pbVar47;
            puVar34 = *(uint **)(pbVar47 + 4);
          }
          else {
            pbVar45 = pbVar45 + 1;
          }
          pbVar39 = pbVar45 + 1;
          puVar21[4] = (uint)*pbVar45;
          puVar22 = (undefined *)*puVar42;
          iVar33 = 1;
          *(uint *)(puVar22 + 0x18) = *puVar21;
          pbVar29 = (byte *)puVar21[2];
FUN_0c2ae8bc:
          *(byte **)(puVar22 + 0x1c) = pbVar29;
          piVar15 = (int *)((int)piVar15 + 1);
          *(uint *)(puVar22 + 0x20) = unaff_r11[-0x12];
          pbVar29 = (byte *)((int)puVar34 + -1);
          *(uint *)(puVar22 + 0x24) = unaff_r11[-0x11];
          *(byte **)(*puVar42 + 0x14) = pbVar54;
          (**(code **)(*puVar42 + 4))(puVar42,iVar33);
          puVar21 = unaff_r11;
        } while ((int)piVar15 < (int)puVar42[9]);
      }
      *(undefined4 *)(puVar42[0x6e] + 0x10) = 1;
      *(byte **)pbVar47 = pbVar39;
      *(byte **)(pbVar47 + 4) = pbVar29;
      return (undefined4 *)0x1;
    }
    if ((uint *)0x57 < puVar34) {
      uVar14 = 1 << ((uint)(puVar34 + -0x16) & 0xff);
      if ((uVar14 & 0x92) != 0) {
        uVar52 = *(undefined2 *)((int)puVar42 + 1);
        iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,(byte *)((int)puVar34 + -1),uVar52,0xffffffff);
        if (iVar33 == 0) goto LAB_0c1ee318;
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        FUN_0c1b31e4(piVar15,puStack_7c);
        puVar57 = (undefined *)0xc1eebd5;
        uVar60 = FUN_0c1b3e24(&iStack_80,(byte *)((int)puVar34 + 1),uVar52);
        pbVar11 = pbStack_60;
        goto LAB_0c1ee27a;
      }
      if ((uVar14 & 0x48) != 0) {
        uVar52 = *(undefined2 *)((int)puVar42 + 1);
        goto LAB_0c1ee318;
      }
      if ((int)(uVar14 << 0x1f) < 0) {
        uVar4 = *(ushort *)((int)puVar42 + 1);
        puVar34 = (uint *)(uint)uVar4;
        if (puVar34 < (uint *)0x100) {
          iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0x9190,0x59,puVar34,0xe,0xffffffff);
          puVar42 = (uint *)0xe;
          if ((iVar33 == 0) &&
             (iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0x8f8e,0x11,0x59,puVar34,0xe,0xffffffff),
             iVar33 == 0)) {
            iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,4,0x9d,0x11,0x59,puVar34,0xe,0xffffffff);
            if (iVar33 == 0) {
              iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,1,0x9d,0x11,0x59,puVar34,0xe,0xffffffff);
              if (iVar33 == 0) {
                iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0x5e5b58,0xffffffff,0x9d,0x11,0x59,puVar34
                                      ,0xe,0xffffffff);
                if (iVar33 == 0) {
                  FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
                  puVar57 = (undefined *)0xc1f016d;
                  uVar60 = FUN_0c1b3e24(&iStack_80,0x58,puVar34);
                  goto LAB_0c1ee27a;
                }
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
                FUN_0c1b3e24(&iStack_80,puStack_58,iStack_54);
              }
              else {
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
                system_tz(&iStack_80,pbStack_50);
              }
            }
            else {
              if (-1 < (int)puStack_5c) {
                puStack_88 = puStack_5c;
              }
              FUN_0c1b31e4(piVar15,puStack_7c);
              uVar14 = uStack_48;
              if (uStack_48 == 0x31) {
                FUN_0c21a21c(&iStack_80,0xbf);
              }
              else {
                FUN_0c21a21c(&iStack_80,4);
                uStack_84 = uVar14;
                FUN_0c21a158(&iStack_80,&uStack_84,4);
              }
            }
            uVar16 = 0x94;
          }
          else {
            if (-1 < (int)puStack_5c) {
              puStack_88 = puStack_5c;
            }
            FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
            if (puStack_58 == (uint *)0x8f) {
              uVar16 = 0x93;
            }
            else if (puStack_58 == (uint *)0x91) {
              uVar16 = 0x93;
            }
            else {
              uVar16 = 0x92;
            }
          }
          FUN_0c21a21c(&iStack_80,uVar16);
          puVar57 = (undefined *)0xc1eeb81;
          uVar60 = FUN_0c21a21c(&iStack_80,(char)uVar4);
          pbVar11 = pbStack_60;
          goto LAB_0c1ee27a;
        }
      }
      goto LAB_0c1ee310;
    }
    if (0x40 < ((uint)((int)puVar34 + -1) & 0xff)) goto LAB_0c1ee310;
    switch((byte *)((int)puVar34 + -1)) {
    case (byte *)0x0:
      puVar34 = *(uint **)((int)puVar42 + 1);
      if (((puVar34 == (uint *)0x80000000) || (puVar34 == (uint *)0x0)) ||
         (iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0x8c,0xffffffff), iVar33 == 0)) {
        puVar57 = &UNK_0c1ee4d5;
        uVar60 = FUN_0c1b3c68(&puStack_68,pbVar47,0xe,0xffffffff);
        if ((int)uVar60 == 0) {
          puVar57 = &UNK_0c1ee4e9;
          iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0x6a69,0xffffffff);
          if (iVar33 == 0) {
            FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
            puVar57 = &UNK_0c1efd13;
            uVar60 = system_tz(&iStack_80,puVar34);
            goto LAB_0c1ee27a;
          }
          if (puVar34 != (uint *)0x0) {
            puVar34 = (uint *)0x1;
          }
          goto code_r0x0c1eee34;
        }
      }
      else {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        puVar57 = &UNK_0c1ef0e3;
        uVar60 = FUN_0c1b3c68(&puStack_68,pbStack_60,0xe,0xffffffff);
        if ((int)uVar60 == 0) {
          FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
          puVar57 = &UNK_0c1ef0fd;
          uVar60 = system_tz(&iStack_80,-(int)puVar34);
          pbVar11 = pbStack_60;
          goto LAB_0c1ee27a;
        }
      }
      goto code_r0x0c1ee428;
    case (byte *)0x1:
    case (byte *)0x2:
      uVar14 = *(uint *)((int)puVar42 + 1);
      if ((int)uVar14 < 0x100) {
        FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
        FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + -0x45) & 0xff);
        puVar57 = &UNK_0c1eeecd;
        uVar60 = FUN_0c21a21c(&iStack_80,uVar14 & 0xff);
        goto LAB_0c1ee27a;
      }
      break;
    case (byte *)0x3:
      puVar34 = *(uint **)((int)puVar42 + 1);
      puVar57 = &UNK_0c1ee49b;
      uVar60 = FUN_0c1b3c68(&puStack_68,pbVar47,0xe,0xffffffff);
      if ((int)uVar60 == 0) {
        if (puVar34 == (uint *)0x31) {
          FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
          puVar57 = &UNK_0c1eeeed;
          uVar60 = FUN_0c21a21c(&iStack_80,0xbf);
          goto LAB_0c1ee27a;
        }
        break;
      }
      if (0xd3 < (int)puVar34) {
        puVar57 = &UNK_0c1ee4af;
        uVar60 = FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10),puVar34);
      }
      goto code_r0x0c1ee428;
    case (byte *)0x5:
      puVar57 = &UNK_0c1ee423;
      uVar60 = FUN_0c1b3c68(&puStack_68,pbVar47,0xe,0xffffffff);
      if ((int)uVar60 == 0) {
        puVar34 = (uint *)FUN_0c1b3c68(&puStack_68,pbVar47,0x28,0xffffffff);
        if (puVar34 == (uint *)0x0) {
          puVar57 = &UNK_0c1efd59;
          iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0x6a69,0xffffffff);
          if (iVar33 != 0) goto code_r0x0c1eee34;
          iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0xab,0xffffffff);
          if (iVar33 == 0) {
            iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0xac,0x6a69,0xffffffff);
            if (iVar33 != 0) {
              if (-1 < (int)puStack_5c) {
                puStack_88 = puStack_5c;
              }
              puVar42 = puStack_88;
              FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
              uVar16 = 0xf0;
              goto code_r0x0c1ef014;
            }
            break;
          }
          if (-1 < (int)puStack_5c) {
            puStack_88 = puStack_5c;
          }
          FUN_0c1b31e4(piVar15,puStack_7c);
          puVar57 = &UNK_0c1efd91;
          uVar60 = FUN_0c21a21c(&iStack_80,0xf0);
          pbVar11 = pbStack_60;
        }
        else {
          if (-1 < (int)puStack_5c) {
            puStack_88 = puStack_5c;
          }
          FUN_0c1b31e4(piVar15,puStack_7c);
          puVar57 = &UNK_0c1eefdb;
          uVar60 = FUN_0c21a21c(&iStack_80,0x29);
          pbVar11 = pbStack_60;
        }
        goto LAB_0c1ee27a;
      }
code_r0x0c1ee428:
      pbVar11 = pbStack_60;
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      goto LAB_0c1ee27a;
    case (byte *)0x6:
      iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0xab,0xffffffff);
      if (iVar33 != 0) {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        FUN_0c1b31e4(piVar15,puStack_7c);
        puVar57 = &UNK_0c1ee409;
        uVar60 = FUN_0c21a21c(&iStack_80,0xf1);
        pbVar11 = pbStack_60;
        goto LAB_0c1ee27a;
      }
      iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0xac,0x6a69,0xffffffff);
      if (iVar33 == 0) goto code_r0x0c1eee14;
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      puVar42 = puStack_88;
      FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
      uVar16 = 0xf1;
code_r0x0c1ef014:
      FUN_0c21a21c(&iStack_80,uVar16);
      pbVar29 = (byte *)piVar15[0x56];
      puVar34 = (uint *)((uint)puStack_58 ^ 3);
      pbVar39 = pbStack_50;
      pbVar47 = pbStack_60;
      if ((pbVar29 != (byte *)0x0) && (iVar33 = piVar15[0x58], iVar33 < piVar15[0x57])) {
code_r0x0c1ee808:
        puVar40 = puStack_7c;
        if ((uint *)piVar15[0x5a] <= puStack_7c) goto code_r0x0c1eee80;
      }
code_r0x0c1ee812:
      if (puVar34 == (uint *)0x6b) {
code_r0x0c1ef150:
        pbVar29 = pbVar47;
        pbVar47 = (byte *)FUN_0c1b57a4(piVar15,unaff_r11,puVar21,pbVar29,&puStack_88);
        puVar34 = (uint *)0x6b;
      }
      pbVar11 = pbVar47;
      if ((-1 < (int)pbVar39) && (pbVar29 = (byte *)piVar15[0x4b], (int)pbVar39 < (int)pbVar29)) {
        iVar38 = piVar15[0x55];
        iVar9 = piVar15[0x53];
        piVar15[0x55] = iVar38 + 1;
        iVar33 = iVar9 + iVar38 * 0x10;
        uVar60 = CONCAT44(iVar9,iVar33);
        pbVar29 = (byte *)(iVar38 * 0x10);
        *(uint **)(pbVar29 + iVar9) = puVar34;
        *(undefined4 *)(iVar33 + 4) = 4;
        *(byte **)(iVar33 + 0xc) = pbVar39;
        pbVar39 = (byte *)(iVar28 + (int)pbVar39 * 0x14);
        *(byte **)(iVar33 + 8) = (byte *)((int)puStack_7c + 1);
        if (*(int *)(pbVar39 + 0xc) != -1) {
          puVar42 = (uint *)((*(int *)(pbVar39 + 0xc) - (int)puStack_7c) + -1);
          if (puVar42 != (uint *)(int)(char)puVar42) {
            if ((puVar42 != (uint *)(int)(short)puVar42) || (puVar34 != (uint *)0x6b))
            goto code_r0x0c1ee872;
            pbVar29 = pbVar29 + iVar9;
            pbVar29[0] = 0xeb;
            pbVar29[1] = 0;
            pbVar29[2] = 0;
            pbVar29[3] = 0;
            *(undefined4 *)(iVar33 + 4) = 2;
            FUN_0c21a21c(&iStack_80,0xeb);
            uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar42);
            puVar57 = &UNK_0c1ef269;
            uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
            puVar34 = (uint *)0x2;
            goto LAB_0c1ee27a;
          }
          goto code_r0x0c1ef176;
        }
        iVar38 = (*(int *)(pbVar39 + 8) - (int)pbVar54) + -1;
        puVar42 = puStack_7c;
        if (iVar38 < 0x80) {
          if ((byte *)((int)puVar34 + -0x69) < (byte *)0x3) {
            *(undefined4 *)(iVar33 + 4) = 1;
            *(byte **)(pbVar29 + iVar9) = (byte *)((int)puVar34 + 0x7f);
            FUN_0c21a21c(&iStack_80,(uint)((int)puVar34 + 0x7f) & 0xff);
            FUN_0c21a21c(&iStack_80,0);
            puVar34 = (uint *)((int)puStack_7c + -1);
            puVar57 = &UNK_0c1eef91;
            uVar60 = FUN_0c1d3ac4(pbVar45,0xc);
            puVar53 = (undefined4 *)uVar60;
            if (puVar53 == (undefined4 *)0x0) goto code_r0x0c1efcda;
            puVar53[1] = puVar34;
            puVar53[2] = 1;
            *puVar53 = *(undefined4 *)(pbVar39 + 0x10);
            *(undefined4 **)(pbVar39 + 0x10) = puVar53;
            puVar42 = (uint *)0x1;
            goto LAB_0c1ee27a;
          }
          goto code_r0x0c1ee872;
        }
        if ((0x7fff < iVar38) || (puVar34 != (uint *)0x6b)) goto code_r0x0c1ee872;
        pbVar29 = pbVar29 + iVar9;
        pbVar29[0] = 0xeb;
        pbVar29[1] = 0;
        pbVar29[2] = 0;
        pbVar29[3] = 0;
        *(undefined4 *)(iVar33 + 4) = 2;
        FUN_0c21a21c(&iStack_80,0xeb);
        uStack_84 = uStack_84 & 0xffff0000;
        FUN_0c21a158(&iStack_80,&uStack_84,2);
        puVar42 = (uint *)((int)puStack_7c + -2);
        puVar57 = &UNK_0c1eed91;
        uVar60 = FUN_0c1d3ac4(pbVar45,0xc);
        puVar53 = (undefined4 *)uVar60;
        if (puVar53 != (undefined4 *)0x0) {
          puVar53[1] = puVar42;
          puVar53[2] = 2;
          *puVar53 = *(undefined4 *)(pbVar39 + 0x10);
          *(undefined4 **)(pbVar39 + 0x10) = puVar53;
          puVar34 = (uint *)0x2;
          goto LAB_0c1ee27a;
        }
code_r0x0c1efcda:
        FUN_0c21a344(&iStack_80);
        goto LAB_0c1edfc2;
      }
      uVar60 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
      if ((byte *)((int)puVar34 + -0x69) < (byte *)0x3) {
        puVar34 = (uint *)((int)puVar34 + 0x7f);
        *(undefined4 *)((int)uVar60 + 4) = 1;
        *(uint **)(pbVar29 + (int)((ulonglong)uVar60 >> 0x20)) = puVar34;
        FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
        puVar57 = &UNK_0c1ef19d;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar42 & 0xff);
        goto LAB_0c1ee27a;
      }
code_r0x0c1ee872:
      FUN_0c21a21c(&iStack_80,(uint)puVar34 & 0xff);
      uStack_84 = *(int *)(pbVar39 + 0xc) - (int)puStack_7c;
      puVar57 = &UNK_0c1ee893;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,4);
      if (*(int *)(pbVar39 + 0xc) == -1) {
        puVar34 = puStack_7c + -1;
        puVar57 = &UNK_0c1ee8a7;
        uVar60 = FUN_0c1d3ac4(pbVar45,0xc);
        puVar53 = (undefined4 *)uVar60;
        if (puVar53 == (undefined4 *)0x0) goto code_r0x0c1efcda;
        puVar53[1] = puVar34;
        puVar53[2] = 4;
        *puVar53 = *(undefined4 *)(pbVar39 + 0x10);
        *(undefined4 **)(pbVar39 + 0x10) = puVar53;
      }
      goto LAB_0c1ee27a;
    case (byte *)0x8:
    case (byte *)0x9:
      goto code_r0x0c1eee0e;
    case (byte *)0xd:
      puVar57 = &UNK_0c1ee3c1;
      uVar60 = FUN_0c1b3c68(&puStack_68,pbVar47,0x29,0xffffffff);
      if ((int)uVar60 != 0) {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        goto LAB_0c1ee27a;
      }
      break;
    case (byte *)0x10:
      uVar16 = 0xffffffff;
      iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0x5f5c59,0xffffffff,0xffffffff);
      puVar40 = puStack_58;
      pbVar54 = pbStack_60;
      if (iVar33 != 0) {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        puVar42 = (uint *)((int)puStack_58 + 1);
        iVar33 = FUN_0c1b3c68(&puStack_68,pbStack_60,0xe,0xffffffff,uVar16);
        pbVar39 = pbStack_60;
        puVar35 = puStack_88;
        puVar43 = puVar42;
        if (iVar33 != 0) {
          if (-1 < (int)puStack_5c) {
            puStack_88 = puStack_5c;
          }
          puVar35 = puStack_88;
          iVar33 = FUN_0c1b3c68(&puStack_68,pbStack_60,(byte *)((int)puVar40 + -1),iStack_54,
                                0xffffffff);
          puVar34 = puStack_5c;
          pbVar11 = pbStack_60;
          puVar43 = puVar40;
          pbVar54 = pbVar39;
          if (iVar33 != 0) {
            FUN_0c1b31e4(piVar15,puStack_7c,puVar35);
            puVar57 = &UNK_0c1ef233;
            uVar60 = FUN_0c1b3e24(&iStack_80,puVar42,iStack_54);
            if (-1 < (int)puVar34) {
              puStack_88 = puVar34;
            }
            goto LAB_0c1ee27a;
          }
        }
        FUN_0c1b31e4(piVar15,puStack_7c,puVar35);
        puVar57 = &UNK_0c1ee3af;
        uVar60 = FUN_0c1b3e24(&iStack_80,puVar43,iStack_54);
        puVar34 = puVar35;
        puVar42 = puVar43;
        pbVar11 = pbVar54;
        goto LAB_0c1ee27a;
      }
      break;
    case (byte *)0x14:
      iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0x3b43,0xe,0xffffffff);
      if (iVar33 != 0) {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        FUN_0c1b31e4(piVar15,puStack_7c);
        FUN_0c21a21c(&iStack_80,(uint)puStack_58 & 0xff);
        uStack_84 = uStack_48;
        puVar57 = &UNK_0c1ee485;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,4);
        pbVar11 = pbStack_60;
        goto LAB_0c1ee27a;
      }
      break;
    case (byte *)0x21:
    case (byte *)0x23:
      goto code_r0x0c1ee2b4;
    case (byte *)0x27:
    case (byte *)0x28:
    case (byte *)0x2d:
    case (byte *)0x2e:
    case (byte *)0x2f:
      pbVar11 = (byte *)FUN_0c1b57a4(piVar15,unaff_r11,puVar21,pbVar47,&puStack_88);
      goto LAB_0c1ee22c;
    case (byte *)0x40:
      if (*(int *)((int)puVar42 + 1) == 0x32) {
        FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
        puVar57 = &UNK_0c1ee517;
        uVar60 = FUN_0c21a21c(&iStack_80,0xe7);
        goto LAB_0c1ee27a;
      }
    }
LAB_0c1ee310:
LAB_0c1ee22c:
    if ((((piVar15[0x56] != 0) && (piVar15[0x58] < piVar15[0x57])) &&
        ((uint *)piVar15[0x5a] <= puStack_7c)) &&
       (puVar34 = puStack_88, puStack_88 != (uint *)piVar15[0x59])) {
      *(uint **)(piVar15[0x56] + piVar15[0x58] * 8) = puStack_7c;
      *(uint **)(piVar15[0x56] + piVar15[0x58] * 8 + 4) = puStack_88;
      piVar15[0x59] = (int)puStack_88;
      piVar15[0x5a] = (int)puStack_7c;
      piVar15[0x58] = piVar15[0x58] + 1;
    }
    puVar57 = (undefined *)0xc1ee27b;
    uVar60 = FUN_0c21a158(&iStack_80,puVar42,pbVar39);
LAB_0c1ee27a:
    pbVar54 = pbVar11;
    if ((int)puVar21 <= (int)pbVar11) {
LAB_0c1ee282:
      if (piVar15[0x4b] < 1) {
LAB_0c1ef300:
        iVar33 = piVar15[0x55];
        piVar19 = (int *)piVar15[0x53];
        if (iVar33 < 1) goto LAB_0c1ef470;
        iVar28 = 0;
        iStack_98 = 0;
        goto LAB_0c1ef35a;
      }
      iVar33 = 0;
      while (*(int *)(iVar28 + 0x10 + iVar33 * 4) == 0) {
        iVar33 = iVar33 + 5;
        if (piVar15[0x4b] * 5 == iVar33) goto LAB_0c1ef300;
      }
      FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
      uVar52 = *(undefined2 *)((int)puVar42 + 1);
      iVar33 = FUN_0c1b3c68(&puStack_68,pbVar47,0x28,0xffffffff);
      if (iVar33 == 0) {
LAB_0c1ee318:
        FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
        puVar57 = (undefined *)0xc1ee32f;
        uVar60 = FUN_0c1b3e24(&iStack_80,puVar34,uVar52);
        pbVar11 = pbVar47;
      }
      else {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        FUN_0c1b31e4(piVar15,puStack_7c);
        FUN_0c1b3e24(&iStack_80,(byte *)((int)puVar34 + 1),uVar52);
        puVar57 = (undefined *)0xc1ee2fd;
        uVar60 = FUN_0c1b57a4(piVar15,unaff_r11,puVar21,pbStack_60,&puStack_88);
        pbVar11 = (byte *)uVar60;
      }
      goto LAB_0c1ee27a;
    }
    goto LAB_0c1ee156;
  case 0xc0:
    uVar14 = unaff_r11[0x57];
    unaff_r7[6] = *(int *)(pbVar47 + 1);
    unaff_r11[0x57] = uVar14 + 1;
    FUN_0c21a158(unaff_r7 + 0xd,pbVar47,uVar18);
  }
  goto LAB_0c1ecf38;
code_r0x0c1eee0e:
code_r0x0c1eee14:
  ppuStack_9c = &puStack_68;
  puVar57 = &UNK_0c1eee25;
  iVar33 = FUN_0c1b3c68(ppuStack_9c,pbVar47,0x6a69,0xffffffff);
  if (iVar33 == 0) goto LAB_0c1ee310;
  puVar34 = (uint *)(uint)(puVar34 == (uint *)0xa);
code_r0x0c1eee34:
  pbVar47 = pbStack_60;
  if (-1 < (int)puStack_5c) {
    puStack_88 = puStack_5c;
  }
  pbVar11 = pbVar47;
  if ((uint *)((int)puStack_58 + -0x69) == puVar34) {
    uStack_84 = 0xffffffff;
    pbVar39 = (byte *)FUN_0c1b59f4(piVar15,pbStack_50,&puStack_8c,&uStack_84);
    puVar35 = puStack_88;
    puVar40 = puStack_8c;
    if ((int)pbVar47 < (int)puStack_64) {
      pbVar30 = pbVar47 + 1 + (int)puStack_68;
      pbVar29 = pbVar47;
      do {
        pbVar29 = pbVar29 + 5;
        bVar26 = pbVar30[-1];
        if (bVar26 != 0xc0) {
          if (bVar26 == 0xb4) {
            puVar34 = puStack_68;
            if (pbVar39 != *(byte **)pbVar30) goto code_r0x0c1ee980;
          }
          else if ((bVar26 != 0x6b) ||
                  (puVar34 = (uint *)((int)puStack_68 + (int)pbVar29),
                  pbVar39 != (byte *)puVar34[-1])) break;
          puVar57 = &UNK_0c1ef1ef;
          uVar60 = FUN_0c1b4584(piVar15,pbVar39,0xffffffff);
          goto LAB_0c1ee27a;
        }
code_r0x0c1ee980:
        pbVar30 = pbVar30 + 5;
      } while ((int)pbVar29 < (int)puStack_64);
    }
    if (((uint *)0x1 < puStack_8c + -10) && (puStack_8c != (uint *)0x2f)) {
      pbVar29 = (byte *)piVar15[0x56];
      puVar42 = puStack_88;
      if ((pbVar29 != (byte *)0x0) && (iVar33 = piVar15[0x58], iVar33 < piVar15[0x57])) {
        puVar34 = (uint *)0x6b;
        goto code_r0x0c1ee808;
      }
      goto code_r0x0c1ef150;
    }
    FUN_0c1b4584(piVar15,pbVar39,0xffffffff);
    FUN_0c1b31e4(piVar15,puStack_7c,puVar35);
    FUN_0c21a21c(&iStack_80,(uint)puVar40 & 0xff);
    puVar57 = &UNK_0c1ef13b;
    uVar60 = FUN_0c1b57a4(piVar15,unaff_r11,puVar21,pbVar47,&puStack_88);
    puVar34 = puVar40;
    puVar42 = puVar35;
    pbVar11 = (byte *)uVar60;
    goto LAB_0c1ee27a;
  }
  if ((-1 < (int)pbStack_50) && ((int)pbStack_50 < piVar15[0x4b])) {
    uVar60 = CONCAT44((int)pbStack_50 * 5,iVar33);
    pbVar29 = (byte *)(*(int *)(piVar15[0x49] + (int)pbStack_50 * 0x14) + -1);
    *(byte **)(piVar15[0x49] + (int)pbStack_50 * 0x14) = pbVar29;
    if ((int)pbVar29 < 0) {
      iVar33 = 0;
      FUN_0c124180(0x2cb3a3ec,0x556c);
      puVar40 = extraout_r1;
code_r0x0c1eee80:
      if (puVar42 != (uint *)piVar15[0x59]) {
        *(uint **)(pbVar29 + iVar33 * 8) = puVar40;
        *(uint **)(piVar15[0x56] + piVar15[0x58] * 8 + 4) = puVar42;
        piVar15[0x59] = (int)puVar42;
        piVar15[0x5a] = (int)puVar40;
        pbVar29 = (byte *)(piVar15[0x58] + 1);
        piVar15[0x58] = (int)pbVar29;
      }
      goto code_r0x0c1ee812;
    }
    goto LAB_0c1ee27a;
  }
  FUN_0c124180(0x2cb3a3ec,0x5569,0);
LAB_0c1efd2a:
  FUN_0c21a21c(&iStack_80,0x59);
  uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar34);
  puVar57 = (undefined *)0xc1efd45;
  uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
  goto LAB_0c1ee0c6;
FUN_0c2af700:
  puVar35[0x3f] = uVar14;
  puVar35[0x40] = uVar14;
  puVar35[0x48] = (uint)pbVar47;
  puVar35[0x45] = (uint)pcVar31;
  bVar26 = (byte)pcVar31;
  *(byte *)(puVar35 + 10) = bVar26;
  puVar35[0x4b] = (uint)pcVar31;
  puVar35[0x46] = (uint)pcVar31;
  *(short *)(puVar35 + 0x47) = (short)puVar40;
  *(byte *)((int)puVar35 + 0x11e) = bVar26;
  puVar35[0x49] = (uint)pcVar31;
  *(byte *)(puVar35 + 0x4a) = bVar26;
  puVar34[3] = (uint)pcVar24;
code_r0x0c2af0f4:
  while (puVar35[0x68] = 0, *(int *)(puVar35[0x6e] + 0xc) == 0) {
    puVar53 = (undefined4 *)puVar35[6];
    pbVar47 = (byte *)*puVar53;
    iVar33 = puVar53[1];
    if (iVar33 == 0) {
      iVar33 = (*(code *)puVar53[3])(puVar35);
      if (iVar33 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar47 = (byte *)*puVar53;
      iVar33 = puVar53[1];
    }
    uVar14 = (uint)*pbVar47;
    if (iVar33 == 1) {
      iVar33 = (*(code *)puVar53[3])(puVar35);
      if (iVar33 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar45 = (byte *)*puVar53 + 1;
      uVar18 = (uint)*(byte *)*puVar53;
      iVar33 = puVar53[1] + -1;
      if (uVar14 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
      *(undefined4 *)(*puVar35 + 0x14) = 0x35;
      *(uint *)(*puVar35 + 0x18) = uVar14;
      *(uint *)(*puVar35 + 0x1c) = uVar18;
      (**(code **)*puVar35)(puVar35);
    }
    else {
      pbVar45 = pbVar47 + 2;
      uVar18 = (uint)pbVar47[1];
      iVar33 = iVar33 + -2;
      if (uVar14 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
      if (uVar18 != 0xd8) goto code_r0x0c2af136;
    }
    puVar35[0x68] = uVar18;
    *puVar53 = pbVar45;
    puVar53[1] = iVar33;
    uVar14 = puVar35[0x68];
    if (uVar14 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*puVar35 + 0x14) = 0x5c;
    *(uint *)(*puVar35 + 0x18) = puVar35[0x68];
    (**(code **)(*puVar35 + 4))(puVar35,1);
  }
  iVar33 = FUN_0c2aec10(puVar35);
  if (iVar33 == 0) {
    return (undefined4 *)0x0;
  }
  uVar14 = puVar35[0x68];
  if (uVar14 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(uVar14) {
  case 0xc0:
  case 0xc1:
    iVar33 = FUN_0c2ae760(puVar35,0);
    break;
  case 0xc2:
    iVar33 = FUN_0c2ae760(puVar35,1,0);
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    uVar16 = 0x3c;
    goto code_r0x0c2af1a2;
  case 0xc4:
    iVar33 = FUN_0c2aed7c(puVar35);
    break;
  case 0xc9:
    iVar33 = FUN_0c2ae760(puVar35,0,1);
    break;
  case 0xca:
    iVar33 = FUN_0c2ae760(puVar35,1);
    bVar59 = iVar33 == 0;
FUN_0c2af6a8:
    if (bVar59) {
      return (undefined4 *)0x0;
    }
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar53 = (undefined4 *)puVar35[6];
    puVar46 = (undefined1 *)*puVar53;
    iVar33 = puVar53[1];
    if (iVar33 == 0) {
      iVar33 = (*(code *)puVar53[3])(puVar35);
      if (iVar33 == 0) {
        return (undefined4 *)0x0;
      }
      puVar46 = (undefined1 *)*puVar53;
      iVar33 = puVar53[1];
    }
    uVar1 = *puVar46;
    iVar33 = iVar33 + -1;
    if (iVar33 == 0) {
      iVar33 = (*(code *)puVar53[3])(puVar35);
      if (iVar33 == 0) {
        return (undefined4 *)0x0;
      }
      puVar46 = (undefined1 *)*puVar53;
      iVar33 = puVar53[1];
    }
    else {
      puVar46 = puVar46 + 1;
    }
    pbVar47 = puVar46 + 1;
    iVar33 = iVar33 + -1;
    uVar14 = (uint)CONCAT11(uVar1,*puVar46);
    ppuStack_a4 = (uint **)(uVar14 - 2);
    if (0 < (int)ppuStack_a4) {
      ppuVar55 = ppuStack_a4;
      ppuStack_a4 = (uint **)((uVar14 - 4) - (uVar14 - 3 & 0xfffffffe));
      do {
        if (iVar33 == 0) {
          iVar33 = (*(code *)puVar53[3])(puVar35);
          if (iVar33 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar47 = (byte *)*puVar53;
          iVar33 = puVar53[1];
        }
        iVar33 = iVar33 + -1;
        puVar40 = (uint *)(uint)*pbVar47;
        if (iVar33 == 0) {
          puVar34 = (uint *)(*(code *)puVar53[3])(puVar35);
FUN_0c2af7c0:
          if (puVar34 == (uint *)0x0) {
            return (undefined4 *)0x0;
          }
          pbVar45 = (byte *)*puVar53;
          iVar33 = puVar53[1];
        }
        else {
          pbVar45 = pbVar47 + 1;
        }
        pbVar47 = pbVar45 + 1;
        bVar26 = *pbVar45;
        uVar14 = (uint)bVar26;
        *(undefined4 *)(*puVar35 + 0x14) = 0x4f;
        *(uint **)(*puVar35 + 0x18) = puVar40;
        *(uint *)(*puVar35 + 0x1c) = uVar14;
        iVar33 = iVar33 + -1;
        (**(code **)(*puVar35 + 4))(puVar35,1);
        ppuVar55 = (uint **)((int)ppuVar55 + -2);
        if (puVar40 < (uint *)0x20) {
          if (0xf < (int)puVar40) goto code_r0x0c2af674;
          ((byte *)((int)puVar40 + (int)puVar35))[0xe4] = (byte)(uVar14 & 0xf);
          ((byte *)((int)puVar40 + (int)puVar35))[0xf4] = bVar26 >> 4;
          if ((uint)(bVar26 >> 4) < (uVar14 & 0xf)) {
            *(undefined4 *)(*puVar35 + 0x14) = 0x1d;
            *(uint *)(*puVar35 + 0x18) = uVar14;
            (**(code **)*puVar35)(puVar35);
          }
        }
        else {
          *(undefined4 *)(*puVar35 + 0x14) = 0x1c;
          *(uint **)(*puVar35 + 0x18) = puVar40;
          (**(code **)*puVar35)(puVar35);
code_r0x0c2af674:
          ((byte *)((int)puVar40 + (int)puVar35))[0xf4] = bVar26;
        }
      } while (ppuVar55 != ppuStack_a4);
    }
    if (ppuStack_a4 != (uint **)0x0) {
      *(undefined4 *)(*puVar35 + 0x14) = 0xb;
      (**(code **)*puVar35)(puVar35);
    }
    *puVar53 = pbVar47;
    puVar53[1] = iVar33;
    goto code_r0x0c2af0f4;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto code_r0x0c2af162;
  case 0xd8:
    goto code_r0x0c2af6ae;
  case 0xd9:
    *(undefined4 *)(*puVar35 + 0x14) = 0x55;
    (**(code **)(*puVar35 + 4))(puVar35,1);
    puVar35[0x68] = 0;
    return (undefined4 *)0x2;
  case 0xda:
    ppuVar55 = (uint **)puVar35[6];
    puVar21 = *ppuVar55;
    puVar42 = ppuVar55[1];
    if (*(int *)(puVar35[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*puVar35 + 0x14) = 0x3e;
      (**(code **)*puVar35)(puVar35);
    }
    if (puVar42 == (uint *)0x0) {
      iVar33 = (*(code *)ppuVar55[3])(puVar35);
      if (iVar33 == 0) {
        return (undefined4 *)0x0;
      }
      puVar21 = *ppuVar55;
      puVar42 = ppuVar55[1];
    }
    pbVar47 = (byte *)((uint)(byte)*puVar21 * 0x100);
    if (puVar42 == (uint *)0x1) {
      iVar33 = (*(code *)ppuVar55[3])(puVar35);
      if (iVar33 == 0) {
        return (undefined4 *)0x0;
      }
FUN_0c2af794:
      puVar34 = *ppuVar55;
      puVar42 = (uint *)((int)ppuVar55[1] + -1);
      pbVar47 = pbVar47 + (byte)*puVar34;
    }
    else {
      puVar42 = (uint *)((int)puVar42 + -2);
      puVar34 = (uint *)((int)puVar21 + 1);
      pbVar47 = pbVar47 + *(byte *)((int)puVar21 + 1);
    }
    if (puVar42 == (uint *)0x0) {
      iVar33 = (*(code *)ppuVar55[3])(puVar35);
      if (iVar33 == 0) {
        return (undefined4 *)0x0;
      }
      puVar34 = *ppuVar55;
      puVar42 = ppuVar55[1];
    }
    else {
      puVar34 = (uint *)((int)puVar34 + 1);
    }
    puVar42 = (uint *)((int)puVar42 + -1);
    puVar21 = (uint *)((int)puVar34 + 1);
    uVar14 = (uint)(byte)*puVar34;
    *(undefined4 *)(*puVar35 + 0x14) = 0x67;
    *(uint *)(*puVar35 + 0x18) = uVar14;
    (**(code **)(*puVar35 + 4))(puVar35,1);
    if (pbVar47 == (byte *)((uVar14 + 3) * 2)) {
      if (uVar14 == 0) {
        *(undefined4 *)(*puVar35 + 0x14) = 0xb;
        (**(code **)*puVar35)(puVar35);
        puVar35[0x52] = 0;
        puVar35[0x53] = 0;
        puVar35[0x54] = 0;
        puVar35[0x55] = 0;
        puVar35[0x56] = 0;
        goto code_r0x0c2af560;
      }
      if (4 < uVar14) {
        *(undefined4 *)(*puVar35 + 0x14) = 0xb;
        (**(code **)*puVar35)(puVar35);
      }
      puVar35[0x52] = uVar14;
      puVar35[0x53] = 0;
      puVar35[0x54] = 0;
      puVar35[0x55] = 0;
      puVar35[0x56] = 0;
    }
    else {
      *(undefined4 *)(*puVar35 + 0x14) = 0xb;
      (**(code **)*puVar35)(puVar35);
      puVar35[0x54] = 0;
      puVar35[0x55] = 0;
      puVar35[0x52] = uVar14;
      puVar35[0x53] = 0;
      puVar35[0x56] = 0;
      if (uVar14 == 0) goto code_r0x0c2af560;
    }
    iVar33 = 0;
    ppuStack_a4 = (uint **)(puVar35 + 0x52);
    do {
      if (puVar42 == (uint *)0x0) {
        iVar28 = (*(code *)ppuVar55[3])(puVar35);
        if (iVar28 == 0) {
          return (undefined4 *)0x0;
        }
        puVar21 = *ppuVar55;
        puVar42 = ppuVar55[1];
      }
      puVar42 = (uint *)((int)puVar42 + -1);
      uVar18 = (uint)(byte)*puVar21;
      if (puVar42 == (uint *)0x0) {
        iVar28 = (*(code *)ppuVar55[3])(puVar35);
        if (iVar28 == 0) {
          return (undefined4 *)0x0;
        }
        puVar34 = *ppuVar55;
        puVar42 = ppuVar55[1];
      }
      else {
        puVar34 = (uint *)((int)puVar21 + 1);
      }
      puVar42 = (uint *)((int)puVar42 + -1);
      uVar12 = puVar35[9];
      puVar40 = (uint *)puVar35[0x36];
      puVar21 = (uint *)((int)puVar34 + 1);
      uVar27 = *puVar34;
      puVar34 = puVar40;
      if ((int)uVar12 < 1) {
code_r0x0c2af4ce:
        *(undefined4 *)(*puVar35 + 0x14) = 5;
        *(uint *)(*puVar35 + 0x18) = uVar18;
        (**(code **)*puVar35)(puVar35);
      }
      else {
        if (uVar18 == *puVar40) {
          if (puVar35[0x53] == 0) goto code_r0x0c2af4e4;
          puVar34 = puVar40 + 0x15;
          if (uVar12 != 1) goto code_r0x0c2af49a;
          goto code_r0x0c2af4ce;
        }
        puVar34 = puVar40 + 0x15;
        if (uVar12 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
        puVar34 = puVar40 + 0x15;
        if ((uVar18 != *puVar34) || (puVar35[0x54] != 0)) {
          puVar34 = puVar40 + 0x2a;
          if (uVar12 != 2) {
            if ((uVar18 == puVar40[0x2a]) && (puVar35[0x55] == 0)) goto code_r0x0c2af4e4;
            puVar34 = puVar40 + 0x3f;
            if (uVar12 != 3) {
              if ((uVar18 == puVar40[0x3f]) && (puVar35[0x56] == 0)) goto code_r0x0c2af4e4;
              puVar34 = puVar40 + 0x54;
            }
          }
          goto code_r0x0c2af4ce;
        }
      }
code_r0x0c2af4e4:
      ppuStack_a4 = ppuStack_a4 + 1;
      *ppuStack_a4 = puVar34;
      puVar34[6] = (byte)uVar27 & 0xf;
      puVar34[5] = (int)(uint)(byte)uVar27 >> 4;
      uVar27 = *puVar35;
      *(uint *)(uVar27 + 0x18) = uVar18;
      *(uint *)(uVar27 + 0x1c) = puVar34[5];
      *(uint *)(uVar27 + 0x20) = puVar34[6];
      *(undefined4 *)(*puVar35 + 0x14) = 0x68;
      (**(code **)(*puVar35 + 4))(puVar35,1);
      if (iVar33 != 0) {
        if (puVar34 == (uint *)puVar35[0x53]) {
          *(undefined4 *)(*puVar35 + 0x14) = 5;
          *(uint *)(*puVar35 + 0x18) = uVar18;
          (**(code **)*puVar35)(puVar35);
        }
        if (iVar33 != 1) {
          if (puVar34 == (uint *)puVar35[0x54]) {
            *(undefined4 *)(*puVar35 + 0x14) = 5;
            *(uint *)(*puVar35 + 0x18) = uVar18;
            (**(code **)*puVar35)(puVar35);
          }
          if (iVar33 != 2) {
            if (puVar34 == (uint *)puVar35[0x55]) {
              *(undefined4 *)(*puVar35 + 0x14) = 5;
              *(uint *)(*puVar35 + 0x18) = uVar18;
              (**(code **)*puVar35)(puVar35);
            }
            if ((iVar33 == 4) && (puVar34 == (uint *)puVar35[0x56])) {
              *(undefined4 *)(*puVar35 + 0x14) = 5;
              *(uint *)(*puVar35 + 0x18) = uVar18;
              (**(code **)*puVar35)(puVar35);
            }
          }
        }
      }
      iVar33 = iVar33 + 1;
      if ((int)uVar14 <= iVar33) {
code_r0x0c2af560:
        if (puVar42 == (uint *)0x0) {
          iVar33 = (*(code *)ppuVar55[3])(puVar35);
          if (iVar33 == 0) {
            return (undefined4 *)0x0;
          }
          puVar21 = *ppuVar55;
          puVar42 = ppuVar55[1];
        }
        puVar35[100] = (uint)(byte)*puVar21;
        puVar42 = (uint *)((int)puVar42 + -1);
        if (puVar42 == (uint *)0x0) {
          iVar33 = (*(code *)ppuVar55[3])(puVar35);
          if (iVar33 == 0) {
            return (undefined4 *)0x0;
          }
          puVar21 = *ppuVar55;
          puVar42 = ppuVar55[1];
        }
        else {
          puVar21 = (uint *)((int)puVar21 + 1);
        }
        puVar42 = (uint *)((int)puVar42 + -1);
        puVar35[0x65] = (uint)(byte)*puVar21;
        if (puVar42 == (uint *)0x0) {
          iVar33 = (*(code *)ppuVar55[3])(puVar35);
          if (iVar33 == 0) {
            return (undefined4 *)0x0;
          }
          puVar21 = *ppuVar55;
          puVar42 = ppuVar55[1];
        }
        else {
          puVar21 = (uint *)((int)puVar21 + 1);
        }
        uVar14 = *puVar21;
        uVar18 = *puVar35;
        puVar35[0x66] = (int)(uint)(byte)uVar14 >> 4;
        puVar35[0x67] = (byte)uVar14 & 0xf;
        *(uint *)(uVar18 + 0x18) = puVar35[100];
        *(uint *)(uVar18 + 0x1c) = puVar35[0x65];
        *(uint *)(uVar18 + 0x20) = puVar35[0x66];
        *(uint *)(uVar18 + 0x24) = puVar35[0x67];
        *(undefined4 *)(*puVar35 + 0x14) = 0x69;
        (**(code **)(*puVar35 + 4))(puVar35,1);
        *(undefined4 *)(puVar35[0x6e] + 0x14) = 0;
        puVar35[0x24] = puVar35[0x24] + 1;
        *ppuVar55 = (uint *)((int)puVar21 + 1);
        ppuVar55[1] = (uint *)((int)puVar42 + -1);
        puVar35[0x68] = 0;
        return (undefined4 *)0x1;
      }
    } while( true );
  case 0xdb:
    ppuVar49 = (uint **)puVar35[6];
    puVar21 = *ppuVar49;
    puVar42 = ppuVar49[1];
    if (puVar42 == (uint *)0x0) {
      iVar33 = (*(code *)ppuVar49[3])(puVar35);
      if (iVar33 == 0) {
        return (undefined4 *)0x0;
      }
      puVar21 = *ppuVar49;
      puVar42 = ppuVar49[1];
    }
    puVar42 = (uint *)((int)puVar42 + -1);
    piVar15 = (int *)((uint)(byte)*puVar21 << 8);
    puVar34 = puVar35;
    if (puVar42 == (uint *)0x0) {
FUN_0c2af762:
      pcVar31 = (code *)ppuVar49[3];
FUN_0c2af766:
      iVar33 = (*pcVar31)(puVar34);
      if (iVar33 == 0) {
        return (undefined4 *)0x0;
      }
      puVar21 = *ppuVar49;
      puVar42 = ppuVar49[1];
    }
    else {
      puVar21 = (uint *)((int)puVar21 + 1);
    }
    puVar42 = (uint *)((int)puVar42 + -1);
    iVar33 = (int)piVar15 + ((byte)*puVar21 - 2);
    puVar21 = (uint *)((int)puVar21 + 1);
    while (0 < iVar33) {
      if (puVar42 == (uint *)0x0) {
        iVar28 = (*(code *)ppuVar49[3])(puVar35);
        if (iVar28 == 0) {
          return (undefined4 *)0x0;
        }
        puVar21 = *ppuVar49;
        puVar42 = ppuVar49[1];
      }
      puVar34 = (uint *)((int)puVar21 + 1);
      bVar26 = (byte)*puVar21;
      *(undefined4 *)(*puVar35 + 0x14) = 0x51;
      uVar14 = bVar26 & 0xf;
      *(uint *)(*puVar35 + 0x18) = uVar14;
      iVar28 = (int)(uint)bVar26 >> 4;
      *(int *)(*puVar35 + 0x1c) = iVar28;
      (**(code **)(*puVar35 + 4))(puVar35,1);
      puVar42 = (uint *)((int)puVar42 + -1);
      if ((bVar26 & 0xc) != 0) {
        *(undefined4 *)(*puVar35 + 0x14) = 0x1f;
        *(uint *)(*puVar35 + 0x18) = uVar14;
        (**(code **)*puVar35)(puVar35);
      }
      puVar50 = (ushort *)puVar35[uVar14 + 0x29];
      if (puVar50 == (ushort *)0x0) {
        puVar50 = (ushort *)FUN_0c2a6404(puVar35);
        puVar35[uVar14 + 0x29] = (uint)puVar50;
      }
      piVar15 = (int *)0x2ccfd1d0;
      puVar21 = puVar34;
      if (iVar28 == 0) {
        do {
          if (puVar42 == (uint *)0x0) {
            iVar9 = (*(code *)ppuVar49[3])(puVar35);
            if (iVar9 == 0) {
              return (undefined4 *)0x0;
            }
            puVar21 = *ppuVar49;
            puVar42 = ppuVar49[1];
          }
          piVar19 = piVar15 + 1;
          puVar34 = (uint *)((int)puVar21 + 1);
          puVar42 = (uint *)((int)puVar42 + -1);
          puVar50[*piVar15] = (ushort)(byte)*puVar21;
          puVar21 = puVar34;
          piVar15 = piVar19;
        } while (piVar19 != (int *)0x2ccfd2d0);
        uVar14 = *puVar35;
        if (1 < *(int *)(uVar14 + 0x68)) {
code_r0x0c2af95c:
          puVar51 = puVar50;
          while( true ) {
            *(uint *)(uVar14 + 0x18) = (uint)*puVar51;
            *(uint *)(uVar14 + 0x1c) = (uint)puVar51[1];
            *(uint *)(uVar14 + 0x20) = (uint)puVar51[2];
            *(uint *)(uVar14 + 0x24) = (uint)puVar51[3];
            *(uint *)(uVar14 + 0x28) = (uint)puVar51[4];
            *(uint *)(uVar14 + 0x2c) = (uint)puVar51[5];
            *(uint *)(uVar14 + 0x30) = (uint)puVar51[6];
            *(uint *)(uVar14 + 0x34) = (uint)puVar51[7];
            *(undefined4 *)(*puVar35 + 0x14) = 0x5d;
            (**(code **)(*puVar35 + 4))(puVar35,2);
            if (puVar51 + 8 == puVar50 + 0x40) break;
            uVar14 = *puVar35;
            puVar51 = puVar51 + 8;
          }
          if (iVar28 != 0) goto code_r0x0c2af902;
        }
        iVar33 = iVar33 + -0x41;
        puVar21 = puVar34;
      }
      else {
        do {
          if (puVar42 == (uint *)0x0) {
            iVar9 = (*(code *)ppuVar49[3])(puVar35);
            if (iVar9 == 0) {
              return (undefined4 *)0x0;
            }
            puVar34 = *ppuVar49;
            puVar42 = ppuVar49[1];
          }
          uVar14 = *puVar34;
          puVar42 = (uint *)((int)puVar42 + -1);
          puVar21 = (uint *)((int)puVar34 + 1);
          if (puVar42 == (uint *)0x0) {
            iVar9 = (*(code *)ppuVar49[3])(puVar35);
            if (iVar9 == 0) {
              return (undefined4 *)0x0;
            }
            puVar21 = *ppuVar49;
            puVar42 = ppuVar49[1];
          }
          piVar19 = piVar15 + 1;
          puVar34 = (uint *)((int)puVar21 + 1);
          puVar42 = (uint *)((int)puVar42 + -1);
          puVar50[*piVar15] = CONCAT11((byte)uVar14,(byte)*puVar21);
          piVar15 = piVar19;
        } while (piVar19 != (int *)0x2ccfd2d0);
        uVar14 = *puVar35;
        if (1 < *(int *)(uVar14 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
        iVar33 = iVar33 + -0x81;
        puVar21 = puVar34;
      }
    }
    if (iVar33 != 0) {
      *(undefined4 *)(*puVar35 + 0x14) = 0xb;
      (**(code **)*puVar35)(puVar35);
    }
    *ppuVar49 = puVar21;
    ppuVar49[1] = puVar42;
    goto code_r0x0c2af0f4;
  case 0xdc:
    iVar33 = FUN_0c2aeb8c(puVar35);
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar16 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*puVar35 + 0x14) = uVar16;
    *(uint *)(*puVar35 + 0x18) = puVar35[0x68];
    (**(code **)*puVar35)(puVar35);
    goto code_r0x0c2af0f4;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar33 = (**(code **)(puVar35[0x6e] + (uVar14 - 0xd8) * 4))(puVar35);
    break;
  case 0xfe:
    iVar33 = (**(code **)(puVar35[0x6e] + 0x1c))(puVar35);
  }
  if (iVar33 == 0) {
    return (undefined4 *)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  puVar53 = (undefined4 *)puVar35[6];
  puVar46 = (undefined1 *)*puVar53;
  iVar33 = puVar53[1];
  if (iVar33 == 0) {
    iVar33 = (*(code *)puVar53[3])(puVar35);
    if (iVar33 == 0) {
      return (undefined4 *)0x0;
    }
    puVar46 = (undefined1 *)*puVar53;
    iVar33 = puVar53[1];
  }
  uVar1 = *puVar46;
  iVar33 = iVar33 + -1;
  if (iVar33 == 0) {
    iVar33 = (*(code *)puVar53[3])(puVar35);
    if (iVar33 == 0) {
      return (undefined4 *)0x0;
    }
    puVar46 = (undefined1 *)*puVar53;
    iVar33 = puVar53[1];
  }
  else {
    puVar46 = puVar46 + 1;
  }
  iVar33 = iVar33 + -1;
  if (CONCAT11(uVar1,*puVar46) != 4) {
    *(undefined4 *)(*puVar35 + 0x14) = 0xb;
    (**(code **)*puVar35)(puVar35);
  }
  if (iVar33 == 0) {
    iVar33 = (*(code *)puVar53[3])(puVar35);
    if (iVar33 == 0) {
      return (undefined4 *)0x0;
    }
    puVar46 = (undefined1 *)*puVar53;
    iVar33 = puVar53[1];
  }
  else {
    puVar46 = puVar46 + 1;
  }
  uVar1 = *puVar46;
  iVar33 = iVar33 + -1;
  if (iVar33 == 0) {
    iVar33 = (*(code *)puVar53[3])(puVar35);
    if (iVar33 == 0) {
      return (undefined4 *)0x0;
    }
    puVar46 = (undefined1 *)*puVar53;
    iVar33 = puVar53[1];
  }
  else {
    puVar46 = puVar46 + 1;
  }
  uVar3 = *puVar46;
  *(undefined4 *)(*puVar35 + 0x14) = 0x52;
  *(uint *)(*puVar35 + 0x18) = (uint)CONCAT11(uVar1,uVar3);
  (**(code **)(*puVar35 + 4))(puVar35,1);
  puVar35[0x45] = (uint)CONCAT11(uVar1,uVar3);
  *puVar53 = puVar46 + 1;
  puVar53[1] = iVar33 + -1;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*puVar35 + 0x14) = 0x66;
  (**(code **)(*puVar35 + 4))(puVar35,1);
  puVar34 = (uint *)puVar35[0x6e];
  if (puVar34[3] != 0) {
    *(undefined4 *)(*puVar35 + 0x14) = 0x3d;
    (**(code **)*puVar35)(puVar35);
    puVar34 = (uint *)puVar35[0x6e];
  }
  pcVar31 = (code *)0x0;
  uVar14 = 0x1010101;
  puVar35[0x41] = 0x5050505;
  puVar35[0x42] = 0x5050505;
  puVar35[0x43] = 0x5050505;
  puVar35[0x44] = 0x5050505;
  puVar40 = (uint *)0x101;
  pbVar47 = (byte *)0x10001;
  pcVar24 = (code *)0x1;
  puVar35[0x39] = 0;
  puVar35[0x3a] = 0;
  puVar35[0x3b] = 0;
  puVar35[0x3c] = 0;
  puVar35[0x3d] = 0x1010101;
  puVar35[0x3e] = 0x1010101;
  goto FUN_0c2af700;
code_r0x0c1ed136:
  in_r12 = 0xb9;
  iVar33 = *(int *)(pbVar47 + 1);
  *(int *)(unaff_r11[0x49] + *(int *)(pbVar47 + 5) * 0x14) =
       *(int *)(unaff_r11[0x49] + *(int *)(pbVar47 + 5) * 0x14) + -1;
  unaff_r9 = FUN_0c1ebe80(unaff_r7[7]);
  if (0xd3 < iVar33) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar33);
  }
  goto LAB_0c1ecf3a;
LAB_0c1ed4ba:
  param_2 = unaff_r7[4];
  unaff_r5 = unaff_r7[3];
  iVar33 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar38,param_2,0xffffffff);
  if (iVar33 == 0) {
LAB_0c1ecf2c:
    FUN_0c21a158(unaff_r7 + 0xd,pbVar47,uVar18);
    goto LAB_0c1ecf38;
  }
  iVar33 = unaff_r7[5];
  unaff_r11[0x54] = unaff_r11[0x54] + 1;
  if (iVar33 < (int)unaff_r11[0x4b]) {
    iVar28 = *(int *)(unaff_r11[0x49] + iVar33 * 0x14) + -1;
    *(int *)(unaff_r11[0x49] + iVar33 * 0x14) = iVar28;
    if (-1 < iVar28) {
      unaff_r5 = unaff_r7[0x19];
      if ((unaff_r5 < 0) || ((int)unaff_r11[0x4b] <= unaff_r5)) goto LAB_0c1edc3c;
      iVar33 = *(int *)(unaff_r11[0x49] + unaff_r5 * 0x14) + 1;
      *(int *)(unaff_r11[0x49] + unaff_r5 * 0x14) = iVar33;
      if (-1 < iVar33) goto code_r0x0c1ed52e;
    }
LAB_0c1edd0e:
    FUN_0c124180(0x2cb3a3ec,0x556c,0);
LAB_0c1edd1a:
    FUN_0c21a21c(unaff_r7 + 0xd,0x11);
LAB_0c1ed5a6:
    if (unaff_r7[0xb] == 0) goto LAB_0c1edc48;
    FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
  }
  else {
LAB_0c1edc3c:
    FUN_0c124180(0x2cb3a3ec,0x5569,0);
LAB_0c1edc48:
    FUN_0c21a21c(unaff_r7 + 0xd,0x58);
  }
  *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
  FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
  FUN_0c21a21c(unaff_r7 + 0xd,0x24);
  uVar52 = 0;
LAB_0c1ed5e2:
  *(undefined2 *)(unaff_r7 + 0xc) = uVar52;
  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
LAB_0c1ed5f0:
  if (0xd3 < (int)uVar27) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),uVar27);
  }
LAB_0c1ecf38:
  unaff_r9 = unaff_r5;
  goto LAB_0c1ecf3a;
code_r0x0c1ed52e:
  param_2 = param_2 & 0xff;
  goto code_r0x0c1ed530;
LAB_0c1ef35a:
  do {
    iVar9 = *piVar19;
    iVar28 = iVar28 + 1;
    if (iVar9 < 0x6c) {
      if (0x68 < iVar9) {
        iVar38 = 3;
        iVar20 = 0x82;
        iVar10 = 3;
        goto LAB_0c1ef326;
      }
    }
    else if (iVar9 == 0xeb) {
      iVar38 = 1;
      iVar10 = 1;
      iVar20 = 0x80;
LAB_0c1ef326:
      uVar14 = piVar19[2];
      iVar23 = *(int *)(piVar15[0x49] + piVar19[3] * 0x14 + 0xc) - uVar14;
      if ((iVar23 + 0x80 < 0 == SCARRY4(iVar23,0x80)) && (iVar23 <= iVar20)) {
        if (iVar9 == 0xeb) {
          iVar9 = 0xea;
        }
        else {
          iVar9 = iVar9 + 0x7f;
        }
        piVar19[1] = 1;
        *piVar19 = iVar9;
        *(char *)(iStack_80 + (uVar14 - 1)) = (char)iVar9;
      }
      else {
        if ((iVar23 != (short)iVar23) || (iVar9 != 0x6b)) goto LAB_0c1ef350;
        iVar38 = 2;
        iVar10 = 2;
        *piVar19 = 0xeb;
        piVar19[1] = 2;
        *(undefined1 *)(iStack_80 + uVar14 + -1) = 0xeb;
      }
      iVar33 = piVar19[1] + uVar14;
      iVar33 = func_0x0c4c7d80(iVar33 + iStack_80,iVar33 + iVar38 + iStack_80,
                               (byte *)((int)puStack_7c + (-iVar33 - iVar38)));
      iStack_98 = iStack_98 + 1;
      iVar9 = piVar15[0x4b];
      puStack_7c = (uint *)((int)puStack_7c - iVar38);
      if (0 < iVar9) {
        iVar33 = 0;
      }
      iVar20 = piVar15[0x49];
      if (0 < iVar9) {
        do {
          while (*(int *)(iVar20 + 0xc) <= (int)uVar14) {
            iVar33 = iVar33 + 1;
            iVar20 = iVar20 + 0x14;
            if (iVar9 <= iVar33) goto LAB_0c1ef3e8;
          }
          *(int *)(iVar20 + 0xc) = *(int *)(iVar20 + 0xc) - iVar10;
          iVar9 = piVar15[0x4b];
          iVar33 = iVar33 + 1;
          iVar20 = iVar20 + 0x14;
        } while (iVar33 < iVar9);
      }
LAB_0c1ef3e8:
      iVar33 = piVar15[0x55];
      iVar9 = iVar28;
      piVar48 = piVar19 + 4;
      if (iVar28 < iVar33) {
        do {
          while (piVar48[2] <= (int)uVar14) {
            iVar9 = iVar9 + 1;
            piVar48 = piVar48 + 4;
            if (iVar33 <= iVar9) goto LAB_0c1ef414;
          }
          piVar48[2] = piVar48[2] - iVar10;
          iVar33 = piVar15[0x55];
          iVar9 = iVar9 + 1;
          piVar48 = piVar48 + 4;
        } while (iVar9 < iVar33);
LAB_0c1ef414:
        iVar9 = piVar15[0x58];
        if (iVar9 < 1) goto LAB_0c1ef350;
      }
      else {
        iVar9 = piVar15[0x58];
        if (iVar9 < 1) break;
      }
      iVar33 = 0;
      do {
        while (uVar18 = *(uint *)(piVar15[0x56] + iVar33 * 8), uVar18 <= uVar14) {
          iVar33 = iVar33 + 1;
          if (iVar9 <= iVar33) goto LAB_0c1ef444;
        }
        *(uint *)(piVar15[0x56] + iVar33 * 8) = uVar18 - iVar38;
        iVar9 = piVar15[0x58];
        iVar33 = iVar33 + 1;
      } while (iVar33 < iVar9);
LAB_0c1ef444:
      iVar33 = piVar15[0x55];
    }
LAB_0c1ef350:
    piVar19 = piVar19 + 4;
  } while (iVar28 < iVar33);
  piVar19 = (int *)piVar15[0x53];
  if ((iStack_98 != 0) && (0 < iVar33)) {
    iVar28 = 0;
    do {
      iVar9 = piVar19[1];
      iVar20 = piVar19[2];
      iVar38 = *(int *)(piVar15[0x49] + piVar19[3] * 0x14 + 0xc) - iVar20;
      if (iVar9 == 2) {
        *(short *)(iStack_80 + iVar20) = (short)iVar38;
        iVar33 = piVar15[0x55];
      }
      else if (iVar9 == 4) {
        *(int *)(iStack_80 + iVar20) = iVar38;
        iVar33 = piVar15[0x55];
      }
      else if (iVar9 == 1) {
        *(char *)(iStack_80 + iVar20) = (char)iVar38;
        iVar33 = piVar15[0x55];
      }
      iVar28 = iVar28 + 1;
      piVar19 = piVar19 + 4;
    } while (iVar28 < iVar33);
    piVar19 = (int *)piVar15[0x53];
  }
LAB_0c1ef470:
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar19);
  piVar15[0x53] = 0;
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar15[0x49]);
  piVar15[0x49] = 0;
  uVar14 = *(byte *)((int)piVar15 + 0x6e) & 2;
  iVar33 = piVar15[0x56];
  if (((*(byte *)((int)piVar15 + 0x6e) & 2) == 0) && (iVar33 != 0)) {
    piVar19 = piVar15 + 0x5d;
    uVar18 = piVar15[0x5c];
    FUN_0c21a0f4(piVar19,*(undefined4 *)(*piVar15 + 0x10),&UNK_0c272f11);
    iVar28 = piVar15[0x58];
    if (iVar28 < 1) {
      iVar33 = piVar15[0x56];
    }
    else {
      iVar33 = piVar15[0x56];
      iVar9 = 0;
      do {
        puVar42 = (uint *)(iVar33 + iVar9 * 8);
        uVar27 = puVar42[1];
        if ((-1 < (int)uVar27) && (iVar38 = uVar27 - uVar18, iVar38 != 0)) {
          uVar12 = *puVar42;
          iVar20 = uVar12 - uVar14;
          if (-1 < iVar20) {
            uVar14 = uVar12;
            uVar18 = uVar27;
            if ((iVar38 + 1U < 5) && (iVar20 < 0x33)) {
              FUN_0c21a21c(piVar19,iVar38 + 2 + iVar20 * 5 & 0xff);
              iVar28 = piVar15[0x58];
              iVar33 = piVar15[0x56];
            }
            else {
              FUN_0c21a21c(piVar19,0);
              FUN_0c1b3df8(piVar19,iVar20);
              FUN_0c1b3df8(piVar19,iVar38 >> 0x1f ^ iVar38 * 2);
              iVar28 = piVar15[0x58];
              iVar33 = piVar15[0x56];
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar28);
    }
  }
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,iVar33);
  piVar15[0x56] = 0;
  FUN_0c21a344(piVar15 + 0x40);
  piVar15[0x40] = iStack_80;
  piVar15[0x41] = (int)puStack_7c;
  piVar15[0x42] = iStack_78;
  piVar15[0x43] = iStack_74;
  piVar15[0x44] = iStack_70;
  piVar15[0x45] = iStack_6c;
  piVar15[0x48] = 1;
  if (piVar15[0x43] == 0) {
    puVar42 = (uint *)piVar15[0x41];
    iVar33 = piVar15[0x40];
    puStack_68 = puVar42;
    pbVar47 = (byte *)(*(code *)**(undefined4 **)(pbVar45 + 0x10))
                                (*(undefined4 **)(pbVar45 + 0x10) + 4,(int)puVar42 << 1);
    if (pbVar47 == (byte *)0x0) {
      iVar33 = *(int *)(pbVar45 + 0x10);
      if (*(char *)(iVar33 + 0x88) == '\0') {
        *(undefined1 *)(iVar33 + 0x88) = 1;
        FUN_0c1cfd50(pbVar45,0x2cb4f760);
        *(undefined1 *)(iVar33 + 0x88) = 0;
        if (*(code **)(iVar33 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar33 + 0xdc))(pbVar45);
        }
      }
    }
    else {
      pbStack_60 = pbVar47;
      if (0 < (int)puVar42) {
        func_0x0c4c8980(pbVar47,0xff,(int)puVar42 << 1);
      }
      ppuVar55 = &puStack_68;
      puStack_58 = (uint *)0x0;
      iStack_54 = 0;
      puStack_64 = (uint *)0x0;
      puStack_5c = (uint *)0x0;
      iVar28 = FUN_0c1d2ab8(pbVar45,ppuVar55,0,0,0);
      pbVar47 = pbStack_60;
      puVar42 = puStack_5c;
      if (iVar28 == 0) {
        puVar53 = (undefined4 *)0x2cce9038;
        ppuStack_9c = (uint **)puStack_68;
LAB_0c1ef5be:
        do {
          puVar42 = puStack_5c;
          puVar21 = puStack_5c + (int)puStack_58;
          puVar34 = puStack_58;
LAB_0c1ef5c6:
          if ((int)puVar34 < 1) {
            (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,pbVar47);
            (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,puVar42);
            puVar42 = puStack_64;
            if ((int)((uint)*(byte *)((int)piVar15 + 0x6e) << 0x1e) < 0) {
              iVar28 = piVar15[0x4e] * 8 + 0x40;
              if (piVar15[0x11] != 0) {
                iVar33 = 0x40;
                goto LAB_0c1ef860;
              }
              iVar33 = 0x40;
              iVar9 = iVar28;
            }
            else {
              iVar33 = 0x58;
              iVar28 = piVar15[0x4e] * 8 + 0x58;
LAB_0c1ef860:
              iVar9 = iVar28 + (piVar15[0x22] + piVar15[0x1f]) * 0x10;
            }
            iVar38 = iVar9 + piVar15[0x50] * 8;
            puVar53 = (undefined4 *)FUN_0c1d4020(pbVar45,piVar15[0x41] + iVar38);
            if (puVar53 == (undefined4 *)0x0) goto LAB_0c1edfc2;
            iVar38 = (int)puVar53 + iVar38;
            puVar53[5] = iVar38;
            *puVar53 = 1;
            puVar53[6] = piVar15[0x41];
            func_0x0c4c8db0(iVar38,piVar15[0x40],piVar15[0x41]);
            (**(code **)(*(int *)(pbVar45 + 0x10) + 4))
                      (*(int *)(pbVar45 + 0x10) + 0x10,piVar15[0x40]);
            piVar15[0x40] = 0;
            puVar53[7] = piVar15[0x1c];
            iVar38 = piVar15[0x1f];
            iVar20 = piVar15[0x22];
            if (iVar38 + iVar20 < 1) goto LAB_0c1ef972;
            if (((int)((uint)*(byte *)((int)piVar15 + 0x6e) << 0x1e) < 0) && (piVar15[0x11] == 0)) {
              if (iVar38 < 1) goto LAB_0c1ef8fe;
              iVar28 = 0;
              goto LAB_0c1ef8e6;
            }
            iVar28 = (int)puVar53 + iVar28;
            puVar53[8] = iVar28;
            iVar38 = piVar15[0x22] << 4;
            if (iVar38 != 0) {
              func_0x0c4c8db0(iVar28,piVar15[0x20],iVar38);
              iVar28 = puVar53[8];
              iVar38 = piVar15[0x22] << 4;
            }
            uVar14 = piVar15[0x1f];
            if ((uVar14 & 0xfffffff) == 0) goto LAB_0c1ef94a;
            func_0x0c4c8db0(iVar28 + iVar38,piVar15[0x1d]);
            goto LAB_0c1ef946;
          }
          puVar21 = puVar21 + -1;
          uVar14 = *puVar21;
          pcVar31 = (code *)(uint)*(byte *)(iVar33 + uVar14);
          puVar34 = (uint *)((int)puVar34 + -1);
          if (0xf2 < ((uint)(pcVar31 + -1) & 0xff)) {
            FUN_0c1cfd50(pbVar45,0x2cb3b838,pcVar31,uVar14);
            goto LAB_0c1ef720;
          }
          pcVar24 = pcVar31;
          if ((code *)0xb1 < pcVar31) {
            pcVar24 = pcVar31 + 0xf;
          }
          puVar40 = (uint *)(*(byte *)((int)pcVar24 * 4 + 0x2cce9038) + uVar14);
          if ((int)ppuStack_9c < (int)puVar40) {
            FUN_0c1cfd50(pbVar45,0x2cb3b1e4,pcVar31,uVar14);
            goto LAB_0c1ef720;
          }
          bVar26 = *(byte *)((int)pcVar24 * 4 + 0x2cce903b);
          ppuStack_a4 = (uint **)(uint)*(byte *)((int)pcVar24 * 4 + 0x2cce9039);
          if ((bVar26 & 0xfd) == 0xd) {
            ppuVar49 = (uint **)((int)ppuStack_a4 + (uint)*(ushort *)(iVar33 + uVar14 + 1));
          }
          else {
            ppuVar49 = ppuStack_a4;
            if (bVar26 == 0xe) {
              ppuVar49 = (uint **)((int)ppuStack_a4 + (int)(pcVar31 + -0xec));
            }
          }
          if ((int)(uint)*(ushort *)(pbVar47 + uVar14 * 2) < (int)ppuVar49) {
            FUN_0c1cfd50(pbVar45,0x2cb3b858,pcVar31,uVar14);
            goto LAB_0c1ef720;
          }
          puVar35 = (uint *)((uint)*(ushort *)(pbVar47 + uVar14 * 2) +
                            ((uint)*(byte *)((int)pcVar24 * 4 + 0x2cce903a) - (int)ppuVar49));
          if (((int)puStack_64 < (int)puVar35) && (puStack_64 = puVar35, 0xfffe < (int)puVar35)) {
            FUN_0c1cfd50(pbVar45,0x2cb3b20c,pcVar31,uVar14);
            goto LAB_0c1ef720;
          }
          if (pcVar31 < (code *)0x78) {
            if ((code *)0x68 < pcVar31) {
              pcVar24 = pcVar31 + -0x69;
              bVar59 = pcVar24 == (code *)0xe;
              switch(pcVar24) {
              case (code *)0x0:
              case (code *)0x1:
              case (code *)0x3:
                goto FUN_0c2af700;
              case (code *)0x2:
                goto FUN_0c2af7c0;
              case (code *)0x4:
                goto FUN_0c2af794;
              case (code *)0x5:
                goto code_r0x0c2af5c8;
              case (code *)0x6:
              case (code *)0x7:
              case (code *)0x8:
                goto FUN_0c2af762;
              case (code *)0x9:
              case (code *)0xb:
                return (undefined4 *)0x0;
              case (code *)0xa:
                goto FUN_0c2af766;
              case (code *)0xc:
              case (code *)0xd:
              case (code *)0xe:
                goto FUN_0c2af6a8;
              }
              goto LAB_0c1ef762;
            }
            if ((0xd < ((uint)(pcVar31 + -0x23) & 0xff)) ||
               (-1 < (int)((0x3865U >> ((uint)(pcVar31 + -0x23) & 0xff)) << 0x1f)))
            goto LAB_0c1ef762;
            goto LAB_0c1ef5c6;
          }
          if (pcVar31 == (code *)0xea) {
            puStack_58 = puVar34;
            puVar40 = (uint *)((int)*(char *)(iVar33 + uVar14 + 1) + uVar14 + 1);
            goto LAB_0c1ef6ca;
          }
          if (pcVar31 < (code *)0xeb) {
            if (((uint)(pcVar31 + 0x18) & 0xff) < 2) {
              puStack_58 = puVar34;
              iVar28 = FUN_0c1d2ab8(pbVar45,ppuVar55,(int)*(char *)(iVar33 + uVar14 + 1) + uVar14 + 1,pcVar31,
                          puVar35);
              pbVar47 = pbStack_60;
              puVar42 = puStack_5c;
              if (iVar28 != 0) goto LAB_0c1ef720;
              ppuStack_9c = (uint **)puStack_68;
              goto LAB_0c1ef6ca;
            }
          }
          else if (pcVar31 == (code *)0xeb) {
            puStack_58 = puVar34;
            puVar40 = (uint *)((int)*(short *)(iVar33 + uVar14 + 1) + uVar14 + 1);
            goto LAB_0c1ef6ca;
          }
LAB_0c1ef762:
          puStack_58 = puVar34;
LAB_0c1ef6ca:
          puVar42 = puStack_5c;
          if (ppuStack_9c <= puVar40) {
            FUN_0c1cfd50(pbVar45,0x2cb3b1e4,pcVar31,puVar40);
            puVar42 = puStack_5c;
            goto LAB_0c1ef720;
          }
          if (((int)puStack_64 < (int)puVar35) && (puStack_64 = puVar35, 0xfffe < (int)puVar35)) {
            FUN_0c1cfd50(pbVar45,0x2cb3b20c,pcVar31,puVar40);
            puVar42 = puStack_5c;
            goto LAB_0c1ef720;
          }
          puVar21 = (uint *)(uint)*(ushort *)(pbVar47 + (int)puVar40 * 2);
          if (puVar21 == (uint *)0xffff) {
            *(short *)(pbVar47 + (int)puVar40 * 2) = (short)puVar35;
            puVar21 = (uint *)((int)puStack_58 + 1);
            puVar42 = puStack_58;
            if (iStack_54 < (int)puVar21) {
              iVar28 = FUN_0c1d05bc(pbVar45,&puStack_5c,4,&iStack_54,puVar21);
              pbVar47 = pbStack_60;
              puVar42 = puStack_5c;
              if (iVar28 != 0) goto LAB_0c1ef720;
              ppuStack_9c = (uint **)puStack_68;
              puVar21 = (uint *)((int)puStack_58 + 1);
              puVar42 = puStack_58;
            }
            puStack_58 = puVar21;
            puStack_5c[(int)puVar42] = (uint)puVar40;
            goto LAB_0c1ef5be;
          }
        } while (puVar35 == puVar21);
        FUN_0c1cfd50(pbVar45,0x2cb3b22c,puVar21,puVar35,puVar40);
      }
LAB_0c1ef720:
      (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,pbVar47);
      (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,puVar42);
    }
  }
  else {
    FUN_0c1cfe3c(pbVar45);
  }
LAB_0c1edfc2:
  FUN_0c1b8534(pbVar45,piVar15);
  return (undefined4 *)0x0;
LAB_0c1ef8e6:
  do {
    while (*(int *)(piVar15[0x1d] + iVar28 * 0x10) < 0xd4) {
      iVar28 = iVar28 + 1;
      if (iVar38 <= iVar28) goto LAB_0c1ef8fa;
    }
    iVar28 = iVar28 + 1;
    FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10));
    iVar38 = piVar15[0x1f];
  } while (iVar28 < iVar38);
LAB_0c1ef8fa:
  iVar20 = piVar15[0x22];
LAB_0c1ef8fe:
  if (0 < iVar20) {
    iVar28 = 0;
    do {
      while (*(int *)(piVar15[0x20] + iVar28 * 0x10) < 0xd4) {
        iVar28 = iVar28 + 1;
        if (iVar20 <= iVar28) goto LAB_0c1ef91a;
      }
      iVar28 = iVar28 + 1;
      FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10));
      iVar20 = piVar15[0x22];
    } while (iVar28 < iVar20);
  }
LAB_0c1ef91a:
  if (0 < piVar15[0x50]) {
    iVar28 = 0;
    do {
      while( true ) {
        iVar38 = iVar28 * 8;
        iVar20 = piVar15[0x52] + iVar28 * 8;
        if (0xd3 < *(int *)(iVar20 + 4)) break;
        *(undefined4 *)(iVar20 + 4) = 0;
        iVar28 = iVar28 + 1;
        if (piVar15[0x50] <= iVar28) goto LAB_0c1ef946;
      }
      FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10));
      iVar28 = iVar28 + 1;
      *(undefined4 *)(piVar15[0x52] + iVar38 + 4) = 0;
    } while (iVar28 < piVar15[0x50]);
  }
LAB_0c1ef946:
  uVar14 = piVar15[0x1f];
LAB_0c1ef94a:
  *(short *)((int)puVar53 + 0x2a) = (short)uVar14;
  *(short *)(puVar53 + 10) = (short)piVar15[0x22];
  *(short *)(puVar53 + 0xb) = (short)piVar15[0x23];
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar15[0x20]);
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar15[0x1d]);
LAB_0c1ef972:
  iVar28 = piVar15[0x4e];
  puVar53[0xe] = iVar28;
  if (iVar28 != 0) {
    puVar53[0xd] = (int)puVar53 + iVar33;
    func_0x0c4c8db0((int)puVar53 + iVar33,piVar15[0x4d],iVar28 << 3);
  }
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar15[0x4d]);
  piVar15[0x4d] = 0;
  *(short *)((int)puVar53 + 0x2e) = (short)puVar42;
  if ((int)((uint)*(byte *)((int)piVar15 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < piVar15[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10));
    }
    FUN_0c21a344(piVar15 + 0x5d);
  }
  else {
    *(byte *)((int)puVar53 + 0x12) = *(byte *)((int)puVar53 + 0x12) | 4;
    puVar53[0x10] = piVar15[0x5b];
    puVar53[0x11] = piVar15[0x5c];
    iVar28 = piVar15[0x5e];
    iVar33 = (**(code **)(*(int *)(pbVar45 + 0x10) + 8))
                       (*(int *)(pbVar45 + 0x10) + 0x10,piVar15[0x5d],iVar28);
    if (iVar33 == 0) {
      if (iVar28 != 0) {
        FUN_0c1cfe3c(pbVar45);
      }
      puVar53[0x14] = 0;
      iVar33 = piVar15[0x5d];
    }
    puVar53[0x14] = iVar33;
    puVar53[0x13] = piVar15[0x5e];
    puVar53[0x15] = piVar15[99];
    puVar53[0x12] = piVar15[100];
  }
  if ((int *)piVar15[0x33] != piVar15 + 0x34) {
    (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10);
  }
  iVar33 = piVar15[0x50];
  puVar53[0xf] = iVar33;
  if (iVar33 != 0) {
    puVar53[9] = (int)puVar53 + iVar9;
    func_0x0c4c8db0((int)puVar53 + iVar9,piVar15[0x52],iVar33 << 3);
  }
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar15[0x52]);
  piVar15[0x52] = 0;
  bVar26 = *(byte *)((int)puVar53 + 0x11);
  bVar5 = (byte)piVar15[0xd] & 1;
  *(byte *)((int)puVar53 + 0x11) = bVar26 & 0xfe | bVar5;
  *(byte *)((int)puVar53 + 0x11) = bVar26 & 0xfc | bVar5 | (byte)((piVar15[0xe] & 1U) << 1);
  bVar26 = *(byte *)((int)puVar53 + 0x11);
  *(undefined1 *)(puVar53 + 4) = *(undefined1 *)((int)piVar15 + 0x6e);
  bVar5 = (byte)((piVar15[0x18] & 1U) << 2);
  *(byte *)((int)puVar53 + 0x11) = bVar26 & 0xfb | bVar5;
  *(byte *)((int)puVar53 + 0x11) =
       bVar26 & 0xcb | bVar5 | (byte)((*(byte *)(piVar15 + 0x1b) & 3) << 4);
  if (piVar15[0x2d] < 0) {
    uVar14 = piVar15[0x2e];
    if (uVar14 != 0) {
      uVar14 = 1;
    }
  }
  else {
    uVar14 = 1;
  }
  bVar26 = *(byte *)((int)puVar53 + 0x11);
  bVar6 = (byte)((uVar14 & 1) << 3);
  *(byte *)((int)puVar53 + 0x11) = bVar26 & 0xf7 | bVar6;
  bVar5 = *(byte *)((int)puVar53 + 0x12);
  bVar7 = (byte)((piVar15[0x14] & 1U) << 6);
  *(byte *)((int)puVar53 + 0x11) = bVar26 & 0xb7 | bVar6 | bVar7;
  *(byte *)((int)puVar53 + 0x11) = bVar26 & 0x37 | bVar6 | bVar7 | (byte)((piVar15[0x15] & 1U) << 7)
  ;
  bVar7 = (byte)piVar15[0x16] & 1;
  *(byte *)((int)puVar53 + 0x12) = bVar5 & 0xfe | bVar7;
  bVar26 = (byte)((piVar15[0x17] & 1U) << 1);
  *(byte *)((int)puVar53 + 0x12) = bVar5 & 0xfc | bVar7 | bVar26;
  *(byte *)((int)puVar53 + 0x12) = bVar5 & 0xf4 | bVar7 | bVar26 | (byte)((piVar15[0x1a] & 1U) << 3)
  ;
  *(int *)pbVar45 = *(int *)pbVar45 + 1;
  puVar53[0xc] = pbVar45;
  iVar33 = *(int *)(pbVar45 + 0x10);
  *(undefined1 *)(puVar53 + 1) = 1;
  piVar19 = (int *)(iVar33 + 0x50);
  iVar28 = *piVar19;
  *(undefined4 **)(iVar28 + 4) = puVar53 + 2;
  puVar53[2] = iVar28;
  puVar53[3] = piVar19;
  *(undefined4 **)(iVar33 + 0x50) = puVar53 + 2;
  if (piVar15[1] != 0) {
    iVar33 = piVar15[6];
    piVar19 = (int *)piVar15[7];
    *(int **)(iVar33 + 4) = piVar19;
    *piVar19 = iVar33;
    piVar15[6] = 0;
    piVar15[7] = 0;
  }
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar15);
  return puVar53;
}


