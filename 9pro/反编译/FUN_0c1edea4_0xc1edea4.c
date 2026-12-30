// FUN_0c1edea4 @ 0xc1edea4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1edea4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  int unaff_r4;
  int iVar13;
  int *piVar14;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int unaff_r11;
  int iVar17;
  int iVar18;
  char in_ZR;
  
  if (in_ZR == '\0') {
    puVar1 = (undefined4 *)unaff_r7[0x4c];
    puVar1[5] = 10;
    (*(code *)*puVar1)(unaff_r7 + 0x4c);
  }
  uVar6 = (uint)*(byte *)((int)unaff_r7 + 0x159);
  uVar8 = (uint)*(byte *)(unaff_r7 + 0x56);
  switch(uVar6) {
  case 1:
    unaff_r7[0x6a] = 1;
    if ((uVar8 & 0xfd) == 1) {
      *(undefined **)(unaff_r4 + 4) = &UNK_0c15d40b;
      iVar4 = unaff_r7[0x55];
      for (iVar9 = 1; iVar9 < iVar4; iVar9 = iVar9 + 1) {
        *(undefined4 *)(iVar9 * 0x54 + unaff_r7[0x82] + 0x30) = 0;
      }
    }
    else {
      if (uVar8 != 2) goto LAB_0c1ee0ec;
      *(undefined **)(unaff_r4 + 4) = &UNK_0c158cf9;
      iVar4 = unaff_r7[0xbe];
      iVar9 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xc00);
      *(int *)(iVar4 + 0x18) = iVar9;
      piVar2 = (int *)(iVar9 + -4);
      do {
        piVar2[1] = unaff_r6 * 0x4c8b;
        piVar2[0x101] = unaff_r6 * 0x9646;
        iVar9 = unaff_r6 * 0x1d2f;
        unaff_r6 = unaff_r6 + 1;
        piVar2[0x201] = iVar9 + 0x8000;
        piVar2 = piVar2 + 1;
      } while (unaff_r6 != 0x100);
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
    iVar9 = *(int *)(uVar6 * 4 + 0x2c63f218);
    unaff_r7[0x6a] = iVar9;
    if (uVar8 == 3) {
      puVar11 = &UNK_0c15893d;
      goto code_r0x0c1ee05c;
    }
    if (uVar8 == 1) {
      puVar11 = &UNK_0c158e51;
    }
    else {
      if (uVar8 != 2) goto LAB_0c1ee0ec;
      if ((((*(int *)(uVar6 * 4 + 0x2c63f25c) == 0) && (*(int *)(uVar6 * 4 + 0x2c63f1d4) == 1)) &&
          (*(int *)(uVar6 * 4 + 0x2c63f190) == 2)) && (iVar9 == 3)) goto LAB_0c1ee096;
      puVar11 = &UNK_0c158fd5;
    }
LAB_0c1ee06e:
    *(undefined **)(unaff_r4 + 4) = puVar11;
    break;
  default:
    if (uVar6 == uVar8) {
      unaff_r7[0x6a] = unaff_r7[0x55];
LAB_0c1ee096:
      puVar11 = &UNK_0c158d63;
      goto LAB_0c1ee06e;
    }
    goto LAB_0c1ee0ec;
  case 4:
    unaff_r7[0x6a] = 4;
    if (uVar8 == 5) {
      puVar11 = &UNK_0c1591f5;
      goto code_r0x0c1ee05c;
    }
    if (uVar8 == 4) goto LAB_0c1ee096;
LAB_0c1ee0ec:
    puVar1 = (undefined4 *)unaff_r7[0x4c];
    puVar1[5] = 0x1b;
    (*(code *)*puVar1)(unaff_r7 + 0x4c);
    break;
  case 0x10:
    unaff_r7[0x6a] = 3;
    if ((char)unaff_r7[0x62] == '\0') {
      if (uVar8 != 3) {
        if (uVar8 == 1) {
          puVar11 = &UNK_0c159915;
        }
        else {
          if (uVar8 != 2) goto LAB_0c1ee0ec;
          puVar11 = &UNK_0c1596a9;
        }
        goto LAB_0c1ee06e;
      }
      puVar11 = &UNK_0c1592b7;
    }
    else {
      if (uVar8 != 3) {
        if (uVar8 == 1) {
          puVar11 = &UNK_0c1599d1;
        }
        else {
          if (uVar8 != 2) goto LAB_0c1ee0ec;
          puVar11 = &UNK_0c159799;
        }
        goto LAB_0c1ee06e;
      }
      puVar11 = &UNK_0c159481;
    }
code_r0x0c1ee05c:
    *(undefined **)(unaff_r4 + 4) = puVar11;
    FUN_0c0de738(unaff_r7 + 0x4c);
  }
  if (unaff_r7[0x61] == 0) {
    iVar9 = unaff_r7[0x6a];
  }
  else {
    iVar9 = 1;
  }
  unaff_r7[0x6b] = iVar9;
  if (*(int *)(unaff_r7[0xb5] + 100) == 0) {
    puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xa0);
    unaff_r7[0xbd] = (int)puVar1;
    *puVar1 = &UNK_0c159e7f;
    puVar1[1] = &UNK_0c159e93;
    puVar1[2] = 0;
  }
  else {
    puVar1 = (undefined4 *)unaff_r7[0xbd];
  }
  if (unaff_r7[0x97] != 0) {
    puVar16 = (undefined4 *)unaff_r7[0x4c];
    puVar16[5] = 0x19;
    (*(code *)*puVar16)(unaff_r7 + 0x4c);
  }
  uVar6 = unaff_r7[0x5f];
  if (uVar6 != 0) {
    uVar6 = (uint)(1 < unaff_r7[0x9b]);
  }
  puVar15 = puVar1 + 3;
  unaff_r7[8] = unaff_r7[0x82];
  unaff_r7[1] = (int)puVar1;
  for (puVar16 = puVar1; (int)puVar16 - unaff_r7[1] < unaff_r7[0x55];
      puVar16 = (undefined4 *)((int)puVar16 + 1)) {
    iVar17 = unaff_r7[0x99];
    iVar4 = unaff_r7[0x9a];
    iVar10 = unaff_r7[8];
    iVar9 = unaff_r7[0x9b];
    iVar18 = *(int *)(iVar10 + 0x24);
    iVar13 = *(int *)(iVar10 + 8);
    iVar7 = (*(int *)(iVar10 + 0xc) * iVar18) / iVar9;
    puVar15[0x16] = iVar7;
    if (*(int *)(iVar10 + 0x30) == 0) {
      puVar11 = &UNK_0c159f65;
LAB_0c1edfd8:
      puVar15[10] = puVar11;
    }
    else {
      iVar9 = (iVar18 * iVar13) / iVar9;
      if ((iVar9 == iVar17) && (iVar7 == iVar4)) {
        puVar11 = &UNK_0c159f5d;
        goto LAB_0c1edfd8;
      }
      if (iVar17 == iVar9 * 2) {
        if (iVar7 == iVar4) {
          if ((uVar6 == 0) || (*(uint *)(unaff_r7[8] + 0x28) < 3)) {
            puVar11 = &UNK_0c159f6f;
          }
          else {
            puVar11 = &UNK_0c159fa5;
          }
        }
        else {
          if (iVar9 == iVar17) goto LAB_0c1ee7a0;
          if (iVar4 != iVar7 * 2) goto LAB_0c1ee178;
          if ((uVar6 != 0) && (2 < *(uint *)(unaff_r7[8] + 0x28))) {
            puVar11 = &UNK_0c15a0c5;
            goto LAB_0c1ee7b0;
          }
LAB_0c1ee796:
          puVar11 = &UNK_0c15d4a3;
        }
        puVar15[10] = puVar11;
      }
      else {
        if (iVar9 == iVar17) {
LAB_0c1ee7a0:
          if (iVar4 == iVar7 * 2) {
            if (uVar6 != 0) {
              puVar11 = &UNK_0c15a053;
LAB_0c1ee7b0:
              puVar15[10] = puVar11;
              puVar1[2] = 1;
              goto LAB_0c1ee7b6;
            }
            if (iVar17 == iVar9 * 2) goto LAB_0c1ee796;
          }
        }
LAB_0c1ee178:
        if ((iVar17 == iVar9 * (iVar17 / iVar9)) && (iVar4 == iVar7 * (iVar4 / iVar7))) {
          puVar15[10] = &UNK_0c15d42d;
          *(char *)(puVar16 + 0x23) = (char)(iVar17 / iVar9);
          *(char *)((int)puVar16 + 0x96) = (char)(iVar4 / iVar7);
        }
        else {
          puVar12 = (undefined4 *)unaff_r7[0x4c];
          puVar12[5] = 0x26;
          (*(code *)*puVar12)(unaff_r7 + 0x4c);
        }
      }
LAB_0c1ee7b6:
      if (*(int *)(unaff_r7[0xb5] + 100) == 0) {
        iVar9 = unaff_r7[0x99];
        uVar3 = (**(code **)(unaff_r7[0x4d] + 8))
                          (unaff_r7 + 0x4c,1,iVar9 * ((iVar9 + -1 + unaff_r7[0x68]) / iVar9),
                           unaff_r7[0x9a]);
        *puVar15 = uVar3;
      }
    }
    puVar15 = puVar15 + 1;
    unaff_r7[8] = unaff_r7[8] + 0x54;
  }
  iVar9 = unaff_r7[0x67];
  puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x1c);
  unaff_r7[0xb8] = (int)puVar1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &UNK_0c159ad9;
  if (unaff_r7[0x61] != 0) {
    iVar4 = unaff_r7[0x4d];
    puVar1[4] = unaff_r7[0x9a];
    if (iVar9 == 0) {
      uVar3 = (**(code **)(iVar4 + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar1[3] = uVar3;
    }
    else {
      uVar3 = (**(code **)(iVar4 + 0x10))(unaff_r7 + 0x4c,1,0,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar1[2] = uVar3;
    }
  }
  puVar16 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x54);
  unaff_r7[0xbc] = (int)puVar16;
  puVar1 = puVar16 + 10;
  *puVar16 = &UNK_0c15ee91;
  iVar4 = unaff_r7[0x82];
  for (iVar9 = unaff_r11; iVar9 < unaff_r7[0x55]; iVar9 = iVar9 + 1) {
    uVar3 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x100);
    *(undefined4 *)(iVar4 + 0x50) = uVar3;
    func_0x0c4349c0(uVar3,0,0x100);
    puVar1 = puVar1 + 1;
    *puVar1 = 0xffffffff;
    iVar4 = iVar4 + 0x54;
  }
  if (unaff_r7[0x84] == 0) {
    if (unaff_r7[0x83] == 0) {
      if (unaff_r7[0x50] == 0) {
        piVar2 = unaff_r7 + 0x66;
        piVar14 = unaff_r7 + 0x62;
      }
      else {
        piVar2 = unaff_r7 + 0x7d;
        piVar14 = unaff_r7 + 0x79;
      }
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar14,0x2c68949e,0x2c689838);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar2,_FUN_0c1ee590,0x2c68978a);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar14 + 1,0x2c68948d,0x2c68982c);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar2 + 1,0x2c68946b,0x2c6896e8);
      puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xe8);
      unaff_r7[0xbb] = (int)puVar1;
      *puVar1 = &UNK_0c15aa65;
      puVar1[1] = &UNK_0c15b36d;
      puVar1[0xe] = 0;
      puVar1[10] = 0;
      puVar1[0xf] = 0;
      puVar1[0xb] = 0;
      puVar1[0x10] = 0;
      puVar1[0xc] = 0;
      puVar1[0x11] = 0;
      puVar1[0xd] = 0;
    }
    else {
      puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x40);
      unaff_r7[0xbb] = (int)puVar1;
      *puVar1 = &UNK_0c15a879;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[0xe] = 0;
      puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar1;
      for (iVar9 = 0; iVar9 < unaff_r7[0x55]; iVar9 = iVar9 + 1) {
        puVar15 = puVar1 + 0x40;
        puVar16 = puVar1;
        do {
          puVar1 = puVar16 + 1;
          *puVar16 = 0xffffffff;
          puVar16 = puVar1;
        } while (puVar1 != puVar15);
      }
    }
  }
  else {
    puVar16 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xc0);
    unaff_r7[0xbb] = (int)puVar16;
    *puVar16 = &UNK_0c15dc2d;
    puVar1 = puVar16 + 0xe;
    do {
      puVar15 = puVar1 + 1;
      *puVar15 = 0;
      puVar1[0x11] = 0;
      puVar1 = puVar15;
    } while (puVar15 != puVar16 + 0x1e);
    *(undefined1 *)(puVar16 + 0x2f) = 0x71;
    if (unaff_r7[0x83] != 0) {
      puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar1;
      for (iVar9 = unaff_r11; iVar9 < unaff_r7[0x55]; iVar9 = iVar9 + 1) {
        puVar15 = puVar1 + 0x40;
        puVar16 = puVar1;
        do {
          puVar1 = puVar16 + 1;
          *puVar16 = 0xffffffff;
          puVar16 = puVar1;
        } while (puVar1 != puVar15);
      }
    }
  }
  iVar4 = *(int *)(unaff_r7[0xb9] + 0x10);
  iVar9 = unaff_r7[0x5c];
  puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x78);
  unaff_r7[0xb7] = (int)puVar1;
  *puVar1 = &UNK_0c14eab7;
  puVar1[2] = &UNK_0c154e9d;
  puVar1[0x1d] = 0;
  if (iVar4 == 0 && iVar9 == 0) {
    iVar9 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,0x500);
    piVar2 = puVar1 + 7;
    do {
      piVar2 = piVar2 + 1;
      *piVar2 = iVar9;
      iVar9 = iVar9 + 0x80;
    } while (piVar2 != puVar1 + 0x11);
    puVar16 = (undefined4 *)0x0;
    puVar11 = &UNK_0c154fdd;
    puVar5 = &UNK_0c15debd;
  }
  else {
    iVar9 = unaff_r7[0x82];
    puVar16 = puVar1 + 0x12;
    for (; unaff_r11 < unaff_r7[0x55]; unaff_r11 = unaff_r11 + 1) {
      iVar4 = *(int *)(iVar9 + 8);
      uVar3 = (**(code **)(unaff_r7[0x4d] + 0x14))
                        (unaff_r7 + 0x4c,1,1,iVar4 * ((iVar4 + -1 + *(int *)(iVar9 + 0x1c)) / iVar4)
                        );
      puVar16 = puVar16 + 1;
      *puVar16 = uVar3;
      iVar9 = iVar9 + 0x54;
    }
    puVar11 = &UNK_0c15bc05;
    puVar5 = &UNK_0c154d59;
    puVar16 = puVar1 + 0x13;
  }
  puVar1[3] = puVar5;
  puVar1[4] = puVar16;
  puVar1[1] = puVar11;
  uVar3 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x80);
  iVar9 = unaff_r7[0x5d];
  puVar16 = (undefined4 *)unaff_r7[0x4d];
  puVar1[0x12] = uVar3;
  if (iVar9 == 0) {
    puVar1 = (undefined4 *)(*(code *)*puVar16)(unaff_r7 + 0x4c,1,0x50);
    unaff_r7[0xb6] = (int)puVar1;
    *puVar1 = &UNK_0c15a241;
    if (*(int *)(unaff_r7[0xbd] + 8) == 0) {
      iVar9 = unaff_r7[0x9b];
    }
    else {
      if (unaff_r7[0x9b] < 2) {
        puVar16 = (undefined4 *)unaff_r7[0x4c];
        puVar16[5] = 0x2f;
        (*(code *)*puVar16)(unaff_r7 + 0x4c);
      }
      iVar10 = unaff_r7[0xb6];
      iVar7 = unaff_r7[0x9b];
      iVar9 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 3);
      iVar4 = unaff_r7[0x55];
      *(int *)(iVar10 + 0x38) = iVar9;
      *(int *)(iVar10 + 0x3c) = iVar9 + iVar4 * 4;
      iVar4 = unaff_r7[0x82];
      *unaff_r7 = iVar7 + 4;
      iVar9 = 0;
      while( true ) {
        if (unaff_r7[0x55] <= iVar9) break;
        piVar2 = (int *)(iVar4 + 0x24);
        piVar14 = (int *)(iVar4 + 0xc);
        iVar4 = iVar4 + 0x54;
        iVar13 = (*piVar2 * *piVar14) / unaff_r7[0x9b];
        iVar17 = iVar13 * *unaff_r7;
        iVar7 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,iVar17 * 8);
        iVar7 = iVar7 + iVar13 * 4;
        *(int *)(*(int *)(iVar10 + 0x38) + iVar9 * 4) = iVar7;
        *(int *)(*(int *)(iVar10 + 0x3c) + iVar9 * 4) = iVar7 + iVar17 * 4;
        iVar9 = iVar9 + 1;
      }
      iVar9 = unaff_r7[0x9b] + 2;
    }
    iVar7 = unaff_r7[0x82];
    puVar1 = puVar1 + 1;
    for (iVar4 = 0; iVar4 < unaff_r7[0x55]; iVar4 = iVar4 + 1) {
      uVar3 = (**(code **)(unaff_r7[0x4d] + 8))
                        (unaff_r7 + 0x4c,1,*(int *)(iVar7 + 0x24) * *(int *)(iVar7 + 0x1c),
                         iVar9 * ((*(int *)(iVar7 + 0x24) * *(int *)(iVar7 + 0xc)) / unaff_r7[0x9b])
                        );
      puVar1 = puVar1 + 1;
      *puVar1 = uVar3;
      iVar7 = iVar7 + 0x54;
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
    if (unaff_r7[0x51] == 0xcb) {
      if (*(int *)(unaff_r7[0xb9] + 0x10) != 0) {
        while( true ) {
          if ((undefined4 *)unaff_r7[0x4e] != (undefined4 *)0x0) {
            (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
          }
          uVar6 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
          if (uVar6 == 0) goto LAB_0c1edb08;
          if (uVar6 == 2) break;
          iVar9 = unaff_r7[0x4e];
          if ((iVar9 != 0) && ((uVar6 & 0xfffffffd) == 1)) {
            iVar4 = *(int *)(iVar9 + 4) + 1;
            *(int *)(iVar9 + 4) = iVar4;
            iVar9 = *(int *)(unaff_r7[0x4e] + 8);
            if (iVar9 <= iVar4) {
              *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x9c] + iVar9;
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
      puVar1 = (undefined4 *)unaff_r7[0x4c];
      puVar1[5] = 0x14;
      puVar1[6] = unaff_r7[0x51];
      (*(code *)*puVar1)(unaff_r7 + 0x4c);
      goto LAB_0c1ee5c0;
    }
    while (*(int *)(unaff_r7[0xb5] + 8) != 0) {
      while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        iVar9 = unaff_r7[0x6f];
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,0,unaff_r7 + 0x6f,0);
        if (iVar9 == unaff_r7[0x6f]) goto LAB_0c1edb08;
      }
      (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
      (**(code **)unaff_r7[0xb5])(unaff_r7 + 0x4c);
      unaff_r7[0x6f] = 0;
    }
    if (unaff_r7[0x5d] == 0) {
      iVar9 = 0xcd;
    }
    else {
      iVar9 = 0xce;
    }
  }
  else {
    if (unaff_r7[0x5c] == 0) {
      if (*(int *)(unaff_r7[0xb9] + 0x10) != 0) {
        iVar9 = unaff_r7[0x55];
        if (unaff_r7[0x83] != 0) {
          iVar9 = iVar9 * 3 + 2;
        }
        *(undefined4 *)(unaff_r7[0x4e] + 4) = 0;
        *(int *)(unaff_r7[0x4e] + 8) = iVar9 * unaff_r7[0x9c];
        iVar9 = unaff_r7[0x4e];
        *(undefined4 *)(iVar9 + 0xc) = 0;
        if (unaff_r7[0x67] == 0) {
          uVar3 = 2;
        }
        else {
          uVar3 = 3;
        }
        *(undefined4 *)(iVar9 + 0x10) = uVar3;
        *(int *)(unaff_r7[9] + 0x6c) = *(int *)(unaff_r7[9] + 0x6c) + 1;
        goto LAB_0c1eda82;
      }
      goto LAB_0c1eda8c;
    }
LAB_0c1ee4e6:
    iVar9 = 0xcf;
  }
  unaff_r7[0x51] = iVar9;
LAB_0c1edb08:
  puVar1 = (undefined4 *)
           (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6b] * unaff_r7[0x68]);
  iVar9 = unaff_r7[0x68];
  iVar4 = FUN_0c1e8a3e(1,(int)(short)unaff_r7[0x69] * (int)(short)iVar9 * 4);
  if (iVar4 != 0) {
    iVar7 = iVar4;
    while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      if (unaff_r7[0x51] != 0xcd) {
        puVar16 = (undefined4 *)unaff_r7[0x4c];
        puVar16[5] = 0x14;
        puVar16[6] = unaff_r7[0x51];
        (*(code *)*puVar16)(unaff_r7 + 0x4c);
      }
      if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        unaff_r7[0xc] = 0;
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,puVar1,unaff_r7 + 0xc,1);
        unaff_r7[0x6f] = unaff_r7[0x6f] + unaff_r7[0xc];
      }
      else {
        iVar10 = unaff_r7[0x4c];
        *(undefined4 *)(iVar10 + 0x14) = 0x7b;
        (**(code **)(iVar10 + 4))(unaff_r7 + 0x4c,0xffffffff);
      }
      watch_breath(iVar7,*puVar1,unaff_r7[0x68] << 2);
      iVar7 = iVar7 + (short)iVar9 * 4;
    }
  }
  iVar9 = unaff_r7[0x51];
  if (iVar9 - 0xcdU < 2) {
    if (unaff_r7[0x5c] != 0) {
LAB_0c1ee756:
      puVar1 = (undefined4 *)unaff_r7[0x4c];
      puVar1[5] = 0x14;
      puVar1[6] = unaff_r7[0x51];
      (*(code *)*puVar1)(unaff_r7 + 0x4c);
      goto LAB_0c1edb78;
    }
    if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      puVar1 = (undefined4 *)unaff_r7[0x4c];
      puVar1[5] = 0x43;
      (*(code *)*puVar1)(unaff_r7 + 0x4c);
    }
    (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
  }
  else if (iVar9 != 0xcf) {
    if (iVar9 == 0xd2) goto LAB_0c1edb78;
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
    iVar9 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
  } while (iVar9 != 0);
  FUN_0c0dea52(unaff_r7 + 0x4c);
  FUN_0c1e8abc(unaff_r7[6]);
  return iVar4;
}


