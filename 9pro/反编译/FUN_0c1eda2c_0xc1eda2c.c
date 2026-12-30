// FUN_0c1eda2c @ 0xc1eda2c  (thumb)

int FUN_0c1eda2c(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_r3;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_r4;
  int iVar9;
  int iVar10;
  int *unaff_r7;
  int iVar11;
  int iVar12;
  
  uVar3 = (*(code *)*in_r3)(unaff_r7 + 0x4c,1);
  iVar10 = unaff_r7[0x5d];
  puVar6 = (undefined4 *)unaff_r7[0x4d];
  *(undefined4 *)(unaff_r4 + 0x48) = uVar3;
  if (iVar10 == 0) {
    puVar6 = (undefined4 *)(*(code *)*puVar6)(unaff_r7 + 0x4c,1,0x50);
    unaff_r7[0xb6] = (int)puVar6;
    *puVar6 = &UNK_0c15a241;
    if (*(int *)(unaff_r7[0xbd] + 8) == 0) {
      iVar10 = unaff_r7[0x9b];
    }
    else {
      if (unaff_r7[0x9b] < 2) {
        puVar8 = (undefined4 *)unaff_r7[0x4c];
        puVar8[5] = 0x2f;
        (*(code *)*puVar8)(unaff_r7 + 0x4c);
      }
      iVar7 = unaff_r7[0xb6];
      iVar11 = unaff_r7[0x9b];
      iVar10 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 3);
      iVar5 = unaff_r7[0x55];
      *(int *)(iVar7 + 0x38) = iVar10;
      *(int *)(iVar7 + 0x3c) = iVar10 + iVar5 * 4;
      iVar5 = unaff_r7[0x82];
      *unaff_r7 = iVar11 + 4;
      iVar10 = 0;
      while( true ) {
        if (unaff_r7[0x55] <= iVar10) break;
        piVar1 = (int *)(iVar5 + 0x24);
        piVar2 = (int *)(iVar5 + 0xc);
        iVar5 = iVar5 + 0x54;
        iVar9 = (*piVar1 * *piVar2) / unaff_r7[0x9b];
        iVar12 = iVar9 * *unaff_r7;
        iVar11 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,iVar12 * 8);
        iVar11 = iVar11 + iVar9 * 4;
        *(int *)(*(int *)(iVar7 + 0x38) + iVar10 * 4) = iVar11;
        *(int *)(*(int *)(iVar7 + 0x3c) + iVar10 * 4) = iVar11 + iVar12 * 4;
        iVar10 = iVar10 + 1;
      }
      iVar10 = unaff_r7[0x9b] + 2;
    }
    iVar11 = unaff_r7[0x82];
    puVar6 = puVar6 + 1;
    for (iVar5 = 0; iVar5 < unaff_r7[0x55]; iVar5 = iVar5 + 1) {
      uVar3 = (**(code **)(unaff_r7[0x4d] + 8))
                        (unaff_r7 + 0x4c,1,*(int *)(iVar11 + 0x24) * *(int *)(iVar11 + 0x1c),
                         iVar10 * ((*(int *)(iVar11 + 0x24) * *(int *)(iVar11 + 0xc)) /
                                  unaff_r7[0x9b]));
      puVar6 = puVar6 + 1;
      *puVar6 = uVar3;
      iVar11 = iVar11 + 0x54;
    }
  }
  (**(code **)(unaff_r7[0x4d] + 0x18))(unaff_r7 + 0x4c);
  (**(code **)(unaff_r7[0xb9] + 8))(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7[0xb5] + 0xc) = 0;
  *(int *)(unaff_r7[0xb5] + 0x10) = unaff_r7[0xa3] + -1;
  *(undefined4 *)(unaff_r7[0xb5] + 0x68) = 0;
  if (unaff_r7[0x4e] == 0) {
LAB_0c1eda82:
    if (unaff_r7[0x5c] == 0) goto LAB_0c1eda8c;
LAB_0c1ee4e6:
    iVar10 = 0xcf;
  }
  else {
    if (unaff_r7[0x5c] != 0) goto LAB_0c1ee4e6;
    if (*(int *)(unaff_r7[0xb9] + 0x10) != 0) {
      iVar10 = unaff_r7[0x55];
      if (unaff_r7[0x83] != 0) {
        iVar10 = iVar10 * 3 + 2;
      }
      *(undefined4 *)(unaff_r7[0x4e] + 4) = 0;
      *(int *)(unaff_r7[0x4e] + 8) = iVar10 * unaff_r7[0x9c];
      iVar10 = unaff_r7[0x4e];
      *(undefined4 *)(iVar10 + 0xc) = 0;
      if (unaff_r7[0x67] == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
      }
      *(undefined4 *)(iVar10 + 0x10) = uVar3;
      *(int *)(unaff_r7[9] + 0x6c) = *(int *)(unaff_r7[9] + 0x6c) + 1;
      goto LAB_0c1eda82;
    }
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
          iVar10 = unaff_r7[0x4e];
          if ((iVar10 != 0) && ((uVar4 & 0xfffffffd) == 1)) {
            iVar5 = *(int *)(iVar10 + 4) + 1;
            *(int *)(iVar10 + 4) = iVar5;
            iVar10 = *(int *)(unaff_r7[0x4e] + 8);
            if (iVar10 <= iVar5) {
              *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x9c] + iVar10;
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
      puVar6 = (undefined4 *)unaff_r7[0x4c];
      puVar6[5] = 0x14;
      puVar6[6] = unaff_r7[0x51];
      (*(code *)*puVar6)(unaff_r7 + 0x4c);
      goto LAB_0c1ee5c0;
    }
    while (*(int *)(unaff_r7[0xb5] + 8) != 0) {
      while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        iVar10 = unaff_r7[0x6f];
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,0,unaff_r7 + 0x6f,0);
        if (iVar10 == unaff_r7[0x6f]) goto LAB_0c1edb08;
      }
      (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
      (**(code **)unaff_r7[0xb5])(unaff_r7 + 0x4c);
      unaff_r7[0x6f] = 0;
    }
    if (unaff_r7[0x5d] == 0) {
      iVar10 = 0xcd;
    }
    else {
      iVar10 = 0xce;
    }
  }
  unaff_r7[0x51] = iVar10;
LAB_0c1edb08:
  puVar6 = (undefined4 *)
           (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6b] * unaff_r7[0x68]);
  iVar10 = unaff_r7[0x68];
  iVar5 = FUN_0c1e8a3e(1,(int)(short)unaff_r7[0x69] * (int)(short)iVar10 * 4);
  if (iVar5 != 0) {
    iVar11 = iVar5;
    while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      if (unaff_r7[0x51] != 0xcd) {
        puVar8 = (undefined4 *)unaff_r7[0x4c];
        puVar8[5] = 0x14;
        puVar8[6] = unaff_r7[0x51];
        (*(code *)*puVar8)(unaff_r7 + 0x4c);
      }
      if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        unaff_r7[0xc] = 0;
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,puVar6,unaff_r7 + 0xc,1);
        unaff_r7[0x6f] = unaff_r7[0x6f] + unaff_r7[0xc];
      }
      else {
        iVar7 = unaff_r7[0x4c];
        *(undefined4 *)(iVar7 + 0x14) = 0x7b;
        (**(code **)(iVar7 + 4))(unaff_r7 + 0x4c,0xffffffff);
      }
      watch_breath(iVar11,*puVar6,unaff_r7[0x68] << 2);
      iVar11 = iVar11 + (short)iVar10 * 4;
    }
  }
  iVar10 = unaff_r7[0x51];
  if (iVar10 - 0xcdU < 2) {
    if (unaff_r7[0x5c] != 0) {
LAB_0c1ee756:
      puVar6 = (undefined4 *)unaff_r7[0x4c];
      puVar6[5] = 0x14;
      puVar6[6] = unaff_r7[0x51];
      (*(code *)*puVar6)(unaff_r7 + 0x4c);
      goto LAB_0c1edb78;
    }
    if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      puVar6 = (undefined4 *)unaff_r7[0x4c];
      puVar6[5] = 0x43;
      (*(code *)*puVar6)(unaff_r7 + 0x4c);
    }
    (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
  }
  else if (iVar10 != 0xcf) {
    if (iVar10 == 0xd2) goto LAB_0c1edb78;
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
    iVar10 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
  } while (iVar10 != 0);
  FUN_0c0dea52(unaff_r7 + 0x4c);
  FUN_0c1e8abc(unaff_r7[6]);
  return iVar5;
}


