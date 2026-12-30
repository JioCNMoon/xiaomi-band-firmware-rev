// FUN_0c1edff0 @ 0xc1edff0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1edff0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 unaff_r4;
  int iVar11;
  int *piVar12;
  int *unaff_r7;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  int unaff_r11;
  int iVar16;
  int iVar17;
  
  while( true ) {
    iVar6 = param_1 * param_4;
    param_4 = param_4 + 1;
    *(undefined4 *)(iVar6 + param_3 + 0x30) = unaff_r4;
    if (param_2 <= param_4) break;
    param_3 = unaff_r7[0x82];
  }
  if (unaff_r7[0x61] == 0) {
    iVar6 = unaff_r7[0x6a];
  }
  else {
    iVar6 = 1;
  }
  unaff_r7[0x6b] = iVar6;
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
    puVar15 = (undefined4 *)unaff_r7[0x4c];
    puVar15[5] = 0x19;
    (*(code *)*puVar15)(unaff_r7 + 0x4c);
  }
  uVar14 = unaff_r7[0x5f];
  if (uVar14 != 0) {
    uVar14 = (uint)(1 < unaff_r7[0x9b]);
  }
  puVar13 = puVar1 + 3;
  unaff_r7[8] = unaff_r7[0x82];
  unaff_r7[1] = (int)puVar1;
  for (puVar15 = puVar1; (int)puVar15 - unaff_r7[1] < unaff_r7[0x55];
      puVar15 = (undefined4 *)((int)puVar15 + 1)) {
    iVar16 = unaff_r7[0x99];
    iVar3 = unaff_r7[0x9a];
    iVar7 = unaff_r7[8];
    iVar6 = unaff_r7[0x9b];
    iVar17 = *(int *)(iVar7 + 0x24);
    iVar11 = *(int *)(iVar7 + 8);
    iVar5 = (*(int *)(iVar7 + 0xc) * iVar17) / iVar6;
    puVar13[0x16] = iVar5;
    if (*(int *)(iVar7 + 0x30) == 0) {
      puVar8 = &UNK_0c159f65;
LAB_0c1edfd8:
      puVar13[10] = puVar8;
    }
    else {
      iVar6 = (iVar17 * iVar11) / iVar6;
      if ((iVar6 == iVar16) && (iVar5 == iVar3)) {
        puVar8 = &UNK_0c159f5d;
        goto LAB_0c1edfd8;
      }
      if (iVar16 == iVar6 * 2) {
        if (iVar5 == iVar3) {
          if ((uVar14 == 0) || (*(uint *)(unaff_r7[8] + 0x28) < 3)) {
            puVar8 = &UNK_0c159f6f;
          }
          else {
            puVar8 = &UNK_0c159fa5;
          }
        }
        else {
          if (iVar6 == iVar16) goto LAB_0c1ee7a0;
          if (iVar3 != iVar5 * 2) goto LAB_0c1ee178;
          if ((uVar14 != 0) && (2 < *(uint *)(unaff_r7[8] + 0x28))) {
            puVar8 = &UNK_0c15a0c5;
            goto LAB_0c1ee7b0;
          }
LAB_0c1ee796:
          puVar8 = &UNK_0c15d4a3;
        }
        puVar13[10] = puVar8;
      }
      else {
        if (iVar6 == iVar16) {
LAB_0c1ee7a0:
          if (iVar3 == iVar5 * 2) {
            if (uVar14 != 0) {
              puVar8 = &UNK_0c15a053;
LAB_0c1ee7b0:
              puVar13[10] = puVar8;
              puVar1[2] = 1;
              goto LAB_0c1ee7b6;
            }
            if (iVar16 == iVar6 * 2) goto LAB_0c1ee796;
          }
        }
LAB_0c1ee178:
        if ((iVar16 == iVar6 * (iVar16 / iVar6)) && (iVar3 == iVar5 * (iVar3 / iVar5))) {
          puVar13[10] = &UNK_0c15d42d;
          *(char *)(puVar15 + 0x23) = (char)(iVar16 / iVar6);
          *(char *)((int)puVar15 + 0x96) = (char)(iVar3 / iVar5);
        }
        else {
          puVar9 = (undefined4 *)unaff_r7[0x4c];
          puVar9[5] = 0x26;
          (*(code *)*puVar9)(unaff_r7 + 0x4c);
        }
      }
LAB_0c1ee7b6:
      if (*(int *)(unaff_r7[0xb5] + 100) == 0) {
        iVar6 = unaff_r7[0x99];
        uVar2 = (**(code **)(unaff_r7[0x4d] + 8))
                          (unaff_r7 + 0x4c,1,iVar6 * ((iVar6 + -1 + unaff_r7[0x68]) / iVar6),
                           unaff_r7[0x9a]);
        *puVar13 = uVar2;
      }
    }
    puVar13 = puVar13 + 1;
    unaff_r7[8] = unaff_r7[8] + 0x54;
  }
  iVar6 = unaff_r7[0x67];
  puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x1c);
  unaff_r7[0xb8] = (int)puVar1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &UNK_0c159ad9;
  if (unaff_r7[0x61] != 0) {
    iVar3 = unaff_r7[0x4d];
    puVar1[4] = unaff_r7[0x9a];
    if (iVar6 == 0) {
      uVar2 = (**(code **)(iVar3 + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar1[3] = uVar2;
    }
    else {
      uVar2 = (**(code **)(iVar3 + 0x10))(unaff_r7 + 0x4c,1,0,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar1[2] = uVar2;
    }
  }
  puVar15 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x54);
  unaff_r7[0xbc] = (int)puVar15;
  puVar1 = puVar15 + 10;
  *puVar15 = &UNK_0c15ee91;
  iVar3 = unaff_r7[0x82];
  for (iVar6 = unaff_r11; iVar6 < unaff_r7[0x55]; iVar6 = iVar6 + 1) {
    uVar2 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x100);
    *(undefined4 *)(iVar3 + 0x50) = uVar2;
    func_0x0c4349c0(uVar2,0,0x100);
    puVar1 = puVar1 + 1;
    *puVar1 = 0xffffffff;
    iVar3 = iVar3 + 0x54;
  }
  if (unaff_r7[0x84] == 0) {
    if (unaff_r7[0x83] == 0) {
      if (unaff_r7[0x50] == 0) {
        piVar10 = unaff_r7 + 0x66;
        piVar12 = unaff_r7 + 0x62;
      }
      else {
        piVar10 = unaff_r7 + 0x7d;
        piVar12 = unaff_r7 + 0x79;
      }
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar12,0x2c68949e,0x2c689838);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar10,_FUN_0c1ee590,0x2c68978a);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar12 + 1,0x2c68948d,0x2c68982c);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar10 + 1,0x2c68946b,0x2c6896e8);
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
      for (iVar6 = 0; iVar6 < unaff_r7[0x55]; iVar6 = iVar6 + 1) {
        puVar13 = puVar1 + 0x40;
        puVar15 = puVar1;
        do {
          puVar1 = puVar15 + 1;
          *puVar15 = 0xffffffff;
          puVar15 = puVar1;
        } while (puVar1 != puVar13);
      }
    }
  }
  else {
    puVar15 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xc0);
    unaff_r7[0xbb] = (int)puVar15;
    *puVar15 = &UNK_0c15dc2d;
    puVar1 = puVar15 + 0xe;
    do {
      puVar13 = puVar1 + 1;
      *puVar13 = 0;
      puVar1[0x11] = 0;
      puVar1 = puVar13;
    } while (puVar13 != puVar15 + 0x1e);
    *(undefined1 *)(puVar15 + 0x2f) = 0x71;
    if (unaff_r7[0x83] != 0) {
      puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar1;
      for (iVar6 = unaff_r11; iVar6 < unaff_r7[0x55]; iVar6 = iVar6 + 1) {
        puVar13 = puVar1 + 0x40;
        puVar15 = puVar1;
        do {
          puVar1 = puVar15 + 1;
          *puVar15 = 0xffffffff;
          puVar15 = puVar1;
        } while (puVar1 != puVar13);
      }
    }
  }
  iVar3 = *(int *)(unaff_r7[0xb9] + 0x10);
  iVar6 = unaff_r7[0x5c];
  puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x78);
  unaff_r7[0xb7] = (int)puVar1;
  *puVar1 = &UNK_0c14eab7;
  puVar1[2] = &UNK_0c154e9d;
  puVar1[0x1d] = 0;
  if (iVar3 == 0 && iVar6 == 0) {
    iVar6 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,0x500);
    piVar10 = puVar1 + 7;
    do {
      piVar10 = piVar10 + 1;
      *piVar10 = iVar6;
      iVar6 = iVar6 + 0x80;
    } while (piVar10 != puVar1 + 0x11);
    puVar15 = (undefined4 *)0x0;
    puVar8 = &UNK_0c154fdd;
    puVar4 = &UNK_0c15debd;
  }
  else {
    iVar6 = unaff_r7[0x82];
    puVar15 = puVar1 + 0x12;
    for (; unaff_r11 < unaff_r7[0x55]; unaff_r11 = unaff_r11 + 1) {
      iVar3 = *(int *)(iVar6 + 8);
      uVar2 = (**(code **)(unaff_r7[0x4d] + 0x14))
                        (unaff_r7 + 0x4c,1,1,iVar3 * ((iVar3 + -1 + *(int *)(iVar6 + 0x1c)) / iVar3)
                        );
      puVar15 = puVar15 + 1;
      *puVar15 = uVar2;
      iVar6 = iVar6 + 0x54;
    }
    puVar8 = &UNK_0c15bc05;
    puVar4 = &UNK_0c154d59;
    puVar15 = puVar1 + 0x13;
  }
  puVar1[3] = puVar4;
  puVar1[4] = puVar15;
  puVar1[1] = puVar8;
  uVar2 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x80);
  iVar6 = unaff_r7[0x5d];
  puVar15 = (undefined4 *)unaff_r7[0x4d];
  puVar1[0x12] = uVar2;
  if (iVar6 == 0) {
    puVar1 = (undefined4 *)(*(code *)*puVar15)(unaff_r7 + 0x4c,1,0x50);
    unaff_r7[0xb6] = (int)puVar1;
    *puVar1 = &UNK_0c15a241;
    if (*(int *)(unaff_r7[0xbd] + 8) == 0) {
      iVar6 = unaff_r7[0x9b];
    }
    else {
      if (unaff_r7[0x9b] < 2) {
        puVar15 = (undefined4 *)unaff_r7[0x4c];
        puVar15[5] = 0x2f;
        (*(code *)*puVar15)(unaff_r7 + 0x4c);
      }
      iVar7 = unaff_r7[0xb6];
      iVar5 = unaff_r7[0x9b];
      iVar6 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 3);
      iVar3 = unaff_r7[0x55];
      *(int *)(iVar7 + 0x38) = iVar6;
      *(int *)(iVar7 + 0x3c) = iVar6 + iVar3 * 4;
      iVar3 = unaff_r7[0x82];
      *unaff_r7 = iVar5 + 4;
      iVar6 = 0;
      while( true ) {
        if (unaff_r7[0x55] <= iVar6) break;
        piVar10 = (int *)(iVar3 + 0x24);
        piVar12 = (int *)(iVar3 + 0xc);
        iVar3 = iVar3 + 0x54;
        iVar11 = (*piVar10 * *piVar12) / unaff_r7[0x9b];
        iVar16 = iVar11 * *unaff_r7;
        iVar5 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,iVar16 * 8);
        iVar5 = iVar5 + iVar11 * 4;
        *(int *)(*(int *)(iVar7 + 0x38) + iVar6 * 4) = iVar5;
        *(int *)(*(int *)(iVar7 + 0x3c) + iVar6 * 4) = iVar5 + iVar16 * 4;
        iVar6 = iVar6 + 1;
      }
      iVar6 = unaff_r7[0x9b] + 2;
    }
    iVar5 = unaff_r7[0x82];
    puVar1 = puVar1 + 1;
    for (iVar3 = 0; iVar3 < unaff_r7[0x55]; iVar3 = iVar3 + 1) {
      uVar2 = (**(code **)(unaff_r7[0x4d] + 8))
                        (unaff_r7 + 0x4c,1,*(int *)(iVar5 + 0x24) * *(int *)(iVar5 + 0x1c),
                         iVar6 * ((*(int *)(iVar5 + 0x24) * *(int *)(iVar5 + 0xc)) / unaff_r7[0x9b])
                        );
      puVar1 = puVar1 + 1;
      *puVar1 = uVar2;
      iVar5 = iVar5 + 0x54;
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
          uVar14 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
          if (uVar14 == 0) goto LAB_0c1edb08;
          if (uVar14 == 2) break;
          iVar6 = unaff_r7[0x4e];
          if ((iVar6 != 0) && ((uVar14 & 0xfffffffd) == 1)) {
            iVar3 = *(int *)(iVar6 + 4) + 1;
            *(int *)(iVar6 + 4) = iVar3;
            iVar6 = *(int *)(unaff_r7[0x4e] + 8);
            if (iVar6 <= iVar3) {
              *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x9c] + iVar6;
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
        iVar6 = unaff_r7[0x6f];
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,0,unaff_r7 + 0x6f,0);
        if (iVar6 == unaff_r7[0x6f]) goto LAB_0c1edb08;
      }
      (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
      (**(code **)unaff_r7[0xb5])(unaff_r7 + 0x4c);
      unaff_r7[0x6f] = 0;
    }
    if (unaff_r7[0x5d] == 0) {
      iVar6 = 0xcd;
    }
    else {
      iVar6 = 0xce;
    }
  }
  else {
    if (unaff_r7[0x5c] == 0) {
      if (*(int *)(unaff_r7[0xb9] + 0x10) != 0) {
        iVar6 = unaff_r7[0x55];
        if (unaff_r7[0x83] != 0) {
          iVar6 = iVar6 * 3 + 2;
        }
        *(undefined4 *)(unaff_r7[0x4e] + 4) = 0;
        *(int *)(unaff_r7[0x4e] + 8) = iVar6 * unaff_r7[0x9c];
        iVar6 = unaff_r7[0x4e];
        *(undefined4 *)(iVar6 + 0xc) = 0;
        if (unaff_r7[0x67] == 0) {
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
        }
        *(undefined4 *)(iVar6 + 0x10) = uVar2;
        *(int *)(unaff_r7[9] + 0x6c) = *(int *)(unaff_r7[9] + 0x6c) + 1;
        goto LAB_0c1eda82;
      }
      goto LAB_0c1eda8c;
    }
LAB_0c1ee4e6:
    iVar6 = 0xcf;
  }
  unaff_r7[0x51] = iVar6;
LAB_0c1edb08:
  puVar1 = (undefined4 *)
           (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6b] * unaff_r7[0x68]);
  iVar6 = unaff_r7[0x68];
  iVar3 = FUN_0c1e8a3e(1,(int)(short)unaff_r7[0x69] * (int)(short)iVar6 * 4);
  if (iVar3 != 0) {
    iVar5 = iVar3;
    while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      if (unaff_r7[0x51] != 0xcd) {
        puVar15 = (undefined4 *)unaff_r7[0x4c];
        puVar15[5] = 0x14;
        puVar15[6] = unaff_r7[0x51];
        (*(code *)*puVar15)(unaff_r7 + 0x4c);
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
        iVar7 = unaff_r7[0x4c];
        *(undefined4 *)(iVar7 + 0x14) = 0x7b;
        (**(code **)(iVar7 + 4))(unaff_r7 + 0x4c,0xffffffff);
      }
      watch_breath(iVar5,*puVar1,unaff_r7[0x68] << 2);
      iVar5 = iVar5 + (short)iVar6 * 4;
    }
  }
  iVar6 = unaff_r7[0x51];
  if (iVar6 - 0xcdU < 2) {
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
  else if (iVar6 != 0xcf) {
    if (iVar6 == 0xd2) goto LAB_0c1edb78;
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
    iVar6 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
  } while (iVar6 != 0);
  FUN_0c0dea52(unaff_r7 + 0x4c);
  FUN_0c1e8abc(unaff_r7[6]);
  return iVar3;
}


