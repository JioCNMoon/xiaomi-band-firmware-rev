// FUN_0c24f85a @ 0xc24f85a  (thumb)

int * FUN_0c24f85a(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_r4;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *unaff_r7;
  byte *pbVar14;
  int unaff_r8;
  int iVar15;
  undefined2 uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  undefined4 *unaff_r11;
  int iVar21;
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
  
code_r0x0c24f85a:
  unaff_r7[0xc] = param_4;
  FUN_0c276d7c(param_1,param_2,param_3);
  FUN_0c276e3c(unaff_r7 + 0xd,1);
  iVar21 = unaff_r11[0x3d];
LAB_0c24f1ce:
  do {
    unaff_r4 = unaff_r4 + 1;
    if (iVar21 <= unaff_r4) {
      unaff_r7[6] = unaff_r11[0x5c];
      if (unaff_r7[9] < 1) goto LAB_0c24f40e;
      iVar21 = 0;
      break;
    }
    iVar7 = unaff_r11[0x3f];
    iVar10 = iVar7 + unaff_r4 * 0x10;
    if (0 < (int)unaff_r11[0x50]) {
      iVar13 = 0;
      pbVar14 = (byte *)unaff_r11[0x52];
      do {
        if (*(int *)(pbVar14 + 4) == *(int *)(iVar10 + 0xc)) {
          if ((unaff_r11[9] != 2) || (-1 < (int)((uint)*pbVar14 << 0x1c))) goto LAB_0c24f1ce;
          FUN_0c276e3c(unaff_r7 + 0xd,0x30);
          param_4 = *(int *)(iVar10 + 0xc);
          if (0xd3 < param_4) {
            piVar3 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + param_4 * 4);
            *piVar3 = *piVar3 + 1;
          }
          param_3 = 4;
          param_2 = unaff_r7 + 0xc;
          param_1 = unaff_r7 + 0xd;
          goto code_r0x0c24f85a;
        }
        if (*(int *)(pbVar14 + 4) - 0x54U < 2) goto LAB_0c24f1ce;
        iVar13 = iVar13 + 1;
        pbVar14 = pbVar14 + 8;
      } while (iVar13 != unaff_r11[0x50]);
    }
    FUN_0c276e3c(unaff_r7 + 0xd,0x3f);
    iVar21 = *(int *)(iVar10 + 0xc);
    if (0xd3 < iVar21) {
      piVar3 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x38) + iVar21 * 4);
      *piVar3 = *piVar3 + 1;
    }
    unaff_r7[0xc] = iVar21;
    FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    uVar12 = (((uint)*(byte *)(iVar10 + 4) << 0x1e) >> 0x1f) << 7;
    if (-1 < *(int *)(iVar7 + unaff_r4 * 0x10)) {
      uVar12 = uVar12 | 0x40;
    }
    FUN_0c276e3c(unaff_r7 + 0xd,uVar12);
    iVar21 = unaff_r11[0x3d];
  } while( true );
LAB_0c24f1e8:
  uVar12 = (uint)*(byte *)(unaff_r7[8] + iVar21);
  pbVar14 = (byte *)(unaff_r7[8] + iVar21);
  uVar17 = (uint)*(byte *)(uVar12 * 4 + 0x2cd89ff0);
  iVar10 = uVar17 + iVar21;
  if (0xc0 < uVar12) goto LAB_0c24f324;
  uVar18 = uVar17;
  if (uVar12 < 0x4d) {
    if (uVar12 < 0x33) {
      if (0x22 < uVar12) {
        if ((1 << (uVar12 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c24f3e6;
        if (uVar12 == 0x32) {
          uVar2 = *(ushort *)(pbVar14 + 1);
          iVar21 = *(int *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4);
          while (-1 < iVar21) {
            iVar7 = unaff_r11[0x1d] + iVar21 * 0x10;
            iVar21 = *(int *)(iVar7 + 8);
            *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) | 4;
          }
          FUN_0c276e3c(unaff_r7 + 0xd,0x32);
          *(short *)(unaff_r7 + 0xc) =
               (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4) + 1;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        }
        else {
          if (uVar12 != 0x31) goto LAB_0c24f324;
          uVar2 = *(ushort *)(pbVar14 + 3);
          uVar16 = *(undefined2 *)(pbVar14 + 1);
          for (iVar21 = *(int *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4); -1 < iVar21;
              iVar21 = *(int *)(iVar21 + 8)) {
            iVar21 = unaff_r11[0x1d] + iVar21 * 0x10;
            *(byte *)(iVar21 + 0xc) = *(byte *)(iVar21 + 0xc) | 4;
          }
          FUN_0c276e3c(unaff_r7 + 0xd,0x31);
          *(undefined2 *)(unaff_r7 + 0xc) = uVar16;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          *(short *)(unaff_r7 + 0xc) =
               (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4) + 1;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        }
        goto LAB_0c24f330;
      }
      if (uVar12 == 0x11) {
        iVar21 = FUN_0c2103e0(unaff_r7 + 0x13,iVar10,0x6a69,0xe);
        if (iVar21 != 0) {
          iVar7 = unaff_r7[0x19];
          unaff_r7[5] = iVar7;
          if ((-1 < iVar7) && (iVar7 < (int)unaff_r11[0x4b])) {
            iVar13 = unaff_r7[0x17];
            iVar21 = unaff_r7[0x15];
            unaff_r7[2] = unaff_r7[0x16];
            unaff_r7[3] = iVar10;
            unaff_r7[4] = iVar13;
            do {
              iVar10 = 0x14;
              do {
                for (iVar11 = *(int *)(unaff_r11[0x49] + iVar7 * 0x14 + 4);
                    (cVar1 = *(char *)(unaff_r11[0x40] + iVar11), cVar1 == -0x4c || (cVar1 == -0x40)
                    ); iVar11 = iVar11 + 5) {
                }
                if (cVar1 != 'k') break;
                iVar10 = iVar10 + -1;
                iVar7 = *(int *)(unaff_r11[0x40] + iVar11 + 1);
              } while (iVar10 != 0);
              iVar10 = FUN_0c2103e0(unaff_r7 + 0x13,iVar11,0x11,iVar13);
              if (iVar10 == 0) goto LAB_0c24f8b2;
              iVar7 = unaff_r7[0x19];
            } while( true );
          }
          FUN_0ca3dfe4(0x2cbe1774,0x7abb,0);
LAB_0c25000c:
          FUN_0c276e3c(unaff_r7 + 0xd,8);
          FUN_0c276e3c(unaff_r7 + 0xd,0x69);
          unaff_r7[0xc] = -1;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          uVar18 = uVar17;
          goto LAB_0c250034;
        }
      }
      else if ((uVar12 == 0x16) &&
              (iVar21 = FUN_0c2103e0(unaff_r7 + 0x13,iVar10,0x3d49,0xe), iVar21 != 0)) {
        FUN_0c276e3c(unaff_r7 + 0xd,(char)unaff_r7[0x17]);
        iVar21 = unaff_r7[0x15];
        iVar10 = unaff_r7[0x16];
        if (iVar10 != -1) {
          if (iVar10 == unaff_r7[6]) {
            unaff_r7[6] = iVar10;
          }
          else {
            unaff_r11[0x57] = unaff_r11[0x57] + 1;
            FUN_0c276e3c(unaff_r7 + 0xd,0xc0);
            unaff_r7[0xc] = iVar10;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            unaff_r7[6] = iVar10;
          }
        }
        goto LAB_0c24f332;
      }
    }
    goto LAB_0c24f324;
  }
  switch(uVar12) {
  case 0x4d:
    if (*(int *)(pbVar14 + 1) != 0) {
      FUN_0c276d7c(unaff_r7 + 0xd,pbVar14,uVar17);
    }
    break;
  default:
    goto LAB_0c24f324;
  case 0x69:
  case 0x6a:
  case 0x6c:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar14,uVar17);
    break;
  case 0x6b:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
  case 0x6e:
LAB_0c24f3e6:
    unaff_r7[0xb] = -1;
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar14,uVar17);
    if (iVar10 < unaff_r7[9]) {
      iVar10 = FUN_0c211df0();
    }
    else {
      unaff_r7[0xb] = unaff_r7[6] + 1;
    }
    if (unaff_r7[9] < iVar10) goto LAB_0c24f40e;
    iVar21 = unaff_r7[0xb];
    if (-1 < iVar21) {
      if (iVar21 == unaff_r7[6]) {
        unaff_r7[6] = iVar21;
      }
      else {
        unaff_r11[0x57] = unaff_r11[0x57] + 1;
        FUN_0c276e3c(unaff_r7 + 0xd,0xc0);
        unaff_r7[0xc] = iVar21;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        unaff_r7[6] = iVar21;
      }
    }
    break;
  case 0x6d:
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    iVar7 = *(int *)(pbVar14 + 1);
    if ((iVar7 < 0) || ((int)unaff_r11[0x4b] <= iVar7)) {
LAB_0c24ff98:
      FUN_0ca3dfe4(0x2cbe1774,0x7a10,0);
LAB_0c24ffa4:
      FUN_0c276e3c(unaff_r7 + 0xd,6);
LAB_0c24ff2a:
      FUN_0c276e3c(unaff_r7 + 0xd,0x4c);
      iVar7 = *(int *)(iVar10 + 0xc);
      if (0xd3 < iVar7) {
        piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar7 * 4);
        *piVar3 = *piVar3 + 1;
      }
      unaff_r7[0xc] = iVar7;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
      FUN_0c276e3c(unaff_r7 + 0xd,0xe);
      iVar7 = *(int *)(iVar10 + 0xc);
LAB_0c24fd64:
      if ((0xd3 < iVar7) &&
         (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar7 * 4),
         iVar10 = *piVar3 + -1, *piVar3 = iVar10, iVar10 < 1)) {
        FUN_0c210220();
      }
      iVar21 = iVar21 + 1;
      if ((int)unaff_r11[0x3d] <= iVar21) {
        uVar12 = unaff_r7[2];
        iVar10 = unaff_r7[3];
        iVar7 = *unaff_r7;
        uVar18 = unaff_r7[1];
        goto LAB_0c24fd7e;
      }
LAB_0c24fcb2:
      iVar11 = unaff_r11[0x3f];
      iVar13 = unaff_r11[0x50];
      iVar10 = iVar11 + iVar21 * 0x10;
      bVar6 = *(byte *)(iVar10 + 4);
      iVar15 = iVar21 * 0x10;
      unaff_r7[4] = bVar6 & 1;
      if (iVar13 < 1) {
        iVar13 = 0;
      }
      else {
        iVar19 = 0;
        iVar7 = *(int *)(iVar10 + 0xc);
        do {
          iVar8 = *(int *)(unaff_r11[0x52] + 4 + iVar19 * 8);
          if (iVar8 == iVar7) {
            if (*(int *)(iVar11 + iVar15) < 0) goto LAB_0c24fd64;
            iVar7 = 2;
            unaff_r7[5] = (int)(unaff_r7 + 0xc);
            iVar13 = iVar19;
            goto LAB_0c24fd0a;
          }
          if (iVar8 - 0x54U < 2) {
            FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
            *(short *)(unaff_r7 + 0xc) = (short)iVar19;
            unaff_r7[5] = (int)(unaff_r7 + 0xc);
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            if (*(int *)(iVar11 + iVar15) < 0) goto LAB_0c24ffa4;
            FUN_0c276e3c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = *(int *)(iVar11 + iVar15);
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
            if (*(int *)(iVar10 + 0xc) != 0x7e) goto LAB_0c24ff2a;
            iVar7 = 1;
            goto LAB_0c24ff06;
          }
          iVar19 = iVar19 + 1;
        } while (iVar13 != iVar19);
      }
      uVar12 = unaff_r11[9];
      if (uVar12 != 0) {
        uVar12 = 1;
      }
      if (*(int *)(iVar11 + iVar15) < 0) {
        if ((bVar6 & 2) != 0) goto LAB_0c24fe42;
      }
      else {
        if ((bVar6 & 2) == 0) {
          unaff_r7[4] = uVar12;
          FUN_0c276e3c(unaff_r7 + 0xd,3);
          unaff_r7[0xc] = *(int *)(iVar11 + iVar15);
          unaff_r7[5] = (int)(unaff_r7 + 0xc);
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          FUN_0c276e3c(unaff_r7 + 0xd,0x40);
          iVar7 = *(int *)(iVar10 + 0xc);
          iVar13 = unaff_r7[4];
          if (0xd3 < iVar7) {
            piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar7 * 4);
            *piVar3 = *piVar3 + 1;
          }
          unaff_r7[0xc] = iVar7;
          unaff_r7[4] = iVar13;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
          FUN_0c276e3c(unaff_r7 + 0xd,unaff_r7[4]);
          iVar7 = *(int *)(iVar10 + 0xc);
          goto LAB_0c24fd64;
        }
LAB_0c24fe42:
        if ((bVar6 & 4) == 0) {
          uVar12 = uVar12 | 0x82;
        }
        else {
          uVar12 = uVar12 | 0x80;
        }
      }
      FUN_0c276e3c(unaff_r7 + 0xd,0x3e);
      iVar7 = *(int *)(iVar10 + 0xc);
      if (0xd3 < iVar7) {
        piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar7 * 4);
        *piVar3 = *piVar3 + 1;
      }
      unaff_r7[0xc] = iVar7;
      unaff_r7[5] = (int)(unaff_r7 + 0xc);
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      FUN_0c276e3c(unaff_r7 + 0xd,uVar12);
      if (*(int *)(iVar11 + iVar15) < 0) {
        if (unaff_r7[4] != 0) {
          FUN_0c276e3c(unaff_r7 + 0xd,6);
          goto LAB_0c24fd34;
        }
      }
      else {
        iVar7 = 0;
LAB_0c24fd0a:
        uVar16 = (undefined2)iVar13;
        FUN_0c276e3c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = *(int *)(iVar11 + iVar15);
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
        iVar19 = iVar13;
        if (*(int *)(iVar10 + 0xc) == 0x7e) {
LAB_0c24ff06:
          uVar16 = (undefined2)iVar19;
          FUN_0c276e3c(unaff_r7 + 0xd,0x4d);
          unaff_r7[0xc] = 0x16;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
          if (iVar7 == 2) goto LAB_0c24ff66;
          if (iVar7 == 1) goto LAB_0c24ff2a;
        }
        else if (iVar7 == 2) {
LAB_0c24ff66:
          FUN_0c276e3c(unaff_r7 + 0xd,0x5f);
          *(undefined2 *)(unaff_r7 + 0xc) = uVar16;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],2);
          iVar7 = *(int *)(iVar10 + 0xc);
          goto LAB_0c24fd64;
        }
LAB_0c24fd34:
        FUN_0c276e3c(unaff_r7 + 0xd,0x39);
        iVar7 = *(int *)(iVar10 + 0xc);
        if (0xd3 < iVar7) {
          piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar7 * 4);
          *piVar3 = *piVar3 + 1;
        }
        unaff_r7[0xc] = iVar7;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7[5],4);
      }
      iVar7 = *(int *)(iVar10 + 0xc);
      goto LAB_0c24fd64;
    }
    iVar13 = unaff_r11[0x49];
    iVar21 = FUN_0c2103e0(unaff_r7 + 0x13,*(undefined4 *)(iVar13 + iVar7 * 0x14 + 4),0x6e,0xffffffff
                         );
    if (iVar21 == 0) goto LAB_0c24f324;
    *(int *)(iVar13 + iVar7 * 0x14) = *(int *)(iVar13 + iVar7 * 0x14) + -1;
    break;
  case 0xb1:
  case 0xbf:
    break;
  case 0xb2:
    uVar12 = (uint)*(ushort *)(pbVar14 + 1);
    if (unaff_r11[0x3c] != uVar12) {
LAB_0c24f4ac:
      iVar21 = *(int *)(unaff_r11[0x33] + uVar12 * 8 + 4);
      while ((-1 < iVar21 &&
             (iVar7 = unaff_r11[0x1d] + iVar21 * 0x10, *(uint *)(iVar7 + 4) == uVar12))) {
        if (unaff_r11[0x27] != iVar21) {
          bVar6 = *(byte *)(iVar7 + 0xc) & 0x78;
          if ((bVar6 == 8) || (bVar6 == 0x10)) {
            FUN_0c276e3c(unaff_r7 + 0xd,3);
            unaff_r7[0xc] = (*(int *)(iVar7 + 0xc) << 1) >> 8;
            FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            uVar22 = 0x59;
          }
          else {
            uVar22 = 0x61;
          }
          FUN_0c276e3c(unaff_r7 + 0xd,uVar22);
          *(short *)(unaff_r7 + 0xc) = (short)iVar21;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        }
        iVar21 = *(int *)(iVar7 + 8);
      }
      break;
    }
    iVar21 = unaff_r11[0x22];
    if (0 < iVar21) {
      iVar7 = 0;
      do {
        while (iVar13 = unaff_r11[0x20] + iVar7 * 0x10, *(int *)(iVar13 + 0xc) << 1 < 0) {
          iVar7 = iVar7 + 1;
          if (iVar21 <= iVar7) goto LAB_0c24fb9a;
        }
        FUN_0c276e3c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = (*(int *)(iVar13 + 0xc) << 1) >> 8;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        FUN_0c276e3c(unaff_r7 + 0xd,0x5c);
        *(short *)(unaff_r7 + 0xc) = (short)iVar7;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        iVar21 = unaff_r11[0x22];
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar21);
    }
LAB_0c24fb9a:
    iVar21 = unaff_r11[0x1f];
    if (0 < iVar21) {
      iVar7 = 0;
      do {
        iVar13 = unaff_r11[0x1d] + iVar7 * 0x10;
        if ((*(int *)(iVar13 + 4) == 0) && (-1 < *(int *)(iVar13 + 0xc) << 1)) {
          FUN_0c276e3c(unaff_r7 + 0xd,3);
          unaff_r7[0xc] = (*(int *)(iVar13 + 0xc) << 1) >> 8;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          FUN_0c276e3c(unaff_r7 + 0xd,0x59);
          *(short *)(unaff_r7 + 0xc) = (short)iVar7;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          iVar21 = unaff_r11[0x1f];
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar21);
    }
    if (unaff_r11[0x65] == 0) {
      if (0 < (int)unaff_r11[0x3d]) {
        iVar7 = -0x14;
        uVar18 = 0xffffffff;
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
    uVar18 = unaff_r11[0x4b];
    iVar21 = uVar18 + 1;
    if ((int)unaff_r11[0x4a] < iVar21) {
      iVar21 = FUN_0c22cbf0(*unaff_r11,unaff_r11 + 0x49,0x14,unaff_r11 + 0x4a);
      if (iVar21 != 0) goto LAB_0c25000c;
      uVar18 = unaff_r11[0x4b];
      iVar21 = uVar18 + 1;
    }
    unaff_r11[0x4b] = iVar21;
    iVar21 = unaff_r11[0x49];
    *(undefined4 *)(iVar21 + uVar18 * 0x14) = 0;
    iVar21 = iVar21 + uVar18 * 0x14;
    *(undefined4 *)(iVar21 + 4) = 0xffffffff;
    *(undefined4 *)(iVar21 + 8) = 0xffffffff;
    *(undefined4 *)(iVar21 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar21 + 0x10) = 0;
    FUN_0c276e3c(unaff_r7 + 0xd,8);
    FUN_0c276e3c(unaff_r7 + 0xd,0x69);
    unaff_r7[0xc] = uVar18;
    FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    iVar7 = uVar18 * 0x14;
    if (((int)uVar18 < 0) || ((int)unaff_r11[0x4b] <= (int)uVar18)) goto LAB_0c250034;
    iVar21 = *(int *)(unaff_r11[0x49] + uVar18 * 0x14) + 1;
    *(int *)(unaff_r11[0x49] + uVar18 * 0x14) = iVar21;
    if (-1 < iVar21) {
      unaff_r11[0x54] = unaff_r11[0x54] + 1;
      if (0 < (int)unaff_r11[0x3d]) {
LAB_0c24fca6:
        iVar21 = 0;
        unaff_r7[2] = uVar12;
        unaff_r7[3] = iVar10;
        *unaff_r7 = iVar7;
        unaff_r7[1] = uVar18;
        goto LAB_0c24fcb2;
      }
LAB_0c24fd7e:
      if (unaff_r11[0x65] != 0) {
        FUN_0c276e3c(unaff_r7 + 0xd,0x29);
        FUN_0c276e3c(unaff_r7 + 0xd,0xb4);
        unaff_r7[0xc] = uVar18;
        FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        *(int *)(unaff_r11[0x49] + iVar7 + 8) = unaff_r7[0xe];
      }
      goto LAB_0c24fdb4;
    }
    goto LAB_0c250106;
  case 0xb3:
    uVar2 = *(ushort *)(pbVar14 + 1);
    iVar21 = *(int *)(unaff_r11[0x33] + (uint)uVar2 * 8 + 4);
    if (-1 < iVar21) {
      iVar7 = unaff_r11[0x1d];
      do {
        while( true ) {
          iVar13 = iVar7 + iVar21 * 0x10;
          if (*(uint *)(iVar13 + 4) != (uint)uVar2) goto LAB_0c24f330;
          if (-1 < (int)((uint)*(byte *)(iVar13 + 0xc) << 0x1d)) break;
          FUN_0c276e3c(unaff_r7 + 0xd,0x68);
          *(short *)(unaff_r7 + 0xc) = (short)iVar21;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          iVar21 = *(int *)(iVar13 + 8);
          if (iVar21 < 0) goto LAB_0c24f330;
          iVar7 = unaff_r11[0x1d];
        }
        iVar21 = *(int *)(iVar13 + 8);
      } while (-1 < iVar21);
    }
    break;
  case 0xb4:
    iVar7 = *(int *)(pbVar14 + 1);
    if ((iVar7 < 0) || ((int)unaff_r11[0x4b] <= iVar7)) {
      FUN_0ca3dfe4(0x2cbe1774,0x7a6a,0);
      goto LAB_0c24ff98;
    }
    *(uint *)(unaff_r11[0x49] + iVar7 * 0x14 + 8) = unaff_r7[0xe] + uVar17;
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar14,uVar17);
    break;
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xba:
  case 0xbb:
    iVar10 = *(int *)(pbVar14 + 1);
    iVar21 = FUN_0c24e230(unaff_r7[7]);
    if (0xd3 < iVar10) {
      FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),iVar10);
    }
    goto LAB_0c24f332;
  case 0xb9:
    iVar10 = *(int *)(pbVar14 + 1);
    *(int *)(unaff_r11[0x49] + *(int *)(pbVar14 + 5) * 0x14) =
         *(int *)(unaff_r11[0x49] + *(int *)(pbVar14 + 5) * 0x14) + -1;
    iVar21 = FUN_0c24e230(unaff_r7[7]);
    if (0xd3 < iVar10) {
      FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),iVar10);
    }
    goto LAB_0c24f332;
  case 0xbc:
  case 0xbd:
  case 0xbe:
    uVar18 = *(uint *)(pbVar14 + 1);
    puVar9 = (undefined4 *)(uint)*(ushort *)(pbVar14 + 5);
    iVar7 = FUN_0c22f8c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
    unaff_r7[5] = iVar7;
    if (iVar7 < 0) goto LAB_0c250154;
    uVar17 = unaff_r7[10];
    if (uVar17 == 0) {
      FUN_0ca3dfe4(0x2cbe1774,0x76e4);
LAB_0c24ffce:
      FUN_0c276e3c(unaff_r7 + 0xd,0x30);
      if (0xd3 < (int)uVar18) {
        FUN_0c21111c(*(undefined4 *)(unaff_r7[7] + 0x10),uVar18);
      }
LAB_0c24fab8:
      unaff_r7[0xc] = uVar18;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      FUN_0c276e3c(unaff_r7 + 0xd,0);
      goto LAB_0c24f9e8;
    }
    if (uVar12 != 0xbe) {
      uVar17 = uVar17 - 5;
      switch(uVar17) {
      case 0:
        if (uVar12 == 0xbd) {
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
        if (uVar12 != 0xbd) {
          FUN_0c276e3c(unaff_r7 + 0xd,0xf);
        }
        break;
      case 2:
      case 4:
        if (uVar12 == 0xbd) goto LAB_0c250112;
        goto LAB_0c24f99e;
      case 3:
        FUN_0c276e3c(unaff_r7 + 0xd,0x30);
        if (0xd3 < (int)uVar18) {
          piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + uVar18 * 4);
          *piVar3 = *piVar3 + 1;
        }
        goto LAB_0c24fab8;
      default:
        goto LAB_0c2501b4;
      }
      goto LAB_0c24f9e8;
    }
    if ((int)uVar17 < 8) {
      if (5 < (int)uVar17) goto LAB_0c24ffce;
      if (uVar17 == 5) {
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
      iVar13 = FUN_0ca47fd4();
      uStack_24 = 0;
      piVar3 = (int *)*puVar9;
      iStack_20 = iVar10;
      puStack_1c = (undefined1 *)uVar12;
      pbStack_14 = pbVar14;
      iStack_10 = iVar21;
      uStack_c = uVar18;
      if ((puVar9[1] == -1) && ((ushort)(*(short *)((int)piVar3 + 6) - 0x13U) < 2)) {
        puVar20 = (uint *)piVar3[8];
        if (puVar20 != (uint *)0x0) {
          uStack_70 = 0;
          uStack_6c = 0;
          uStack_18 = in_stack_000003c0;
          if ((int)uVar18 < 2) {
            if ((char)puVar20[1] != '\0') {
code_r0x0c22687c:
              uStack_c = 0x2cbe23f8;
              pbStack_14 = (byte *)uStack_18;
              puStack_1c = &stack0xfffffff8;
              iStack_10 = uVar22;
              piVar3 = (int *)FUN_0c226198(iVar13,4,0x2cbe23f8);
              return piVar3;
            }
            uStack_74 = *puVar20;
            uStack_78 = 0;
          }
          else {
            iVar21 = FUN_0c22b9a4(iVar13,&uStack_70,puVar9[2],puVar9[3]);
            if (iVar21 != 0) {
              return (int *)0x0;
            }
            if ((char)puVar20[1] != '\0') goto code_r0x0c22687c;
            uStack_74 = *puVar20;
            if ((uint)((int)uStack_74 >> 0x1f) <= uStack_6c &&
                (uint)(uStack_70 <= uStack_74) <= ((int)uStack_74 >> 0x1f) - uStack_6c) {
              uStack_c = 0x2cbe2c28;
FUN_0c22b8a0:
              pbStack_14 = (byte *)uStack_18;
              puStack_1c = &stack0xfffffff8;
              iStack_10 = uVar22;
              piVar3 = (int *)FUN_0c226198(iVar13,1,uStack_c);
              return piVar3;
            }
            uStack_74 = uStack_74 - uStack_70;
            uStack_78 = uStack_70;
            if ((uVar18 != 2) && (puVar9[5] != 3)) {
              iVar21 = FUN_0c22b9a4(iVar13,&uStack_68,puVar9[4]);
              if (iVar21 != 0) {
                return (int *)0x0;
              }
              if ((uint)(uStack_68 <= uStack_74) <= (uint)-iStack_64) {
                uStack_c = 0x2cbe2c3c;
                goto FUN_0c22b8a0;
              }
              uStack_74 = uStack_68;
            }
          }
          uVar23 = FUN_0c23cc38(iVar13,0x1e,uVar17,iVar7,0x1e);
          iVar21 = (int)(uVar23 >> 0x20);
          piVar4 = (int *)uVar23;
          if (iVar21 != 6) {
            if ((char)puVar20[1] == '\0') {
              uVar24 = (*(code *)**(undefined4 **)(iVar13 + 0x10))
                                 (*(undefined4 **)(iVar13 + 0x10) + 4,0x18);
              uVar22 = (undefined4)((ulonglong)uVar24 >> 0x20);
              puVar5 = (uint *)uVar24;
              if (puVar5 != (uint *)0x0) {
                puVar5[2] = (uint)piVar4;
                *piVar3 = *piVar3 + 1;
                puVar5[3] = (uint)piVar3;
                puVar5[4] = uStack_78;
                puVar5[5] = uStack_74;
                uVar12 = puVar20[3];
                *(uint **)(uVar12 + 4) = puVar5;
                *puVar5 = uVar12;
                puVar5[1] = (uint)(puVar20 + 3);
                puVar20[3] = (uint)puVar5;
                piVar4[8] = (int)puVar5;
                return piVar4;
              }
              iVar10 = *(int *)(iVar13 + 0x10);
              if (*(char *)(iVar10 + 0x88) == '\0') {
                *(undefined1 *)(iVar10 + 0x88) = 1;
                FUN_0c22c384(iVar13,0x2cbf6e20);
                *(undefined1 *)(iVar10 + 0x88) = 0;
                uVar22 = extraout_r1_00;
                if (*(code **)(iVar10 + 0xdc) != (code *)0x0) {
                  (**(code **)(iVar10 + 0xdc))(iVar13);
                  uVar22 = extraout_r1_01;
                }
              }
            }
            else {
              FUN_0c22687c(iVar13,0x2cbe23f8);
              uVar22 = extraout_r1;
            }
            if ((0xfffffff4ffffffff < uVar23) &&
               (iVar10 = *piVar4, *piVar4 = iVar10 + -1, iVar10 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(iVar13 + 0x10),uVar22,piVar4,iVar21);
            }
          }
        }
      }
      else {
        uVar22 = FUN_0c211018(*(int *)(iVar13 + 0x10),&uStack_68,
                              *(undefined4 *)(*(int *)(*(int *)(iVar13 + 0x10) + 0x44) + 0x1cc));
        FUN_0c22687c(iVar13,0x2cbe2410,uVar22);
      }
      return (int *)0x0;
    }
    uVar17 = uVar17 - 8;
    if (1 < uVar17) goto LAB_0c2501b4;
    iVar7 = FUN_0c23a208(unaff_r7[7],uVar18,0x2cbe2c20);
    if (iVar7 == 0) {
LAB_0c250154:
      if (iVar21 < unaff_r7[9]) {
        while( true ) {
          iVar21 = iVar21 + (uint)*(byte *)((uint)*pbVar14 * 4 + 0x2cd89ff0);
          FUN_0c276d7c(unaff_r7 + 0xd);
          if (unaff_r7[9] <= iVar21) break;
          pbVar14 = (byte *)(unaff_r7[8] + iVar21);
        }
      }
      FUN_0c276f60(unaff_r11 + 0x40);
      iVar21 = unaff_r7[0xe];
      iVar10 = unaff_r7[0xf];
      iVar7 = unaff_r7[0x10];
      unaff_r11[0x40] = unaff_r7[0xd];
      unaff_r11[0x41] = iVar21;
      unaff_r11[0x42] = iVar10;
      unaff_r11[0x43] = iVar7;
      iVar21 = unaff_r7[0x12];
      unaff_r11[0x44] = unaff_r7[0x11];
      unaff_r11[0x45] = iVar21;
      goto LAB_0c250198;
    }
    iVar13 = FUN_0c22f8c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
    if (0xd3 < iVar7) {
      FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),iVar7);
    }
    if (iVar13 < 0) goto LAB_0c250154;
    if (unaff_r7[10] == 8) {
      if (unaff_r7[0xb] == 0) {
        FUN_0c276e3c(unaff_r7 + 0xd,0x58);
      }
      else {
        FUN_0c276e3c(unaff_r7 + 0xd,0x5e);
      }
      *(short *)(unaff_r7 + 0xc) = (short)iVar13;
      FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      FUN_0c276e3c(unaff_r7 + 0xd,0x1b);
      FUN_0c276e3c(unaff_r7 + 0xd,0x1e);
      FUN_0c276e3c(unaff_r7 + 0xd,0x2c);
      FUN_0c276e3c(unaff_r7 + 0xd,0x1d);
      FUN_0c276e3c(unaff_r7 + 0xd,0x24);
      uVar16 = 1;
      goto LAB_0c24f9da;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x7721,0);
    goto LAB_0c2501ac;
  case 0xc0:
    iVar21 = unaff_r11[0x57];
    unaff_r7[6] = *(int *)(pbVar14 + 1);
    unaff_r11[0x57] = iVar21 + 1;
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar14,uVar17);
  }
LAB_0c24f330:
  iVar21 = iVar10;
LAB_0c24f332:
  if (unaff_r7[9] <= iVar21) {
LAB_0c24f40e:
    FUN_0c276f60(unaff_r11 + 0x40);
    iVar21 = unaff_r7[0xe];
    iVar10 = unaff_r7[0xf];
    iVar7 = unaff_r7[0x10];
    unaff_r11[0x40] = unaff_r7[0xd];
    unaff_r11[0x41] = iVar21;
    unaff_r11[0x42] = iVar10;
    unaff_r11[0x43] = iVar7;
    iVar21 = unaff_r7[0x12];
    unaff_r11[0x44] = unaff_r7[0x11];
    unaff_r11[0x45] = iVar21;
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
  uVar12 = unaff_r7[4];
  iVar10 = unaff_r7[3];
  iVar7 = FUN_0c2103e0(unaff_r7 + 0x13,iVar11,uVar12,0xffffffff);
  if (iVar7 == 0) {
LAB_0c24f324:
    FUN_0c276d7c(unaff_r7 + 0xd,pbVar14,uVar17);
  }
  else {
    iVar7 = unaff_r7[5];
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    if (iVar7 < (int)unaff_r11[0x4b]) {
      iVar13 = *(int *)(unaff_r11[0x49] + iVar7 * 0x14) + -1;
      *(int *)(unaff_r11[0x49] + iVar7 * 0x14) = iVar13;
      if (-1 < iVar13) {
        iVar10 = unaff_r7[0x19];
        if ((iVar10 < 0) || ((int)unaff_r11[0x4b] <= iVar10)) goto LAB_0c250034;
        iVar7 = *(int *)(unaff_r11[0x49] + iVar10 * 0x14) + 1;
        *(int *)(unaff_r11[0x49] + iVar10 * 0x14) = iVar7;
        if (-1 < iVar7) {
          FUN_0c276e3c(unaff_r7 + 0xd,uVar12 & 0xff);
          unaff_r7[0xc] = iVar10;
          FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          iVar10 = unaff_r7[2];
          if (iVar10 != -1) {
            if (iVar10 != unaff_r7[6]) {
              unaff_r11[0x57] = unaff_r11[0x57] + 1;
              FUN_0c276e3c(unaff_r7 + 0xd,0xc0);
              unaff_r7[0xc] = iVar10;
              FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            }
            unaff_r7[6] = unaff_r7[2];
          }
          goto LAB_0c24f332;
        }
      }
LAB_0c250106:
      FUN_0ca3dfe4(0x2cbe1774,0x5550,0);
LAB_0c250112:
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
    uVar16 = 0;
LAB_0c24f9da:
    *(undefined2 *)(unaff_r7 + 0xc) = uVar16;
    FUN_0c276d7c(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
LAB_0c24f9e8:
    if (0xd3 < (int)uVar18) {
      FUN_0c212368(*(undefined4 *)(unaff_r7[7] + 0x10),uVar18);
    }
  }
  goto LAB_0c24f330;
}


