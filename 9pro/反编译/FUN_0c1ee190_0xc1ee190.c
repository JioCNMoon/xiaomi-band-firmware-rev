// FUN_0c1ee190 @ 0xc1ee190  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1ee190(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int unaff_r4;
  int iVar13;
  int *piVar14;
  undefined4 *unaff_r6;
  int *unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar15;
  int iVar16;
  
code_r0x0c1ee190:
  *(char *)(unaff_r10 + 0x8c) = (char)param_1;
  *(char *)(unaff_r10 + 0x96) = (char)param_4;
LAB_0c1ee7b6:
  if (*(int *)(unaff_r7[0xb5] + 100) == 0) {
    iVar12 = unaff_r7[0x99];
    uVar3 = (**(code **)(unaff_r7[0x4d] + 8))
                      (unaff_r7 + 0x4c,1,iVar12 * ((iVar12 + -1 + unaff_r7[0x68]) / iVar12),
                       unaff_r7[0x9a]);
    *unaff_r6 = uVar3;
  }
  while( true ) {
    unaff_r6 = unaff_r8 + 1;
    unaff_r7[8] = unaff_r7[8] + 0x54;
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r7[0x55] <= unaff_r10 - unaff_r7[1]) break;
    iVar15 = unaff_r7[0x99];
    iVar4 = unaff_r7[0x9a];
    iVar8 = unaff_r7[8];
    iVar12 = unaff_r7[0x9b];
    iVar16 = *(int *)(iVar8 + 0x24);
    iVar13 = *(int *)(iVar8 + 8);
    iVar6 = (*(int *)(iVar8 + 0xc) * iVar16) / iVar12;
    unaff_r8[0x17] = iVar6;
    if (*(int *)(iVar8 + 0x30) == 0) {
      puVar9 = &UNK_0c159f65;
    }
    else {
      iVar12 = (iVar16 * iVar13) / iVar12;
      if ((iVar12 != iVar15) || (iVar6 != iVar4)) goto LAB_0c1ee14e;
      puVar9 = &UNK_0c159f5d;
    }
    unaff_r8[0xb] = puVar9;
    unaff_r8 = unaff_r6;
  }
  iVar12 = unaff_r7[0x67];
  puVar10 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x1c);
  unaff_r7[0xb8] = (int)puVar10;
  puVar10[2] = 0;
  puVar10[3] = 0;
  *puVar10 = &UNK_0c159ad9;
  if (unaff_r7[0x61] != 0) {
    iVar4 = unaff_r7[0x4d];
    puVar10[4] = unaff_r7[0x9a];
    if (iVar12 == 0) {
      uVar3 = (**(code **)(iVar4 + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar10[3] = uVar3;
    }
    else {
      uVar3 = (**(code **)(iVar4 + 0x10))(unaff_r7 + 0x4c,1,0,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar10[2] = uVar3;
    }
  }
  puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x54);
  unaff_r7[0xbc] = (int)puVar1;
  puVar10 = puVar1 + 10;
  *puVar1 = &UNK_0c15ee91;
  iVar4 = unaff_r7[0x82];
  for (iVar12 = unaff_r11; iVar12 < unaff_r7[0x55]; iVar12 = iVar12 + 1) {
    uVar3 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x100);
    *(undefined4 *)(iVar4 + 0x50) = uVar3;
    func_0x0c4349c0(uVar3,0,0x100);
    puVar10 = puVar10 + 1;
    *puVar10 = 0xffffffff;
    iVar4 = iVar4 + 0x54;
  }
  if (unaff_r7[0x84] == 0) {
    if (unaff_r7[0x83] == 0) {
      if (unaff_r7[0x50] == 0) {
        piVar11 = unaff_r7 + 0x66;
        piVar14 = unaff_r7 + 0x62;
      }
      else {
        piVar11 = unaff_r7 + 0x7d;
        piVar14 = unaff_r7 + 0x79;
      }
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar14,0x2c68949e,0x2c689838);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar11,_FUN_0c1ee590,0x2c68978a);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar14 + 1,0x2c68948d,0x2c68982c);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar11 + 1,0x2c68946b,0x2c6896e8);
      puVar10 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xe8);
      unaff_r7[0xbb] = (int)puVar10;
      *puVar10 = &UNK_0c15aa65;
      puVar10[1] = &UNK_0c15b36d;
      puVar10[0xe] = 0;
      puVar10[10] = 0;
      puVar10[0xf] = 0;
      puVar10[0xb] = 0;
      puVar10[0x10] = 0;
      puVar10[0xc] = 0;
      puVar10[0x11] = 0;
      puVar10[0xd] = 0;
    }
    else {
      puVar10 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x40);
      unaff_r7[0xbb] = (int)puVar10;
      *puVar10 = &UNK_0c15a879;
      puVar10[0xb] = 0;
      puVar10[0xc] = 0;
      puVar10[0xd] = 0;
      puVar10[0xe] = 0;
      puVar10 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar10;
      for (iVar12 = 0; iVar12 < unaff_r7[0x55]; iVar12 = iVar12 + 1) {
        puVar7 = puVar10 + 0x40;
        puVar1 = puVar10;
        do {
          puVar10 = puVar1 + 1;
          *puVar1 = 0xffffffff;
          puVar1 = puVar10;
        } while (puVar10 != puVar7);
      }
    }
  }
  else {
    puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xc0);
    unaff_r7[0xbb] = (int)puVar1;
    *puVar1 = &UNK_0c15dc2d;
    puVar10 = puVar1 + 0xe;
    do {
      puVar7 = puVar10 + 1;
      *puVar7 = 0;
      puVar10[0x11] = 0;
      puVar10 = puVar7;
    } while (puVar7 != puVar1 + 0x1e);
    *(undefined1 *)(puVar1 + 0x2f) = 0x71;
    if (unaff_r7[0x83] != 0) {
      puVar10 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar10;
      for (iVar12 = unaff_r11; iVar12 < unaff_r7[0x55]; iVar12 = iVar12 + 1) {
        puVar7 = puVar10 + 0x40;
        puVar1 = puVar10;
        do {
          puVar10 = puVar1 + 1;
          *puVar1 = 0xffffffff;
          puVar1 = puVar10;
        } while (puVar10 != puVar7);
      }
    }
  }
  iVar4 = *(int *)(unaff_r7[0xb9] + 0x10);
  iVar12 = unaff_r7[0x5c];
  puVar10 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x78);
  unaff_r7[0xb7] = (int)puVar10;
  *puVar10 = &UNK_0c14eab7;
  puVar10[2] = &UNK_0c154e9d;
  puVar10[0x1d] = 0;
  if (iVar4 == 0 && iVar12 == 0) {
    iVar12 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,0x500);
    piVar11 = puVar10 + 7;
    do {
      piVar11 = piVar11 + 1;
      *piVar11 = iVar12;
      iVar12 = iVar12 + 0x80;
    } while (piVar11 != puVar10 + 0x11);
    puVar1 = (undefined4 *)0x0;
    puVar9 = &UNK_0c154fdd;
    puVar5 = &UNK_0c15debd;
  }
  else {
    iVar12 = unaff_r7[0x82];
    puVar1 = puVar10 + 0x12;
    for (; unaff_r11 < unaff_r7[0x55]; unaff_r11 = unaff_r11 + 1) {
      iVar4 = *(int *)(iVar12 + 8);
      uVar3 = (**(code **)(unaff_r7[0x4d] + 0x14))
                        (unaff_r7 + 0x4c,1,1,
                         iVar4 * ((iVar4 + -1 + *(int *)(iVar12 + 0x1c)) / iVar4));
      puVar1 = puVar1 + 1;
      *puVar1 = uVar3;
      iVar12 = iVar12 + 0x54;
    }
    puVar9 = &UNK_0c15bc05;
    puVar5 = &UNK_0c154d59;
    puVar1 = puVar10 + 0x13;
  }
  puVar10[3] = puVar5;
  puVar10[4] = puVar1;
  puVar10[1] = puVar9;
  uVar3 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x80);
  iVar12 = unaff_r7[0x5d];
  puVar1 = (undefined4 *)unaff_r7[0x4d];
  puVar10[0x12] = uVar3;
  if (iVar12 == 0) {
    puVar10 = (undefined4 *)(*(code *)*puVar1)(unaff_r7 + 0x4c,1,0x50);
    unaff_r7[0xb6] = (int)puVar10;
    *puVar10 = &UNK_0c15a241;
    if (*(int *)(unaff_r7[0xbd] + 8) == 0) {
      iVar12 = unaff_r7[0x9b];
    }
    else {
      if (unaff_r7[0x9b] < 2) {
        puVar1 = (undefined4 *)unaff_r7[0x4c];
        puVar1[5] = 0x2f;
        (*(code *)*puVar1)(unaff_r7 + 0x4c);
      }
      iVar8 = unaff_r7[0xb6];
      iVar6 = unaff_r7[0x9b];
      iVar12 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 3);
      iVar4 = unaff_r7[0x55];
      *(int *)(iVar8 + 0x38) = iVar12;
      *(int *)(iVar8 + 0x3c) = iVar12 + iVar4 * 4;
      iVar4 = unaff_r7[0x82];
      *unaff_r7 = iVar6 + 4;
      iVar12 = 0;
      while( true ) {
        if (unaff_r7[0x55] <= iVar12) break;
        piVar11 = (int *)(iVar4 + 0x24);
        piVar14 = (int *)(iVar4 + 0xc);
        iVar4 = iVar4 + 0x54;
        iVar13 = (*piVar11 * *piVar14) / unaff_r7[0x9b];
        iVar15 = iVar13 * *unaff_r7;
        iVar6 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,iVar15 * 8);
        iVar6 = iVar6 + iVar13 * 4;
        *(int *)(*(int *)(iVar8 + 0x38) + iVar12 * 4) = iVar6;
        *(int *)(*(int *)(iVar8 + 0x3c) + iVar12 * 4) = iVar6 + iVar15 * 4;
        iVar12 = iVar12 + 1;
      }
      iVar12 = unaff_r7[0x9b] + 2;
    }
    iVar6 = unaff_r7[0x82];
    puVar10 = puVar10 + 1;
    for (iVar4 = 0; iVar4 < unaff_r7[0x55]; iVar4 = iVar4 + 1) {
      uVar3 = (**(code **)(unaff_r7[0x4d] + 8))
                        (unaff_r7 + 0x4c,1,*(int *)(iVar6 + 0x24) * *(int *)(iVar6 + 0x1c),
                         iVar12 * ((*(int *)(iVar6 + 0x24) * *(int *)(iVar6 + 0xc)) / unaff_r7[0x9b]
                                  ));
      puVar10 = puVar10 + 1;
      *puVar10 = uVar3;
      iVar6 = iVar6 + 0x54;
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
    if (unaff_r7[0x51] != 0xcb) {
      if (unaff_r7[0x51] != 0xcc) {
        puVar10 = (undefined4 *)unaff_r7[0x4c];
        puVar10[5] = 0x14;
        puVar10[6] = unaff_r7[0x51];
        (*(code *)*puVar10)(unaff_r7 + 0x4c);
        goto LAB_0c1ee5c0;
      }
LAB_0c1ee5e0:
      do {
        if (*(int *)(unaff_r7[0xb5] + 8) == 0) {
          if (unaff_r7[0x5d] == 0) {
            iVar12 = 0xcd;
          }
          else {
            iVar12 = 0xce;
          }
          goto LAB_0c1ee4e8;
        }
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
      } while( true );
    }
    if (*(int *)(unaff_r7[0xb9] + 0x10) == 0) {
LAB_0c1ee5b8:
      unaff_r7[0x72] = unaff_r7[0x70];
LAB_0c1ee5c0:
      if (unaff_r7[0x51] != 0xcc) {
        (**(code **)unaff_r7[0xb5])(unaff_r7 + 0x4c);
        unaff_r7[0x6f] = 0;
        unaff_r7[0x51] = 0xcc;
      }
      goto LAB_0c1ee5e0;
    }
    while( true ) {
      if ((undefined4 *)unaff_r7[0x4e] != (undefined4 *)0x0) {
        (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
      }
      uVar2 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
      if (uVar2 == 0) break;
      if (uVar2 == 2) goto LAB_0c1ee5b8;
      iVar12 = unaff_r7[0x4e];
      if ((iVar12 != 0) && ((uVar2 & 0xfffffffd) == 1)) {
        iVar4 = *(int *)(iVar12 + 4) + 1;
        *(int *)(iVar12 + 4) = iVar4;
        iVar12 = *(int *)(unaff_r7[0x4e] + 8);
        if (iVar12 <= iVar4) {
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x9c] + iVar12;
        }
      }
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
          uVar3 = 2;
        }
        else {
          uVar3 = 3;
        }
        *(undefined4 *)(iVar12 + 0x10) = uVar3;
        *(int *)(unaff_r7[9] + 0x6c) = *(int *)(unaff_r7[9] + 0x6c) + 1;
        goto LAB_0c1eda82;
      }
      goto LAB_0c1eda8c;
    }
LAB_0c1ee4e6:
    iVar12 = 0xcf;
LAB_0c1ee4e8:
    unaff_r7[0x51] = iVar12;
  }
LAB_0c1edb08:
  puVar10 = (undefined4 *)
            (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6b] * unaff_r7[0x68]);
  iVar12 = unaff_r7[0x68];
  iVar4 = FUN_0c1e8a3e(1,(int)(short)unaff_r7[0x69] * (int)(short)iVar12 * 4);
  if (iVar4 != 0) {
    iVar6 = iVar4;
    while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      if (unaff_r7[0x51] != 0xcd) {
        puVar1 = (undefined4 *)unaff_r7[0x4c];
        puVar1[5] = 0x14;
        puVar1[6] = unaff_r7[0x51];
        (*(code *)*puVar1)(unaff_r7 + 0x4c);
      }
      if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        unaff_r7[0xc] = 0;
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,puVar10,unaff_r7 + 0xc,1);
        unaff_r7[0x6f] = unaff_r7[0x6f] + unaff_r7[0xc];
      }
      else {
        iVar8 = unaff_r7[0x4c];
        *(undefined4 *)(iVar8 + 0x14) = 0x7b;
        (**(code **)(iVar8 + 4))(unaff_r7 + 0x4c,0xffffffff);
      }
      watch_breath(iVar6,*puVar10,unaff_r7[0x68] << 2);
      iVar6 = iVar6 + (short)iVar12 * 4;
    }
  }
  iVar12 = unaff_r7[0x51];
  if (iVar12 - 0xcdU < 2) {
    if (unaff_r7[0x5c] == 0) {
      if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        puVar10 = (undefined4 *)unaff_r7[0x4c];
        puVar10[5] = 0x43;
        (*(code *)*puVar10)(unaff_r7 + 0x4c);
      }
      (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
LAB_0c1edb72:
      unaff_r7[0x51] = 0xd2;
    }
    else {
LAB_0c1ee756:
      puVar10 = (undefined4 *)unaff_r7[0x4c];
      puVar10[5] = 0x14;
      puVar10[6] = unaff_r7[0x51];
      (*(code *)*puVar10)(unaff_r7 + 0x4c);
    }
  }
  else {
    if (iVar12 == 0xcf) goto LAB_0c1edb72;
    if (iVar12 != 0xd2) goto LAB_0c1ee756;
  }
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
  return iVar4;
LAB_0c1ee14e:
  if (iVar15 == iVar12 * 2) {
    if (iVar6 == iVar4) {
      if ((unaff_r9 == 0) || (*(uint *)(unaff_r7[8] + 0x28) < 3)) {
        puVar9 = &UNK_0c159f6f;
      }
      else {
        puVar9 = &UNK_0c159fa5;
      }
      goto LAB_0c1ee170;
    }
    if (iVar12 == iVar15) goto LAB_0c1ee7a0;
    if (iVar4 != iVar6 * 2) goto LAB_0c1ee178;
    if ((unaff_r9 != 0) && (2 < *(uint *)(unaff_r7[8] + 0x28))) {
      puVar9 = &UNK_0c15a0c5;
      goto LAB_0c1ee7b0;
    }
  }
  else {
    if (iVar12 != iVar15) goto LAB_0c1ee178;
LAB_0c1ee7a0:
    if (iVar4 != iVar6 * 2) {
LAB_0c1ee178:
      param_1 = iVar15 / iVar12;
      if ((iVar15 == iVar12 * param_1) && (param_4 = iVar4 / iVar6, iVar4 == iVar6 * param_4))
      goto code_r0x0c1ee18c;
      puVar10 = (undefined4 *)unaff_r7[0x4c];
      puVar10[5] = 0x26;
      (*(code *)*puVar10)(unaff_r7 + 0x4c);
      unaff_r8 = unaff_r6;
      goto LAB_0c1ee7b6;
    }
    if (unaff_r9 != 0) {
      puVar9 = &UNK_0c15a053;
LAB_0c1ee7b0:
      unaff_r8[0xb] = puVar9;
      *(undefined4 *)(unaff_r4 + 8) = 1;
      unaff_r8 = unaff_r6;
      goto LAB_0c1ee7b6;
    }
    if (iVar15 != iVar12 * 2) goto LAB_0c1ee178;
  }
  puVar9 = &UNK_0c15d4a3;
LAB_0c1ee170:
  unaff_r8[0xb] = puVar9;
  unaff_r8 = unaff_r6;
  goto LAB_0c1ee7b6;
code_r0x0c1ee18c:
  unaff_r8[0xb] = &UNK_0c15d42d;
  unaff_r8 = unaff_r6;
  goto code_r0x0c1ee190;
}


