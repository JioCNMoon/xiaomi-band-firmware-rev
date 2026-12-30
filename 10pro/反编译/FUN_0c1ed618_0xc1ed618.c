// FUN_0c1ed618 @ 0xc1ed618  (thumb)

/* WARNING: Instruction at (ram,0x0c2ae93e) overlaps instruction at (ram,0x0c2ae93c)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c1ed618(void)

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
  byte *pbVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  uint *extraout_r1;
  undefined4 *puVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  undefined *puVar21;
  int iVar22;
  code *pcVar23;
  undefined4 *puVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  byte *pbVar29;
  byte *pbVar30;
  code *pcVar31;
  undefined4 *puVar32;
  uint *puVar33;
  uint *puVar34;
  int iVar35;
  undefined4 *puVar36;
  int iVar37;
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
  
code_r0x0c1ed618:
  unaff_r7[0xc] = unaff_r5;
  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
  unaff_r7[6] = unaff_r5;
LAB_0c1ecf3a:
  if (unaff_r7[9] <= unaff_r9) goto LAB_0c1ed016;
  uVar13 = (uint)*(byte *)(unaff_r7[8] + unaff_r9);
  pbVar47 = (byte *)(unaff_r7[8] + unaff_r9);
  uVar18 = (uint)*(byte *)(uVar13 * 4 + 0x2cce9038);
  iVar37 = uVar18 + unaff_r9;
  if (0xc0 < uVar13) goto LAB_0c1ecf2c;
  uVar26 = uVar18;
  if (uVar13 < 0x4d) {
    if (0x32 < uVar13) goto LAB_0c1ecf2c;
    if (0x22 < uVar13) {
      if ((1 << (uVar13 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c1ecfee;
      if (uVar13 == 0x32) {
        uVar4 = *(ushort *)(pbVar47 + 1);
        iVar27 = *(int *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4);
        while (-1 < iVar27) {
          iVar28 = unaff_r11[0x1d] + iVar27 * 0x10;
          iVar27 = *(int *)(iVar28 + 8);
          *(byte *)(iVar28 + 0xc) = *(byte *)(iVar28 + 0xc) | 4;
        }
        FUN_0c21a21c(unaff_r7 + 0xd,0x32);
        *(short *)(unaff_r7 + 0xc) =
             (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4) + 1;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      }
      else {
        if (uVar13 != 0x31) goto LAB_0c1ecf2c;
        uVar4 = *(ushort *)(pbVar47 + 3);
        uVar52 = *(undefined2 *)(pbVar47 + 1);
        for (iVar27 = *(int *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4); -1 < iVar27;
            iVar27 = *(int *)(iVar27 + 8)) {
          iVar27 = unaff_r11[0x1d] + iVar27 * 0x10;
          *(byte *)(iVar27 + 0xc) = *(byte *)(iVar27 + 0xc) | 4;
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
    if (uVar13 == 0x11) {
      iVar27 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar37,0x6a69,0xe);
      if (iVar27 != 0) {
        iVar27 = unaff_r7[0x19];
        unaff_r7[5] = iVar27;
        if ((-1 < iVar27) && (iVar27 < (int)unaff_r11[0x4b])) {
          iVar28 = unaff_r7[0x17];
          unaff_r9 = unaff_r7[0x15];
          unaff_r7[2] = unaff_r7[0x16];
          unaff_r7[3] = iVar37;
          unaff_r7[4] = iVar28;
          do {
            iVar37 = 0x14;
            do {
              for (iVar38 = *(int *)(unaff_r11[0x49] + iVar27 * 0x14 + 4);
                  (cVar2 = *(char *)(unaff_r11[0x40] + iVar38), cVar2 == -0x4c || (cVar2 == -0x40));
                  iVar38 = iVar38 + 5) {
              }
              if (cVar2 != 'k') break;
              iVar37 = iVar37 + -1;
              iVar27 = *(int *)(unaff_r11[0x40] + iVar38 + 1);
            } while (iVar37 != 0);
            iVar37 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar38,0x11,iVar28);
            if (iVar37 == 0) goto LAB_0c1ed4ba;
            iVar27 = unaff_r7[0x19];
          } while( true );
        }
        FUN_0c124180(0x2cb3a3ec,0x7ad7,0);
LAB_0c1edc14:
        FUN_0c21a21c(unaff_r7 + 0xd,8);
        FUN_0c21a21c(unaff_r7 + 0xd,0x69);
        unaff_r7[0xc] = -1;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        uVar26 = uVar18;
        goto LAB_0c1edc3c;
      }
      goto LAB_0c1ecf2c;
    }
    if ((uVar13 != 0x16) || (iVar27 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar37,0x3d49,0xe), iVar27 == 0))
    goto LAB_0c1ecf2c;
    FUN_0c21a21c(unaff_r7 + 0xd,(char)unaff_r7[0x17]);
    unaff_r9 = unaff_r7[0x15];
    unaff_r5 = unaff_r7[0x16];
    if (unaff_r5 == -1) goto LAB_0c1ecf3a;
    if (unaff_r5 == unaff_r7[6]) {
      unaff_r7[6] = unaff_r5;
      goto LAB_0c1ecf3a;
    }
    unaff_r11[0x57] = unaff_r11[0x57] + 1;
    FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
    goto code_r0x0c1ed618;
  }
  switch(uVar13) {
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
    if (iVar37 < unaff_r7[9]) {
      iVar37 = FUN_0c1b57a4();
    }
    else {
      unaff_r7[0xb] = unaff_r7[6] + 1;
    }
    if (unaff_r7[9] < iVar37) {
LAB_0c1ed016:
      FUN_0c21a344(unaff_r11 + 0x40);
      uVar13 = unaff_r7[0xe];
      uVar18 = unaff_r7[0xf];
      uVar26 = unaff_r7[0x10];
      unaff_r11[0x40] = unaff_r7[0xd];
      unaff_r11[0x41] = uVar13;
      unaff_r11[0x42] = uVar18;
      unaff_r11[0x43] = uVar26;
      uVar13 = unaff_r7[0x12];
      unaff_r11[0x44] = unaff_r7[0x11];
      unaff_r11[0x45] = uVar13;
      if ((undefined4 *)unaff_r11[0x43] == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
LAB_0c1eddb4:
      FUN_0c1cfe3c(unaff_r7[7]);
      return (undefined4 *)0xffffffff;
    }
    iVar27 = unaff_r7[0xb];
    if (-1 < iVar27) {
      if (iVar27 == unaff_r7[6]) {
        unaff_r7[6] = iVar27;
      }
      else {
        unaff_r11[0x57] = unaff_r11[0x57] + 1;
        FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
        unaff_r7[0xc] = iVar27;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        unaff_r7[6] = iVar27;
      }
    }
    break;
  case 0x6d:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    iVar27 = *(int *)(pbVar47 + 1);
    if ((iVar27 < 0) || ((int)unaff_r11[0x4b] <= iVar27)) {
LAB_0c1edba0:
      FUN_0c124180(0x2cb3a3ec,0x7a2c,0);
LAB_0c1edbac:
      FUN_0c21a21c(unaff_r7 + 0xd,6);
LAB_0c1edb32:
      FUN_0c21a21c(unaff_r7 + 0xd,0x4c);
      iVar27 = *(int *)(iVar37 + 0xc);
      if (0xd3 < iVar27) {
        piVar14 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4);
        *piVar14 = *piVar14 + 1;
      }
      unaff_r7[0xc] = iVar27;
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
      FUN_0c21a21c(unaff_r7 + 0xd,0xe);
      iVar27 = *(int *)(iVar37 + 0xc);
LAB_0c1ed96c:
      if ((0xd3 < iVar27) &&
         (piVar14 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4),
         iVar37 = *piVar14 + -1, *piVar14 = iVar37, iVar37 < 1)) {
        FUN_0c1b3ab0();
      }
      unaff_r9 = unaff_r9 + 1;
      if ((int)unaff_r11[0x3d] <= unaff_r9) {
        uVar13 = unaff_r7[2];
        iVar37 = unaff_r7[3];
        iVar27 = *unaff_r7;
        uVar26 = unaff_r7[1];
        goto LAB_0c1ed986;
      }
LAB_0c1ed8ba:
      uVar18 = unaff_r11[0x3f];
      uVar13 = unaff_r11[0x50];
      iVar37 = uVar18 + unaff_r9 * 0x10;
      bVar25 = *(byte *)(iVar37 + 4);
      in_r12 = (uint)bVar25;
      iVar28 = unaff_r9 * 0x10;
      unaff_r7[4] = in_r12 & 1;
      if ((int)uVar13 < 1) {
        uVar13 = 0;
      }
      else {
        uVar26 = 0;
        iVar27 = *(int *)(iVar37 + 0xc);
        do {
          iVar38 = *(int *)(unaff_r11[0x52] + 4 + uVar26 * 8);
          if (iVar38 == iVar27) {
            if (*(int *)(uVar18 + iVar28) < 0) goto LAB_0c1ed96c;
            iVar27 = 2;
            unaff_r7[5] = (int)(unaff_r7 + 0xc);
            uVar13 = uVar26;
            goto LAB_0c1ed912;
          }
          if (iVar38 - 0x54U < 2) {
            FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
            *(short *)(unaff_r7 + 0xc) = (short)uVar26;
            unaff_r7[5] = (int)(unaff_r7 + 0xc);
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            if (*(int *)(uVar18 + iVar28) < 0) goto LAB_0c1edbac;
            FUN_0c21a21c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = *(int *)(uVar18 + iVar28);
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
            if (*(int *)(iVar37 + 0xc) != 0x7e) goto LAB_0c1edb32;
            iVar27 = 1;
            goto LAB_0c1edb0e;
          }
          uVar26 = uVar26 + 1;
        } while (uVar13 != uVar26);
      }
      uVar26 = unaff_r11[9];
      if (uVar26 != 0) {
        uVar26 = 1;
      }
      if (*(int *)(uVar18 + iVar28) < 0) {
        if ((bVar25 & 2) != 0) goto LAB_0c1eda4a;
      }
      else {
        if ((bVar25 & 2) == 0) {
          unaff_r7[4] = uVar26;
          FUN_0c21a21c(unaff_r7 + 0xd,3);
          unaff_r7[0xc] = *(int *)(uVar18 + iVar28);
          unaff_r7[5] = (int)(unaff_r7 + 0xc);
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          FUN_0c21a21c(unaff_r7 + 0xd,0x40);
          iVar27 = *(int *)(iVar37 + 0xc);
          iVar28 = unaff_r7[4];
          if (0xd3 < iVar27) {
            piVar14 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4);
            *piVar14 = *piVar14 + 1;
          }
          unaff_r7[0xc] = iVar27;
          unaff_r7[4] = iVar28;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
          FUN_0c21a21c(unaff_r7 + 0xd,unaff_r7[4]);
          iVar27 = *(int *)(iVar37 + 0xc);
          goto LAB_0c1ed96c;
        }
LAB_0c1eda4a:
        if ((bVar25 & 4) == 0) {
          uVar26 = uVar26 | 0x82;
        }
        else {
          uVar26 = uVar26 | 0x80;
        }
      }
      FUN_0c21a21c(unaff_r7 + 0xd,0x3e);
      iVar27 = *(int *)(iVar37 + 0xc);
      if (0xd3 < iVar27) {
        piVar14 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4);
        *piVar14 = *piVar14 + 1;
      }
      unaff_r7[0xc] = iVar27;
      unaff_r7[5] = (int)(unaff_r7 + 0xc);
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      FUN_0c21a21c(unaff_r7 + 0xd,uVar26);
      if (*(int *)(uVar18 + iVar28) < 0) {
        if (unaff_r7[4] != 0) {
          FUN_0c21a21c(unaff_r7 + 0xd,6);
          goto FUN_0c1ed93c;
        }
      }
      else {
        iVar27 = 0;
LAB_0c1ed912:
        uVar52 = (undefined2)uVar13;
        FUN_0c21a21c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = *(int *)(uVar18 + iVar28);
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
        uVar26 = uVar13;
        if (*(int *)(iVar37 + 0xc) == 0x7e) {
LAB_0c1edb0e:
          uVar52 = (undefined2)uVar26;
          FUN_0c21a21c(unaff_r7 + 0xd,0x4d);
          unaff_r7[0xc] = 0x16;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
          if (iVar27 == 2) goto LAB_0c1edb6e;
          if (iVar27 == 1) goto LAB_0c1edb32;
        }
        else if (iVar27 == 2) {
LAB_0c1edb6e:
          FUN_0c21a21c(unaff_r7 + 0xd,0x5f);
          *(undefined2 *)(unaff_r7 + 0xc) = uVar52;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],2);
          iVar27 = *(int *)(iVar37 + 0xc);
          goto LAB_0c1ed96c;
        }
FUN_0c1ed93c:
        FUN_0c21a21c(unaff_r7 + 0xd,0x39);
        iVar27 = *(int *)(iVar37 + 0xc);
        if (0xd3 < iVar27) {
          piVar14 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4);
          *piVar14 = *piVar14 + 1;
        }
        unaff_r7[0xc] = iVar27;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
      }
      iVar27 = *(int *)(iVar37 + 0xc);
      goto LAB_0c1ed96c;
    }
    uVar13 = unaff_r11[0x49];
    iVar28 = FUN_0c1b3c68(unaff_r7 + 0x13,*(undefined4 *)(uVar13 + iVar27 * 0x14 + 4),0x6e,
                          0xffffffff);
    if (iVar28 == 0) goto LAB_0c1ecf2c;
    *(int *)(uVar13 + iVar27 * 0x14) = *(int *)(uVar13 + iVar27 * 0x14) + -1;
    break;
  case 0xb1:
  case 0xbf:
    break;
  case 0xb2:
    uVar13 = (uint)*(ushort *)(pbVar47 + 1);
    if (unaff_r11[0x3c] != uVar13) {
LAB_0c1ed0b4:
      uVar18 = *(uint *)(unaff_r11[0x33] + uVar13 * 8 + 4);
      while ((-1 < (int)uVar18 &&
             (iVar27 = unaff_r11[0x1d] + uVar18 * 0x10, *(uint *)(iVar27 + 4) == uVar13))) {
        if (unaff_r11[0x27] != uVar18) {
          bVar25 = *(byte *)(iVar27 + 0xc) & 0x78;
          if ((bVar25 == 8) || (bVar25 == 0x10)) {
            FUN_0c21a21c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = (*(int *)(iVar27 + 0xc) << 1) >> 8;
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
        uVar18 = *(uint *)(iVar27 + 8);
      }
      break;
    }
    uVar26 = unaff_r11[0x22];
    if (0 < (int)uVar26) {
      iVar27 = 0;
      do {
        while (iVar28 = unaff_r11[0x20] + iVar27 * 0x10, *(int *)(iVar28 + 0xc) << 1 < 0) {
          iVar27 = iVar27 + 1;
          if ((int)uVar26 <= iVar27) goto LAB_0c1ed7a2;
        }
        FUN_0c21a21c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = (*(int *)(iVar28 + 0xc) << 1) >> 8;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        FUN_0c21a21c(unaff_r7 + 0xd,0x5c);
        *(short *)(unaff_r7 + 0xc) = (short)iVar27;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        uVar26 = unaff_r11[0x22];
        iVar27 = iVar27 + 1;
      } while (iVar27 < (int)uVar26);
    }
LAB_0c1ed7a2:
    uVar26 = unaff_r11[0x1f];
    if (0 < (int)uVar26) {
      iVar27 = 0;
      do {
        iVar28 = unaff_r11[0x1d] + iVar27 * 0x10;
        if ((*(int *)(iVar28 + 4) == 0) && (-1 < *(int *)(iVar28 + 0xc) << 1)) {
          FUN_0c21a21c(unaff_r7 + 0xd,3);
          unaff_r7[0xc] = (*(int *)(iVar28 + 0xc) << 1) >> 8;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          FUN_0c21a21c(unaff_r7 + 0xd,0x59);
          *(short *)(unaff_r7 + 0xc) = (short)iVar27;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          uVar26 = unaff_r11[0x1f];
        }
        iVar27 = iVar27 + 1;
      } while (iVar27 < (int)uVar26);
    }
    if (unaff_r11[0x65] == 0) {
      if (0 < (int)unaff_r11[0x3d]) {
        iVar27 = -0x14;
        uVar26 = 0xffffffff;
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
    uVar26 = unaff_r11[0x4b];
    uVar11 = uVar26 + 1;
    if ((int)unaff_r11[0x4a] < (int)uVar11) {
      iVar27 = FUN_0c1d05bc(*unaff_r11,unaff_r11 + 0x49,0x14,unaff_r11 + 0x4a);
      if (iVar27 != 0) goto LAB_0c1edc14;
      uVar26 = unaff_r11[0x4b];
      uVar11 = uVar26 + 1;
    }
    in_r12 = 0;
    unaff_r11[0x4b] = uVar11;
    uVar18 = unaff_r11[0x49];
    *(undefined4 *)(uVar18 + uVar26 * 0x14) = 0;
    iVar27 = uVar18 + uVar26 * 0x14;
    *(undefined4 *)(iVar27 + 4) = 0xffffffff;
    *(undefined4 *)(iVar27 + 8) = 0xffffffff;
    *(undefined4 *)(iVar27 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar27 + 0x10) = 0;
    FUN_0c21a21c(unaff_r7 + 0xd,8);
    FUN_0c21a21c(unaff_r7 + 0xd,0x69);
    unaff_r7[0xc] = uVar26;
    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    iVar27 = uVar26 * 0x14;
    if (((int)uVar26 < 0) || ((int)unaff_r11[0x4b] <= (int)uVar26)) goto LAB_0c1edc3c;
    iVar28 = *(int *)(unaff_r11[0x49] + uVar26 * 0x14) + 1;
    *(int *)(unaff_r11[0x49] + uVar26 * 0x14) = iVar28;
    if (-1 < iVar28) {
      unaff_r11[0x54] = unaff_r11[0x54] + 1;
      if (0 < (int)unaff_r11[0x3d]) {
LAB_0c1ed8ae:
        unaff_r9 = 0;
        unaff_r7[2] = uVar13;
        unaff_r7[3] = iVar37;
        *unaff_r7 = iVar27;
        unaff_r7[1] = uVar26;
        goto LAB_0c1ed8ba;
      }
LAB_0c1ed986:
      if (unaff_r11[0x65] != 0) {
        FUN_0c21a21c(unaff_r7 + 0xd,0x29);
        FUN_0c21a21c(unaff_r7 + 0xd,0xb4);
        unaff_r7[0xc] = uVar26;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        *(int *)(unaff_r11[0x49] + iVar27 + 8) = unaff_r7[0xe];
      }
      goto LAB_0c1ed9bc;
    }
    goto LAB_0c1edd0e;
  case 0xb3:
    uVar4 = *(ushort *)(pbVar47 + 1);
    iVar27 = *(int *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4);
    if (-1 < iVar27) {
      uVar13 = unaff_r11[0x1d];
      do {
        while( true ) {
          iVar28 = uVar13 + iVar27 * 0x10;
          if (*(uint *)(iVar28 + 4) != (uint)uVar4) goto LAB_0c1ecf38;
          if (-1 < (int)((uint)*(byte *)(iVar28 + 0xc) << 0x1d)) break;
          FUN_0c21a21c(unaff_r7 + 0xd,0x68);
          *(short *)(unaff_r7 + 0xc) = (short)iVar27;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          iVar27 = *(int *)(iVar28 + 8);
          if (iVar27 < 0) goto LAB_0c1ecf38;
          uVar13 = unaff_r11[0x1d];
        }
        iVar27 = *(int *)(iVar28 + 8);
      } while (-1 < iVar27);
    }
    break;
  case 0xb4:
    iVar27 = *(int *)(pbVar47 + 1);
    if ((iVar27 < 0) || ((int)unaff_r11[0x4b] <= iVar27)) {
      FUN_0c124180(0x2cb3a3ec,0x7a86,0);
      goto LAB_0c1edba0;
    }
    *(uint *)(unaff_r11[0x49] + iVar27 * 0x14 + 8) = unaff_r7[0xe] + uVar18;
    FUN_0c21a158(unaff_r7 + 0xd,pbVar47,uVar18);
    break;
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xba:
  case 0xbb:
    in_r12 = 0;
    iVar37 = *(int *)(pbVar47 + 1);
    unaff_r9 = FUN_0c1ebe80(unaff_r7[7]);
    if (0xd3 < iVar37) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar37);
    }
    goto LAB_0c1ecf3a;
  case 0xb9:
    in_r12 = 0xb9;
    iVar37 = *(int *)(pbVar47 + 1);
    *(int *)(unaff_r11[0x49] + *(int *)(pbVar47 + 5) * 0x14) =
         *(int *)(unaff_r11[0x49] + *(int *)(pbVar47 + 5) * 0x14) + -1;
    unaff_r9 = FUN_0c1ebe80(unaff_r7[7]);
    if (0xd3 < iVar37) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar37);
    }
    goto LAB_0c1ecf3a;
  case 0xbc:
  case 0xbd:
  case 0xbe:
    uVar26 = *(uint *)(pbVar47 + 1);
    uVar4 = *(ushort *)(pbVar47 + 5);
    iVar27 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
    unaff_r7[5] = iVar27;
    if (iVar27 < 0) goto LAB_0c1edd5c;
    iVar27 = unaff_r7[10];
    if (iVar27 == 0) {
      FUN_0c124180(0x2cb3a3ec,0x7700);
LAB_0c1edbd6:
      FUN_0c21a21c(unaff_r7 + 0xd,0x30);
      if (0xd3 < (int)uVar26) {
        FUN_0c1b4a74(*(undefined4 *)(unaff_r7[7] + 0x10),uVar26);
      }
LAB_0c1ed6c0:
      unaff_r7[0xc] = uVar26;
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      FUN_0c21a21c(unaff_r7 + 0xd,0);
      goto LAB_0c1ed5f0;
    }
    if (uVar13 != 0xbe) {
      switch(iVar27) {
      case 5:
        if (uVar13 == 0xbd) {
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
        if (uVar13 != 0xbd) {
          FUN_0c21a21c(unaff_r7 + 0xd,0xf);
        }
        break;
      case 7:
      case 9:
        if (uVar13 == 0xbd) goto LAB_0c1edd1a;
        goto LAB_0c1ed5a6;
      case 8:
        FUN_0c21a21c(unaff_r7 + 0xd,0x30);
        if (0xd3 < (int)uVar26) {
          piVar14 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + uVar26 * 4);
          *piVar14 = *piVar14 + 1;
        }
        goto LAB_0c1ed6c0;
      default:
        goto LAB_0c1eddbc;
      }
      goto LAB_0c1ed5f0;
    }
    if (7 < iVar27) {
      if (1 < iVar27 - 8U) goto LAB_0c1eddbc;
      iVar27 = FUN_0c1de4c0(unaff_r7[7],uVar26,0x2cb3b808);
      if (iVar27 == 0) {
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
        uVar13 = unaff_r7[0xe];
        uVar18 = unaff_r7[0xf];
        uVar26 = unaff_r7[0x10];
        unaff_r11[0x40] = unaff_r7[0xd];
        unaff_r11[0x41] = uVar13;
        unaff_r11[0x42] = uVar18;
        unaff_r11[0x43] = uVar26;
        uVar13 = unaff_r7[0x12];
        unaff_r11[0x44] = unaff_r7[0x11];
        unaff_r11[0x45] = uVar13;
        return (undefined4 *)0xffffffff;
      }
      iVar28 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
      if (0xd3 < iVar27) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar27);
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
    if (5 < iVar27) goto LAB_0c1edbd6;
    if (iVar27 == 5) {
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
    piVar14 = (int *)((ulonglong)uVar60 >> 0x20);
    pbVar45 = (byte *)uVar60;
    if (0 < piVar14[0x32]) {
      iVar27 = 0;
      do {
        *(undefined4 *)(piVar14[0x33] + iVar27 * 8 + 4) = 0xffffffff;
        iVar27 = iVar27 + 1;
      } while (iVar27 < piVar14[0x32]);
    }
    if (piVar14[0xf] != 0) {
      *(undefined4 *)(piVar14[0x33] + 0xc) = 0xfffffffe;
    }
    if (piVar14[0x1f] < 1) {
      iVar27 = piVar14[0x32];
      if (2 < iVar27) {
LAB_0c1ede46:
        iVar28 = 2;
        do {
          iVar38 = piVar14[0x33];
          while (iVar15 = iVar38 + iVar28 * 8, -1 < *(int *)(iVar15 + 4)) {
            iVar28 = iVar28 + 1;
            if (iVar27 <= iVar28) goto LAB_0c1ede5c;
          }
          iVar27 = iVar28 * 8;
          iVar28 = iVar28 + 1;
          *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar38 + *(int *)(iVar38 + iVar27) * 8 + 4);
          iVar27 = piVar14[0x32];
        } while (iVar28 < iVar27);
LAB_0c1ede5c:
        iVar28 = piVar14[0x1f];
        goto LAB_0c1ede60;
      }
    }
    else {
      iVar27 = 0;
      do {
        iVar38 = piVar14[0x1d] + iVar27 * 0x10;
        iVar28 = *(int *)(iVar38 + 4);
        *(undefined4 *)(iVar38 + 8) = *(undefined4 *)(piVar14[0x33] + iVar28 * 8 + 4);
        *(int *)(piVar14[0x33] + iVar28 * 8 + 4) = iVar27;
        iVar28 = piVar14[0x1f];
        iVar27 = iVar27 + 1;
      } while (iVar27 < iVar28);
      iVar27 = piVar14[0x32];
      if (2 < iVar27) goto LAB_0c1ede46;
LAB_0c1ede60:
      if (0 < iVar28) {
        iVar27 = 0;
        do {
          while ((iVar38 = piVar14[0x1d] + iVar27 * 0x10, -1 < *(int *)(iVar38 + 8) ||
                 (*(int *)(iVar38 + 4) < 2))) {
            iVar27 = iVar27 + 1;
            if (iVar28 <= iVar27) goto LAB_0c1ede9e;
          }
          iVar27 = iVar27 + 1;
          *(undefined4 *)(iVar38 + 8) =
               *(undefined4 *)
                (piVar14[0x33] + *(int *)(piVar14[0x33] + *(int *)(iVar38 + 4) * 8) * 8 + 4);
          iVar28 = piVar14[0x1f];
        } while (iVar27 < iVar28);
      }
    }
LAB_0c1ede9e:
    uStack_24 = (uint)uVar4;
    iStack_20 = iVar37;
    uStack_1c = uVar13;
    if (piVar14[0x11] != 0) {
      FUN_0c1dca54(pbVar45,piVar14);
    }
    iVar37 = piVar14[0x65];
    if (iVar37 != 0) {
      if (0 < piVar14[0x3d]) {
        iVar28 = 0;
        iVar27 = piVar14[0x50];
        do {
          iVar38 = piVar14[0x3f] + iVar28 * 0x10;
          uVar13 = (uint)*(byte *)(iVar38 + 4);
          iVar38 = *(int *)(iVar38 + 0xc);
          unaff_r11 = (uint *)((uVar13 << 0x1e) >> 0x1f);
          if (0xffff < iVar27) {
            FUN_0c1cfd50(pbVar45,0x2cb3b2a0);
            goto LAB_0c1edfc2;
          }
          iVar15 = iVar27 + 1;
          if (piVar14[0x51] < iVar15) {
            iVar27 = FUN_0c1d05bc(pbVar45,piVar14 + 0x52,8,piVar14 + 0x51,iVar15);
            if (iVar27 != 0) goto LAB_0c1edfc2;
            iVar27 = piVar14[0x50];
            iVar15 = iVar27 + 1;
          }
          iVar9 = piVar14[0x52] + iVar27 * 8;
          piVar14[0x50] = iVar15;
          *(byte *)(piVar14[0x52] + iVar27 * 8) =
               (byte)(((uVar13 << 0x1d) >> 0x1f) << 2) | 1 | (byte)((int)unaff_r11 << 3);
          *(short *)(iVar9 + 2) = (short)iVar28;
          if (0xd3 < iVar38) {
            piVar19 = *(int **)(*(int *)(*(int *)(pbVar45 + 0x10) + 0x38) + iVar38 * 4);
            *piVar19 = *piVar19 + 1;
          }
          *(int *)(iVar9 + 4) = iVar38;
          iVar27 = piVar14[0x50];
          if (iVar27 < 1) goto LAB_0c1edfc2;
          iVar28 = iVar28 + 1;
          pbVar47 = pbVar45;
        } while (iVar28 < piVar14[0x3d]);
      }
      iVar27 = *(int *)(iVar37 + 0x20);
      if (0 < iVar27) {
        iVar28 = 0;
        in_r12 = 0;
        do {
          piVar19 = (int *)(*(int *)(iVar37 + 0x1c) + iVar28);
          if ((char)piVar19[2] == '\0') {
            if (0 < piVar14[0x50]) {
              iVar27 = 0;
              do {
                if (piVar19[3] == *(int *)(piVar14[0x52] + 4 + iVar27 * 8)) {
                  *piVar19 = iVar27;
                  iVar27 = *(int *)(iVar37 + 0x20);
                  goto LAB_0c1edff0;
                }
                iVar27 = iVar27 + 1;
              } while (iVar27 != piVar14[0x50]);
            }
            uVar16 = FUN_0c1b4970(*(undefined4 *)(pbVar45 + 0x10),&puStack_68,piVar19[3]);
            FUN_0c1c9e88(pbVar45,0x2cb3b810,uVar16);
            goto LAB_0c1edfc2;
          }
LAB_0c1edff0:
          in_r12 = in_r12 + 1;
          iVar28 = iVar28 + 0x14;
        } while ((int)in_r12 < iVar27);
      }
    }
    puVar20 = (uint *)((uint *)piVar14[5])[1];
    puVar42 = (uint *)piVar14[5];
    while (puVar33 = puVar20, (uint *)(piVar14 + 4) != puVar42) {
      uVar13 = puVar42[-4];
      uVar60 = FUN_0c1eddc8(pbVar45,puVar42 + -6);
      iVar37 = (int)((ulonglong)uVar60 >> 0x20);
      if (iVar37 == 6) goto LAB_0c1edfc2;
      if ((int)uVar13 < 0) {
        FUN_0c124180(0x2cb3a3ec,0x807d,0);
        break;
      }
      iVar27 = piVar14[0x4d];
      *(int *)(iVar27 + uVar13 * 8) = (int)uVar60;
      *(int *)(iVar27 + uVar13 * 8 + 4) = iVar37;
      puVar20 = (uint *)puVar33[1];
      puVar42 = puVar33;
    }
    iVar37 = FUN_0c1ecd58(pbVar45,piVar14);
    if (iVar37 != 0) goto LAB_0c1edfc2;
    puStack_88 = (uint *)piVar14[0x5c];
    iVar27 = piVar14[0x49];
    puVar42 = (uint *)piVar14[0x40];
    puVar20 = (uint *)piVar14[0x41];
    puVar57 = (undefined *)0xc1ee059;
    puStack_68 = puVar42;
    puStack_64 = puVar20;
    iVar37 = FUN_0c21a0f4(&iStack_80,*(undefined4 *)(pbVar45 + 0x10),&UNK_0c272f11);
    if (piVar14[0x54] != 0) {
      puVar57 = (undefined *)0xc1eedcd;
      iVar37 = FUN_0c1d4020(*piVar14,piVar14[0x54] << 4);
      piVar14[0x53] = iVar37;
      if (iVar37 == 0) goto LAB_0c1edfc2;
    }
    iVar28 = piVar14[0x57];
    uVar60 = CONCAT44(iVar28,iVar37);
    if ((iVar28 != 0) &&
       (puVar33 = (uint *)(*(byte *)((int)piVar14 + 0x6e) & 2), uVar60 = CONCAT44(iVar28,iVar37),
       (*(byte *)((int)piVar14 + 0x6e) & 2) == 0)) {
      puVar57 = (undefined *)0xc1ef1ff;
      uVar60 = FUN_0c1d4020(*piVar14,iVar28 << 3);
      piVar14[0x56] = (int)uVar60;
      if ((int)uVar60 == 0) goto LAB_0c1edfc2;
      piVar14[0x5a] = (int)puVar33;
      piVar14[0x59] = piVar14[0x5c];
    }
    if (-1 < piVar14[0x2d]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,4);
      puVar33 = (uint *)piVar14[0x2d];
      if ((int)puVar33 < 4) {
        puVar57 = (undefined *)0xc1eef13;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eed41;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar33);
        puVar57 = (undefined *)0xc1efc01;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar14[0x2c]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,2);
      puVar33 = (uint *)piVar14[0x2c];
      if ((int)puVar33 < 4) {
        puVar57 = (undefined *)0xc1eef25;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eed05;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar33);
        puVar57 = (undefined *)0xc1efc1f;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar14[0x2b]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,3);
      puVar33 = (uint *)piVar14[0x2b];
      if ((int)puVar33 < 4) {
        puVar57 = (undefined *)0xc1eef5b;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eec51;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar33);
        puVar57 = (undefined *)0xc1efcb9;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar14[0x2a]) {
      if (piVar14[0x18] == 0) {
        FUN_0c21a21c(&iStack_80,8);
        puVar33 = (uint *)piVar14[0x2a];
        if ((int)puVar33 < 4) {
          puVar57 = (undefined *)0xc1ee0c7;
          uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + -0x39) & 0xff);
        }
        else {
          if (0xff < (int)puVar33) goto LAB_0c1efd2a;
          FUN_0c21a21c(&iStack_80,0xc1);
          puVar57 = (undefined *)0xc1ef2ad;
          uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
        }
      }
      else {
        FUN_0c21a21c(&iStack_80,0x61);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)piVar14[0x2a]);
        puVar57 = (undefined *)0xc1eee0b;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
LAB_0c1ee0c6:
    if (-1 < piVar14[0x26]) {
      if (((int)((uint)*(byte *)((int)piVar14 + 0x6e) << 0x1f) < 0) || (piVar14[0xe] == 0)) {
        FUN_0c21a21c(&iStack_80,0xc);
        FUN_0c21a21c(&iStack_80,0);
      }
      else {
        FUN_0c21a21c(&iStack_80,0xc);
        FUN_0c21a21c(&iStack_80,1);
      }
      if (-1 < piVar14[0x27]) {
        FUN_0c1b3e24(&iStack_80,0x5a);
      }
      puVar33 = (uint *)piVar14[0x26];
      if ((int)puVar33 < 4) {
        puVar57 = (undefined *)0xc1eede9;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1ee12b;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar33);
        puVar57 = (undefined *)0xc1ef2f1;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar14[0x28]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,2);
      puVar33 = (uint *)piVar14[0x28];
      if ((int)puVar33 < 4) {
        puVar57 = (undefined *)0xc1eef37;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eecc9;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar33);
        puVar57 = (undefined *)0xc1efc9b;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar14[0x24]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,5);
      puVar33 = (uint *)piVar14[0x24];
      if ((int)puVar33 < 4) {
        puVar57 = (undefined *)0xc1eef49;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eec8d;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar33);
        puVar57 = (undefined *)0xc1efc3d;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if (-1 < piVar14[0x25]) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,5);
      puVar33 = (uint *)piVar14[0x25];
      if ((int)puVar33 < 4) {
        puVar57 = (undefined *)0xc1eef01;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + -0x39) & 0xff);
      }
      else if ((int)puVar33 < 0x100) {
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1eec15;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
      }
      else {
        FUN_0c21a21c(&iStack_80,0x59);
        uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar33);
        puVar57 = (undefined *)0xc1efcd7;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
      }
    }
    if ((int)puVar20 < 1) goto LAB_0c1ee282;
    pbVar54 = (byte *)0x0;
    unaff_r11 = puVar42;
LAB_0c1ee156:
    iVar37 = (int)((ulonglong)uVar60 >> 0x20);
    puVar33 = (uint *)(uint)*(byte *)((int)unaff_r11 + (int)pbVar54);
    pbVar39 = (byte *)(uint)*(byte *)((int)puVar33 * 4 + 0x2cce9038);
    puVar42 = (uint *)((int)unaff_r11 + (int)pbVar54);
    pbVar47 = pbVar39 + (int)pbVar54;
    pbVar10 = pbVar47;
    if ((uint *)0x5f < puVar33) {
      pbVar29 = (byte *)((int)puVar33 + -0x69);
      if (0x57 < ((uint)pbVar29 & 0xff)) goto LAB_0c1ee310;
      bVar59 = pbVar29 == (byte *)0x57;
      puVar21 = &UNK_0c1ee53c;
      switch(pbVar29) {
      case (byte *)0x0:
      case (byte *)0x1:
        if (bVar59) goto code_r0x0c2ae944;
        goto code_r0x0c2ae79e;
      case (byte *)0x2:
        break;
      case (byte *)0x3:
        iVar37 = (**(code **)(pbVar47 + 0xc))();
        if (iVar37 == 0) {
          return (undefined4 *)0x0;
        }
        break;
      case (byte *)0x4:
        puVar42[6] = (uint)pbVar29;
        puVar42[7] = (uint)*(byte *)((int)puVar33 + 0x11d);
        puVar42[8] = (uint)(ushort)puVar33[0x48];
        puVar42[9] = (uint)*(ushort *)((int)puVar33 + 0x122);
        puVar42[10] = (uint)*(byte *)((int)puVar33 + 0x11e);
        *(undefined4 *)(*puVar33 + 0x14) = 0x57;
        puVar53 = (undefined4 *)(**(code **)(*puVar33 + 4))(puVar33,1);
        if (pbVar47[0xc] == 0 && pbVar47[0xd] == 0) {
          bVar5 = 0;
          bVar25 = 0;
        }
        else {
          *(undefined4 *)(*puVar33 + 0x14) = 0x5a;
          *(uint *)(*puVar33 + 0x18) = (uint)pbVar47[0xc];
          *(uint *)(*puVar33 + 0x1c) = (uint)pbVar47[0xd];
          puVar53 = (undefined4 *)(**(code **)(*puVar33 + 4))(puVar33,1);
          bVar25 = pbVar47[0xc];
          bVar5 = pbVar47[0xd];
        }
        pbVar39 = pbVar39 + -0xe;
        if ((byte *)((int)(short)(ushort)bVar25 * (int)(short)(ushort)bVar5 * 3) == pbVar39) {
          return puVar53;
        }
        *(undefined4 *)(*puVar33 + 0x14) = 0x58;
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
        uVar13 = (uint)uVar60 >> 0x10;
code_r0x0c2ae312:
        iVar37 = (int)uVar60;
        puVar58 = puVar57;
        uVar8 = uVar60;
        if ((int)in_r12 <= (int)puVar21) goto code_r0x0c2ae33c;
        do {
          puVar20 = (uint *)(puVar21 + iVar37);
          do {
            puVar33 = puVar20 + 1;
            *puVar20 = *puVar42;
            puVar20 = puVar33;
            puVar58 = puVar57;
          } while (puVar33 != (uint *)(iVar37 + (int)piVar14 * 4));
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
                    iVar27 = *(int *)(pbVar39 + 0x24);
                    iVar37 = *(int *)(pbVar39 + 0x1a8);
                    puVar53 = *(undefined4 **)(pbVar39 + 0x13c);
                    iVar28 = *(int *)(pbVar39 + 0xd8);
                    if (0 < iVar27) {
                      iVar15 = 0;
                      iVar38 = (int)puVar53 + 1;
                      while( true ) {
                        iVar9 = (*(int *)(iVar28 + 0x24) * *(int *)(iVar28 + 0xc)) / (int)puVar53;
                        puVar12 = *(undefined4 **)(*(int *)(iVar37 + 0x38) + iVar15 * 4);
                        iVar22 = *(int *)(*(int *)(iVar37 + 0x3c) + iVar15 * 4);
                        puVar53 = puVar12;
                        if (0 < iVar9) {
                          uVar13 = ~(iVar9 << 2 ^ 3U);
                          iVar27 = iVar9 * iVar38;
                          iVar35 = iVar27 + 0x3fffffff;
                          iVar27 = iVar9 + iVar27 + 0x3fffffff;
                          puVar56 = puVar12 + iVar35;
                          puVar44 = puVar12 + iVar27;
                          puVar36 = (undefined4 *)(iVar22 + iVar35 * 4);
                          puVar24 = puVar12 + -1;
                          puVar32 = (undefined4 *)(iVar22 + iVar27 * 4);
                          puVar53 = (undefined4 *)((int)puVar12 + uVar13);
                          puVar17 = (undefined4 *)(uVar13 + iVar22);
                          puVar41 = (undefined4 *)(iVar22 + -4);
                          do {
                            puVar56 = puVar56 + 1;
                            puVar53 = puVar53 + 1;
                            *puVar53 = *puVar56;
                            puVar36 = puVar36 + 1;
                            puVar17 = puVar17 + 1;
                            *puVar17 = *puVar36;
                            puVar24 = puVar24 + 1;
                            puVar44 = puVar44 + 1;
                            *puVar44 = *puVar24;
                            puVar41 = puVar41 + 1;
                            puVar32 = puVar32 + 1;
                            *puVar32 = *puVar41;
                          } while (puVar12 + iVar9 + -1 != puVar24);
                          iVar27 = *(int *)(pbVar39 + 0x24);
                        }
                        iVar15 = iVar15 + 1;
                        iVar28 = iVar28 + 0x54;
                        if (iVar27 <= iVar15) break;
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
              iVar27 = (int)uVar18 / *(int *)(pbVar39 + 0x13c);
              uVar13 = *(uint *)(puVar58 + 0x80) - uVar18 * (*(uint *)(puVar58 + 0x80) / uVar18);
              if (uVar13 != 0) {
                uVar18 = uVar13;
              }
              if (pbVar29 == (byte *)0x0) {
                unaff_r11[0x12] = (int)(uVar18 - 1) / iVar27 + 1;
              }
              uVar13 = iVar27 * 2;
              iVar37 = *(int *)(unaff_r11[unaff_r11[0x10] + 0xe] + (int)pbVar29 * 4);
              puVar58 = puVar57;
            } while (iVar27 < 1);
            iVar27 = uVar18 + 0x3fffffff;
            uVar8 = CONCAT44(iVar27,iVar37);
            uVar60 = CONCAT44(iVar27,iVar37);
            iVar28 = iVar27 * 4;
            piVar14 = (int *)(uVar18 + uVar13);
            puVar42 = (uint *)(iVar37 + iVar27 * 4);
            puVar21 = (undefined *)(uVar18 << 2);
            if (uVar13 - 1 < 6) break;
            if (iVar28 + (int)piVar14 * -4 < 0 != SBORROW4(iVar28,(int)piVar14 * 4)) {
              in_r12 = iVar28 + 4;
              goto code_r0x0c2ae312;
            }
code_r0x0c2ae33c:
            puVar53 = (undefined4 *)(puVar21 + (int)uVar8);
            uVar16 = *(undefined4 *)((int)uVar8 + (int)((ulonglong)uVar8 >> 0x20) * 4);
            puVar12 = puVar53 + uVar13;
            do {
              *puVar53 = uVar16;
              puVar53[1] = uVar16;
              puVar53 = puVar53 + 2;
            } while (puVar53 != puVar12);
          }
        } while( true );
      case (byte *)0x7:
      case (byte *)0x8:
        *(undefined4 *)(*(int *)pbVar39 + 0x14) = 0x2f;
        (*(code *)**(undefined4 **)pbVar39)(pbVar39);
        iVar37 = *(int *)(pbVar39 + 0x13c);
        unaff_r11 = *(uint **)(pbVar39 + 0x1a8);
        uVar13 = (*(code *)**(undefined4 **)(pbVar39 + 4))(pbVar39,1,*(int *)(pbVar39 + 0x24) << 3);
        unaff_r11[0xe] = uVar13;
        puVar53 = (undefined4 *)(uVar13 + *(int *)(pbVar39 + 0x24) * 4);
        unaff_r11[0xf] = (uint)puVar53;
        piVar14 = *(int **)(pbVar39 + 0xd8);
        if (0 < *(int *)(pbVar39 + 0x24)) {
          pbVar47 = (byte *)0x0;
          puVar33 = (uint *)(iVar37 + 4);
          puStack_ac = puVar42;
          do {
            pbVar29 = (byte *)piVar14[9];
            puVar42 = (uint *)piVar14[3];
            puVar21 = *(undefined **)(pbVar39 + 0x13c);
FUN_0c2ae69c:
            iVar27 = ((int)pbVar29 * (int)puVar42) / (int)puVar21;
            iVar28 = (int)puVar33 * iVar27;
            iVar37 = (*(code *)**(undefined4 **)(pbVar39 + 4))(pbVar39,1,iVar28 * 8);
            iVar37 = iVar37 + iVar27 * 4;
            *(int *)(unaff_r11[0xe] + (int)pbVar47 * 4) = iVar37;
            puVar53 = (undefined4 *)(iVar37 + iVar28 * 4);
            *(undefined4 **)(unaff_r11[0xf] + (int)pbVar47 * 4) = puVar53;
            pbVar47 = pbVar47 + 1;
            piVar14 = piVar14 + 0x15;
          } while ((int)pbVar47 < *(int *)(pbVar39 + 0x24));
          iVar37 = *(int *)(pbVar39 + 0x13c);
          iVar27 = *(int *)(pbVar39 + 0xd8);
          iVar28 = iVar37 + 2;
          if (0 < *(int *)(pbVar39 + 0x24)) {
            puVar42 = puStack_ac + 1;
            iVar38 = 0;
            while( true ) {
              puVar53 = (undefined4 *)
                        (**(code **)(*(int *)(pbVar39 + 4) + 8))
                                  (pbVar39,1,*(int *)(iVar27 + 0x24) * *(int *)(iVar27 + 0x1c),
                                   iVar28 * ((*(int *)(iVar27 + 0x24) * *(int *)(iVar27 + 0xc)) /
                                            iVar37));
              puVar42 = puVar42 + 1;
              *puVar42 = (uint)puVar53;
              iVar38 = iVar38 + 1;
              iVar27 = iVar27 + 0x54;
              if (*(int *)(pbVar39 + 0x24) <= iVar38) break;
              iVar37 = *(int *)(pbVar39 + 0x13c);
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
          uVar13 = 0x6d;
        }
        else if (pbVar29 == (byte *)0x13) {
          uVar13 = 0x6e;
        }
        else {
          if (pbVar29 != (byte *)0x10) {
            puVar42[5] = 0x59;
            *(uint *)(*puVar33 + 0x18) = (uint)pbVar47[5];
            *(byte **)(*puVar33 + 0x1c) = pbVar39;
            puVar53 = (undefined4 *)(**(code **)(*puVar33 + 4))(puVar33,1);
            return puVar53;
          }
          uVar13 = 0x6c;
        }
        goto code_r0x0c2aea30;
      case (byte *)0x57:
        if ((((pbVar29 == (byte *)0x46) && (*(char *)(iVar37 + 2) == 'X')) && (pbVar47[3] == 0x58))
           && (pbVar47[4] == 0)) {
          pbVar29 = (byte *)(uint)pbVar47[5];
          bVar59 = pbVar29 == (byte *)0x11;
          goto FUN_0c2aea70;
        }
        uVar13 = 0x4d;
code_r0x0c2aea30:
        puVar42[5] = uVar13;
code_r0x0c2aea36:
        *(byte **)(*puVar33 + 0x18) = pbVar39;
        puVar53 = (undefined4 *)(**(code **)(*puVar33 + 4))(puVar33,1);
        return puVar53;
      default:
        goto LAB_0c1ee310;
      }
      puVar33 = *(uint **)pbVar47;
      pbVar29 = (byte *)(*(int *)(pbVar47 + 4) + -1);
      pbVar54 = (byte *)(uint)(byte)*puVar33;
      if (pbVar29 == (byte *)0x0) {
code_r0x0c2ae944:
        iVar37 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar37 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar45 = *(byte **)pbVar47;
        pbVar29 = *(byte **)(pbVar47 + 4);
      }
      else {
code_r0x0c2ae79e:
        pbVar45 = (byte *)((int)puVar33 + 1);
      }
      pbVar29 = pbVar29 + -1;
      puVar42[0x35] = (uint)*pbVar45;
      if (pbVar29 == (byte *)0x0) {
        iVar37 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar37 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar45 = *(byte **)pbVar47;
        pbVar29 = *(byte **)(pbVar47 + 4);
      }
      else {
        pbVar45 = pbVar45 + 1;
      }
      bVar25 = *pbVar45;
      puVar42[8] = (uint)bVar25 << 8;
      if (pbVar29 == (byte *)0x1) {
        iVar37 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar37 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar10 = *(byte **)pbVar47;
        pbVar29 = (byte *)(*(int *)(pbVar47 + 4) + -1);
        puVar42[8] = puVar42[8] + (uint)*pbVar10;
        if (pbVar29 != (byte *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
        iVar37 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar37 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar10 = *(byte **)pbVar47;
        pbVar29 = (byte *)(*(int *)(pbVar47 + 4) + -1);
        uVar13 = (uint)*pbVar10 << 8;
        puVar42[7] = uVar13;
        if (pbVar29 != (byte *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
        iVar37 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar37 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar45 = *(byte **)pbVar47;
        pbVar29 = *(byte **)(pbVar47 + 4);
        puVar42[7] = puVar42[7] + (uint)*pbVar45;
      }
      else {
        pbVar29 = pbVar29 + -2;
        pbVar10 = pbVar45 + 1;
        puVar42[8] = (uint)CONCAT11(bVar25,pbVar45[1]);
        if (pbVar29 == (byte *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
        pbVar29 = pbVar29 + -1;
        uVar13 = (uint)pbVar10[1] << 8;
        pbVar10 = pbVar10 + 1;
        puVar42[7] = uVar13;
        if (pbVar29 == (byte *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
        pbVar45 = pbVar10 + 1;
        puVar42[7] = uVar13 + pbVar10[1];
      }
      pbVar29 = pbVar29 + -1;
      if (pbVar29 == (byte *)0x0) {
        iVar37 = (**(code **)(pbVar47 + 0xc))(puVar42);
        if (iVar37 == 0) {
          return (undefined4 *)0x0;
        }
FUN_0c2ae9bc:
        pbVar45 = *(byte **)pbVar47;
        pbVar29 = *(byte **)(pbVar47 + 4);
      }
      else {
        pbVar45 = pbVar45 + 1;
      }
      uVar13 = *puVar42;
      pbVar39 = pbVar45 + 1;
      pbVar29 = pbVar29 + -1;
      puVar42[9] = (uint)*pbVar45;
      *(uint *)(uVar13 + 0x18) = puVar42[0x68];
      *(uint *)(uVar13 + 0x1c) = puVar42[7];
      *(uint *)(uVar13 + 0x20) = puVar42[8];
      *(uint *)(uVar13 + 0x24) = puVar42[9];
      *(undefined4 *)(*puVar42 + 0x14) = 100;
      (**(code **)(*puVar42 + 4))(puVar42,1);
      if (*(int *)(puVar42[0x6e] + 0x10) != 0) {
        *(undefined4 *)(*puVar42 + 0x14) = 0x3a;
        (**(code **)*puVar42)(puVar42);
      }
      if (((puVar42[8] == 0) || (puVar42[7] == 0)) || (uVar13 = puVar42[9], (int)uVar13 < 1)) {
        *(undefined4 *)(*puVar42 + 0x14) = 0x20;
        (**(code **)*puVar42)(puVar42);
        uVar13 = puVar42[9];
      }
      if ((byte *)(uVar13 * 3) != pbVar54 + (int)piVar14 * 0x100 + -8) {
        *(undefined4 *)(*puVar42 + 0x14) = 0xb;
        (**(code **)*puVar42)(puVar42);
        uVar13 = puVar42[9];
      }
      puVar20 = (uint *)puVar42[0x36];
      if (puVar20 == (uint *)0x0) {
        puVar20 = (uint *)(**(code **)puVar42[1])(puVar42,1,uVar13 * 0x54);
        uVar13 = puVar42[9];
        puVar42[0x36] = (uint)puVar20;
      }
      if (0 < (int)uVar13) {
        piVar14 = (int *)0x0;
        pbVar54 = (byte *)0x65;
        do {
          unaff_r11 = puVar20 + 0x15;
          puVar20[1] = (uint)piVar14;
          if (pbVar29 == (byte *)0x0) {
            iVar37 = (**(code **)(pbVar47 + 0xc))(puVar42);
            if (iVar37 == 0) {
              return (undefined4 *)0x0;
            }
            pbVar39 = *(byte **)pbVar47;
            pbVar29 = *(byte **)(pbVar47 + 4);
          }
          pbVar29 = pbVar29 + -1;
          *puVar20 = (uint)*pbVar39;
          if (pbVar29 == (byte *)0x0) {
            iVar37 = (**(code **)(pbVar47 + 0xc))(puVar42);
            if (iVar37 == 0) {
              return (undefined4 *)0x0;
            }
            pbVar45 = *(byte **)pbVar47;
            pbVar29 = *(byte **)(pbVar47 + 4);
          }
          else {
            pbVar45 = pbVar39 + 1;
          }
          bVar25 = *pbVar45;
          puVar33 = (uint *)(pbVar29 + -1);
          puVar20[2] = (int)(uint)bVar25 >> 4;
          puVar20[3] = bVar25 & 0xf;
          if (puVar33 == (uint *)0x0) {
            iVar37 = (**(code **)(pbVar47 + 0xc))(puVar42);
            if (iVar37 == 0) {
              return (undefined4 *)0x0;
            }
            pbVar45 = *(byte **)pbVar47;
            puVar33 = *(uint **)(pbVar47 + 4);
          }
          else {
            pbVar45 = pbVar45 + 1;
          }
          pbVar39 = pbVar45 + 1;
          puVar20[4] = (uint)*pbVar45;
          puVar21 = (undefined *)*puVar42;
          iVar37 = 1;
          *(uint *)(puVar21 + 0x18) = *puVar20;
          pbVar29 = (byte *)puVar20[2];
FUN_0c2ae8bc:
          *(byte **)(puVar21 + 0x1c) = pbVar29;
          piVar14 = (int *)((int)piVar14 + 1);
          *(uint *)(puVar21 + 0x20) = unaff_r11[-0x12];
          pbVar29 = (byte *)((int)puVar33 + -1);
          *(uint *)(puVar21 + 0x24) = unaff_r11[-0x11];
          *(byte **)(*puVar42 + 0x14) = pbVar54;
          (**(code **)(*puVar42 + 4))(puVar42,iVar37);
          puVar20 = unaff_r11;
        } while ((int)piVar14 < (int)puVar42[9]);
      }
      *(undefined4 *)(puVar42[0x6e] + 0x10) = 1;
      *(byte **)pbVar47 = pbVar39;
      *(byte **)(pbVar47 + 4) = pbVar29;
      return (undefined4 *)0x1;
    }
    if ((uint *)0x57 < puVar33) {
      uVar13 = 1 << ((uint)(puVar33 + -0x16) & 0xff);
      if ((uVar13 & 0x92) != 0) {
        uVar52 = *(undefined2 *)((int)puVar42 + 1);
        iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,(byte *)((int)puVar33 + -1),uVar52,0xffffffff);
        if (iVar37 == 0) goto LAB_0c1ee318;
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        FUN_0c1b31e4(piVar14,puStack_7c);
        puVar57 = (undefined *)0xc1eebd5;
        uVar60 = FUN_0c1b3e24(&iStack_80,(byte *)((int)puVar33 + 1),uVar52);
        pbVar10 = pbStack_60;
        goto LAB_0c1ee27a;
      }
      if ((uVar13 & 0x48) != 0) {
        uVar52 = *(undefined2 *)((int)puVar42 + 1);
        goto LAB_0c1ee318;
      }
      if ((int)(uVar13 << 0x1f) < 0) {
        uVar4 = *(ushort *)((int)puVar42 + 1);
        puVar33 = (uint *)(uint)uVar4;
        if (puVar33 < (uint *)0x100) {
          iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0x9190,0x59,puVar33,0xe,0xffffffff);
          puVar42 = (uint *)0xe;
          if ((iVar37 == 0) &&
             (iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0x8f8e,0x11,0x59,puVar33,0xe,0xffffffff),
             iVar37 == 0)) {
            iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,4,0x9d,0x11,0x59,puVar33,0xe,0xffffffff);
            if (iVar37 == 0) {
              iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,1,0x9d,0x11,0x59,puVar33,0xe,0xffffffff);
              if (iVar37 == 0) {
                iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0x5e5b58,0xffffffff,0x9d,0x11,0x59,puVar33
                                      ,0xe,0xffffffff);
                if (iVar37 == 0) {
                  FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
                  puVar57 = (undefined *)0xc1f016d;
                  uVar60 = FUN_0c1b3e24(&iStack_80,0x58,puVar33);
                  goto LAB_0c1ee27a;
                }
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
                FUN_0c1b3e24(&iStack_80,puStack_58,iStack_54);
              }
              else {
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
                system_tz(&iStack_80,pbStack_50);
              }
            }
            else {
              if (-1 < (int)puStack_5c) {
                puStack_88 = puStack_5c;
              }
              FUN_0c1b31e4(piVar14,puStack_7c);
              uVar13 = uStack_48;
              if (uStack_48 == 0x31) {
                FUN_0c21a21c(&iStack_80,0xbf);
              }
              else {
                FUN_0c21a21c(&iStack_80,4);
                uStack_84 = uVar13;
                FUN_0c21a158(&iStack_80,&uStack_84,4);
              }
            }
            uVar16 = 0x94;
          }
          else {
            if (-1 < (int)puStack_5c) {
              puStack_88 = puStack_5c;
            }
            FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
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
          pbVar10 = pbStack_60;
          goto LAB_0c1ee27a;
        }
      }
      goto LAB_0c1ee310;
    }
    if (0x40 < ((uint)((int)puVar33 + -1) & 0xff)) goto LAB_0c1ee310;
    switch((byte *)((int)puVar33 + -1)) {
    case (byte *)0x0:
      puVar33 = *(uint **)((int)puVar42 + 1);
      if (((puVar33 == (uint *)0x80000000) || (puVar33 == (uint *)0x0)) ||
         (iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0x8c,0xffffffff), iVar37 == 0)) {
        puVar57 = &UNK_0c1ee4d5;
        uVar60 = FUN_0c1b3c68(&puStack_68,pbVar47,0xe,0xffffffff);
        if ((int)uVar60 == 0) {
          puVar57 = &UNK_0c1ee4e9;
          iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0x6a69,0xffffffff);
          if (iVar37 == 0) {
            FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
            puVar57 = &UNK_0c1efd13;
            uVar60 = system_tz(&iStack_80,puVar33);
            goto LAB_0c1ee27a;
          }
          if (puVar33 != (uint *)0x0) {
            puVar33 = (uint *)0x1;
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
          FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
          puVar57 = &UNK_0c1ef0fd;
          uVar60 = system_tz(&iStack_80,-(int)puVar33);
          pbVar10 = pbStack_60;
          goto LAB_0c1ee27a;
        }
      }
      goto code_r0x0c1ee428;
    case (byte *)0x1:
    case (byte *)0x2:
      uVar13 = *(uint *)((int)puVar42 + 1);
      if ((int)uVar13 < 0x100) {
        FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
        FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + -0x45) & 0xff);
        puVar57 = &UNK_0c1eeecd;
        uVar60 = FUN_0c21a21c(&iStack_80,uVar13 & 0xff);
        goto LAB_0c1ee27a;
      }
      break;
    case (byte *)0x3:
      puVar33 = *(uint **)((int)puVar42 + 1);
      puVar57 = &UNK_0c1ee49b;
      uVar60 = FUN_0c1b3c68(&puStack_68,pbVar47,0xe,0xffffffff);
      if ((int)uVar60 == 0) {
        if (puVar33 == (uint *)0x31) {
          FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
          puVar57 = &UNK_0c1eeeed;
          uVar60 = FUN_0c21a21c(&iStack_80,0xbf);
          goto LAB_0c1ee27a;
        }
        break;
      }
      if (0xd3 < (int)puVar33) {
        puVar57 = &UNK_0c1ee4af;
        uVar60 = FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10),puVar33);
      }
      goto code_r0x0c1ee428;
    case (byte *)0x5:
      puVar57 = &UNK_0c1ee423;
      uVar60 = FUN_0c1b3c68(&puStack_68,pbVar47,0xe,0xffffffff);
      if ((int)uVar60 == 0) {
        puVar33 = (uint *)FUN_0c1b3c68(&puStack_68,pbVar47,0x28,0xffffffff);
        if (puVar33 == (uint *)0x0) {
          puVar57 = &UNK_0c1efd59;
          iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0x6a69,0xffffffff);
          if (iVar37 != 0) goto code_r0x0c1eee34;
          iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0xab,0xffffffff);
          if (iVar37 == 0) {
            iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0xac,0x6a69,0xffffffff);
            if (iVar37 != 0) {
              if (-1 < (int)puStack_5c) {
                puStack_88 = puStack_5c;
              }
              puVar42 = puStack_88;
              FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
              uVar16 = 0xf0;
              goto code_r0x0c1ef014;
            }
            break;
          }
          if (-1 < (int)puStack_5c) {
            puStack_88 = puStack_5c;
          }
          FUN_0c1b31e4(piVar14,puStack_7c);
          puVar57 = &UNK_0c1efd91;
          uVar60 = FUN_0c21a21c(&iStack_80,0xf0);
          pbVar10 = pbStack_60;
        }
        else {
          if (-1 < (int)puStack_5c) {
            puStack_88 = puStack_5c;
          }
          FUN_0c1b31e4(piVar14,puStack_7c);
          puVar57 = &UNK_0c1eefdb;
          uVar60 = FUN_0c21a21c(&iStack_80,0x29);
          pbVar10 = pbStack_60;
        }
        goto LAB_0c1ee27a;
      }
code_r0x0c1ee428:
      pbVar10 = pbStack_60;
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      goto LAB_0c1ee27a;
    case (byte *)0x6:
      iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0xab,0xffffffff);
      if (iVar37 != 0) {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        FUN_0c1b31e4(piVar14,puStack_7c);
        puVar57 = &UNK_0c1ee409;
        uVar60 = FUN_0c21a21c(&iStack_80,0xf1);
        pbVar10 = pbStack_60;
        goto LAB_0c1ee27a;
      }
      iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0xac,0x6a69,0xffffffff);
      if (iVar37 == 0) goto code_r0x0c1eee14;
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      puVar42 = puStack_88;
      FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
      uVar16 = 0xf1;
code_r0x0c1ef014:
      FUN_0c21a21c(&iStack_80,uVar16);
      pbVar29 = (byte *)piVar14[0x56];
      puVar33 = (uint *)((uint)puStack_58 ^ 3);
      pbVar39 = pbStack_50;
      pbVar47 = pbStack_60;
      if ((pbVar29 != (byte *)0x0) && (iVar37 = piVar14[0x58], iVar37 < piVar14[0x57])) {
code_r0x0c1ee808:
        puVar40 = puStack_7c;
        if ((uint *)piVar14[0x5a] <= puStack_7c) goto code_r0x0c1eee80;
      }
code_r0x0c1ee812:
      if (puVar33 == (uint *)0x6b) {
code_r0x0c1ef150:
        pbVar29 = pbVar47;
        pbVar47 = (byte *)FUN_0c1b57a4(piVar14,unaff_r11,puVar20,pbVar29,&puStack_88);
        puVar33 = (uint *)0x6b;
      }
      pbVar10 = pbVar47;
      if ((-1 < (int)pbVar39) && (pbVar29 = (byte *)piVar14[0x4b], (int)pbVar39 < (int)pbVar29)) {
        iVar38 = piVar14[0x55];
        iVar28 = piVar14[0x53];
        piVar14[0x55] = iVar38 + 1;
        iVar37 = iVar28 + iVar38 * 0x10;
        uVar60 = CONCAT44(iVar28,iVar37);
        pbVar29 = (byte *)(iVar38 * 0x10);
        *(uint **)(pbVar29 + iVar28) = puVar33;
        *(undefined4 *)(iVar37 + 4) = 4;
        *(byte **)(iVar37 + 0xc) = pbVar39;
        pbVar39 = (byte *)(iVar27 + (int)pbVar39 * 0x14);
        *(byte **)(iVar37 + 8) = (byte *)((int)puStack_7c + 1);
        if (*(int *)(pbVar39 + 0xc) != -1) {
          puVar42 = (uint *)((*(int *)(pbVar39 + 0xc) - (int)puStack_7c) + -1);
          if (puVar42 != (uint *)(int)(char)puVar42) {
            if ((puVar42 != (uint *)(int)(short)puVar42) || (puVar33 != (uint *)0x6b))
            goto code_r0x0c1ee872;
            pbVar29 = pbVar29 + iVar28;
            pbVar29[0] = 0xeb;
            pbVar29[1] = 0;
            pbVar29[2] = 0;
            pbVar29[3] = 0;
            *(undefined4 *)(iVar37 + 4) = 2;
            FUN_0c21a21c(&iStack_80,0xeb);
            uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar42);
            puVar57 = &UNK_0c1ef269;
            uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
            puVar33 = (uint *)0x2;
            goto LAB_0c1ee27a;
          }
          goto code_r0x0c1ef176;
        }
        iVar38 = (*(int *)(pbVar39 + 8) - (int)pbVar54) + -1;
        puVar42 = puStack_7c;
        if (iVar38 < 0x80) {
          if ((byte *)((int)puVar33 + -0x69) < (byte *)0x3) {
            *(undefined4 *)(iVar37 + 4) = 1;
            *(byte **)(pbVar29 + iVar28) = (byte *)((int)puVar33 + 0x7f);
            FUN_0c21a21c(&iStack_80,(uint)((int)puVar33 + 0x7f) & 0xff);
            FUN_0c21a21c(&iStack_80,0);
            puVar33 = (uint *)((int)puStack_7c + -1);
            puVar57 = &UNK_0c1eef91;
            uVar60 = FUN_0c1d3ac4(pbVar45,0xc);
            puVar53 = (undefined4 *)uVar60;
            if (puVar53 == (undefined4 *)0x0) goto code_r0x0c1efcda;
            puVar53[1] = puVar33;
            puVar53[2] = 1;
            *puVar53 = *(undefined4 *)(pbVar39 + 0x10);
            *(undefined4 **)(pbVar39 + 0x10) = puVar53;
            puVar42 = (uint *)0x1;
            goto LAB_0c1ee27a;
          }
          goto code_r0x0c1ee872;
        }
        if ((0x7fff < iVar38) || (puVar33 != (uint *)0x6b)) goto code_r0x0c1ee872;
        pbVar29 = pbVar29 + iVar28;
        pbVar29[0] = 0xeb;
        pbVar29[1] = 0;
        pbVar29[2] = 0;
        pbVar29[3] = 0;
        *(undefined4 *)(iVar37 + 4) = 2;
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
          puVar33 = (uint *)0x2;
          goto LAB_0c1ee27a;
        }
code_r0x0c1efcda:
        FUN_0c21a344(&iStack_80);
        goto LAB_0c1edfc2;
      }
      uVar60 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
      if ((byte *)((int)puVar33 + -0x69) < (byte *)0x3) {
        puVar33 = (uint *)((int)puVar33 + 0x7f);
        *(undefined4 *)((int)uVar60 + 4) = 1;
        *(uint **)(pbVar29 + (int)((ulonglong)uVar60 >> 0x20)) = puVar33;
        FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
        puVar57 = &UNK_0c1ef19d;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar42 & 0xff);
        goto LAB_0c1ee27a;
      }
code_r0x0c1ee872:
      FUN_0c21a21c(&iStack_80,(uint)puVar33 & 0xff);
      uStack_84 = *(int *)(pbVar39 + 0xc) - (int)puStack_7c;
      puVar57 = &UNK_0c1ee893;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,4);
      if (*(int *)(pbVar39 + 0xc) == -1) {
        puVar33 = puStack_7c + -1;
        puVar57 = &UNK_0c1ee8a7;
        uVar60 = FUN_0c1d3ac4(pbVar45,0xc);
        puVar53 = (undefined4 *)uVar60;
        if (puVar53 == (undefined4 *)0x0) goto code_r0x0c1efcda;
        puVar53[1] = puVar33;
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
      iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0x5f5c59,0xffffffff,0xffffffff);
      puVar40 = puStack_58;
      pbVar54 = pbStack_60;
      if (iVar37 != 0) {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        puVar42 = (uint *)((int)puStack_58 + 1);
        iVar37 = FUN_0c1b3c68(&puStack_68,pbStack_60,0xe,0xffffffff,uVar16);
        pbVar39 = pbStack_60;
        puVar34 = puStack_88;
        puVar43 = puVar42;
        if (iVar37 != 0) {
          if (-1 < (int)puStack_5c) {
            puStack_88 = puStack_5c;
          }
          puVar34 = puStack_88;
          iVar37 = FUN_0c1b3c68(&puStack_68,pbStack_60,(byte *)((int)puVar40 + -1),iStack_54,
                                0xffffffff);
          puVar33 = puStack_5c;
          pbVar10 = pbStack_60;
          puVar43 = puVar40;
          pbVar54 = pbVar39;
          if (iVar37 != 0) {
            FUN_0c1b31e4(piVar14,puStack_7c,puVar34);
            puVar57 = &UNK_0c1ef233;
            uVar60 = FUN_0c1b3e24(&iStack_80,puVar42,iStack_54);
            if (-1 < (int)puVar33) {
              puStack_88 = puVar33;
            }
            goto LAB_0c1ee27a;
          }
        }
        FUN_0c1b31e4(piVar14,puStack_7c,puVar34);
        puVar57 = &UNK_0c1ee3af;
        uVar60 = FUN_0c1b3e24(&iStack_80,puVar43,iStack_54);
        puVar33 = puVar34;
        puVar42 = puVar43;
        pbVar10 = pbVar54;
        goto LAB_0c1ee27a;
      }
      break;
    case (byte *)0x14:
      iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0x3b43,0xe,0xffffffff);
      if (iVar37 != 0) {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        FUN_0c1b31e4(piVar14,puStack_7c);
        FUN_0c21a21c(&iStack_80,(uint)puStack_58 & 0xff);
        uStack_84 = uStack_48;
        puVar57 = &UNK_0c1ee485;
        uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,4);
        pbVar10 = pbStack_60;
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
      pbVar10 = (byte *)FUN_0c1b57a4(piVar14,unaff_r11,puVar20,pbVar47,&puStack_88);
      goto LAB_0c1ee22c;
    case (byte *)0x40:
      if (*(int *)((int)puVar42 + 1) == 0x32) {
        FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
        puVar57 = &UNK_0c1ee517;
        uVar60 = FUN_0c21a21c(&iStack_80,0xe7);
        goto LAB_0c1ee27a;
      }
    }
LAB_0c1ee310:
LAB_0c1ee22c:
    if ((((piVar14[0x56] != 0) && (piVar14[0x58] < piVar14[0x57])) &&
        ((uint *)piVar14[0x5a] <= puStack_7c)) &&
       (puVar33 = puStack_88, puStack_88 != (uint *)piVar14[0x59])) {
      *(uint **)(piVar14[0x56] + piVar14[0x58] * 8) = puStack_7c;
      *(uint **)(piVar14[0x56] + piVar14[0x58] * 8 + 4) = puStack_88;
      piVar14[0x59] = (int)puStack_88;
      piVar14[0x5a] = (int)puStack_7c;
      piVar14[0x58] = piVar14[0x58] + 1;
    }
    puVar57 = (undefined *)0xc1ee27b;
    uVar60 = FUN_0c21a158(&iStack_80,puVar42,pbVar39);
LAB_0c1ee27a:
    pbVar54 = pbVar10;
    if ((int)puVar20 <= (int)pbVar10) {
LAB_0c1ee282:
      if (piVar14[0x4b] < 1) {
LAB_0c1ef300:
        iVar37 = piVar14[0x55];
        piVar19 = (int *)piVar14[0x53];
        if (iVar37 < 1) goto LAB_0c1ef470;
        iVar27 = 0;
        iStack_98 = 0;
        goto LAB_0c1ef35a;
      }
      iVar37 = 0;
      while (*(int *)(iVar27 + 0x10 + iVar37 * 4) == 0) {
        iVar37 = iVar37 + 5;
        if (piVar14[0x4b] * 5 == iVar37) goto LAB_0c1ef300;
      }
      FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
      uVar52 = *(undefined2 *)((int)puVar42 + 1);
      iVar37 = FUN_0c1b3c68(&puStack_68,pbVar47,0x28,0xffffffff);
      if (iVar37 == 0) {
LAB_0c1ee318:
        FUN_0c1b31e4(piVar14,puStack_7c,puStack_88);
        puVar57 = (undefined *)0xc1ee32f;
        uVar60 = FUN_0c1b3e24(&iStack_80,puVar33,uVar52);
        pbVar10 = pbVar47;
      }
      else {
        if (-1 < (int)puStack_5c) {
          puStack_88 = puStack_5c;
        }
        FUN_0c1b31e4(piVar14,puStack_7c);
        FUN_0c1b3e24(&iStack_80,(byte *)((int)puVar33 + 1),uVar52);
        puVar57 = (undefined *)0xc1ee2fd;
        uVar60 = FUN_0c1b57a4(piVar14,unaff_r11,puVar20,pbStack_60,&puStack_88);
        pbVar10 = (byte *)uVar60;
      }
      goto LAB_0c1ee27a;
    }
    goto LAB_0c1ee156;
  case 0xc0:
    uVar13 = unaff_r11[0x57];
    unaff_r7[6] = *(int *)(pbVar47 + 1);
    unaff_r11[0x57] = uVar13 + 1;
    FUN_0c21a158(unaff_r7 + 0xd,pbVar47,uVar18);
  }
  goto LAB_0c1ecf38;
LAB_0c1ed4ba:
  uVar13 = unaff_r7[4];
  iVar37 = unaff_r7[3];
  iVar27 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar38,uVar13,0xffffffff);
  if (iVar27 == 0) {
LAB_0c1ecf2c:
    FUN_0c21a158(unaff_r7 + 0xd,pbVar47,uVar18);
    goto LAB_0c1ecf38;
  }
  iVar27 = unaff_r7[5];
  unaff_r11[0x54] = unaff_r11[0x54] + 1;
  if (iVar27 < (int)unaff_r11[0x4b]) {
    iVar28 = *(int *)(unaff_r11[0x49] + iVar27 * 0x14) + -1;
    *(int *)(unaff_r11[0x49] + iVar27 * 0x14) = iVar28;
    if (-1 < iVar28) {
      iVar37 = unaff_r7[0x19];
      if ((iVar37 < 0) || ((int)unaff_r11[0x4b] <= iVar37)) goto LAB_0c1edc3c;
      iVar27 = *(int *)(unaff_r11[0x49] + iVar37 * 0x14) + 1;
      *(int *)(unaff_r11[0x49] + iVar37 * 0x14) = iVar27;
      if (-1 < iVar27) {
        FUN_0c21a21c(unaff_r7 + 0xd,uVar13 & 0xff);
        unaff_r7[0xc] = iVar37;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        iVar37 = unaff_r7[2];
        if (iVar37 != -1) {
          if (iVar37 != unaff_r7[6]) {
            unaff_r11[0x57] = unaff_r11[0x57] + 1;
            FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
            unaff_r7[0xc] = iVar37;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          }
          unaff_r7[6] = unaff_r7[2];
        }
        goto LAB_0c1ecf3a;
      }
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
  if (0xd3 < (int)uVar26) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),uVar26);
  }
LAB_0c1ecf38:
  unaff_r9 = iVar37;
  goto LAB_0c1ecf3a;
code_r0x0c1eee0e:
code_r0x0c1eee14:
  ppuStack_9c = &puStack_68;
  puVar57 = &UNK_0c1eee25;
  iVar37 = FUN_0c1b3c68(ppuStack_9c,pbVar47,0x6a69,0xffffffff);
  if (iVar37 == 0) goto LAB_0c1ee310;
  puVar33 = (uint *)(uint)(puVar33 == (uint *)0xa);
code_r0x0c1eee34:
  pbVar47 = pbStack_60;
  if (-1 < (int)puStack_5c) {
    puStack_88 = puStack_5c;
  }
  pbVar10 = pbVar47;
  if ((uint *)((int)puStack_58 + -0x69) == puVar33) {
    uStack_84 = 0xffffffff;
    pbVar39 = (byte *)FUN_0c1b59f4(piVar14,pbStack_50,&puStack_8c,&uStack_84);
    puVar34 = puStack_88;
    puVar40 = puStack_8c;
    if ((int)pbVar47 < (int)puStack_64) {
      pbVar30 = pbVar47 + 1 + (int)puStack_68;
      pbVar29 = pbVar47;
      do {
        pbVar29 = pbVar29 + 5;
        bVar25 = pbVar30[-1];
        if (bVar25 != 0xc0) {
          if (bVar25 == 0xb4) {
            puVar33 = puStack_68;
            if (pbVar39 != *(byte **)pbVar30) goto code_r0x0c1ee980;
          }
          else if ((bVar25 != 0x6b) ||
                  (puVar33 = (uint *)((int)puStack_68 + (int)pbVar29),
                  pbVar39 != (byte *)puVar33[-1])) break;
          puVar57 = &UNK_0c1ef1ef;
          uVar60 = FUN_0c1b4584(piVar14,pbVar39,0xffffffff);
          goto LAB_0c1ee27a;
        }
code_r0x0c1ee980:
        pbVar30 = pbVar30 + 5;
      } while ((int)pbVar29 < (int)puStack_64);
    }
    if (((uint *)0x1 < puStack_8c + -10) && (puStack_8c != (uint *)0x2f)) {
      pbVar29 = (byte *)piVar14[0x56];
      puVar42 = puStack_88;
      if ((pbVar29 != (byte *)0x0) && (iVar37 = piVar14[0x58], iVar37 < piVar14[0x57])) {
        puVar33 = (uint *)0x6b;
        goto code_r0x0c1ee808;
      }
      goto code_r0x0c1ef150;
    }
    FUN_0c1b4584(piVar14,pbVar39,0xffffffff);
    FUN_0c1b31e4(piVar14,puStack_7c,puVar34);
    FUN_0c21a21c(&iStack_80,(uint)puVar40 & 0xff);
    puVar57 = &UNK_0c1ef13b;
    uVar60 = FUN_0c1b57a4(piVar14,unaff_r11,puVar20,pbVar47,&puStack_88);
    puVar33 = puVar40;
    puVar42 = puVar34;
    pbVar10 = (byte *)uVar60;
    goto LAB_0c1ee27a;
  }
  if ((-1 < (int)pbStack_50) && ((int)pbStack_50 < piVar14[0x4b])) {
    uVar60 = CONCAT44((int)pbStack_50 * 5,iVar37);
    pbVar29 = (byte *)(*(int *)(piVar14[0x49] + (int)pbStack_50 * 0x14) + -1);
    *(byte **)(piVar14[0x49] + (int)pbStack_50 * 0x14) = pbVar29;
    if ((int)pbVar29 < 0) {
      iVar37 = 0;
      FUN_0c124180(0x2cb3a3ec,0x556c);
      puVar40 = extraout_r1;
code_r0x0c1eee80:
      if (puVar42 != (uint *)piVar14[0x59]) {
        *(uint **)(pbVar29 + iVar37 * 8) = puVar40;
        *(uint **)(piVar14[0x56] + piVar14[0x58] * 8 + 4) = puVar42;
        piVar14[0x59] = (int)puVar42;
        piVar14[0x5a] = (int)puVar40;
        pbVar29 = (byte *)(piVar14[0x58] + 1);
        piVar14[0x58] = (int)pbVar29;
      }
      goto code_r0x0c1ee812;
    }
    goto LAB_0c1ee27a;
  }
  FUN_0c124180(0x2cb3a3ec,0x5569,0);
LAB_0c1efd2a:
  FUN_0c21a21c(&iStack_80,0x59);
  uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar33);
  puVar57 = (undefined *)0xc1efd45;
  uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
  goto LAB_0c1ee0c6;
FUN_0c2af700:
  puVar34[0x3f] = uVar13;
  puVar34[0x40] = uVar13;
  puVar34[0x48] = (uint)pbVar47;
  puVar34[0x45] = (uint)pcVar31;
  bVar25 = (byte)pcVar31;
  *(byte *)(puVar34 + 10) = bVar25;
  puVar34[0x4b] = (uint)pcVar31;
  puVar34[0x46] = (uint)pcVar31;
  *(short *)(puVar34 + 0x47) = (short)puVar40;
  *(byte *)((int)puVar34 + 0x11e) = bVar25;
  puVar34[0x49] = (uint)pcVar31;
  *(byte *)(puVar34 + 0x4a) = bVar25;
  puVar33[3] = (uint)pcVar23;
code_r0x0c2af0f4:
  while (puVar34[0x68] = 0, *(int *)(puVar34[0x6e] + 0xc) == 0) {
    puVar53 = (undefined4 *)puVar34[6];
    pbVar47 = (byte *)*puVar53;
    iVar37 = puVar53[1];
    if (iVar37 == 0) {
      iVar37 = (*(code *)puVar53[3])(puVar34);
      if (iVar37 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar47 = (byte *)*puVar53;
      iVar37 = puVar53[1];
    }
    uVar13 = (uint)*pbVar47;
    if (iVar37 == 1) {
      iVar37 = (*(code *)puVar53[3])(puVar34);
      if (iVar37 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar45 = (byte *)*puVar53 + 1;
      uVar18 = (uint)*(byte *)*puVar53;
      iVar37 = puVar53[1] + -1;
      if (uVar13 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
      *(undefined4 *)(*puVar34 + 0x14) = 0x35;
      *(uint *)(*puVar34 + 0x18) = uVar13;
      *(uint *)(*puVar34 + 0x1c) = uVar18;
      (**(code **)*puVar34)(puVar34);
    }
    else {
      pbVar45 = pbVar47 + 2;
      uVar18 = (uint)pbVar47[1];
      iVar37 = iVar37 + -2;
      if (uVar13 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
      if (uVar18 != 0xd8) goto code_r0x0c2af136;
    }
    puVar34[0x68] = uVar18;
    *puVar53 = pbVar45;
    puVar53[1] = iVar37;
    uVar13 = puVar34[0x68];
    if (uVar13 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*puVar34 + 0x14) = 0x5c;
    *(uint *)(*puVar34 + 0x18) = puVar34[0x68];
    (**(code **)(*puVar34 + 4))(puVar34,1);
  }
  iVar37 = FUN_0c2aec10(puVar34);
  if (iVar37 == 0) {
    return (undefined4 *)0x0;
  }
  uVar13 = puVar34[0x68];
  if (uVar13 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(uVar13) {
  case 0xc0:
  case 0xc1:
    iVar37 = FUN_0c2ae760(puVar34,0);
    break;
  case 0xc2:
    iVar37 = FUN_0c2ae760(puVar34,1,0);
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
    iVar37 = FUN_0c2aed7c(puVar34);
    break;
  case 0xc9:
    iVar37 = FUN_0c2ae760(puVar34,0,1);
    break;
  case 0xca:
    iVar37 = FUN_0c2ae760(puVar34,1);
    bVar59 = iVar37 == 0;
FUN_0c2af6a8:
    if (bVar59) {
      return (undefined4 *)0x0;
    }
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar53 = (undefined4 *)puVar34[6];
    puVar46 = (undefined1 *)*puVar53;
    iVar37 = puVar53[1];
    if (iVar37 == 0) {
      iVar37 = (*(code *)puVar53[3])(puVar34);
      if (iVar37 == 0) {
        return (undefined4 *)0x0;
      }
      puVar46 = (undefined1 *)*puVar53;
      iVar37 = puVar53[1];
    }
    uVar1 = *puVar46;
    iVar37 = iVar37 + -1;
    if (iVar37 == 0) {
      iVar37 = (*(code *)puVar53[3])(puVar34);
      if (iVar37 == 0) {
        return (undefined4 *)0x0;
      }
      puVar46 = (undefined1 *)*puVar53;
      iVar37 = puVar53[1];
    }
    else {
      puVar46 = puVar46 + 1;
    }
    pbVar47 = puVar46 + 1;
    iVar37 = iVar37 + -1;
    uVar13 = (uint)CONCAT11(uVar1,*puVar46);
    ppuStack_a4 = (uint **)(uVar13 - 2);
    if (0 < (int)ppuStack_a4) {
      ppuVar55 = ppuStack_a4;
      ppuStack_a4 = (uint **)((uVar13 - 4) - (uVar13 - 3 & 0xfffffffe));
      do {
        if (iVar37 == 0) {
          iVar37 = (*(code *)puVar53[3])(puVar34);
          if (iVar37 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar47 = (byte *)*puVar53;
          iVar37 = puVar53[1];
        }
        iVar37 = iVar37 + -1;
        puVar40 = (uint *)(uint)*pbVar47;
        if (iVar37 == 0) {
          puVar33 = (uint *)(*(code *)puVar53[3])(puVar34);
FUN_0c2af7c0:
          if (puVar33 == (uint *)0x0) {
            return (undefined4 *)0x0;
          }
          pbVar45 = (byte *)*puVar53;
          iVar37 = puVar53[1];
        }
        else {
          pbVar45 = pbVar47 + 1;
        }
        pbVar47 = pbVar45 + 1;
        bVar25 = *pbVar45;
        uVar13 = (uint)bVar25;
        *(undefined4 *)(*puVar34 + 0x14) = 0x4f;
        *(uint **)(*puVar34 + 0x18) = puVar40;
        *(uint *)(*puVar34 + 0x1c) = uVar13;
        iVar37 = iVar37 + -1;
        (**(code **)(*puVar34 + 4))(puVar34,1);
        ppuVar55 = (uint **)((int)ppuVar55 + -2);
        if (puVar40 < (uint *)0x20) {
          if (0xf < (int)puVar40) goto code_r0x0c2af674;
          ((byte *)((int)puVar40 + (int)puVar34))[0xe4] = (byte)(uVar13 & 0xf);
          ((byte *)((int)puVar40 + (int)puVar34))[0xf4] = bVar25 >> 4;
          if ((uint)(bVar25 >> 4) < (uVar13 & 0xf)) {
            *(undefined4 *)(*puVar34 + 0x14) = 0x1d;
            *(uint *)(*puVar34 + 0x18) = uVar13;
            (**(code **)*puVar34)(puVar34);
          }
        }
        else {
          *(undefined4 *)(*puVar34 + 0x14) = 0x1c;
          *(uint **)(*puVar34 + 0x18) = puVar40;
          (**(code **)*puVar34)(puVar34);
code_r0x0c2af674:
          ((byte *)((int)puVar40 + (int)puVar34))[0xf4] = bVar25;
        }
      } while (ppuVar55 != ppuStack_a4);
    }
    if (ppuStack_a4 != (uint **)0x0) {
      *(undefined4 *)(*puVar34 + 0x14) = 0xb;
      (**(code **)*puVar34)(puVar34);
    }
    *puVar53 = pbVar47;
    puVar53[1] = iVar37;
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
    *(undefined4 *)(*puVar34 + 0x14) = 0x55;
    (**(code **)(*puVar34 + 4))(puVar34,1);
    puVar34[0x68] = 0;
    return (undefined4 *)0x2;
  case 0xda:
    ppuVar55 = (uint **)puVar34[6];
    puVar20 = *ppuVar55;
    puVar42 = ppuVar55[1];
    if (*(int *)(puVar34[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*puVar34 + 0x14) = 0x3e;
      (**(code **)*puVar34)(puVar34);
    }
    if (puVar42 == (uint *)0x0) {
      iVar37 = (*(code *)ppuVar55[3])(puVar34);
      if (iVar37 == 0) {
        return (undefined4 *)0x0;
      }
      puVar20 = *ppuVar55;
      puVar42 = ppuVar55[1];
    }
    pbVar47 = (byte *)((uint)(byte)*puVar20 * 0x100);
    if (puVar42 == (uint *)0x1) {
      iVar37 = (*(code *)ppuVar55[3])(puVar34);
      if (iVar37 == 0) {
        return (undefined4 *)0x0;
      }
FUN_0c2af794:
      puVar33 = *ppuVar55;
      puVar42 = (uint *)((int)ppuVar55[1] + -1);
      pbVar47 = pbVar47 + (byte)*puVar33;
    }
    else {
      puVar42 = (uint *)((int)puVar42 + -2);
      puVar33 = (uint *)((int)puVar20 + 1);
      pbVar47 = pbVar47 + *(byte *)((int)puVar20 + 1);
    }
    if (puVar42 == (uint *)0x0) {
      iVar37 = (*(code *)ppuVar55[3])(puVar34);
      if (iVar37 == 0) {
        return (undefined4 *)0x0;
      }
      puVar33 = *ppuVar55;
      puVar42 = ppuVar55[1];
    }
    else {
      puVar33 = (uint *)((int)puVar33 + 1);
    }
    puVar42 = (uint *)((int)puVar42 + -1);
    puVar20 = (uint *)((int)puVar33 + 1);
    uVar13 = (uint)(byte)*puVar33;
    *(undefined4 *)(*puVar34 + 0x14) = 0x67;
    *(uint *)(*puVar34 + 0x18) = uVar13;
    (**(code **)(*puVar34 + 4))(puVar34,1);
    if (pbVar47 == (byte *)((uVar13 + 3) * 2)) {
      if (uVar13 == 0) {
        *(undefined4 *)(*puVar34 + 0x14) = 0xb;
        (**(code **)*puVar34)(puVar34);
        puVar34[0x52] = 0;
        puVar34[0x53] = 0;
        puVar34[0x54] = 0;
        puVar34[0x55] = 0;
        puVar34[0x56] = 0;
        goto code_r0x0c2af560;
      }
      if (4 < uVar13) {
        *(undefined4 *)(*puVar34 + 0x14) = 0xb;
        (**(code **)*puVar34)(puVar34);
      }
      puVar34[0x52] = uVar13;
      puVar34[0x53] = 0;
      puVar34[0x54] = 0;
      puVar34[0x55] = 0;
      puVar34[0x56] = 0;
    }
    else {
      *(undefined4 *)(*puVar34 + 0x14) = 0xb;
      (**(code **)*puVar34)(puVar34);
      puVar34[0x54] = 0;
      puVar34[0x55] = 0;
      puVar34[0x52] = uVar13;
      puVar34[0x53] = 0;
      puVar34[0x56] = 0;
      if (uVar13 == 0) goto code_r0x0c2af560;
    }
    iVar37 = 0;
    ppuStack_a4 = (uint **)(puVar34 + 0x52);
    do {
      if (puVar42 == (uint *)0x0) {
        iVar27 = (*(code *)ppuVar55[3])(puVar34);
        if (iVar27 == 0) {
          return (undefined4 *)0x0;
        }
        puVar20 = *ppuVar55;
        puVar42 = ppuVar55[1];
      }
      puVar42 = (uint *)((int)puVar42 + -1);
      uVar18 = (uint)(byte)*puVar20;
      if (puVar42 == (uint *)0x0) {
        iVar27 = (*(code *)ppuVar55[3])(puVar34);
        if (iVar27 == 0) {
          return (undefined4 *)0x0;
        }
        puVar33 = *ppuVar55;
        puVar42 = ppuVar55[1];
      }
      else {
        puVar33 = (uint *)((int)puVar20 + 1);
      }
      puVar42 = (uint *)((int)puVar42 + -1);
      uVar11 = puVar34[9];
      puVar40 = (uint *)puVar34[0x36];
      puVar20 = (uint *)((int)puVar33 + 1);
      uVar26 = *puVar33;
      puVar33 = puVar40;
      if ((int)uVar11 < 1) {
code_r0x0c2af4ce:
        *(undefined4 *)(*puVar34 + 0x14) = 5;
        *(uint *)(*puVar34 + 0x18) = uVar18;
        (**(code **)*puVar34)(puVar34);
      }
      else {
        if (uVar18 == *puVar40) {
          if (puVar34[0x53] == 0) goto code_r0x0c2af4e4;
          puVar33 = puVar40 + 0x15;
          if (uVar11 != 1) goto code_r0x0c2af49a;
          goto code_r0x0c2af4ce;
        }
        puVar33 = puVar40 + 0x15;
        if (uVar11 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
        puVar33 = puVar40 + 0x15;
        if ((uVar18 != *puVar33) || (puVar34[0x54] != 0)) {
          puVar33 = puVar40 + 0x2a;
          if (uVar11 != 2) {
            if ((uVar18 == puVar40[0x2a]) && (puVar34[0x55] == 0)) goto code_r0x0c2af4e4;
            puVar33 = puVar40 + 0x3f;
            if (uVar11 != 3) {
              if ((uVar18 == puVar40[0x3f]) && (puVar34[0x56] == 0)) goto code_r0x0c2af4e4;
              puVar33 = puVar40 + 0x54;
            }
          }
          goto code_r0x0c2af4ce;
        }
      }
code_r0x0c2af4e4:
      ppuStack_a4 = ppuStack_a4 + 1;
      *ppuStack_a4 = puVar33;
      puVar33[6] = (byte)uVar26 & 0xf;
      puVar33[5] = (int)(uint)(byte)uVar26 >> 4;
      uVar26 = *puVar34;
      *(uint *)(uVar26 + 0x18) = uVar18;
      *(uint *)(uVar26 + 0x1c) = puVar33[5];
      *(uint *)(uVar26 + 0x20) = puVar33[6];
      *(undefined4 *)(*puVar34 + 0x14) = 0x68;
      (**(code **)(*puVar34 + 4))(puVar34,1);
      if (iVar37 != 0) {
        if (puVar33 == (uint *)puVar34[0x53]) {
          *(undefined4 *)(*puVar34 + 0x14) = 5;
          *(uint *)(*puVar34 + 0x18) = uVar18;
          (**(code **)*puVar34)(puVar34);
        }
        if (iVar37 != 1) {
          if (puVar33 == (uint *)puVar34[0x54]) {
            *(undefined4 *)(*puVar34 + 0x14) = 5;
            *(uint *)(*puVar34 + 0x18) = uVar18;
            (**(code **)*puVar34)(puVar34);
          }
          if (iVar37 != 2) {
            if (puVar33 == (uint *)puVar34[0x55]) {
              *(undefined4 *)(*puVar34 + 0x14) = 5;
              *(uint *)(*puVar34 + 0x18) = uVar18;
              (**(code **)*puVar34)(puVar34);
            }
            if ((iVar37 == 4) && (puVar33 == (uint *)puVar34[0x56])) {
              *(undefined4 *)(*puVar34 + 0x14) = 5;
              *(uint *)(*puVar34 + 0x18) = uVar18;
              (**(code **)*puVar34)(puVar34);
            }
          }
        }
      }
      iVar37 = iVar37 + 1;
      if ((int)uVar13 <= iVar37) {
code_r0x0c2af560:
        if (puVar42 == (uint *)0x0) {
          iVar37 = (*(code *)ppuVar55[3])(puVar34);
          if (iVar37 == 0) {
            return (undefined4 *)0x0;
          }
          puVar20 = *ppuVar55;
          puVar42 = ppuVar55[1];
        }
        puVar34[100] = (uint)(byte)*puVar20;
        puVar42 = (uint *)((int)puVar42 + -1);
        if (puVar42 == (uint *)0x0) {
          iVar37 = (*(code *)ppuVar55[3])(puVar34);
          if (iVar37 == 0) {
            return (undefined4 *)0x0;
          }
          puVar20 = *ppuVar55;
          puVar42 = ppuVar55[1];
        }
        else {
          puVar20 = (uint *)((int)puVar20 + 1);
        }
        puVar42 = (uint *)((int)puVar42 + -1);
        puVar34[0x65] = (uint)(byte)*puVar20;
        if (puVar42 == (uint *)0x0) {
          iVar37 = (*(code *)ppuVar55[3])(puVar34);
          if (iVar37 == 0) {
            return (undefined4 *)0x0;
          }
          puVar20 = *ppuVar55;
          puVar42 = ppuVar55[1];
        }
        else {
          puVar20 = (uint *)((int)puVar20 + 1);
        }
        uVar13 = *puVar20;
        uVar18 = *puVar34;
        puVar34[0x66] = (int)(uint)(byte)uVar13 >> 4;
        puVar34[0x67] = (byte)uVar13 & 0xf;
        *(uint *)(uVar18 + 0x18) = puVar34[100];
        *(uint *)(uVar18 + 0x1c) = puVar34[0x65];
        *(uint *)(uVar18 + 0x20) = puVar34[0x66];
        *(uint *)(uVar18 + 0x24) = puVar34[0x67];
        *(undefined4 *)(*puVar34 + 0x14) = 0x69;
        (**(code **)(*puVar34 + 4))(puVar34,1);
        *(undefined4 *)(puVar34[0x6e] + 0x14) = 0;
        puVar34[0x24] = puVar34[0x24] + 1;
        *ppuVar55 = (uint *)((int)puVar20 + 1);
        ppuVar55[1] = (uint *)((int)puVar42 + -1);
        puVar34[0x68] = 0;
        return (undefined4 *)0x1;
      }
    } while( true );
  case 0xdb:
    ppuVar49 = (uint **)puVar34[6];
    puVar20 = *ppuVar49;
    puVar42 = ppuVar49[1];
    if (puVar42 == (uint *)0x0) {
      iVar37 = (*(code *)ppuVar49[3])(puVar34);
      if (iVar37 == 0) {
        return (undefined4 *)0x0;
      }
      puVar20 = *ppuVar49;
      puVar42 = ppuVar49[1];
    }
    puVar42 = (uint *)((int)puVar42 + -1);
    piVar14 = (int *)((uint)(byte)*puVar20 << 8);
    puVar33 = puVar34;
    if (puVar42 == (uint *)0x0) {
FUN_0c2af762:
      pcVar31 = (code *)ppuVar49[3];
FUN_0c2af766:
      iVar37 = (*pcVar31)(puVar33);
      if (iVar37 == 0) {
        return (undefined4 *)0x0;
      }
      puVar20 = *ppuVar49;
      puVar42 = ppuVar49[1];
    }
    else {
      puVar20 = (uint *)((int)puVar20 + 1);
    }
    puVar42 = (uint *)((int)puVar42 + -1);
    iVar37 = (int)piVar14 + ((byte)*puVar20 - 2);
    puVar20 = (uint *)((int)puVar20 + 1);
    while (0 < iVar37) {
      if (puVar42 == (uint *)0x0) {
        iVar27 = (*(code *)ppuVar49[3])(puVar34);
        if (iVar27 == 0) {
          return (undefined4 *)0x0;
        }
        puVar20 = *ppuVar49;
        puVar42 = ppuVar49[1];
      }
      puVar33 = (uint *)((int)puVar20 + 1);
      bVar25 = (byte)*puVar20;
      *(undefined4 *)(*puVar34 + 0x14) = 0x51;
      uVar13 = bVar25 & 0xf;
      *(uint *)(*puVar34 + 0x18) = uVar13;
      iVar27 = (int)(uint)bVar25 >> 4;
      *(int *)(*puVar34 + 0x1c) = iVar27;
      (**(code **)(*puVar34 + 4))(puVar34,1);
      puVar42 = (uint *)((int)puVar42 + -1);
      if ((bVar25 & 0xc) != 0) {
        *(undefined4 *)(*puVar34 + 0x14) = 0x1f;
        *(uint *)(*puVar34 + 0x18) = uVar13;
        (**(code **)*puVar34)(puVar34);
      }
      puVar50 = (ushort *)puVar34[uVar13 + 0x29];
      if (puVar50 == (ushort *)0x0) {
        puVar50 = (ushort *)FUN_0c2a6404(puVar34);
        puVar34[uVar13 + 0x29] = (uint)puVar50;
      }
      piVar14 = (int *)0x2ccfd1d0;
      puVar20 = puVar33;
      if (iVar27 == 0) {
        do {
          if (puVar42 == (uint *)0x0) {
            iVar28 = (*(code *)ppuVar49[3])(puVar34);
            if (iVar28 == 0) {
              return (undefined4 *)0x0;
            }
            puVar20 = *ppuVar49;
            puVar42 = ppuVar49[1];
          }
          piVar19 = piVar14 + 1;
          puVar33 = (uint *)((int)puVar20 + 1);
          puVar42 = (uint *)((int)puVar42 + -1);
          puVar50[*piVar14] = (ushort)(byte)*puVar20;
          puVar20 = puVar33;
          piVar14 = piVar19;
        } while (piVar19 != (int *)0x2ccfd2d0);
        uVar13 = *puVar34;
        if (1 < *(int *)(uVar13 + 0x68)) {
code_r0x0c2af95c:
          puVar51 = puVar50;
          while( true ) {
            *(uint *)(uVar13 + 0x18) = (uint)*puVar51;
            *(uint *)(uVar13 + 0x1c) = (uint)puVar51[1];
            *(uint *)(uVar13 + 0x20) = (uint)puVar51[2];
            *(uint *)(uVar13 + 0x24) = (uint)puVar51[3];
            *(uint *)(uVar13 + 0x28) = (uint)puVar51[4];
            *(uint *)(uVar13 + 0x2c) = (uint)puVar51[5];
            *(uint *)(uVar13 + 0x30) = (uint)puVar51[6];
            *(uint *)(uVar13 + 0x34) = (uint)puVar51[7];
            *(undefined4 *)(*puVar34 + 0x14) = 0x5d;
            (**(code **)(*puVar34 + 4))(puVar34,2);
            if (puVar51 + 8 == puVar50 + 0x40) break;
            uVar13 = *puVar34;
            puVar51 = puVar51 + 8;
          }
          if (iVar27 != 0) goto code_r0x0c2af902;
        }
        iVar37 = iVar37 + -0x41;
        puVar20 = puVar33;
      }
      else {
        do {
          if (puVar42 == (uint *)0x0) {
            iVar28 = (*(code *)ppuVar49[3])(puVar34);
            if (iVar28 == 0) {
              return (undefined4 *)0x0;
            }
            puVar33 = *ppuVar49;
            puVar42 = ppuVar49[1];
          }
          uVar13 = *puVar33;
          puVar42 = (uint *)((int)puVar42 + -1);
          puVar20 = (uint *)((int)puVar33 + 1);
          if (puVar42 == (uint *)0x0) {
            iVar28 = (*(code *)ppuVar49[3])(puVar34);
            if (iVar28 == 0) {
              return (undefined4 *)0x0;
            }
            puVar20 = *ppuVar49;
            puVar42 = ppuVar49[1];
          }
          piVar19 = piVar14 + 1;
          puVar33 = (uint *)((int)puVar20 + 1);
          puVar42 = (uint *)((int)puVar42 + -1);
          puVar50[*piVar14] = CONCAT11((byte)uVar13,(byte)*puVar20);
          piVar14 = piVar19;
        } while (piVar19 != (int *)0x2ccfd2d0);
        uVar13 = *puVar34;
        if (1 < *(int *)(uVar13 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
        iVar37 = iVar37 + -0x81;
        puVar20 = puVar33;
      }
    }
    if (iVar37 != 0) {
      *(undefined4 *)(*puVar34 + 0x14) = 0xb;
      (**(code **)*puVar34)(puVar34);
    }
    *ppuVar49 = puVar20;
    ppuVar49[1] = puVar42;
    goto code_r0x0c2af0f4;
  case 0xdc:
    iVar37 = FUN_0c2aeb8c(puVar34);
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar16 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*puVar34 + 0x14) = uVar16;
    *(uint *)(*puVar34 + 0x18) = puVar34[0x68];
    (**(code **)*puVar34)(puVar34);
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
    iVar37 = (**(code **)(puVar34[0x6e] + (uVar13 - 0xd8) * 4))(puVar34);
    break;
  case 0xfe:
    iVar37 = (**(code **)(puVar34[0x6e] + 0x1c))(puVar34);
  }
  if (iVar37 == 0) {
    return (undefined4 *)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  puVar53 = (undefined4 *)puVar34[6];
  puVar46 = (undefined1 *)*puVar53;
  iVar37 = puVar53[1];
  if (iVar37 == 0) {
    iVar37 = (*(code *)puVar53[3])(puVar34);
    if (iVar37 == 0) {
      return (undefined4 *)0x0;
    }
    puVar46 = (undefined1 *)*puVar53;
    iVar37 = puVar53[1];
  }
  uVar1 = *puVar46;
  iVar37 = iVar37 + -1;
  if (iVar37 == 0) {
    iVar37 = (*(code *)puVar53[3])(puVar34);
    if (iVar37 == 0) {
      return (undefined4 *)0x0;
    }
    puVar46 = (undefined1 *)*puVar53;
    iVar37 = puVar53[1];
  }
  else {
    puVar46 = puVar46 + 1;
  }
  iVar37 = iVar37 + -1;
  if (CONCAT11(uVar1,*puVar46) != 4) {
    *(undefined4 *)(*puVar34 + 0x14) = 0xb;
    (**(code **)*puVar34)(puVar34);
  }
  if (iVar37 == 0) {
    iVar37 = (*(code *)puVar53[3])(puVar34);
    if (iVar37 == 0) {
      return (undefined4 *)0x0;
    }
    puVar46 = (undefined1 *)*puVar53;
    iVar37 = puVar53[1];
  }
  else {
    puVar46 = puVar46 + 1;
  }
  uVar1 = *puVar46;
  iVar37 = iVar37 + -1;
  if (iVar37 == 0) {
    iVar37 = (*(code *)puVar53[3])(puVar34);
    if (iVar37 == 0) {
      return (undefined4 *)0x0;
    }
    puVar46 = (undefined1 *)*puVar53;
    iVar37 = puVar53[1];
  }
  else {
    puVar46 = puVar46 + 1;
  }
  uVar3 = *puVar46;
  *(undefined4 *)(*puVar34 + 0x14) = 0x52;
  *(uint *)(*puVar34 + 0x18) = (uint)CONCAT11(uVar1,uVar3);
  (**(code **)(*puVar34 + 4))(puVar34,1);
  puVar34[0x45] = (uint)CONCAT11(uVar1,uVar3);
  *puVar53 = puVar46 + 1;
  puVar53[1] = iVar37 + -1;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*puVar34 + 0x14) = 0x66;
  (**(code **)(*puVar34 + 4))(puVar34,1);
  puVar33 = (uint *)puVar34[0x6e];
  if (puVar33[3] != 0) {
    *(undefined4 *)(*puVar34 + 0x14) = 0x3d;
    (**(code **)*puVar34)(puVar34);
    puVar33 = (uint *)puVar34[0x6e];
  }
  pcVar31 = (code *)0x0;
  uVar13 = 0x1010101;
  puVar34[0x41] = 0x5050505;
  puVar34[0x42] = 0x5050505;
  puVar34[0x43] = 0x5050505;
  puVar34[0x44] = 0x5050505;
  puVar40 = (uint *)0x101;
  pbVar47 = (byte *)0x10001;
  pcVar23 = (code *)0x1;
  puVar34[0x39] = 0;
  puVar34[0x3a] = 0;
  puVar34[0x3b] = 0;
  puVar34[0x3c] = 0;
  puVar34[0x3d] = 0x1010101;
  puVar34[0x3e] = 0x1010101;
  goto FUN_0c2af700;
LAB_0c1ef35a:
  do {
    iVar28 = *piVar19;
    iVar27 = iVar27 + 1;
    if (iVar28 < 0x6c) {
      if (0x68 < iVar28) {
        iVar38 = 3;
        iVar15 = 0x82;
        iVar9 = 3;
        goto LAB_0c1ef326;
      }
    }
    else if (iVar28 == 0xeb) {
      iVar38 = 1;
      iVar9 = 1;
      iVar15 = 0x80;
LAB_0c1ef326:
      uVar13 = piVar19[2];
      iVar22 = *(int *)(piVar14[0x49] + piVar19[3] * 0x14 + 0xc) - uVar13;
      if ((iVar22 + 0x80 < 0 == SCARRY4(iVar22,0x80)) && (iVar22 <= iVar15)) {
        if (iVar28 == 0xeb) {
          iVar28 = 0xea;
        }
        else {
          iVar28 = iVar28 + 0x7f;
        }
        piVar19[1] = 1;
        *piVar19 = iVar28;
        *(char *)(iStack_80 + (uVar13 - 1)) = (char)iVar28;
      }
      else {
        if ((iVar22 != (short)iVar22) || (iVar28 != 0x6b)) goto LAB_0c1ef350;
        iVar38 = 2;
        iVar9 = 2;
        *piVar19 = 0xeb;
        piVar19[1] = 2;
        *(undefined1 *)(iStack_80 + uVar13 + -1) = 0xeb;
      }
      iVar37 = piVar19[1] + uVar13;
      iVar37 = func_0x0c4c7d80(iVar37 + iStack_80,iVar37 + iVar38 + iStack_80,
                               (byte *)((int)puStack_7c + (-iVar37 - iVar38)));
      iStack_98 = iStack_98 + 1;
      iVar28 = piVar14[0x4b];
      puStack_7c = (uint *)((int)puStack_7c - iVar38);
      if (0 < iVar28) {
        iVar37 = 0;
      }
      iVar15 = piVar14[0x49];
      if (0 < iVar28) {
        do {
          while (*(int *)(iVar15 + 0xc) <= (int)uVar13) {
            iVar37 = iVar37 + 1;
            iVar15 = iVar15 + 0x14;
            if (iVar28 <= iVar37) goto LAB_0c1ef3e8;
          }
          *(int *)(iVar15 + 0xc) = *(int *)(iVar15 + 0xc) - iVar9;
          iVar28 = piVar14[0x4b];
          iVar37 = iVar37 + 1;
          iVar15 = iVar15 + 0x14;
        } while (iVar37 < iVar28);
      }
LAB_0c1ef3e8:
      iVar37 = piVar14[0x55];
      iVar28 = iVar27;
      piVar48 = piVar19 + 4;
      if (iVar27 < iVar37) {
        do {
          while (piVar48[2] <= (int)uVar13) {
            iVar28 = iVar28 + 1;
            piVar48 = piVar48 + 4;
            if (iVar37 <= iVar28) goto LAB_0c1ef414;
          }
          piVar48[2] = piVar48[2] - iVar9;
          iVar37 = piVar14[0x55];
          iVar28 = iVar28 + 1;
          piVar48 = piVar48 + 4;
        } while (iVar28 < iVar37);
LAB_0c1ef414:
        iVar28 = piVar14[0x58];
        if (iVar28 < 1) goto LAB_0c1ef350;
      }
      else {
        iVar28 = piVar14[0x58];
        if (iVar28 < 1) break;
      }
      iVar37 = 0;
      do {
        while (uVar18 = *(uint *)(piVar14[0x56] + iVar37 * 8), uVar18 <= uVar13) {
          iVar37 = iVar37 + 1;
          if (iVar28 <= iVar37) goto LAB_0c1ef444;
        }
        *(uint *)(piVar14[0x56] + iVar37 * 8) = uVar18 - iVar38;
        iVar28 = piVar14[0x58];
        iVar37 = iVar37 + 1;
      } while (iVar37 < iVar28);
LAB_0c1ef444:
      iVar37 = piVar14[0x55];
    }
LAB_0c1ef350:
    piVar19 = piVar19 + 4;
  } while (iVar27 < iVar37);
  piVar19 = (int *)piVar14[0x53];
  if ((iStack_98 != 0) && (0 < iVar37)) {
    iVar27 = 0;
    do {
      iVar28 = piVar19[1];
      iVar15 = piVar19[2];
      iVar38 = *(int *)(piVar14[0x49] + piVar19[3] * 0x14 + 0xc) - iVar15;
      if (iVar28 == 2) {
        *(short *)(iStack_80 + iVar15) = (short)iVar38;
        iVar37 = piVar14[0x55];
      }
      else if (iVar28 == 4) {
        *(int *)(iStack_80 + iVar15) = iVar38;
        iVar37 = piVar14[0x55];
      }
      else if (iVar28 == 1) {
        *(char *)(iStack_80 + iVar15) = (char)iVar38;
        iVar37 = piVar14[0x55];
      }
      iVar27 = iVar27 + 1;
      piVar19 = piVar19 + 4;
    } while (iVar27 < iVar37);
    piVar19 = (int *)piVar14[0x53];
  }
LAB_0c1ef470:
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar19);
  piVar14[0x53] = 0;
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar14[0x49]);
  piVar14[0x49] = 0;
  uVar13 = *(byte *)((int)piVar14 + 0x6e) & 2;
  iVar37 = piVar14[0x56];
  if (((*(byte *)((int)piVar14 + 0x6e) & 2) == 0) && (iVar37 != 0)) {
    piVar19 = piVar14 + 0x5d;
    uVar18 = piVar14[0x5c];
    FUN_0c21a0f4(piVar19,*(undefined4 *)(*piVar14 + 0x10),&UNK_0c272f11);
    iVar27 = piVar14[0x58];
    if (iVar27 < 1) {
      iVar37 = piVar14[0x56];
    }
    else {
      iVar37 = piVar14[0x56];
      iVar28 = 0;
      do {
        puVar42 = (uint *)(iVar37 + iVar28 * 8);
        uVar26 = puVar42[1];
        if ((-1 < (int)uVar26) && (iVar38 = uVar26 - uVar18, iVar38 != 0)) {
          uVar11 = *puVar42;
          iVar15 = uVar11 - uVar13;
          if (-1 < iVar15) {
            uVar13 = uVar11;
            uVar18 = uVar26;
            if ((iVar38 + 1U < 5) && (iVar15 < 0x33)) {
              FUN_0c21a21c(piVar19,iVar38 + 2 + iVar15 * 5 & 0xff);
              iVar27 = piVar14[0x58];
              iVar37 = piVar14[0x56];
            }
            else {
              FUN_0c21a21c(piVar19,0);
              FUN_0c1b3df8(piVar19,iVar15);
              FUN_0c1b3df8(piVar19,iVar38 >> 0x1f ^ iVar38 * 2);
              iVar27 = piVar14[0x58];
              iVar37 = piVar14[0x56];
            }
          }
        }
        iVar28 = iVar28 + 1;
      } while (iVar28 < iVar27);
    }
  }
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,iVar37);
  piVar14[0x56] = 0;
  FUN_0c21a344(piVar14 + 0x40);
  piVar14[0x40] = iStack_80;
  piVar14[0x41] = (int)puStack_7c;
  piVar14[0x42] = iStack_78;
  piVar14[0x43] = iStack_74;
  piVar14[0x44] = iStack_70;
  piVar14[0x45] = iStack_6c;
  piVar14[0x48] = 1;
  if (piVar14[0x43] == 0) {
    puVar42 = (uint *)piVar14[0x41];
    iVar37 = piVar14[0x40];
    puStack_68 = puVar42;
    pbVar47 = (byte *)(*(code *)**(undefined4 **)(pbVar45 + 0x10))
                                (*(undefined4 **)(pbVar45 + 0x10) + 4,(int)puVar42 << 1);
    if (pbVar47 == (byte *)0x0) {
      iVar37 = *(int *)(pbVar45 + 0x10);
      if (*(char *)(iVar37 + 0x88) == '\0') {
        *(undefined1 *)(iVar37 + 0x88) = 1;
        FUN_0c1cfd50(pbVar45,0x2cb4f760);
        *(undefined1 *)(iVar37 + 0x88) = 0;
        if (*(code **)(iVar37 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar37 + 0xdc))(pbVar45);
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
      iVar27 = FUN_0c1d2ab8(pbVar45,ppuVar55,0,0,0);
      pbVar47 = pbStack_60;
      puVar42 = puStack_5c;
      if (iVar27 == 0) {
        puVar53 = (undefined4 *)0x2cce9038;
        ppuStack_9c = (uint **)puStack_68;
LAB_0c1ef5be:
        do {
          puVar42 = puStack_5c;
          puVar20 = puStack_5c + (int)puStack_58;
          puVar33 = puStack_58;
LAB_0c1ef5c6:
          if ((int)puVar33 < 1) {
            (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,pbVar47);
            (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,puVar42);
            puVar42 = puStack_64;
            if ((int)((uint)*(byte *)((int)piVar14 + 0x6e) << 0x1e) < 0) {
              iVar27 = piVar14[0x4e] * 8 + 0x40;
              if (piVar14[0x11] != 0) {
                iVar37 = 0x40;
                goto LAB_0c1ef860;
              }
              iVar37 = 0x40;
              iVar28 = iVar27;
            }
            else {
              iVar37 = 0x58;
              iVar27 = piVar14[0x4e] * 8 + 0x58;
LAB_0c1ef860:
              iVar28 = iVar27 + (piVar14[0x22] + piVar14[0x1f]) * 0x10;
            }
            iVar38 = iVar28 + piVar14[0x50] * 8;
            puVar53 = (undefined4 *)FUN_0c1d4020(pbVar45,piVar14[0x41] + iVar38);
            if (puVar53 == (undefined4 *)0x0) goto LAB_0c1edfc2;
            iVar38 = (int)puVar53 + iVar38;
            puVar53[5] = iVar38;
            *puVar53 = 1;
            puVar53[6] = piVar14[0x41];
            func_0x0c4c8db0(iVar38,piVar14[0x40],piVar14[0x41]);
            (**(code **)(*(int *)(pbVar45 + 0x10) + 4))
                      (*(int *)(pbVar45 + 0x10) + 0x10,piVar14[0x40]);
            piVar14[0x40] = 0;
            puVar53[7] = piVar14[0x1c];
            iVar38 = piVar14[0x1f];
            iVar15 = piVar14[0x22];
            if (iVar38 + iVar15 < 1) goto LAB_0c1ef972;
            if (((int)((uint)*(byte *)((int)piVar14 + 0x6e) << 0x1e) < 0) && (piVar14[0x11] == 0)) {
              if (iVar38 < 1) goto LAB_0c1ef8fe;
              iVar27 = 0;
              goto LAB_0c1ef8e6;
            }
            iVar27 = (int)puVar53 + iVar27;
            puVar53[8] = iVar27;
            iVar38 = piVar14[0x22] << 4;
            if (iVar38 != 0) {
              func_0x0c4c8db0(iVar27,piVar14[0x20],iVar38);
              iVar27 = puVar53[8];
              iVar38 = piVar14[0x22] << 4;
            }
            uVar13 = piVar14[0x1f];
            if ((uVar13 & 0xfffffff) == 0) goto LAB_0c1ef94a;
            func_0x0c4c8db0(iVar27 + iVar38,piVar14[0x1d]);
            goto LAB_0c1ef946;
          }
          puVar20 = puVar20 + -1;
          uVar13 = *puVar20;
          pcVar31 = (code *)(uint)*(byte *)(iVar37 + uVar13);
          puVar33 = (uint *)((int)puVar33 + -1);
          if (0xf2 < ((uint)(pcVar31 + -1) & 0xff)) {
            FUN_0c1cfd50(pbVar45,0x2cb3b838,pcVar31,uVar13);
            goto LAB_0c1ef720;
          }
          pcVar23 = pcVar31;
          if ((code *)0xb1 < pcVar31) {
            pcVar23 = pcVar31 + 0xf;
          }
          puVar40 = (uint *)(*(byte *)((int)pcVar23 * 4 + 0x2cce9038) + uVar13);
          if ((int)ppuStack_9c < (int)puVar40) {
            FUN_0c1cfd50(pbVar45,0x2cb3b1e4,pcVar31,uVar13);
            goto LAB_0c1ef720;
          }
          bVar25 = *(byte *)((int)pcVar23 * 4 + 0x2cce903b);
          ppuStack_a4 = (uint **)(uint)*(byte *)((int)pcVar23 * 4 + 0x2cce9039);
          if ((bVar25 & 0xfd) == 0xd) {
            ppuVar49 = (uint **)((int)ppuStack_a4 + (uint)*(ushort *)(iVar37 + uVar13 + 1));
          }
          else {
            ppuVar49 = ppuStack_a4;
            if (bVar25 == 0xe) {
              ppuVar49 = (uint **)((int)ppuStack_a4 + (int)(pcVar31 + -0xec));
            }
          }
          if ((int)(uint)*(ushort *)(pbVar47 + uVar13 * 2) < (int)ppuVar49) {
            FUN_0c1cfd50(pbVar45,0x2cb3b858,pcVar31,uVar13);
            goto LAB_0c1ef720;
          }
          puVar34 = (uint *)((uint)*(ushort *)(pbVar47 + uVar13 * 2) +
                            ((uint)*(byte *)((int)pcVar23 * 4 + 0x2cce903a) - (int)ppuVar49));
          if (((int)puStack_64 < (int)puVar34) && (puStack_64 = puVar34, 0xfffe < (int)puVar34)) {
            FUN_0c1cfd50(pbVar45,0x2cb3b20c,pcVar31,uVar13);
            goto LAB_0c1ef720;
          }
          if (pcVar31 < (code *)0x78) {
            if ((code *)0x68 < pcVar31) {
              pcVar23 = pcVar31 + -0x69;
              bVar59 = pcVar23 == (code *)0xe;
              switch(pcVar23) {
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
            puStack_58 = puVar33;
            puVar40 = (uint *)((int)*(char *)(iVar37 + uVar13 + 1) + uVar13 + 1);
            goto LAB_0c1ef6ca;
          }
          if (pcVar31 < (code *)0xeb) {
            if (((uint)(pcVar31 + 0x18) & 0xff) < 2) {
              puStack_58 = puVar33;
              iVar27 = FUN_0c1d2ab8(pbVar45,ppuVar55,(int)*(char *)(iVar37 + uVar13 + 1) + uVar13 + 1,pcVar31,
                          puVar34);
              pbVar47 = pbStack_60;
              puVar42 = puStack_5c;
              if (iVar27 != 0) goto LAB_0c1ef720;
              ppuStack_9c = (uint **)puStack_68;
              goto LAB_0c1ef6ca;
            }
          }
          else if (pcVar31 == (code *)0xeb) {
            puStack_58 = puVar33;
            puVar40 = (uint *)((int)*(short *)(iVar37 + uVar13 + 1) + uVar13 + 1);
            goto LAB_0c1ef6ca;
          }
LAB_0c1ef762:
          puStack_58 = puVar33;
LAB_0c1ef6ca:
          puVar42 = puStack_5c;
          if (ppuStack_9c <= puVar40) {
            FUN_0c1cfd50(pbVar45,0x2cb3b1e4,pcVar31,puVar40);
            puVar42 = puStack_5c;
            goto LAB_0c1ef720;
          }
          if (((int)puStack_64 < (int)puVar34) && (puStack_64 = puVar34, 0xfffe < (int)puVar34)) {
            FUN_0c1cfd50(pbVar45,0x2cb3b20c,pcVar31,puVar40);
            puVar42 = puStack_5c;
            goto LAB_0c1ef720;
          }
          puVar20 = (uint *)(uint)*(ushort *)(pbVar47 + (int)puVar40 * 2);
          if (puVar20 == (uint *)0xffff) {
            *(short *)(pbVar47 + (int)puVar40 * 2) = (short)puVar34;
            puVar20 = (uint *)((int)puStack_58 + 1);
            puVar42 = puStack_58;
            if (iStack_54 < (int)puVar20) {
              iVar27 = FUN_0c1d05bc(pbVar45,&puStack_5c,4,&iStack_54,puVar20);
              pbVar47 = pbStack_60;
              puVar42 = puStack_5c;
              if (iVar27 != 0) goto LAB_0c1ef720;
              ppuStack_9c = (uint **)puStack_68;
              puVar20 = (uint *)((int)puStack_58 + 1);
              puVar42 = puStack_58;
            }
            puStack_58 = puVar20;
            puStack_5c[(int)puVar42] = (uint)puVar40;
            goto LAB_0c1ef5be;
          }
        } while (puVar34 == puVar20);
        FUN_0c1cfd50(pbVar45,0x2cb3b22c,puVar20,puVar34,puVar40);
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
  FUN_0c1b8534(pbVar45,piVar14);
  return (undefined4 *)0x0;
LAB_0c1ef8e6:
  do {
    while (*(int *)(piVar14[0x1d] + iVar27 * 0x10) < 0xd4) {
      iVar27 = iVar27 + 1;
      if (iVar38 <= iVar27) goto LAB_0c1ef8fa;
    }
    iVar27 = iVar27 + 1;
    FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10));
    iVar38 = piVar14[0x1f];
  } while (iVar27 < iVar38);
LAB_0c1ef8fa:
  iVar15 = piVar14[0x22];
LAB_0c1ef8fe:
  if (0 < iVar15) {
    iVar27 = 0;
    do {
      while (*(int *)(piVar14[0x20] + iVar27 * 0x10) < 0xd4) {
        iVar27 = iVar27 + 1;
        if (iVar15 <= iVar27) goto LAB_0c1ef91a;
      }
      iVar27 = iVar27 + 1;
      FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10));
      iVar15 = piVar14[0x22];
    } while (iVar27 < iVar15);
  }
LAB_0c1ef91a:
  if (0 < piVar14[0x50]) {
    iVar27 = 0;
    do {
      while( true ) {
        iVar38 = iVar27 * 8;
        iVar15 = piVar14[0x52] + iVar27 * 8;
        if (0xd3 < *(int *)(iVar15 + 4)) break;
        *(undefined4 *)(iVar15 + 4) = 0;
        iVar27 = iVar27 + 1;
        if (piVar14[0x50] <= iVar27) goto LAB_0c1ef946;
      }
      FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10));
      iVar27 = iVar27 + 1;
      *(undefined4 *)(piVar14[0x52] + iVar38 + 4) = 0;
    } while (iVar27 < piVar14[0x50]);
  }
LAB_0c1ef946:
  uVar13 = piVar14[0x1f];
LAB_0c1ef94a:
  *(short *)((int)puVar53 + 0x2a) = (short)uVar13;
  *(short *)(puVar53 + 10) = (short)piVar14[0x22];
  *(short *)(puVar53 + 0xb) = (short)piVar14[0x23];
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar14[0x20]);
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar14[0x1d]);
LAB_0c1ef972:
  iVar27 = piVar14[0x4e];
  puVar53[0xe] = iVar27;
  if (iVar27 != 0) {
    puVar53[0xd] = (int)puVar53 + iVar37;
    func_0x0c4c8db0((int)puVar53 + iVar37,piVar14[0x4d],iVar27 << 3);
  }
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar14[0x4d]);
  piVar14[0x4d] = 0;
  *(short *)((int)puVar53 + 0x2e) = (short)puVar42;
  if ((int)((uint)*(byte *)((int)piVar14 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < piVar14[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)(pbVar45 + 0x10));
    }
    FUN_0c21a344(piVar14 + 0x5d);
  }
  else {
    *(byte *)((int)puVar53 + 0x12) = *(byte *)((int)puVar53 + 0x12) | 4;
    puVar53[0x10] = piVar14[0x5b];
    puVar53[0x11] = piVar14[0x5c];
    iVar27 = piVar14[0x5e];
    iVar37 = (**(code **)(*(int *)(pbVar45 + 0x10) + 8))
                       (*(int *)(pbVar45 + 0x10) + 0x10,piVar14[0x5d],iVar27);
    if (iVar37 == 0) {
      if (iVar27 != 0) {
        FUN_0c1cfe3c(pbVar45);
      }
      puVar53[0x14] = 0;
      iVar37 = piVar14[0x5d];
    }
    puVar53[0x14] = iVar37;
    puVar53[0x13] = piVar14[0x5e];
    puVar53[0x15] = piVar14[99];
    puVar53[0x12] = piVar14[100];
  }
  if ((int *)piVar14[0x33] != piVar14 + 0x34) {
    (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10);
  }
  iVar37 = piVar14[0x50];
  puVar53[0xf] = iVar37;
  if (iVar37 != 0) {
    puVar53[9] = (int)puVar53 + iVar28;
    func_0x0c4c8db0((int)puVar53 + iVar28,piVar14[0x52],iVar37 << 3);
  }
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar14[0x52]);
  piVar14[0x52] = 0;
  bVar25 = *(byte *)((int)puVar53 + 0x11);
  bVar5 = (byte)piVar14[0xd] & 1;
  *(byte *)((int)puVar53 + 0x11) = bVar25 & 0xfe | bVar5;
  *(byte *)((int)puVar53 + 0x11) = bVar25 & 0xfc | bVar5 | (byte)((piVar14[0xe] & 1U) << 1);
  bVar25 = *(byte *)((int)puVar53 + 0x11);
  *(undefined1 *)(puVar53 + 4) = *(undefined1 *)((int)piVar14 + 0x6e);
  bVar5 = (byte)((piVar14[0x18] & 1U) << 2);
  *(byte *)((int)puVar53 + 0x11) = bVar25 & 0xfb | bVar5;
  *(byte *)((int)puVar53 + 0x11) =
       bVar25 & 0xcb | bVar5 | (byte)((*(byte *)(piVar14 + 0x1b) & 3) << 4);
  if (piVar14[0x2d] < 0) {
    uVar13 = piVar14[0x2e];
    if (uVar13 != 0) {
      uVar13 = 1;
    }
  }
  else {
    uVar13 = 1;
  }
  bVar25 = *(byte *)((int)puVar53 + 0x11);
  bVar6 = (byte)((uVar13 & 1) << 3);
  *(byte *)((int)puVar53 + 0x11) = bVar25 & 0xf7 | bVar6;
  bVar5 = *(byte *)((int)puVar53 + 0x12);
  bVar7 = (byte)((piVar14[0x14] & 1U) << 6);
  *(byte *)((int)puVar53 + 0x11) = bVar25 & 0xb7 | bVar6 | bVar7;
  *(byte *)((int)puVar53 + 0x11) = bVar25 & 0x37 | bVar6 | bVar7 | (byte)((piVar14[0x15] & 1U) << 7)
  ;
  bVar7 = (byte)piVar14[0x16] & 1;
  *(byte *)((int)puVar53 + 0x12) = bVar5 & 0xfe | bVar7;
  bVar25 = (byte)((piVar14[0x17] & 1U) << 1);
  *(byte *)((int)puVar53 + 0x12) = bVar5 & 0xfc | bVar7 | bVar25;
  *(byte *)((int)puVar53 + 0x12) = bVar5 & 0xf4 | bVar7 | bVar25 | (byte)((piVar14[0x1a] & 1U) << 3)
  ;
  *(int *)pbVar45 = *(int *)pbVar45 + 1;
  puVar53[0xc] = pbVar45;
  iVar37 = *(int *)(pbVar45 + 0x10);
  *(undefined1 *)(puVar53 + 1) = 1;
  piVar19 = (int *)(iVar37 + 0x50);
  iVar27 = *piVar19;
  *(undefined4 **)(iVar27 + 4) = puVar53 + 2;
  puVar53[2] = iVar27;
  puVar53[3] = piVar19;
  *(undefined4 **)(iVar37 + 0x50) = puVar53 + 2;
  if (piVar14[1] != 0) {
    iVar37 = piVar14[6];
    piVar19 = (int *)piVar14[7];
    *(int **)(iVar37 + 4) = piVar19;
    *piVar19 = iVar37;
    piVar14[6] = 0;
    piVar14[7] = 0;
  }
  (**(code **)(*(int *)(pbVar45 + 0x10) + 4))(*(int *)(pbVar45 + 0x10) + 0x10,piVar14);
  return puVar53;
}


