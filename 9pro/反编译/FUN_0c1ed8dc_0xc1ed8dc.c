// FUN_0c1ed8dc @ 0xc1ed8dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1ed8dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int unaff_r5;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *unaff_r7;
  int iVar14;
  int unaff_r11;
  int iVar15;
  
  unaff_r7[0xb8] = (int)param_1;
  param_1[2] = param_3;
  param_1[3] = param_3;
  *param_1 = &UNK_0c159ad9;
  if (unaff_r7[0x61] != 0) {
    iVar12 = unaff_r7[0x4d];
    param_1[4] = unaff_r7[0x9a];
    if (unaff_r5 == 0) {
      uVar1 = (**(code **)(iVar12 + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6a] * unaff_r7[0x68]);
      param_1[3] = uVar1;
    }
    else {
      uVar1 = (**(code **)(iVar12 + 0x10))
                        (unaff_r7 + 0x4c,1,param_3,unaff_r7[0x6a] * unaff_r7[0x68]);
      param_1[2] = uVar1;
    }
  }
  puVar2 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x54);
  unaff_r7[0xbc] = (int)puVar2;
  puVar3 = puVar2 + 10;
  *puVar2 = &UNK_0c15ee91;
  iVar13 = unaff_r7[0x82];
  for (iVar12 = unaff_r11; iVar12 < unaff_r7[0x55]; iVar12 = iVar12 + 1) {
    uVar1 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x100);
    *(undefined4 *)(iVar13 + 0x50) = uVar1;
    func_0x0c4349c0(uVar1,0,0x100);
    puVar3 = puVar3 + 1;
    *puVar3 = 0xffffffff;
    iVar13 = iVar13 + 0x54;
  }
  if (unaff_r7[0x84] == 0) {
    if (unaff_r7[0x83] == 0) {
      if (unaff_r7[0x50] == 0) {
        piVar8 = unaff_r7 + 0x66;
        piVar10 = unaff_r7 + 0x62;
      }
      else {
        piVar8 = unaff_r7 + 0x7d;
        piVar10 = unaff_r7 + 0x79;
      }
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar10,0x2c68949e,0x2c689838);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar8,_FUN_0c1ee590,0x2c68978a);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar10 + 1,0x2c68948d,0x2c68982c);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar8 + 1,0x2c68946b,0x2c6896e8);
      puVar3 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xe8);
      unaff_r7[0xbb] = (int)puVar3;
      *puVar3 = &UNK_0c15aa65;
      puVar3[1] = &UNK_0c15b36d;
      puVar3[0xe] = 0;
      puVar3[10] = 0;
      puVar3[0xf] = 0;
      puVar3[0xb] = 0;
      puVar3[0x10] = 0;
      puVar3[0xc] = 0;
      puVar3[0x11] = 0;
      puVar3[0xd] = 0;
    }
    else {
      puVar3 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x40);
      unaff_r7[0xbb] = (int)puVar3;
      *puVar3 = &UNK_0c15a879;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0xe] = 0;
      puVar3 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar3;
      for (iVar12 = 0; iVar12 < unaff_r7[0x55]; iVar12 = iVar12 + 1) {
        puVar7 = puVar3 + 0x40;
        puVar2 = puVar3;
        do {
          puVar3 = puVar2 + 1;
          *puVar2 = 0xffffffff;
          puVar2 = puVar3;
        } while (puVar3 != puVar7);
      }
    }
  }
  else {
    puVar2 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xc0);
    unaff_r7[0xbb] = (int)puVar2;
    *puVar2 = &UNK_0c15dc2d;
    puVar3 = puVar2 + 0xe;
    do {
      puVar7 = puVar3 + 1;
      *puVar7 = 0;
      puVar3[0x11] = 0;
      puVar3 = puVar7;
    } while (puVar7 != puVar2 + 0x1e);
    *(undefined1 *)(puVar2 + 0x2f) = 0x71;
    if (unaff_r7[0x83] != 0) {
      puVar3 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar3;
      for (iVar12 = unaff_r11; iVar12 < unaff_r7[0x55]; iVar12 = iVar12 + 1) {
        puVar7 = puVar3 + 0x40;
        puVar2 = puVar3;
        do {
          puVar3 = puVar2 + 1;
          *puVar2 = 0xffffffff;
          puVar2 = puVar3;
        } while (puVar3 != puVar7);
      }
    }
  }
  iVar13 = *(int *)(unaff_r7[0xb9] + 0x10);
  iVar12 = unaff_r7[0x5c];
  puVar3 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x78);
  unaff_r7[0xb7] = (int)puVar3;
  *puVar3 = &UNK_0c14eab7;
  puVar3[2] = &UNK_0c154e9d;
  puVar3[0x1d] = 0;
  if (iVar13 == 0 && iVar12 == 0) {
    iVar12 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,0x500);
    piVar8 = puVar3 + 7;
    do {
      piVar8 = piVar8 + 1;
      *piVar8 = iVar12;
      iVar12 = iVar12 + 0x80;
    } while (piVar8 != puVar3 + 0x11);
    puVar2 = (undefined4 *)0x0;
    puVar5 = &UNK_0c154fdd;
    puVar6 = &UNK_0c15debd;
  }
  else {
    iVar12 = unaff_r7[0x82];
    puVar2 = puVar3 + 0x12;
    for (; unaff_r11 < unaff_r7[0x55]; unaff_r11 = unaff_r11 + 1) {
      iVar13 = *(int *)(iVar12 + 8);
      uVar1 = (**(code **)(unaff_r7[0x4d] + 0x14))
                        (unaff_r7 + 0x4c,1,1,
                         iVar13 * ((iVar13 + -1 + *(int *)(iVar12 + 0x1c)) / iVar13));
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
      iVar12 = iVar12 + 0x54;
    }
    puVar5 = &UNK_0c15bc05;
    puVar6 = &UNK_0c154d59;
    puVar2 = puVar3 + 0x13;
  }
  puVar3[3] = puVar6;
  puVar3[4] = puVar2;
  puVar3[1] = puVar5;
  uVar1 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x80);
  iVar12 = unaff_r7[0x5d];
  puVar2 = (undefined4 *)unaff_r7[0x4d];
  puVar3[0x12] = uVar1;
  if (iVar12 == 0) {
    puVar3 = (undefined4 *)(*(code *)*puVar2)(unaff_r7 + 0x4c,1,0x50);
    unaff_r7[0xb6] = (int)puVar3;
    *puVar3 = &UNK_0c15a241;
    if (*(int *)(unaff_r7[0xbd] + 8) == 0) {
      iVar12 = unaff_r7[0x9b];
    }
    else {
      if (unaff_r7[0x9b] < 2) {
        puVar2 = (undefined4 *)unaff_r7[0x4c];
        puVar2[5] = 0x2f;
        (*(code *)*puVar2)(unaff_r7 + 0x4c);
      }
      iVar9 = unaff_r7[0xb6];
      iVar14 = unaff_r7[0x9b];
      iVar12 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 3);
      iVar13 = unaff_r7[0x55];
      *(int *)(iVar9 + 0x38) = iVar12;
      *(int *)(iVar9 + 0x3c) = iVar12 + iVar13 * 4;
      iVar13 = unaff_r7[0x82];
      *unaff_r7 = iVar14 + 4;
      iVar12 = 0;
      while( true ) {
        if (unaff_r7[0x55] <= iVar12) break;
        piVar8 = (int *)(iVar13 + 0x24);
        piVar10 = (int *)(iVar13 + 0xc);
        iVar13 = iVar13 + 0x54;
        iVar11 = (*piVar8 * *piVar10) / unaff_r7[0x9b];
        iVar15 = iVar11 * *unaff_r7;
        iVar14 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,iVar15 * 8);
        iVar14 = iVar14 + iVar11 * 4;
        *(int *)(*(int *)(iVar9 + 0x38) + iVar12 * 4) = iVar14;
        *(int *)(*(int *)(iVar9 + 0x3c) + iVar12 * 4) = iVar14 + iVar15 * 4;
        iVar12 = iVar12 + 1;
      }
      iVar12 = unaff_r7[0x9b] + 2;
    }
    iVar14 = unaff_r7[0x82];
    puVar3 = puVar3 + 1;
    for (iVar13 = 0; iVar13 < unaff_r7[0x55]; iVar13 = iVar13 + 1) {
      uVar1 = (**(code **)(unaff_r7[0x4d] + 8))
                        (unaff_r7 + 0x4c,1,*(int *)(iVar14 + 0x24) * *(int *)(iVar14 + 0x1c),
                         iVar12 * ((*(int *)(iVar14 + 0x24) * *(int *)(iVar14 + 0xc)) /
                                  unaff_r7[0x9b]));
      puVar3 = puVar3 + 1;
      *puVar3 = uVar1;
      iVar14 = iVar14 + 0x54;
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
          uVar4 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
          if (uVar4 == 0) goto LAB_0c1edb08;
          if (uVar4 == 2) break;
          iVar12 = unaff_r7[0x4e];
          if ((iVar12 != 0) && ((uVar4 & 0xfffffffd) == 1)) {
            iVar13 = *(int *)(iVar12 + 4) + 1;
            *(int *)(iVar12 + 4) = iVar13;
            iVar12 = *(int *)(unaff_r7[0x4e] + 8);
            if (iVar12 <= iVar13) {
              *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x9c] + iVar12;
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
      puVar3 = (undefined4 *)unaff_r7[0x4c];
      puVar3[5] = 0x14;
      puVar3[6] = unaff_r7[0x51];
      (*(code *)*puVar3)(unaff_r7 + 0x4c);
      goto LAB_0c1ee5c0;
    }
    while (*(int *)(unaff_r7[0xb5] + 8) != 0) {
      while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        iVar12 = unaff_r7[0x6f];
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,0,unaff_r7 + 0x6f,0);
        if (iVar12 == unaff_r7[0x6f]) goto LAB_0c1edb08;
      }
      (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
      (**(code **)unaff_r7[0xb5])(unaff_r7 + 0x4c);
      unaff_r7[0x6f] = 0;
    }
    if (unaff_r7[0x5d] == 0) {
      iVar12 = 0xcd;
    }
    else {
      iVar12 = 0xce;
    }
  }
  else {
    if (unaff_r7[0x5c] == 0) {
      if (*(int *)(unaff_r7[0xb9] + 0x10) != 0) {
        iVar12 = unaff_r7[0x55];
        if (unaff_r7[0x83] != 0) {
          iVar12 = iVar12 * 3 + 2;
        }
        *(undefined4 *)(unaff_r7[0x4e] + 4) = 0;
        *(int *)(unaff_r7[0x4e] + 8) = iVar12 * unaff_r7[0x9c];
        iVar12 = unaff_r7[0x4e];
        *(undefined4 *)(iVar12 + 0xc) = 0;
        if (unaff_r7[0x67] == 0) {
          uVar1 = 2;
        }
        else {
          uVar1 = 3;
        }
        *(undefined4 *)(iVar12 + 0x10) = uVar1;
        *(int *)(unaff_r7[9] + 0x6c) = *(int *)(unaff_r7[9] + 0x6c) + 1;
        goto LAB_0c1eda82;
      }
      goto LAB_0c1eda8c;
    }
LAB_0c1ee4e6:
    iVar12 = 0xcf;
  }
  unaff_r7[0x51] = iVar12;
LAB_0c1edb08:
  puVar3 = (undefined4 *)
           (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6b] * unaff_r7[0x68]);
  iVar12 = unaff_r7[0x68];
  iVar13 = FUN_0c1e8a3e(1,(int)(short)unaff_r7[0x69] * (int)(short)iVar12 * 4);
  if (iVar13 != 0) {
    iVar14 = iVar13;
    while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      if (unaff_r7[0x51] != 0xcd) {
        puVar2 = (undefined4 *)unaff_r7[0x4c];
        puVar2[5] = 0x14;
        puVar2[6] = unaff_r7[0x51];
        (*(code *)*puVar2)(unaff_r7 + 0x4c);
      }
      if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        unaff_r7[0xc] = 0;
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,puVar3,unaff_r7 + 0xc,1);
        unaff_r7[0x6f] = unaff_r7[0x6f] + unaff_r7[0xc];
      }
      else {
        iVar9 = unaff_r7[0x4c];
        *(undefined4 *)(iVar9 + 0x14) = 0x7b;
        (**(code **)(iVar9 + 4))(unaff_r7 + 0x4c,0xffffffff);
      }
      watch_breath(iVar14,*puVar3,unaff_r7[0x68] << 2);
      iVar14 = iVar14 + (short)iVar12 * 4;
    }
  }
  iVar12 = unaff_r7[0x51];
  if (iVar12 - 0xcdU < 2) {
    if (unaff_r7[0x5c] != 0) {
LAB_0c1ee756:
      puVar3 = (undefined4 *)unaff_r7[0x4c];
      puVar3[5] = 0x14;
      puVar3[6] = unaff_r7[0x51];
      (*(code *)*puVar3)(unaff_r7 + 0x4c);
      goto LAB_0c1edb78;
    }
    if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      puVar3 = (undefined4 *)unaff_r7[0x4c];
      puVar3[5] = 0x43;
      (*(code *)*puVar3)(unaff_r7 + 0x4c);
    }
    (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
  }
  else if (iVar12 != 0xcf) {
    if (iVar12 == 0xd2) goto LAB_0c1edb78;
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
    iVar12 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
  } while (iVar12 != 0);
  FUN_0c0dea52(unaff_r7 + 0x4c);
  FUN_0c1e8abc(unaff_r7[6]);
  return iVar13;
}


