// FUN_0c1ed178 @ 0xc1ed178  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1ed1cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1ed178(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *unaff_r7;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int in_r12;
  int iVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  
  unaff_r7[0x13] = param_3;
  unaff_r7[0x4c] = param_4;
  unaff_r7[0x14] = (int)&UNK_0c15eb23;
  unaff_r7[0x2a] = 0;
  unaff_r7[0x2b] = 0;
  unaff_r7[0x15] = 0;
  unaff_r7[0x2c] = 0x2c6894e0;
  unaff_r7[0x2d] = in_r12;
  unaff_r7[0x2e] = 0;
  unaff_r7[0x2f] = 0;
  unaff_r7[0x30] = 0;
  unaff_r7[0x10] = (int)&UNK_0c267a1d;
  iVar1 = FUN_0c4844b0();
  if (iVar1 != 0) {
    FUN_0c1d97ec(2,0x2c685347,0x11b,0x2c68938e);
    FUN_0c0dea52(unaff_r7 + 0x4c);
    FUN_0c1e8abc(unaff_r7[6]);
    return 0;
  }
  FUN_0c456870(unaff_r7 + 0x4c);
  FUN_0c0ce9d8(unaff_r7 + 0x4c,unaff_r7[6],unaff_r7[0xb]);
  FUN_0c44ee6c(unaff_r7 + 0x4c);
  *(undefined1 *)((int)unaff_r7 + 0x159) = 9;
  if (unaff_r7[0x51] != 0xca) goto LAB_0c1eda92;
  puVar8 = (undefined4 *)unaff_r7[0xb5];
  puVar8[0x19] = 0;
  *puVar8 = &UNK_0c155bd5;
  puVar8[1] = &UNK_0c155cdd;
  puVar8[2] = 0;
  unaff_r7[9] = unaff_r7[0xb5];
  if (unaff_r7[0x51] != 0xca) {
    puVar8 = (undefined4 *)unaff_r7[0x4c];
    puVar8[5] = 0x14;
    puVar8[6] = unaff_r7[0x51];
    (*(code *)*puVar8)(unaff_r7 + 0x4c);
  }
  iVar3 = unaff_r7[0x53];
  iVar1 = unaff_r7[0x54];
  uVar9 = unaff_r7[0x58];
  uVar4 = unaff_r7[0x57] * 8;
  if (uVar9 < (uint)(unaff_r7[0x57] << 3)) {
    if (uVar4 < uVar9 * 2 || uVar4 + uVar9 * -2 == 0) {
      iVar10 = iVar3 * 2 + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 2 + 0xe;
      }
      iVar5 = iVar1 * 2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 2 + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 2;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 3 || uVar4 + uVar9 * -3 == 0) {
      iVar10 = iVar3 * 3 + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 3 + 0xe;
      }
      iVar5 = iVar1 * 3 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 3 + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 3;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 4 || uVar4 + uVar9 * -4 == 0) {
      iVar10 = iVar3 * 4 + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 4 + 0xe;
      }
      iVar5 = iVar1 * 4 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 4 + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 4;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 5 || uVar4 + uVar9 * -5 == 0) {
      iVar10 = iVar3 * 5 + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 5 + 0xe;
      }
      iVar5 = iVar1 * 5 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 5 + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 5;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 6 || uVar4 + uVar9 * -6 == 0) {
      iVar10 = iVar3 * 6 + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 6 + 0xe;
      }
      iVar5 = iVar1 * 6 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 6 + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 6;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 7 || uVar4 + uVar9 * -7 == 0) {
      iVar10 = (iVar3 + 1) * 7;
      if (iVar10 < 0) {
        iVar10 = iVar10 + 7;
      }
      iVar5 = (iVar1 + 1) * 7;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 7;
      }
      iVar15 = 7;
      iVar10 = iVar10 >> 3;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 8 || uVar4 + uVar9 * -8 == 0) {
      iVar5 = (iVar3 + 1) * 8;
      iVar10 = iVar5 + -1;
      iVar15 = (iVar1 + 1) * 8;
      if (iVar10 < 0) {
        iVar10 = iVar5 + 6;
      }
      iVar5 = iVar15 + -1;
      if (iVar5 < 0) {
        iVar5 = iVar15 + 6;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 8;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 9 || uVar4 + uVar9 * -9 == 0) {
      iVar10 = iVar3 * 9 + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 9 + 0xe;
      }
      iVar5 = iVar1 * 9 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 9 + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 9;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 10 || uVar4 + uVar9 * -10 == 0) {
      iVar10 = iVar3 * 10 + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 10 + 0xe;
      }
      iVar5 = iVar1 * 10 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 10 + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 10;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 0xb || uVar4 + uVar9 * -0xb == 0) {
      iVar10 = iVar3 * 0xb + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 0xb + 0xe;
      }
      iVar5 = iVar1 * 0xb + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 0xb + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 0xb;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 0xc || uVar4 + uVar9 * -0xc == 0) {
      iVar10 = iVar3 * 0xc + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 0xc + 0xe;
      }
      iVar5 = iVar1 * 0xc + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 0xc + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 0xc;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 0xd || uVar4 + uVar9 * -0xd == 0) {
      iVar10 = iVar3 * 0xd + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 0xd + 0xe;
      }
      iVar5 = iVar1 * 0xd + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 0xd + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 0xd;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 0xe || uVar4 + uVar9 * -0xe == 0) {
      iVar10 = iVar3 * 0xe + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 0xe + 0xe;
      }
      iVar5 = iVar1 * 0xe + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 0xe + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 0xe;
      iVar5 = iVar5 >> 3;
    }
    else if (uVar4 < uVar9 * 0xf || uVar4 + uVar9 * -0xf == 0) {
      iVar10 = iVar3 * 0xf + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 0xf + 0xe;
      }
      iVar5 = iVar1 * 0xf + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 0xf + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 0xf;
      iVar5 = iVar5 >> 3;
    }
    else {
      iVar10 = iVar3 * 0x10 + 7;
      if (iVar10 < 0) {
        iVar10 = iVar3 * 0x10 + 0xe;
      }
      iVar5 = iVar1 * 0x10 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar1 * 0x10 + 0xe;
      }
      iVar10 = iVar10 >> 3;
      iVar15 = 0x10;
      iVar5 = iVar5 >> 3;
    }
  }
  else {
    iVar15 = 1;
    iVar10 = iVar3 + 7;
    if (iVar10 < 0) {
      iVar10 = iVar3 + 0xe;
    }
    iVar5 = iVar1 + 7;
    if (iVar5 < 0) {
      iVar5 = iVar1 + 0xe;
    }
    iVar10 = iVar10 >> 3;
    iVar5 = iVar5 >> 3;
  }
  unaff_r7[0x68] = iVar10;
  unaff_r7[0x69] = iVar5;
  iVar5 = unaff_r7[0x82];
  unaff_r7[0x9b] = iVar15;
  for (iVar10 = 0; iVar10 < unaff_r7[0x55]; iVar10 = iVar10 + 1) {
    *(int *)(iVar5 + 0x24) = unaff_r7[0x9b];
    iVar5 = iVar5 + 0x54;
  }
  iVar5 = unaff_r7[0x82];
  for (iVar10 = 0; iVar15 = unaff_r7[0x55], iVar10 < iVar15; iVar10 = iVar10 + 1) {
    iVar15 = unaff_r7[0x9b];
    iVar21 = unaff_r7[0x99] * iVar15;
    iVar24 = unaff_r7[0x9a] * iVar15;
    while (((iVar15 < 8 &&
            (iVar20 = iVar15 * *(int *)(iVar5 + 8) * 2, iVar21 - iVar20 * (iVar21 / iVar20) == 0))
           && (iVar20 = iVar15 * *(int *)(iVar5 + 0xc) * 2, iVar24 - iVar20 * (iVar24 / iVar20) == 0
              ))) {
      iVar15 = iVar15 << 1;
    }
    *(int *)(iVar5 + 0x24) = iVar15;
    iVar5 = iVar5 + 0x54;
  }
  iVar5 = unaff_r7[0x82];
  for (iVar10 = 0; iVar10 < iVar15; iVar10 = iVar10 + 1) {
    *(int *)(iVar5 + 0x28) =
         (iVar3 * *(int *)(iVar5 + 0x24) * *(int *)(iVar5 + 8) + unaff_r7[0x99] * 8 + -1) /
         (unaff_r7[0x99] << 3);
    *(int *)(iVar5 + 0x2c) =
         (iVar1 * *(int *)(iVar5 + 0xc) * *(int *)(iVar5 + 0x24) + unaff_r7[0x9a] * 8 + -1) /
         (unaff_r7[0x9a] << 3);
    iVar5 = iVar5 + 0x54;
  }
  switch((uint)*(byte *)((int)unaff_r7 + 0x159)) {
  case 1:
    iVar15 = 1;
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    iVar15 = *(int *)((uint)*(byte *)((int)unaff_r7 + 0x159) * 4 + 0x2c63f218);
    break;
  case 3:
  case 0x10:
    iVar15 = 3;
    break;
  case 4:
  case 5:
    iVar15 = 4;
  }
  unaff_r7[0x6a] = iVar15;
  if (unaff_r7[0x61] != 0) {
    iVar15 = 1;
  }
  unaff_r7[0x6b] = iVar15;
  iVar1 = FUN_0c0de69c(unaff_r7 + 0x4c);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = unaff_r7[0x9a];
  }
  unaff_r7[0x6c] = iVar1;
  iVar3 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x580);
  unaff_r7[0x9d] = iVar3 + 0x100;
  func_0x0c4349c0(iVar3,0,0x100);
  puVar6 = (undefined1 *)(iVar3 + 0xff);
  iVar1 = 0;
  do {
    puVar6 = puVar6 + 1;
    *puVar6 = (char)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x100);
  puVar6 = (undefined1 *)(iVar3 + 0x1ff);
  do {
    puVar6 = puVar6 + 1;
    *puVar6 = 0xff;
  } while ((undefined1 *)(iVar3 + 0x37f) != puVar6);
  func_0x0c4349c0(iVar3 + 0x380,0,0x180);
  func_0x0c4349f0(iVar3 + 0x500,unaff_r7[0x9d],0x80);
  *(undefined4 *)(unaff_r7[9] + 0x6c) = 0;
  uVar2 = FUN_0c0de69c(unaff_r7 + 0x4c);
  iVar3 = unaff_r7[9];
  iVar1 = unaff_r7[0x61];
  *(undefined4 *)(iVar3 + 0x70) = uVar2;
  *(undefined4 *)(iVar3 + 0x74) = 0;
  *(undefined4 *)(iVar3 + 0x78) = 0;
  if ((iVar1 == 0) || (unaff_r7[0x5c] == 0)) {
    unaff_r7[0x65] = 0;
    unaff_r7[0x66] = 0;
    unaff_r7[0x67] = 0;
    if (iVar1 != 0) goto LAB_0c1ed688;
  }
  else {
LAB_0c1ed688:
    if (unaff_r7[0x5d] != 0) {
      puVar8 = (undefined4 *)unaff_r7[0x4c];
      puVar8[5] = 0x2f;
      (*(code *)*puVar8)(unaff_r7 + 0x4c);
    }
    if (unaff_r7[0x6a] == 3) {
      if (unaff_r7[0x6e] == 0) {
        if (unaff_r7[99] == 0) {
          unaff_r7[0x65] = 1;
          goto LAB_0c1edbbe;
        }
        unaff_r7[0x67] = 1;
      }
      else {
        unaff_r7[0x66] = 1;
      }
      if (unaff_r7[0x65] != 0) goto LAB_0c1edbbe;
    }
    else {
      unaff_r7[0x65] = 1;
      unaff_r7[0x66] = 0;
      unaff_r7[0x67] = 0;
      unaff_r7[0x6e] = 0;
LAB_0c1edbbe:
      puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x58);
      unaff_r7[0xbf] = (int)puVar8;
      *puVar8 = &UNK_0c15e8f1;
      puVar8[2] = &UNK_0c159e67;
      puVar8[3] = &UNK_0c159e6d;
      puVar8[0x11] = 0;
      puVar8[0xd] = 0;
      if (4 < unaff_r7[0x6a]) {
        puVar8 = (undefined4 *)unaff_r7[0x4c];
        puVar8[5] = 0x37;
        puVar8[6] = 4;
        (*(code *)*puVar8)(unaff_r7 + 0x4c);
      }
      if (0x100 < unaff_r7[100]) {
        puVar8 = (undefined4 *)unaff_r7[0x4c];
        puVar8[5] = 0x39;
        puVar8[6] = 0x100;
        (*(code *)*puVar8)(unaff_r7 + 0x4c);
      }
      uVar4 = (uint)*(byte *)((int)unaff_r7 + 0x159);
      iVar3 = unaff_r7[0xbf];
      iVar10 = unaff_r7[0x6a];
      unaff_r7[0xd] = *(int *)(uVar4 * 4 + 0x2c63f1d4);
      iVar5 = unaff_r7[100];
      unaff_r7[0xe] = *(int *)(uVar4 * 4 + 0x2c63f25c);
      unaff_r7[0xf] = *(int *)(uVar4 * 4 + 0x2c63f190);
      iVar1 = 1;
      do {
        iVar24 = iVar1;
        iVar1 = iVar24 + 1;
        iVar15 = iVar1;
        for (iVar21 = 1; iVar21 < iVar10; iVar21 = iVar21 + 1) {
          iVar15 = iVar1 * iVar15;
        }
      } while (iVar15 <= iVar5);
      if (iVar24 == 1) {
        puVar8 = (undefined4 *)unaff_r7[0x4c];
        puVar8[5] = 0x38;
        puVar8[6] = iVar15;
        (*(code *)*puVar8)(unaff_r7 + 0x4c);
      }
      piVar13 = (int *)(iVar3 + 0x1c);
      unaff_r7[4] = (int)piVar13;
      iVar15 = 1;
      for (iVar1 = 0; iVar1 < iVar10; iVar1 = iVar1 + 1) {
        iVar15 = iVar24 * iVar15;
        piVar13 = piVar13 + 1;
        *piVar13 = iVar24;
      }
      do {
        unaff_r7[7] = 0;
        for (iVar1 = 0; iVar1 < iVar10; iVar1 = iVar1 + 1) {
          iVar21 = iVar1;
          if (*(char *)((int)unaff_r7 + 0x159) == '\x02') {
            iVar21 = unaff_r7[iVar1 + 0xd];
          }
          iVar24 = *(int *)(iVar3 + 0x20 + iVar21 * 4);
          iVar20 = iVar24 * (iVar15 / iVar24) + iVar15 / iVar24;
          if (iVar5 < iVar20) break;
          *(int *)(iVar3 + 0x20 + iVar21 * 4) = iVar24 + 1;
          unaff_r7[7] = 1;
          iVar15 = iVar20;
        }
      } while (unaff_r7[7] != 0);
      iVar1 = unaff_r7[0x4c];
      if (unaff_r7[0x6a] == 3) {
        *(int *)(iVar1 + 0x18) = iVar15;
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + 0x14) = 0x5e;
      }
      else {
        *(undefined4 *)(iVar1 + 0x14) = 0x5f;
        *(int *)(iVar1 + 0x18) = iVar15;
      }
      (**(code **)(iVar1 + 4))(unaff_r7 + 0x4c,1);
      iVar10 = (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,iVar15,unaff_r7[0x6a]);
      iVar1 = iVar15;
      for (iVar5 = unaff_r7[7]; iVar5 < unaff_r7[0x6a]; iVar5 = iVar5 + 1) {
        iVar20 = 0;
        iVar21 = *(int *)(unaff_r7[4] + 4);
        iVar24 = iVar1 / iVar21;
        unaff_r7[4] = unaff_r7[4] + 4;
        unaff_r7[5] = iVar21;
        unaff_r7[3] = iVar21 + -1;
        unaff_r7[2] = iVar21 + -1 >> 1;
        for (iVar21 = unaff_r7[7]; iVar21 < unaff_r7[5]; iVar21 = iVar21 + 1) {
          iVar17 = unaff_r7[2];
          iVar18 = unaff_r7[3];
          for (iVar22 = iVar20; iVar22 < iVar15; iVar22 = iVar22 + iVar1) {
            for (iVar23 = unaff_r7[7]; iVar23 < iVar24; iVar23 = iVar23 + 1) {
              *(char *)(*(int *)(iVar10 + iVar5 * 4) + iVar23 + iVar22) =
                   (char)((iVar21 * 0xff + iVar17) / iVar18);
            }
          }
          iVar20 = iVar20 + iVar24;
        }
        iVar1 = iVar24;
      }
      *(int *)(iVar3 + 0x10) = iVar10;
      *(int *)(iVar3 + 0x14) = iVar15;
      FUN_0c0de7f4(unaff_r7 + 0x4c);
      if ((char)unaff_r7[0x62] == '\x02') {
        FUN_0c0de8b8(unaff_r7 + 0x4c);
      }
      *(int *)(unaff_r7[9] + 0x74) = unaff_r7[0xbf];
    }
    if (unaff_r7[0x67] != 0 || unaff_r7[0x66] != 0) {
      puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x2c);
      unaff_r7[0xbf] = (int)puVar8;
      *puVar8 = &UNK_0c15e5bd;
      puVar8[3] = &UNK_0c155bc7;
      puVar8[8] = 0;
      puVar8[10] = 0;
      if (unaff_r7[0x6a] != 3) {
        puVar12 = (undefined4 *)unaff_r7[0x4c];
        puVar12[5] = 0x2f;
        (*(code *)*puVar12)(unaff_r7 + 0x4c);
      }
      uVar2 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x80);
      iVar1 = 0;
      puVar8[6] = uVar2;
      do {
        iVar3 = puVar8[6];
        uVar2 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,0x1000);
        *(undefined4 *)(iVar3 + iVar1) = uVar2;
        iVar1 = iVar1 + 4;
      } while (iVar1 != 0x80);
      puVar8[7] = 1;
      if (unaff_r7[0x67] == 0) {
        puVar8[4] = 0;
      }
      else {
        iVar1 = unaff_r7[100];
        if (iVar1 < 8) {
          puVar12 = (undefined4 *)unaff_r7[0x4c];
          puVar12[5] = 0x38;
          puVar12[6] = 8;
          (*(code *)*puVar12)(unaff_r7 + 0x4c);
        }
        if (0x100 < iVar1) {
          puVar12 = (undefined4 *)unaff_r7[0x4c];
          puVar12[5] = 0x39;
          puVar12[6] = 0x100;
          (*(code *)*puVar12)(unaff_r7 + 0x4c);
        }
        uVar2 = (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,iVar1,3);
        puVar8[4] = uVar2;
        puVar8[5] = iVar1;
      }
      if ((char)unaff_r7[0x62] != '\0') {
        *(undefined1 *)(unaff_r7 + 0x62) = 2;
        uVar2 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,unaff_r7[0x68] * 6 + 0xc);
        puVar8[8] = uVar2;
        FUN_0c0de54a(unaff_r7 + 0x4c);
      }
      *(int *)(unaff_r7[9] + 0x78) = unaff_r7[0xbf];
    }
  }
  if (unaff_r7[0x5d] != 0) goto LAB_0c1ed930;
  if (*(int *)(unaff_r7[9] + 0x70) != 0) {
    puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x30);
    unaff_r7[0xbd] = (int)puVar8;
    *puVar8 = &UNK_0c15f0a1;
    puVar8[2] = 0;
    puVar8[10] = unaff_r7[0x6a] * unaff_r7[0x68];
    if (unaff_r7[0x9a] == 2) {
      puVar8[1] = &UNK_0c16090b;
      puVar8[3] = &UNK_0c15f72f;
      if (*(char *)((int)unaff_r7 + 0x159) == '\x10') {
        if ((char)unaff_r7[0x62] == '\0') {
          puVar11 = &UNK_0c16035d;
        }
        else {
          puVar11 = &UNK_0c160535;
        }
        puVar8[3] = puVar11;
      }
      uVar2 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1);
    }
    else {
      puVar8[1] = &UNK_0c15f0b3;
      puVar8[3] = &UNK_0c15f0db;
      if (*(char *)((int)unaff_r7 + 0x159) == '\x10') {
        if ((char)unaff_r7[0x62] == '\0') {
          puVar11 = &UNK_0c160095;
        }
        else {
          puVar11 = &UNK_0c1601d5;
        }
        puVar8[3] = puVar11;
      }
      uVar2 = 0;
    }
    puVar12 = (undefined4 *)unaff_r7[0x4d];
    puVar8[8] = uVar2;
    iVar3 = unaff_r7[0xbd];
    uVar2 = (*(code *)*puVar12)(unaff_r7 + 0x4c,1,0x400);
    puVar8 = (undefined4 *)unaff_r7[0x4d];
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    uVar2 = (*(code *)*puVar8)(unaff_r7 + 0x4c,1,0x400);
    puVar8 = (undefined4 *)unaff_r7[0x4d];
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    uVar2 = (*(code *)*puVar8)(unaff_r7 + 0x4c,1,0x400);
    puVar8 = (undefined4 *)unaff_r7[0x4d];
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
    uVar2 = (*(code *)*puVar8)(unaff_r7 + 0x4c,1,0x400);
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
    iVar1 = 0;
    do {
      *(int *)(*(int *)(iVar3 + 0x10) + iVar1 * 4) = iVar1 * 0x166e9 + -0xb2f480 >> 0x10;
      *(int *)(*(int *)(iVar3 + 0x14) + iVar1 * 4) = iVar1 * 0x1c5a2 + -0xe25100 >> 0x10;
      *(int *)(*(int *)(iVar3 + 0x18) + iVar1 * 4) = iVar1 * -0xb6d2 + 0x5b6900;
      *(int *)(*(int *)(iVar3 + 0x1c) + iVar1 * 4) = iVar1 * -0x581a + 0x2c8d00;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x100);
    goto LAB_0c1ed8c6;
  }
  puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x1c);
  unaff_r7[0xbe] = (int)puVar8;
  *puVar8 = &UNK_0c159ad1;
  uVar4 = (uint)*(byte *)(unaff_r7 + 0x56);
  if (uVar4 < 4) {
    if (uVar4 < 2) {
      if (uVar4 != 1) goto LAB_0c1ede7e;
      bVar25 = unaff_r7[0x55] == 1;
    }
    else {
      bVar25 = unaff_r7[0x55] == 3;
    }
LAB_0c1edede:
    if (!bVar25) {
LAB_0c1ede86:
      puVar12 = (undefined4 *)unaff_r7[0x4c];
      puVar12[5] = 10;
      (*(code *)*puVar12)(unaff_r7 + 0x4c);
    }
  }
  else {
    if (uVar4 - 4 < 2) {
      bVar25 = unaff_r7[0x55] == 4;
      goto LAB_0c1edede;
    }
LAB_0c1ede7e:
    if (unaff_r7[0x55] < 1) goto LAB_0c1ede86;
  }
  uVar4 = (uint)*(byte *)((int)unaff_r7 + 0x159);
  uVar9 = (uint)*(byte *)(unaff_r7 + 0x56);
  switch(uVar4) {
  case 1:
    unaff_r7[0x6a] = 1;
    if ((uVar9 & 0xfd) == 1) {
      puVar8[1] = &UNK_0c15d40b;
      iVar3 = unaff_r7[0x55];
      for (iVar1 = 1; iVar1 < iVar3; iVar1 = iVar1 + 1) {
        *(undefined4 *)(iVar1 * 0x54 + unaff_r7[0x82] + 0x30) = 0;
      }
    }
    else {
      if (uVar9 != 2) goto LAB_0c1ee0ec;
      puVar8[1] = &UNK_0c158cf9;
      iVar1 = unaff_r7[0xbe];
      iVar3 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xc00);
      *(int *)(iVar1 + 0x18) = iVar3;
      iVar1 = 0;
      piVar13 = (int *)(iVar3 + -4);
      do {
        piVar13[1] = iVar1 * 0x4c8b;
        piVar13[0x101] = iVar1 * 0x9646;
        iVar3 = iVar1 * 0x1d2f;
        iVar1 = iVar1 + 1;
        piVar13[0x201] = iVar3 + 0x8000;
        piVar13 = piVar13 + 1;
      } while (iVar1 != 0x100);
    }
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    iVar1 = *(int *)(uVar4 * 4 + 0x2c63f218);
    unaff_r7[0x6a] = iVar1;
    if (uVar9 == 3) {
      puVar11 = &UNK_0c15893d;
      goto code_r0x0c1ee05c;
    }
    if (uVar9 == 1) {
      puVar11 = &UNK_0c158e51;
    }
    else {
      if (uVar9 != 2) goto LAB_0c1ee0ec;
      if (((*(int *)(uVar4 * 4 + 0x2c63f25c) == 0) && (*(int *)(uVar4 * 4 + 0x2c63f1d4) == 1)) &&
         ((*(int *)(uVar4 * 4 + 0x2c63f190) == 2 && (iVar1 == 3)))) goto LAB_0c1ee096;
      puVar11 = &UNK_0c158fd5;
    }
LAB_0c1ee06e:
    puVar8[1] = puVar11;
    break;
  default:
    if (uVar4 == uVar9) {
      unaff_r7[0x6a] = unaff_r7[0x55];
LAB_0c1ee096:
      puVar11 = &UNK_0c158d63;
      goto LAB_0c1ee06e;
    }
    goto LAB_0c1ee0ec;
  case 4:
    unaff_r7[0x6a] = 4;
    if (uVar9 == 5) {
      puVar11 = &UNK_0c1591f5;
      goto code_r0x0c1ee05c;
    }
    if (uVar9 == 4) goto LAB_0c1ee096;
LAB_0c1ee0ec:
    puVar8 = (undefined4 *)unaff_r7[0x4c];
    puVar8[5] = 0x1b;
    (*(code *)*puVar8)(unaff_r7 + 0x4c);
    break;
  case 0x10:
    unaff_r7[0x6a] = 3;
    if ((char)unaff_r7[0x62] == '\0') {
      if (uVar9 != 3) {
        if (uVar9 == 1) {
          puVar11 = &UNK_0c159915;
        }
        else {
          if (uVar9 != 2) goto LAB_0c1ee0ec;
          puVar11 = &UNK_0c1596a9;
        }
        goto LAB_0c1ee06e;
      }
      puVar11 = &UNK_0c1592b7;
    }
    else {
      if (uVar9 != 3) {
        if (uVar9 == 1) {
          puVar11 = &UNK_0c1599d1;
        }
        else {
          if (uVar9 != 2) goto LAB_0c1ee0ec;
          puVar11 = &UNK_0c159799;
        }
        goto LAB_0c1ee06e;
      }
      puVar11 = &UNK_0c159481;
    }
code_r0x0c1ee05c:
    puVar8[1] = puVar11;
    FUN_0c0de738(unaff_r7 + 0x4c);
  }
  if (unaff_r7[0x61] == 0) {
    iVar1 = unaff_r7[0x6a];
  }
  else {
    iVar1 = 1;
  }
  unaff_r7[0x6b] = iVar1;
  if (*(int *)(unaff_r7[0xb5] + 100) == 0) {
    puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xa0);
    unaff_r7[0xbd] = (int)puVar8;
    *puVar8 = &UNK_0c159e7f;
    puVar8[1] = &UNK_0c159e93;
    puVar8[2] = 0;
  }
  else {
    puVar8 = (undefined4 *)unaff_r7[0xbd];
  }
  if (unaff_r7[0x97] != 0) {
    puVar12 = (undefined4 *)unaff_r7[0x4c];
    puVar12[5] = 0x19;
    (*(code *)*puVar12)(unaff_r7 + 0x4c);
  }
  uVar4 = unaff_r7[0x5f];
  if (uVar4 != 0) {
    uVar4 = (uint)(1 < unaff_r7[0x9b]);
  }
  puVar19 = puVar8 + 3;
  unaff_r7[8] = unaff_r7[0x82];
  unaff_r7[1] = (int)puVar8;
  for (puVar12 = puVar8; (int)puVar12 - unaff_r7[1] < unaff_r7[0x55];
      puVar12 = (undefined4 *)((int)puVar12 + 1)) {
    iVar21 = unaff_r7[0x99];
    iVar3 = unaff_r7[0x9a];
    iVar5 = unaff_r7[8];
    iVar1 = unaff_r7[0x9b];
    iVar24 = *(int *)(iVar5 + 0x24);
    iVar15 = *(int *)(iVar5 + 8);
    iVar10 = (*(int *)(iVar5 + 0xc) * iVar24) / iVar1;
    puVar19[0x16] = iVar10;
    if (*(int *)(iVar5 + 0x30) == 0) {
      puVar11 = &UNK_0c159f65;
LAB_0c1edfd8:
      puVar19[10] = puVar11;
    }
    else {
      iVar1 = (iVar24 * iVar15) / iVar1;
      if ((iVar1 == iVar21) && (iVar10 == iVar3)) {
        puVar11 = &UNK_0c159f5d;
        goto LAB_0c1edfd8;
      }
      if (iVar21 == iVar1 * 2) {
        if (iVar10 == iVar3) {
          if ((uVar4 == 0) || (*(uint *)(unaff_r7[8] + 0x28) < 3)) {
            puVar11 = &UNK_0c159f6f;
          }
          else {
            puVar11 = &UNK_0c159fa5;
          }
        }
        else {
          if (iVar1 == iVar21) goto LAB_0c1ee7a0;
          if (iVar3 != iVar10 * 2) goto LAB_0c1ee178;
          if ((uVar4 != 0) && (2 < *(uint *)(unaff_r7[8] + 0x28))) {
            puVar11 = &UNK_0c15a0c5;
            goto LAB_0c1ee7b0;
          }
LAB_0c1ee796:
          puVar11 = &UNK_0c15d4a3;
        }
        puVar19[10] = puVar11;
      }
      else {
        if (iVar1 == iVar21) {
LAB_0c1ee7a0:
          if (iVar3 == iVar10 * 2) {
            if (uVar4 != 0) {
              puVar11 = &UNK_0c15a053;
LAB_0c1ee7b0:
              puVar19[10] = puVar11;
              puVar8[2] = 1;
              goto LAB_0c1ee7b6;
            }
            if (iVar21 == iVar1 * 2) goto LAB_0c1ee796;
          }
        }
LAB_0c1ee178:
        if ((iVar21 == iVar1 * (iVar21 / iVar1)) && (iVar3 == iVar10 * (iVar3 / iVar10))) {
          puVar19[10] = &UNK_0c15d42d;
          *(char *)(puVar12 + 0x23) = (char)(iVar21 / iVar1);
          *(char *)((int)puVar12 + 0x96) = (char)(iVar3 / iVar10);
        }
        else {
          puVar14 = (undefined4 *)unaff_r7[0x4c];
          puVar14[5] = 0x26;
          (*(code *)*puVar14)(unaff_r7 + 0x4c);
        }
      }
LAB_0c1ee7b6:
      if (*(int *)(unaff_r7[0xb5] + 100) == 0) {
        iVar1 = unaff_r7[0x99];
        uVar2 = (**(code **)(unaff_r7[0x4d] + 8))
                          (unaff_r7 + 0x4c,1,iVar1 * ((iVar1 + -1 + unaff_r7[0x68]) / iVar1),
                           unaff_r7[0x9a]);
        *puVar19 = uVar2;
      }
    }
    puVar19 = puVar19 + 1;
    unaff_r7[8] = unaff_r7[8] + 0x54;
  }
LAB_0c1ed8c6:
  iVar1 = unaff_r7[0x67];
  puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x1c);
  unaff_r7[0xb8] = (int)puVar8;
  puVar8[2] = 0;
  puVar8[3] = 0;
  *puVar8 = &UNK_0c159ad9;
  if (unaff_r7[0x61] != 0) {
    iVar3 = unaff_r7[0x4d];
    puVar8[4] = unaff_r7[0x9a];
    if (iVar1 == 0) {
      uVar2 = (**(code **)(iVar3 + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar8[3] = uVar2;
    }
    else {
      uVar2 = (**(code **)(iVar3 + 0x10))(unaff_r7 + 0x4c,1,0,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar8[2] = uVar2;
    }
  }
LAB_0c1ed930:
  puVar12 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x54);
  unaff_r7[0xbc] = (int)puVar12;
  puVar8 = puVar12 + 10;
  *puVar12 = &UNK_0c15ee91;
  iVar3 = unaff_r7[0x82];
  for (iVar1 = 0; iVar1 < unaff_r7[0x55]; iVar1 = iVar1 + 1) {
    uVar2 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x100);
    *(undefined4 *)(iVar3 + 0x50) = uVar2;
    func_0x0c4349c0(uVar2,0,0x100);
    puVar8 = puVar8 + 1;
    *puVar8 = 0xffffffff;
    iVar3 = iVar3 + 0x54;
  }
  if (unaff_r7[0x84] == 0) {
    if (unaff_r7[0x83] == 0) {
      if (unaff_r7[0x50] == 0) {
        piVar13 = unaff_r7 + 0x66;
        piVar16 = unaff_r7 + 0x62;
      }
      else {
        piVar13 = unaff_r7 + 0x7d;
        piVar16 = unaff_r7 + 0x79;
      }
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar16,0x2c68949e,0x2c689838);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar13,_FUN_0c1ee590,0x2c68978a);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar16 + 1,0x2c68948d,0x2c68982c);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar13 + 1,0x2c68946b,0x2c6896e8);
      puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xe8);
      unaff_r7[0xbb] = (int)puVar8;
      *puVar8 = &UNK_0c15aa65;
      puVar8[1] = &UNK_0c15b36d;
      puVar8[0xe] = 0;
      puVar8[10] = 0;
      puVar8[0xf] = 0;
      puVar8[0xb] = 0;
      puVar8[0x10] = 0;
      puVar8[0xc] = 0;
      puVar8[0x11] = 0;
      puVar8[0xd] = 0;
    }
    else {
      puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x40);
      unaff_r7[0xbb] = (int)puVar8;
      *puVar8 = &UNK_0c15a879;
      puVar8[0xb] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
      puVar8[0xe] = 0;
      puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar8;
      for (iVar1 = 0; iVar1 < unaff_r7[0x55]; iVar1 = iVar1 + 1) {
        puVar19 = puVar8 + 0x40;
        puVar12 = puVar8;
        do {
          puVar8 = puVar12 + 1;
          *puVar12 = 0xffffffff;
          puVar12 = puVar8;
        } while (puVar8 != puVar19);
      }
    }
  }
  else {
    puVar12 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xc0);
    unaff_r7[0xbb] = (int)puVar12;
    *puVar12 = &UNK_0c15dc2d;
    puVar8 = puVar12 + 0xe;
    do {
      puVar19 = puVar8 + 1;
      *puVar19 = 0;
      puVar8[0x11] = 0;
      puVar8 = puVar19;
    } while (puVar19 != puVar12 + 0x1e);
    *(undefined1 *)(puVar12 + 0x2f) = 0x71;
    if (unaff_r7[0x83] != 0) {
      puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar8;
      for (iVar1 = 0; iVar1 < unaff_r7[0x55]; iVar1 = iVar1 + 1) {
        puVar19 = puVar8 + 0x40;
        puVar12 = puVar8;
        do {
          puVar8 = puVar12 + 1;
          *puVar12 = 0xffffffff;
          puVar12 = puVar8;
        } while (puVar8 != puVar19);
      }
    }
  }
  iVar3 = *(int *)(unaff_r7[0xb9] + 0x10);
  iVar1 = unaff_r7[0x5c];
  puVar8 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x78);
  unaff_r7[0xb7] = (int)puVar8;
  *puVar8 = &UNK_0c14eab7;
  puVar8[2] = &UNK_0c154e9d;
  puVar8[0x1d] = 0;
  if (iVar3 == 0 && iVar1 == 0) {
    iVar1 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,0x500);
    piVar13 = puVar8 + 7;
    do {
      piVar13 = piVar13 + 1;
      *piVar13 = iVar1;
      iVar1 = iVar1 + 0x80;
    } while (piVar13 != puVar8 + 0x11);
    puVar12 = (undefined4 *)0x0;
    puVar11 = &UNK_0c154fdd;
    puVar7 = &UNK_0c15debd;
  }
  else {
    iVar3 = unaff_r7[0x82];
    puVar12 = puVar8 + 0x12;
    for (iVar1 = 0; iVar1 < unaff_r7[0x55]; iVar1 = iVar1 + 1) {
      iVar10 = *(int *)(iVar3 + 8);
      uVar2 = (**(code **)(unaff_r7[0x4d] + 0x14))
                        (unaff_r7 + 0x4c,1,1,
                         iVar10 * ((iVar10 + -1 + *(int *)(iVar3 + 0x1c)) / iVar10));
      puVar12 = puVar12 + 1;
      *puVar12 = uVar2;
      iVar3 = iVar3 + 0x54;
    }
    puVar11 = &UNK_0c15bc05;
    puVar7 = &UNK_0c154d59;
    puVar12 = puVar8 + 0x13;
  }
  puVar8[3] = puVar7;
  puVar8[4] = puVar12;
  puVar8[1] = puVar11;
  uVar2 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x80);
  iVar1 = unaff_r7[0x5d];
  puVar12 = (undefined4 *)unaff_r7[0x4d];
  puVar8[0x12] = uVar2;
  if (iVar1 == 0) {
    puVar8 = (undefined4 *)(*(code *)*puVar12)(unaff_r7 + 0x4c,1,0x50);
    unaff_r7[0xb6] = (int)puVar8;
    *puVar8 = &UNK_0c15a241;
    if (*(int *)(unaff_r7[0xbd] + 8) == 0) {
      iVar1 = unaff_r7[0x9b];
    }
    else {
      if (unaff_r7[0x9b] < 2) {
        puVar12 = (undefined4 *)unaff_r7[0x4c];
        puVar12[5] = 0x2f;
        (*(code *)*puVar12)(unaff_r7 + 0x4c);
      }
      iVar5 = unaff_r7[0xb6];
      iVar10 = unaff_r7[0x9b];
      iVar1 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 3);
      iVar3 = unaff_r7[0x55];
      *(int *)(iVar5 + 0x38) = iVar1;
      *(int *)(iVar5 + 0x3c) = iVar1 + iVar3 * 4;
      iVar3 = unaff_r7[0x82];
      *unaff_r7 = iVar10 + 4;
      iVar1 = 0;
      while( true ) {
        if (unaff_r7[0x55] <= iVar1) break;
        piVar13 = (int *)(iVar3 + 0x24);
        piVar16 = (int *)(iVar3 + 0xc);
        iVar3 = iVar3 + 0x54;
        iVar15 = (*piVar13 * *piVar16) / unaff_r7[0x9b];
        iVar21 = iVar15 * *unaff_r7;
        iVar10 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,iVar21 * 8);
        iVar10 = iVar10 + iVar15 * 4;
        *(int *)(*(int *)(iVar5 + 0x38) + iVar1 * 4) = iVar10;
        *(int *)(*(int *)(iVar5 + 0x3c) + iVar1 * 4) = iVar10 + iVar21 * 4;
        iVar1 = iVar1 + 1;
      }
      iVar1 = unaff_r7[0x9b] + 2;
    }
    iVar10 = unaff_r7[0x82];
    puVar8 = puVar8 + 1;
    for (iVar3 = 0; iVar3 < unaff_r7[0x55]; iVar3 = iVar3 + 1) {
      uVar2 = (**(code **)(unaff_r7[0x4d] + 8))
                        (unaff_r7 + 0x4c,1,*(int *)(iVar10 + 0x24) * *(int *)(iVar10 + 0x1c),
                         iVar1 * ((*(int *)(iVar10 + 0x24) * *(int *)(iVar10 + 0xc)) /
                                 unaff_r7[0x9b]));
      puVar8 = puVar8 + 1;
      *puVar8 = uVar2;
      iVar10 = iVar10 + 0x54;
    }
  }
  (**(code **)(unaff_r7[0x4d] + 0x18))(unaff_r7 + 0x4c);
  (**(code **)(unaff_r7[0xb9] + 8))(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7[0xb5] + 0xc) = 0;
  *(int *)(unaff_r7[0xb5] + 0x10) = unaff_r7[0xa3] + -1;
  *(undefined4 *)(unaff_r7[0xb5] + 0x68) = 0;
  if (unaff_r7[0x4e] == 0) {
LAB_0c1eda82:
    if (unaff_r7[0x5c] != 0) goto LAB_0c1ee4e6;
LAB_0c1eda8c:
    unaff_r7[0x51] = 0xcb;
LAB_0c1eda92:
    if (unaff_r7[0x51] == 0xcb) {
      if (*(int *)(unaff_r7[0xb9] + 0x10) != 0) {
        while( true ) {
          if ((undefined4 *)unaff_r7[0x4e] != (undefined4 *)0x0) {
            (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
          }
          uVar4 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
          if (uVar4 == 0) goto LAB_0c1edb08;
          if (uVar4 == 2) break;
          iVar1 = unaff_r7[0x4e];
          if ((iVar1 != 0) && ((uVar4 & 0xfffffffd) == 1)) {
            iVar3 = *(int *)(iVar1 + 4) + 1;
            *(int *)(iVar1 + 4) = iVar3;
            iVar1 = *(int *)(unaff_r7[0x4e] + 8);
            if (iVar1 <= iVar3) {
              *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x9c] + iVar1;
            }
          }
        }
      }
      unaff_r7[0x72] = unaff_r7[0x70];
LAB_0c1ee5c0:
      if (unaff_r7[0x51] != 0xcc) {
        (**(code **)unaff_r7[0xb5])(unaff_r7 + 0x4c);
        unaff_r7[0x6f] = 0;
        unaff_r7[0x51] = 0xcc;
      }
    }
    else if (unaff_r7[0x51] != 0xcc) {
      puVar8 = (undefined4 *)unaff_r7[0x4c];
      puVar8[5] = 0x14;
      puVar8[6] = unaff_r7[0x51];
      (*(code *)*puVar8)(unaff_r7 + 0x4c);
      goto LAB_0c1ee5c0;
    }
    while (*(int *)(unaff_r7[0xb5] + 8) != 0) {
      while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        iVar1 = unaff_r7[0x6f];
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,0,unaff_r7 + 0x6f,0);
        if (iVar1 == unaff_r7[0x6f]) goto LAB_0c1edb08;
      }
      (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
      (**(code **)unaff_r7[0xb5])(unaff_r7 + 0x4c);
      unaff_r7[0x6f] = 0;
    }
    if (unaff_r7[0x5d] == 0) {
      iVar1 = 0xcd;
    }
    else {
      iVar1 = 0xce;
    }
  }
  else {
    if (unaff_r7[0x5c] == 0) {
      if (*(int *)(unaff_r7[0xb9] + 0x10) != 0) {
        iVar1 = unaff_r7[0x55];
        if (unaff_r7[0x83] != 0) {
          iVar1 = iVar1 * 3 + 2;
        }
        *(undefined4 *)(unaff_r7[0x4e] + 4) = 0;
        *(int *)(unaff_r7[0x4e] + 8) = iVar1 * unaff_r7[0x9c];
        iVar1 = unaff_r7[0x4e];
        *(undefined4 *)(iVar1 + 0xc) = 0;
        if (unaff_r7[0x67] == 0) {
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
        }
        *(undefined4 *)(iVar1 + 0x10) = uVar2;
        *(int *)(unaff_r7[9] + 0x6c) = *(int *)(unaff_r7[9] + 0x6c) + 1;
        goto LAB_0c1eda82;
      }
      goto LAB_0c1eda8c;
    }
LAB_0c1ee4e6:
    iVar1 = 0xcf;
  }
  unaff_r7[0x51] = iVar1;
LAB_0c1edb08:
  puVar8 = (undefined4 *)
           (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6b] * unaff_r7[0x68]);
  iVar1 = unaff_r7[0x68];
  iVar3 = FUN_0c1e8a3e(1,(int)(short)unaff_r7[0x69] * (int)(short)iVar1 * 4);
  if (iVar3 != 0) {
    iVar10 = iVar3;
    while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      if (unaff_r7[0x51] != 0xcd) {
        puVar12 = (undefined4 *)unaff_r7[0x4c];
        puVar12[5] = 0x14;
        puVar12[6] = unaff_r7[0x51];
        (*(code *)*puVar12)(unaff_r7 + 0x4c);
      }
      if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        unaff_r7[0xc] = 0;
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,puVar8,unaff_r7 + 0xc,1);
        unaff_r7[0x6f] = unaff_r7[0x6f] + unaff_r7[0xc];
      }
      else {
        iVar5 = unaff_r7[0x4c];
        *(undefined4 *)(iVar5 + 0x14) = 0x7b;
        (**(code **)(iVar5 + 4))(unaff_r7 + 0x4c,0xffffffff);
      }
      watch_breath(iVar10,*puVar8,unaff_r7[0x68] << 2);
      iVar10 = iVar10 + (short)iVar1 * 4;
    }
  }
  iVar1 = unaff_r7[0x51];
  if (iVar1 - 0xcdU < 2) {
    if (unaff_r7[0x5c] != 0) {
LAB_0c1ee756:
      puVar8 = (undefined4 *)unaff_r7[0x4c];
      puVar8[5] = 0x14;
      puVar8[6] = unaff_r7[0x51];
      (*(code *)*puVar8)(unaff_r7 + 0x4c);
      goto LAB_0c1edb78;
    }
    if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      puVar8 = (undefined4 *)unaff_r7[0x4c];
      puVar8[5] = 0x43;
      (*(code *)*puVar8)(unaff_r7 + 0x4c);
    }
    (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
  }
  else if (iVar1 != 0xcf) {
    if (iVar1 == 0xd2) goto LAB_0c1edb78;
    goto LAB_0c1ee756;
  }
  unaff_r7[0x51] = 0xd2;
LAB_0c1edb78:
  do {
    if (((undefined4 *)unaff_r7[0xb9])[5] != 0) {
      (**(code **)(unaff_r7[0x52] + 0x18))(unaff_r7 + 0x4c);
      FUN_0c0dea2c(unaff_r7 + 0x4c);
      break;
    }
    iVar1 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
  } while (iVar1 != 0);
  FUN_0c0dea52(unaff_r7 + 0x4c);
  FUN_0c1e8abc(unaff_r7[6]);
  return iVar3;
}


