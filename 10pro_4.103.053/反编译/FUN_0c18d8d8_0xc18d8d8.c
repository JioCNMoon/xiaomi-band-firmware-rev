// FUN_0c18d8d8 @ 0xc18d8d8  (thumb)

void FUN_0c18d8d8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint uVar12;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar2 = FUN_0c1675f4();
  iVar3 = FUN_0c167678();
  if (iVar3 != 1) {
    return;
  }
  iVar3 = FUN_0c167b68(iVar2);
  if (iVar3 != 0) {
    return;
  }
  FUN_0c167ad4(iVar2,&iStack_38);
  FUN_0c13fa14(param_1,&iStack_38);
  iVar3 = FUN_0c13f4c8(param_1);
  iVar4 = FUN_0c13f4dc(param_1);
  if ((param_2 != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0xa8) << 0x1f))) {
    if (iVar3 < iVar4) {
      iVar10 = *(int *)(param_1 + 0xa0);
      iVar5 = iStack_34;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x9c);
      iVar5 = iStack_38;
    }
    iVar5 = iVar5 - iVar10;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    if (iVar5 < (int)(uint)*(byte *)(iVar2 + 0x2c)) {
      return;
    }
  }
  if (*(int *)(param_1 + 0xa4) != 0) goto LAB_0c18d93c;
  iVar2 = FUN_0c180a6c(param_1);
  *(byte *)(param_1 + 0xa8) = *(byte *)(param_1 + 0xa8) | 1;
  if (iVar2 != 2) goto LAB_0c18db6a;
  uVar7 = FUN_0c1675f4();
  FUN_0c167ad4(uVar7,&uStack_30);
  FUN_0c13fa14(param_1,&uStack_30,3);
  cVar1 = func_0x0c195d2c(param_1,0,0x27);
  iVar2 = FUN_0c13f4c8(param_1);
  iVar5 = FUN_0c13f4dc(param_1);
  if (cVar1 == '\x01') {
    if (iVar5 <= iVar2) goto joined_r0x0c18dbb4;
LAB_0c18db78:
    if (*(char *)(param_1 + 0x54) == '\0') {
      iVar2 = *(int *)(param_1 + 0x90);
      if (iStack_2c < iVar2) goto LAB_0c18db6a;
      iVar5 = *(int *)(param_1 + 0x88);
      if (iVar5 < iStack_2c) goto LAB_0c18dbd0;
      iVar10 = *(int *)(param_1 + 0x98);
      iVar9 = *(int *)(param_1 + 0x80);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x98);
      if (iVar10 < iStack_2c) {
LAB_0c18db6a:
        *(int *)(param_1 + 0xa4) = param_1 + 0x34;
        goto LAB_0c18d93c;
      }
      iVar9 = *(int *)(param_1 + 0x80);
      if (iStack_2c < iVar9) {
LAB_0c18dbd0:
        *(int *)(param_1 + 0xa4) = param_1 + 0x40;
        goto LAB_0c18d93c;
      }
      iVar2 = *(int *)(param_1 + 0x90);
      iVar5 = *(int *)(param_1 + 0x88);
    }
    iVar5 = (iVar9 + (iVar5 - iVar9) / 2) - iStack_2c;
    iStack_2c = (iVar2 + (iVar10 - iVar2) / 2) - iStack_2c;
  }
  else {
    if (iVar2 < iVar5) goto LAB_0c18db78;
joined_r0x0c18dbb4:
    if (*(char *)(param_1 + 0x54) == '\0') {
      iVar2 = *(int *)(param_1 + 0x8c);
      if ((int)uStack_30 < iVar2) goto LAB_0c18db6a;
      iVar5 = *(int *)(param_1 + 0x84);
      if ((int)uStack_30 <= iVar5) {
        iVar10 = *(int *)(param_1 + 0x94);
        iVar9 = *(int *)(param_1 + 0x7c);
        goto LAB_0c18db16;
      }
      goto LAB_0c18dbd0;
    }
    iVar10 = *(int *)(param_1 + 0x94);
    if (iVar10 < (int)uStack_30) goto LAB_0c18db6a;
    iVar9 = *(int *)(param_1 + 0x7c);
    if ((int)uStack_30 < iVar9) goto LAB_0c18dbd0;
    iVar2 = *(int *)(param_1 + 0x8c);
    iVar5 = *(int *)(param_1 + 0x84);
LAB_0c18db16:
    iVar5 = (iVar9 + (iVar5 - iVar9) / 2) - uStack_30;
    iStack_2c = (iVar2 + (iVar10 - iVar2) / 2) - uStack_30;
  }
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iStack_2c < 0) {
    iStack_2c = -iStack_2c;
  }
  if (iStack_2c < iVar5) {
    *(int *)(param_1 + 0xa4) = param_1 + 0x34;
    *(byte *)(param_1 + 0xa8) = *(byte *)(param_1 + 0xa8) & 0xfd;
  }
  else {
    *(int *)(param_1 + 0xa4) = param_1 + 0x40;
    *(byte *)(param_1 + 0xa8) = *(byte *)(param_1 + 0xa8) | 2;
  }
LAB_0c18d93c:
  iVar10 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  uStack_30 = func_0x0c195d2c(param_1,0,0x27);
  uVar12 = uStack_30 & 0xff;
  iVar2 = FUN_0c13f4c8(param_1);
  iVar5 = FUN_0c13f4dc(param_1);
  cVar1 = *(char *)(param_1 + 0x54);
  bVar11 = uVar12 == 1 && iVar5 <= iVar2;
  if (iVar3 < iVar4) {
    uVar12 = func_0x0c195d2c(param_1,0,0x10);
    uStack_30 = uVar12;
    uVar6 = func_0x0c195d2c(param_1,0,0x11);
    uStack_30 = uVar6;
    iVar2 = FUN_0c13f4dc(param_1);
    iVar2 = (iVar2 - uVar6) - uVar12;
    if ((bool)cVar1 == bVar11) {
      iStack_34 = (uVar6 + *(int *)(param_1 + 0x28)) - iStack_34;
    }
    else {
      iStack_34 = iStack_34 - (uVar12 + *(int *)(param_1 + 0x20));
    }
    iVar5 = *(int *)(param_1 + 0x38);
    iStack_38 = (iVar10 * iStack_34 + iVar2 / 2) / iVar2 + iVar5;
  }
  else {
    uVar12 = func_0x0c195d2c(param_1,0,0x12);
    uStack_30 = uVar12;
    uVar6 = func_0x0c195d2c(param_1,0,0x13);
    uStack_30 = uVar6;
    iVar2 = FUN_0c13f4c8(param_1);
    iVar2 = (iVar2 - uVar12) - uVar6;
    if ((bool)cVar1 == bVar11) {
      iStack_38 = iStack_38 - (uVar12 + *(int *)(param_1 + 0x1c));
    }
    else {
      iStack_38 = (*(int *)(param_1 + 0x24) - uVar6) - iStack_38;
    }
    iVar5 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) {
      iStack_38 = (iVar10 * iStack_38 + iVar2 / 2) / iVar2 + iVar5;
    }
  }
  piVar8 = *(int **)(param_1 + 0xa4);
  iVar2 = *(int *)(param_1 + 0x3c);
  if (piVar8 == (int *)(param_1 + 0x40)) {
    iVar2 = *(int *)(param_1 + 0x34);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x40);
  }
  if (iVar2 <= iStack_38) {
    iStack_38 = iVar2;
  }
  if (iStack_38 < iVar5) {
    iStack_38 = iVar5;
  }
  if (*piVar8 != iStack_38) {
    if (iVar3 < iVar4) {
      uVar7 = 0x100;
    }
    else {
      uVar7 = 0x200;
    }
    *piVar8 = iStack_38;
    FUN_0c13d5f0(param_1,uVar7);
    FUN_0c13fc14(param_1);
    func_0x0c196174(param_1,0x21,0);
  }
  return;
}


