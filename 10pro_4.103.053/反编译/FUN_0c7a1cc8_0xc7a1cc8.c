// FUN_0c7a1cc8 @ 0xc7a1cc8  (thumb)

void FUN_0c7a1cc8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  char cVar9;
  short sVar10;
  short sVar11;
  undefined1 auStack_68 [68];
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde30ac);
    return;
  }
  puVar8 = (uint *)(param_1 + 2);
  iVar5 = *param_1;
  puVar1 = (uint *)((int)puVar8 + iVar5 * 0x12);
  iVar4 = iVar5 << 3;
  if ((iVar5 * 9 & 0x7fffffffU) == 0) {
    return;
  }
  sVar10 = 0;
  puVar3 = puVar8;
  do {
    uVar6 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 0x12);
    if (uVar6 == 0xc) {
      sVar10 = sVar10 + 1;
    }
  } while (puVar3 != puVar1);
  sVar11 = 0;
  puVar3 = puVar8;
  do {
    uVar6 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 0x12);
    if (uVar6 == 0xd) {
      sVar11 = sVar11 + 1;
    }
    puVar7 = puVar8;
  } while (puVar3 != puVar1);
  do {
    if (*puVar7 != 0xb) {
      iVar4 = FUN_0c7984a8(3);
      if ((iVar4 != 0) && (*puVar7 < 0x54)) {
        iVar4 = FUN_0c7981ec();
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
          cVar9 = *(char *)((int)puVar7 + 5);
          if (cVar9 == '\0') goto LAB_0c7a1d2a;
        }
        else {
          cVar9 = *(char *)((int)puVar7 + 5);
          if (cVar9 == '\0') {
            cVar9 = *(char *)(iVar4 + 0x16);
          }
        }
        if (cVar9 == '\x01') goto LAB_0c7a1d66;
      }
LAB_0c7a1d2a:
      iVar5 = *param_1;
      iVar4 = iVar5 << 3;
    }
    puVar7 = (uint *)((int)puVar7 + 0x12);
  } while (puVar7 != (uint *)((int)puVar8 + (iVar4 + iVar5) * 2));
  iVar2 = iVar5 << 3;
  if ((iVar4 + iVar5 & 0x7fffffffU) == 0) {
    return;
  }
  puVar1 = (uint *)0x0;
  cVar9 = '\0';
  puVar7 = (uint *)0x0;
  puVar3 = puVar8;
  do {
    while (*puVar3 == 0xb) {
LAB_0c7a1e54:
      puVar3 = (uint *)((int)puVar3 + 0x12);
      if (puVar3 == (uint *)((int)puVar8 + (iVar2 + iVar5) * 2)) goto LAB_0c7a1e8e;
    }
    iVar4 = FUN_0c7984a8(3);
    if (iVar4 != 0) {
      if (puVar7 == (uint *)0x0) {
        puVar7 = puVar3;
      }
      iVar5 = *param_1;
      if (*(char *)((int)puVar3 + 5) == '\0') {
        cVar9 = cVar9 + '\x01';
        puVar1 = puVar3;
      }
      iVar2 = iVar5 << 3;
      goto LAB_0c7a1e54;
    }
    iVar5 = *param_1;
    puVar3 = (uint *)((int)puVar3 + 0x12);
    iVar2 = iVar5 * 8;
  } while (puVar3 != (uint *)((int)puVar8 + iVar5 * 0x12));
LAB_0c7a1e8e:
  if (cVar9 == '\x01') {
    puVar7 = puVar1;
  }
  if (puVar7 == (uint *)0x0) {
    return;
  }
LAB_0c7a1d66:
  if (((sVar10 != 0) && (sVar11 != 0)) && (*puVar7 < 0x54)) {
    iVar4 = FUN_0c7981ec();
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x1c);
      if (iVar4 != 0) {
        func_0x0c596e18(auStack_68,0,0x40);
        FUN_0c7a1b40(param_1,puVar7,auStack_68,0x40);
        FUN_0ca46938(param_2,param_3,0x2cc98e18,iVar4,auStack_68);
        goto LAB_0c7a1d7e;
      }
    }
  }
  FUN_0c7a1b40(param_1,puVar7,param_2,param_3);
LAB_0c7a1d7e:
  FUN_0ca4ef40(4,0,0x2cc98e60,0x2cc966e4,0x2cde30ac,param_2);
  return;
}


