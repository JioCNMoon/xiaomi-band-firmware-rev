// FUN_0c24f1a2 @ 0xc24f1a2  (thumb)

int * FUN_0c24f1a2(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  undefined4 *puVar10;
  int unaff_r5;
  int iVar11;
  int iVar12;
  int unaff_r6;
  uint uVar13;
  int iVar14;
  int *unaff_r7;
  int unaff_r8;
  int iVar15;
  int unaff_r9;
  int iVar16;
  undefined2 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  undefined4 *unaff_r11;
  int in_lr;
  undefined4 uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined4 in_stack_000003c0;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  byte *pbStack_14;
  int iStack_10;
  uint uStack_c;
  
code_r0x0c24f1a2:
  pbVar6 = (byte *)unaff_r11[0x52];
  while (*(int *)(pbVar6 + 4) != *(int *)(unaff_r5 + 0xc)) {
    if (*(int *)(pbVar6 + 4) - 0x54U < 2) goto LAB_0c24f1ce;
    param_2 = param_2 + 1;
    pbVar6 = pbVar6 + 8;
    if (param_2 == param_1) goto LAB_0c24f678;
  }
  if ((unaff_r11[9] == 2) && ((int)((uint)*pbVar6 << 0x1c) < 0)) {
    FUN_0c276e3c(unaff_r7 + 0xd,0x30);
    iVar16 = *(int *)(unaff_r5 + 0xc);
    if (0xd3 < iVar16) {
      piVar3 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + iVar16 * 4);
      *piVar3 = *piVar3 + 1;
    }
    unaff_r7[0xc] = iVar16;
    FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    FUN_0c276e3c(unaff_r7 + 0xd,1);
    in_lr = unaff_r11[0x3d];
  }
LAB_0c24f1ce:
  do {
    unaff_r4 = unaff_r4 + 1;
    if (in_lr <= unaff_r4) {
      unaff_r7[6] = unaff_r11[0x5c];
      if (unaff_r7[9] < 1) goto LAB_0c24f40e;
      iVar16 = 0;
      break;
    }
    param_1 = unaff_r11[0x50];
    unaff_r9 = unaff_r11[0x3f];
    unaff_r6 = unaff_r4 * 0x10;
    unaff_r5 = unaff_r9 + unaff_r4 * 0x10;
    if (0 < param_1) goto code_r0x0c24f1a0;
LAB_0c24f678:
    FUN_0c276e3c(unaff_r7 + 0xd,0x3f);
    iVar16 = *(int *)(unaff_r5 + 0xc);
    if (0xd3 < iVar16) {
      piVar3 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + iVar16 * 4);
      *piVar3 = *piVar3 + 1;
    }
    unaff_r7[0xc] = iVar16;
    FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    uVar13 = (((uint)*(byte *)(unaff_r5 + 4) << 0x1e) >> 0x1f) << 7;
    if (-1 < *(int *)(unaff_r9 + unaff_r6)) {
      uVar13 = uVar13 | 0x40;
    }
    FUN_0c276e3c(unaff_r7 + 0xd,uVar13);
    in_lr = unaff_r11[0x3d];
  } while( true );
LAB_0c24f1e8:
  uVar13 = (uint)*(byte *)(unaff_r7[8] + iVar16);
  pbVar6 = (byte *)(unaff_r7[8] + iVar16);
  uVar18 = (uint)*(byte *)(uVar13 * 4 + 0x2cd89ff0);
  iVar11 = uVar18 + iVar16;
  if (0xc0 < uVar13) goto LAB_0c24f324;
  uVar19 = uVar18;
  if (uVar13 < 0x4d) {
    if (uVar13 < 0x33) {
      if (0x22 < uVar13) {
        if ((1 << (uVar13 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c24f3e6;
        if (uVar13 == 0x32) {
          uVar2 = *(ushort *)(pbVar6 + 1);
          iVar16 = *(int *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4);
          while (-1 < iVar16) {
            iVar8 = unaff_r11[0x1d] + iVar16 * 0x10;
            iVar16 = *(int *)(iVar8 + 8);
            *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) | 4;
          }
          FUN_0c276e3c(unaff_r7 + 0xd,0x32);
          *(short *)(unaff_r7 + 0xc) =
               (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4) + 1;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        }
        else {
          if (uVar13 != 0x31) goto LAB_0c24f324;
          uVar2 = *(ushort *)(pbVar6 + 3);
          uVar17 = *(undefined2 *)(pbVar6 + 1);
          for (iVar16 = *(int *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4); -1 < iVar16;
              iVar16 = *(int *)(iVar16 + 8)) {
            iVar16 = unaff_r11[0x1d] + iVar16 * 0x10;
            *(byte *)(iVar16 + 0xc) = *(byte *)(iVar16 + 0xc) | 4;
          }
          FUN_0c276e3c(unaff_r7 + 0xd,0x31);
          *(undefined2 *)(unaff_r7 + 0xc) = uVar17;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          *(short *)(unaff_r7 + 0xc) =
               (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4) + 1;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        }
        goto LAB_0c24f330;
      }
      if (uVar13 == 0x11) {
        iVar16 = FUN_0c2103e0(unaff_r7 + 0x13,iVar11,0x6a69,0xe);
        if (iVar16 != 0) {
          iVar8 = unaff_r7[0x19];
          unaff_r7[5] = iVar8;
          if ((-1 < iVar8) && (iVar8 < (int)unaff_r11[0x4b])) {
            iVar14 = unaff_r7[0x17];
            iVar16 = unaff_r7[0x15];
            unaff_r7[2] = unaff_r7[0x16];
            unaff_r7[3] = iVar11;
            unaff_r7[4] = iVar14;
            do {
              iVar11 = 0x14;
              do {
                for (iVar12 = *(int *)(unaff_r11[0x49] + iVar8 * 0x14 + 4);
                    (cVar1 = *(char *)(unaff_r11[0x40] + iVar12), cVar1 == -0x4c || (cVar1 == -0x40)
                    ); iVar12 = iVar12 + 5) {
                }
                if (cVar1 != 'k') break;
                iVar11 = iVar11 + -1;
                iVar8 = *(int *)(unaff_r11[0x40] + iVar12 + 1);
              } while (iVar11 != 0);
              iVar11 = FUN_0c2103e0(unaff_r7 + 0x13,iVar12,0x11,iVar14);
              if (iVar11 == 0) goto LAB_0c24f8b2;
              iVar8 = unaff_r7[0x19];
            } while( true );
          }
          FUN_0ca3dfe4(0x2cbe1774,0x7abb,0);
LAB_0c25000c:
          FUN_0c276e3c(unaff_r7 + 0xd,8);
          FUN_0c276e3c(unaff_r7 + 0xd,0x69);
          unaff_r7[0xc] = -1;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          uVar19 = uVar18;
          goto LAB_0c250034;
        }
      }
      else if ((uVar13 == 0x16) &&
              (iVar16 = FUN_0c2103e0(unaff_r7 + 0x13,iVar11,0x3d49,0xe), iVar16 != 0)) {
        FUN_0c276e3c(unaff_r7 + 0xd,(char)unaff_r7[0x17]);
        iVar16 = unaff_r7[0x15];
        iVar11 = unaff_r7[0x16];
        if (iVar11 != -1) {
          if (iVar11 == unaff_r7[6]) {
            unaff_r7[6] = iVar11;
          }
          else {
            unaff_r11[0x57] = unaff_r11[0x57] + 1;
            FUN_0c276e3c(unaff_r7 + 0xd,0xc0);
            unaff_r7[0xc] = iVar11;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            unaff_r7[6] = iVar11;
          }
        }
        goto LAB_0c24f332;
      }
    }
    goto LAB_0c24f324;
  }
  switch(uVar13) {
  case 0x4d:
    if (*(int *)(pbVar6 + 1) != 0) {
      FUN_0c276d7c(unaff_r7 + 0xd,pbVar6,uVar18);
    }
    break;
  default:
    goto LAB_0c24f324;
  case 0x69:
  case 0x6a:
  case 0x6c:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar6,uVar18);
    break;
  case 0x6b:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
  case 0x6e:
LAB_0c24f3e6:
    unaff_r7[0xb] = -1;
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar6,uVar18);
    if (iVar11 < unaff_r7[9]) {
      iVar11 = FUN_0c211df0();
    }
    else {
      unaff_r7[0xb] = unaff_r7[6] + 1;
    }
    if (unaff_r7[9] < iVar11) goto LAB_0c24f40e;
    iVar16 = unaff_r7[0xb];
    if (-1 < iVar16) {
      if (iVar16 == unaff_r7[6]) {
        unaff_r7[6] = iVar16;
      }
      else {
        unaff_r11[0x57] = unaff_r11[0x57] + 1;
        FUN_0c276e3c(unaff_r7 + 0xd,0xc0);
        unaff_r7[0xc] = iVar16;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        unaff_r7[6] = iVar16;
      }
    }
    break;
  case 0x6d:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    iVar8 = *(int *)(pbVar6 + 1);
    if ((iVar8 < 0) || ((int)unaff_r11[0x4b] <= iVar8)) {
LAB_0c24ff98:
      FUN_0ca3dfe4(0x2cbe1774,0x7a10,0);
LAB_0c24ffa4:
      FUN_0c276e3c(unaff_r7 + 0xd,6);
LAB_0c24ff2a:
      FUN_0c276e3c(unaff_r7 + 0xd,0x4c);
      iVar8 = *(int *)(iVar11 + 0xc);
      if (0xd3 < iVar8) {
        piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar8 * 4);
        *piVar3 = *piVar3 + 1;
      }
      unaff_r7[0xc] = iVar8;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
      FUN_0c276e3c(unaff_r7 + 0xd,0xe);
      iVar8 = *(int *)(iVar11 + 0xc);
LAB_0c24fd64:
      if ((0xd3 < iVar8) &&
         (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar8 * 4),
         iVar11 = *piVar3 + -1, *piVar3 = iVar11, iVar11 < 1)) {
        FUN_0c210220();
      }
      iVar16 = iVar16 + 1;
      if ((int)unaff_r11[0x3d] <= iVar16) {
        uVar13 = unaff_r7[2];
        iVar11 = unaff_r7[3];
        iVar8 = *unaff_r7;
        uVar19 = unaff_r7[1];
        goto LAB_0c24fd7e;
      }
LAB_0c24fcb2:
      iVar12 = unaff_r11[0x3f];
      iVar14 = unaff_r11[0x50];
      iVar11 = iVar12 + iVar16 * 0x10;
      bVar7 = *(byte *)(iVar11 + 4);
      iVar15 = iVar16 * 0x10;
      unaff_r7[4] = bVar7 & 1;
      if (iVar14 < 1) {
        iVar14 = 0;
      }
      else {
        iVar20 = 0;
        iVar8 = *(int *)(iVar11 + 0xc);
        do {
          iVar9 = *(int *)(unaff_r11[0x52] + 4 + iVar20 * 8);
          if (iVar9 == iVar8) {
            if (*(int *)(iVar12 + iVar15) < 0) goto LAB_0c24fd64;
            iVar8 = 2;
            unaff_r7[5] = (int)(unaff_r7 + 0xc);
            iVar14 = iVar20;
            goto LAB_0c24fd0a;
          }
          if (iVar9 - 0x54U < 2) {
            FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
            *(short *)(unaff_r7 + 0xc) = (short)iVar20;
            unaff_r7[5] = (int)(unaff_r7 + 0xc);
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            if (*(int *)(iVar12 + iVar15) < 0) goto LAB_0c24ffa4;
            FUN_0c276e3c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = *(int *)(iVar12 + iVar15);
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
            if (*(int *)(iVar11 + 0xc) != 0x7e) goto LAB_0c24ff2a;
            iVar8 = 1;
            goto LAB_0c24ff06;
          }
          iVar20 = iVar20 + 1;
        } while (iVar14 != iVar20);
      }
      uVar13 = unaff_r11[9];
      if (uVar13 != 0) {
        uVar13 = 1;
      }
      if (*(int *)(iVar12 + iVar15) < 0) {
        if ((bVar7 & 2) != 0) goto LAB_0c24fe42;
      }
      else {
        if ((bVar7 & 2) == 0) {
          unaff_r7[4] = uVar13;
          FUN_0c276e3c(unaff_r7 + 0xd,3);
          unaff_r7[0xc] = *(int *)(iVar12 + iVar15);
          unaff_r7[5] = (int)(unaff_r7 + 0xc);
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          FUN_0c276e3c(unaff_r7 + 0xd,0x40);
          iVar8 = *(int *)(iVar11 + 0xc);
          iVar14 = unaff_r7[4];
          if (0xd3 < iVar8) {
            piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar8 * 4);
            *piVar3 = *piVar3 + 1;
          }
          unaff_r7[0xc] = iVar8;
          unaff_r7[4] = iVar14;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
          FUN_0c276e3c(unaff_r7 + 0xd,unaff_r7[4]);
          iVar8 = *(int *)(iVar11 + 0xc);
          goto LAB_0c24fd64;
        }
LAB_0c24fe42:
        if ((bVar7 & 4) == 0) {
          uVar13 = uVar13 | 0x82;
        }
        else {
          uVar13 = uVar13 | 0x80;
        }
      }
      FUN_0c276e3c(unaff_r7 + 0xd,0x3e);
      iVar8 = *(int *)(iVar11 + 0xc);
      if (0xd3 < iVar8) {
        piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar8 * 4);
        *piVar3 = *piVar3 + 1;
      }
      unaff_r7[0xc] = iVar8;
      unaff_r7[5] = (int)(unaff_r7 + 0xc);
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      FUN_0c276e3c(unaff_r7 + 0xd,uVar13);
      if (*(int *)(iVar12 + iVar15) < 0) {
        if (unaff_r7[4] != 0) {
          FUN_0c276e3c(unaff_r7 + 0xd,6);
          goto LAB_0c24fd34;
        }
      }
      else {
        iVar8 = 0;
LAB_0c24fd0a:
        uVar17 = (undefined2)iVar14;
        FUN_0c276e3c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = *(int *)(iVar12 + iVar15);
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
        iVar20 = iVar14;
        if (*(int *)(iVar11 + 0xc) == 0x7e) {
LAB_0c24ff06:
          uVar17 = (undefined2)iVar20;
          FUN_0c276e3c(unaff_r7 + 0xd,0x4d);
          unaff_r7[0xc] = 0x16;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
          if (iVar8 == 2) goto LAB_0c24ff66;
          if (iVar8 == 1) goto LAB_0c24ff2a;
        }
        else if (iVar8 == 2) {
LAB_0c24ff66:
          FUN_0c276e3c(unaff_r7 + 0xd,0x5f);
          *(undefined2 *)(unaff_r7 + 0xc) = uVar17;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],2);
          iVar8 = *(int *)(iVar11 + 0xc);
          goto LAB_0c24fd64;
        }
LAB_0c24fd34:
        FUN_0c276e3c(unaff_r7 + 0xd,0x39);
        iVar8 = *(int *)(iVar11 + 0xc);
        if (0xd3 < iVar8) {
          piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar8 * 4);
          *piVar3 = *piVar3 + 1;
        }
        unaff_r7[0xc] = iVar8;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
      }
      iVar8 = *(int *)(iVar11 + 0xc);
      goto LAB_0c24fd64;
    }
    iVar14 = unaff_r11[0x49];
    iVar16 = FUN_0c2103e0(unaff_r7 + 0x13,*(undefined4 *)(iVar14 + iVar8 * 0x14 + 4),0x6e,0xffffffff
                         );
    if (iVar16 == 0) goto LAB_0c24f324;
    *(int *)(iVar14 + iVar8 * 0x14) = *(int *)(iVar14 + iVar8 * 0x14) + -1;
    break;
  case 0xb1:
  case 0xbf:
    break;
  case 0xb2:
    uVar13 = (uint)*(ushort *)(pbVar6 + 1);
    if (unaff_r11[0x3c] != uVar13) {
LAB_0c24f4ac:
      iVar16 = *(int *)(unaff_r11[0x33] + uVar13 * 8 + 4);
      while ((-1 < iVar16 &&
             (iVar8 = unaff_r11[0x1d] + iVar16 * 0x10, *(uint *)(iVar8 + 4) == uVar13))) {
        if (unaff_r11[0x27] != iVar16) {
          bVar7 = *(byte *)(iVar8 + 0xc) & 0x78;
          if ((bVar7 == 8) || (bVar7 == 0x10)) {
            FUN_0c276e3c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = (*(int *)(iVar8 + 0xc) << 1) >> 8;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            uVar22 = 0x59;
          }
          else {
            uVar22 = 0x61;
          }
          FUN_0c276e3c(unaff_r7 + 0xd,uVar22);
          *(short *)(unaff_r7 + 0xc) = (short)iVar16;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        }
        iVar16 = *(int *)(iVar8 + 8);
      }
      break;
    }
    iVar16 = unaff_r11[0x22];
    if (0 < iVar16) {
      iVar8 = 0;
      do {
        while (iVar14 = unaff_r11[0x20] + iVar8 * 0x10, *(int *)(iVar14 + 0xc) << 1 < 0) {
          iVar8 = iVar8 + 1;
          if (iVar16 <= iVar8) goto LAB_0c24fb9a;
        }
        FUN_0c276e3c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = (*(int *)(iVar14 + 0xc) << 1) >> 8;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        FUN_0c276e3c(unaff_r7 + 0xd,0x5c);
        *(short *)(unaff_r7 + 0xc) = (short)iVar8;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        iVar16 = unaff_r11[0x22];
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar16);
    }
LAB_0c24fb9a:
    iVar16 = unaff_r11[0x1f];
    if (0 < iVar16) {
      iVar8 = 0;
      do {
        iVar14 = unaff_r11[0x1d] + iVar8 * 0x10;
        if ((*(int *)(iVar14 + 4) == 0) && (-1 < *(int *)(iVar14 + 0xc) << 1)) {
          FUN_0c276e3c(unaff_r7 + 0xd,3);
          unaff_r7[0xc] = (*(int *)(iVar14 + 0xc) << 1) >> 8;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          FUN_0c276e3c(unaff_r7 + 0xd,0x59);
          *(short *)(unaff_r7 + 0xc) = (short)iVar8;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          iVar16 = unaff_r11[0x1f];
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar16);
    }
    if (unaff_r11[0x65] == 0) {
      if (0 < (int)unaff_r11[0x3d]) {
        iVar8 = -0x14;
        uVar19 = 0xffffffff;
        goto LAB_0c24fca6;
      }
LAB_0c24fdb4:
      (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
                (*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r11[0x3f]);
      unaff_r11[0x3d] = 0;
      unaff_r11[0x3e] = 0;
      unaff_r11[0x3f] = 0;
      goto LAB_0c24f4ac;
    }
    uVar19 = unaff_r11[0x4b];
    iVar16 = uVar19 + 1;
    if ((int)unaff_r11[0x4a] < iVar16) {
      iVar16 = FUN_0c22cbf0(*unaff_r11,unaff_r11 + 0x49,0x14,unaff_r11 + 0x4a);
      if (iVar16 != 0) goto LAB_0c25000c;
      uVar19 = unaff_r11[0x4b];
      iVar16 = uVar19 + 1;
    }
    unaff_r11[0x4b] = iVar16;
    iVar16 = unaff_r11[0x49];
    *(undefined4 *)(iVar16 + uVar19 * 0x14) = 0;
    iVar16 = iVar16 + uVar19 * 0x14;
    *(undefined4 *)(iVar16 + 4) = 0xffffffff;
    *(undefined4 *)(iVar16 + 8) = 0xffffffff;
    *(undefined4 *)(iVar16 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar16 + 0x10) = 0;
    FUN_0c276e3c(unaff_r7 + 0xd,8);
    FUN_0c276e3c(unaff_r7 + 0xd,0x69);
    unaff_r7[0xc] = uVar19;
    FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    iVar8 = uVar19 * 0x14;
    if (((int)uVar19 < 0) || ((int)unaff_r11[0x4b] <= (int)uVar19)) goto LAB_0c250034;
    iVar16 = *(int *)(unaff_r11[0x49] + uVar19 * 0x14) + 1;
    *(int *)(unaff_r11[0x49] + uVar19 * 0x14) = iVar16;
    if (-1 < iVar16) {
      unaff_r11[0x54] = unaff_r11[0x54] + 1;
      if (0 < (int)unaff_r11[0x3d]) {
LAB_0c24fca6:
        iVar16 = 0;
        unaff_r7[2] = uVar13;
        unaff_r7[3] = iVar11;
        *unaff_r7 = iVar8;
        unaff_r7[1] = uVar19;
        goto LAB_0c24fcb2;
      }
LAB_0c24fd7e:
      if (unaff_r11[0x65] != 0) {
        FUN_0c276e3c(unaff_r7 + 0xd,0x29);
        FUN_0c276e3c(unaff_r7 + 0xd,0xb4);
        unaff_r7[0xc] = uVar19;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        *(int *)(unaff_r11[0x49] + iVar8 + 8) = unaff_r7[0xe];
      }
      goto LAB_0c24fdb4;
    }
    goto LAB_0c250106;
  case 0xb3:
    uVar2 = *(ushort *)(pbVar6 + 1);
    iVar16 = *(int *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4);
    if (-1 < iVar16) {
      iVar8 = unaff_r11[0x1d];
      do {
        while( true ) {
          iVar14 = iVar8 + iVar16 * 0x10;
          if (*(uint *)(iVar14 + 4) != (uint)uVar2) goto LAB_0c24f330;
          if (-1 < (int)((uint)*(byte *)(iVar14 + 0xc) << 0x1d)) break;
          FUN_0c276e3c(unaff_r7 + 0xd,0x68);
          *(short *)(unaff_r7 + 0xc) = (short)iVar16;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          iVar16 = *(int *)(iVar14 + 8);
          if (iVar16 < 0) goto LAB_0c24f330;
          iVar8 = unaff_r11[0x1d];
        }
        iVar16 = *(int *)(iVar14 + 8);
      } while (-1 < iVar16);
    }
    break;
  case 0xb4:
    iVar8 = *(int *)(pbVar6 + 1);
    if ((iVar8 < 0) || ((int)unaff_r11[0x4b] <= iVar8)) {
      FUN_0ca3dfe4(0x2cbe1774,0x7a6a,0);
      goto LAB_0c24ff98;
    }
    *(uint *)(unaff_r11[0x49] + iVar8 * 0x14 + 8) = unaff_r7[0xe] + uVar18;
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar6,uVar18);
    break;
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xba:
  case 0xbb:
    iVar11 = *(int *)(pbVar6 + 1);
    iVar16 = FUN_0c24e230(unaff_r7[7]);
    if (0xd3 < iVar11) {
      FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),iVar11);
    }
    goto LAB_0c24f332;
  case 0xb9:
    iVar11 = *(int *)(pbVar6 + 1);
    *(int *)(unaff_r11[0x49] + *(int *)(pbVar6 + 5) * 0x14) =
         *(int *)(unaff_r11[0x49] + *(int *)(pbVar6 + 5) * 0x14) + -1;
    iVar16 = FUN_0c24e230(unaff_r7[7]);
    if (0xd3 < iVar11) {
      FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),iVar11);
    }
    goto LAB_0c24f332;
  case 0xbc:
  case 0xbd:
  case 0xbe:
    uVar19 = *(uint *)(pbVar6 + 1);
    puVar10 = (undefined4 *)(uint)*(ushort *)(pbVar6 + 5);
    iVar8 = FUN_0c22f8c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
    unaff_r7[5] = iVar8;
    if (iVar8 < 0) goto LAB_0c250154;
    uVar18 = unaff_r7[10];
    if (uVar18 == 0) {
      FUN_0ca3dfe4(0x2cbe1774,0x76e4);
LAB_0c24ffce:
      FUN_0c276e3c(unaff_r7 + 0xd,0x30);
      if (0xd3 < (int)uVar19) {
        FUN_0c21111c(*(undefined4 *)(unaff_r7[7] + 0x10),uVar19);
      }
LAB_0c24fab8:
      unaff_r7[0xc] = uVar19;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      FUN_0c276e3c(unaff_r7 + 0xd,0);
      goto LAB_0c24f9e8;
    }
    if (uVar13 != 0xbe) {
      uVar18 = uVar18 - 5;
      switch(uVar18) {
      case 0:
        if (uVar13 == 0xbd) {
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
        if (uVar13 != 0xbd) {
          FUN_0c276e3c(unaff_r7 + 0xd,0xf);
        }
        break;
      case 2:
      case 4:
        if (uVar13 == 0xbd) goto code_r0x0c250112;
        goto LAB_0c24f99e;
      case 3:
        FUN_0c276e3c(unaff_r7 + 0xd,0x30);
        if (0xd3 < (int)uVar19) {
          piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + uVar19 * 4);
          *piVar3 = *piVar3 + 1;
        }
        goto LAB_0c24fab8;
      default:
        goto LAB_0c2501b4;
      }
      goto LAB_0c24f9e8;
    }
    if ((int)uVar18 < 8) {
      if (5 < (int)uVar18) goto LAB_0c24ffce;
      if (uVar18 == 5) {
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
LAB_0c2501b4:
      uVar22 = 0xc2501b9;
      iVar14 = FUN_0ca47fd4();
      uStack_24 = 0;
      piVar3 = (int *)*puVar10;
      iStack_20 = iVar11;
      puStack_1c = (undefined1 *)uVar13;
      pbStack_14 = pbVar6;
      iStack_10 = iVar16;
      uStack_c = uVar19;
      if ((puVar10[1] == -1) && ((ushort)(*(short *)((int)piVar3 + 6) - 0x13U) < 2)) {
        puVar21 = (uint *)piVar3[8];
        if (puVar21 != (uint *)0x0) {
          uStack_70 = 0;
          uStack_6c = 0;
          uStack_18 = in_stack_000003c0;
          if ((int)uVar19 < 2) {
            if ((char)puVar21[1] != '\0') {
code_r0x0c22687c:
              uStack_c = 0x2cbe23f8;
              pbStack_14 = (byte *)uStack_18;
              puStack_1c = &stack0xfffffff8;
              iStack_10 = uVar22;
              piVar3 = (int *)FUN_0c226198(iVar14,4,0x2cbe23f8);
              return piVar3;
            }
            uStack_74 = *puVar21;
            uStack_78 = 0;
          }
          else {
            iVar16 = FUN_0c22b9a4(iVar14,&uStack_70,puVar10[2],puVar10[3]);
            if (iVar16 != 0) {
              return (int *)0x0;
            }
            if ((char)puVar21[1] != '\0') goto code_r0x0c22687c;
            uStack_74 = *puVar21;
            if ((uint)((int)uStack_74 >> 0x1f) <= uStack_6c &&
                (uint)(uStack_70 <= uStack_74) <= ((int)uStack_74 >> 0x1f) - uStack_6c) {
              uStack_c = 0x2cbe2c28;
FUN_0c22b8a0:
              pbStack_14 = (byte *)uStack_18;
              puStack_1c = &stack0xfffffff8;
              iStack_10 = uVar22;
              piVar3 = (int *)FUN_0c226198(iVar14,1,uStack_c);
              return piVar3;
            }
            uStack_74 = uStack_74 - uStack_70;
            uStack_78 = uStack_70;
            if ((uVar19 != 2) && (puVar10[5] != 3)) {
              iVar16 = FUN_0c22b9a4(iVar14,&uStack_68,puVar10[4]);
              if (iVar16 != 0) {
                return (int *)0x0;
              }
              if ((uint)(uStack_68 <= uStack_74) <= (uint)-iStack_64) {
                uStack_c = 0x2cbe2c3c;
                goto FUN_0c22b8a0;
              }
              uStack_74 = uStack_68;
            }
          }
          uVar23 = FUN_0c23cc38(iVar14,0x1e,uVar18,iVar8,0x1e);
          iVar16 = (int)(uVar23 >> 0x20);
          piVar4 = (int *)uVar23;
          if (iVar16 != 6) {
            if ((char)puVar21[1] == '\0') {
              uVar24 = (*(code *)**(undefined4 **)(iVar14 + 0x10))
                                 (*(undefined4 **)(iVar14 + 0x10) + 4,0x18);
              uVar22 = (undefined4)((ulonglong)uVar24 >> 0x20);
              puVar5 = (uint *)uVar24;
              if (puVar5 != (uint *)0x0) {
                puVar5[2] = (uint)piVar4;
                *piVar3 = *piVar3 + 1;
                puVar5[3] = (uint)piVar3;
                puVar5[4] = uStack_78;
                puVar5[5] = uStack_74;
                uVar13 = puVar21[3];
                *(uint **)(uVar13 + 4) = puVar5;
                *puVar5 = uVar13;
                puVar5[1] = (uint)(puVar21 + 3);
                puVar21[3] = (uint)puVar5;
                piVar4[8] = (int)puVar5;
                return piVar4;
              }
              iVar11 = *(int *)(iVar14 + 0x10);
              if (*(char *)(iVar11 + 0x88) == '\0') {
                *(undefined1 *)(iVar11 + 0x88) = 1;
                FUN_0c22c384(iVar14,0x2cbf6e20);
                *(undefined1 *)(iVar11 + 0x88) = 0;
                uVar22 = extraout_r1_00;
                if (*(code **)(iVar11 + 0xdc) != (code *)0x0) {
                  (**(code **)(iVar11 + 0xdc))(iVar14);
                  uVar22 = extraout_r1_01;
                }
              }
            }
            else {
              FUN_0c22687c(iVar14,0x2cbe23f8);
              uVar22 = extraout_r1;
            }
            if ((0xfffffff4ffffffff < uVar23) &&
               (iVar11 = *piVar4, *piVar4 = iVar11 + -1, iVar11 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(iVar14 + 0x10),uVar22,piVar4,iVar16);
            }
          }
        }
      }
      else {
        uVar22 = FUN_0c211018(*(int *)(iVar14 + 0x10),&uStack_68,
                              *(undefined4 *)(*(int *)(*(int *)(iVar14 + 0x10) + 0x44) + 0x1cc));
        FUN_0c22687c(iVar14,0x2cbe2410,uVar22);
      }
      return (int *)0x0;
    }
    uVar18 = uVar18 - 8;
    if (1 < uVar18) goto LAB_0c2501b4;
    iVar8 = FUN_0c23a208(unaff_r7[7],uVar19,0x2cbe2c20);
    if (iVar8 == 0) {
LAB_0c250154:
      if (iVar16 < unaff_r7[9]) {
        while( true ) {
          iVar16 = iVar16 + (uint)*(byte *)((uint)*pbVar6 * 4 + 0x2cd89ff0);
          FUN_0c276d7c(unaff_r7 + 0xd);
          if (unaff_r7[9] <= iVar16) break;
          pbVar6 = (byte *)(unaff_r7[8] + iVar16);
        }
      }
      FUN_0c276f60(unaff_r11 + 0x40);
      iVar16 = unaff_r7[0xe];
      iVar11 = unaff_r7[0xf];
      iVar8 = unaff_r7[0x10];
      unaff_r11[0x40] = unaff_r7[0xd];
      unaff_r11[0x41] = iVar16;
      unaff_r11[0x42] = iVar11;
      unaff_r11[0x43] = iVar8;
      iVar16 = unaff_r7[0x12];
      unaff_r11[0x44] = unaff_r7[0x11];
      unaff_r11[0x45] = iVar16;
      goto LAB_0c250198;
    }
    iVar14 = FUN_0c22f8c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
    if (0xd3 < iVar8) {
      FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),iVar8);
    }
    if (iVar14 < 0) goto LAB_0c250154;
    if (unaff_r7[10] == 8) {
      if (unaff_r7[0xb] == 0) {
        FUN_0c276e3c(unaff_r7 + 0xd,0x58);
      }
      else {
        FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
      }
      *(short *)(unaff_r7 + 0xc) = (short)iVar14;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      FUN_0c276e3c(unaff_r7 + 0xd,0x1b);
      FUN_0c276e3c(unaff_r7 + 0xd,0x1e);
      FUN_0c276e3c(unaff_r7 + 0xd,0x2c);
      FUN_0c276e3c(unaff_r7 + 0xd,0x1d);
      FUN_0c276e3c(unaff_r7 + 0xd,0x24);
      uVar17 = 1;
      goto LAB_0c24f9da;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x7721,0);
    goto LAB_0c2501ac;
  case 0xc0:
    iVar16 = unaff_r11[0x57];
    unaff_r7[6] = *(int *)(pbVar6 + 1);
    unaff_r11[0x57] = iVar16 + 1;
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar6,uVar18);
  }
LAB_0c24f330:
  iVar16 = iVar11;
LAB_0c24f332:
  if (unaff_r7[9] <= iVar16) {
LAB_0c24f40e:
    FUN_0c276f60(unaff_r11 + 0x40);
    iVar16 = unaff_r7[0xe];
    iVar11 = unaff_r7[0xf];
    iVar8 = unaff_r7[0x10];
    unaff_r11[0x40] = unaff_r7[0xd];
    unaff_r11[0x41] = iVar16;
    unaff_r11[0x42] = iVar11;
    unaff_r11[0x43] = iVar8;
    iVar16 = unaff_r7[0x12];
    unaff_r11[0x44] = unaff_r7[0x11];
    unaff_r11[0x45] = iVar16;
    piVar3 = (int *)unaff_r11[0x43];
    if (piVar3 != (int *)0x0) {
LAB_0c2501ac:
      FUN_0c22c470(unaff_r7[7]);
LAB_0c250198:
      piVar3 = (int *)0xffffffff;
    }
    return piVar3;
  }
  goto LAB_0c24f1e8;
LAB_0c24f8b2:
  uVar13 = unaff_r7[4];
  iVar11 = unaff_r7[3];
  iVar8 = FUN_0c2103e0(unaff_r7 + 0x13,iVar12,uVar13,0xffffffff);
  if (iVar8 == 0) {
LAB_0c24f324:
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar6,uVar18);
  }
  else {
    iVar8 = unaff_r7[5];
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    if (iVar8 < (int)unaff_r11[0x4b]) {
      iVar14 = *(int *)(unaff_r11[0x49] + iVar8 * 0x14) + -1;
      *(int *)(unaff_r11[0x49] + iVar8 * 0x14) = iVar14;
      if (-1 < iVar14) {
        iVar11 = unaff_r7[0x19];
        if ((iVar11 < 0) || ((int)unaff_r11[0x4b] <= iVar11)) goto LAB_0c250034;
        iVar8 = *(int *)(unaff_r11[0x49] + iVar11 * 0x14) + 1;
        *(int *)(unaff_r11[0x49] + iVar11 * 0x14) = iVar8;
        if (-1 < iVar8) {
          FUN_0c276e3c(unaff_r7 + 0xd,uVar13 & 0xff);
          unaff_r7[0xc] = iVar11;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          iVar11 = unaff_r7[2];
          if (iVar11 != -1) {
            if (iVar11 != unaff_r7[6]) {
              unaff_r11[0x57] = unaff_r11[0x57] + 1;
              FUN_0c276e3c(unaff_r7 + 0xd,0xc0);
              unaff_r7[0xc] = iVar11;
              FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            }
            unaff_r7[6] = unaff_r7[2];
          }
          goto LAB_0c24f332;
        }
      }
LAB_0c250106:
      FUN_0ca3dfe4(0x2cbe1774,0x5550,0);
code_r0x0c250112:
      FUN_0c276e3c(unaff_r7 + 0xd,0x11);
LAB_0c24f99e:
      if (unaff_r7[0xb] == 0) goto LAB_0c250040;
      FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
    }
    else {
LAB_0c250034:
      FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
LAB_0c250040:
      FUN_0c276e3c(unaff_r7 + 0xd,0x58);
    }
    *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
    FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
    FUN_0c276e3c(unaff_r7 + 0xd,0x2c);
    FUN_0c276e3c(unaff_r7 + 0xd,0x24);
    uVar17 = 0;
LAB_0c24f9da:
    *(undefined2 *)(unaff_r7 + 0xc) = uVar17;
    FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
LAB_0c24f9e8:
    if (0xd3 < (int)uVar19) {
      FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),uVar19);
    }
  }
  goto LAB_0c24f330;
code_r0x0c24f1a0:
  param_2 = 0;
  goto code_r0x0c24f1a2;
}


