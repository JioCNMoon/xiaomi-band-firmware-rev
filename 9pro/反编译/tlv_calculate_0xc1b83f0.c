// tlv_calculate @ 0xc1b83f0  (thumb)

undefined4 tlv_calculate(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  byte bStack_24;
  undefined1 auStack_23 [7];
  undefined1 *puStack_1c;
  
  while( true ) {
    if (*(int *)(param_1 + 0x160) == 0) {
      FUN_0c1b135c(param_1);
      return 2;
    }
    iVar4 = *(int *)(param_1 + 0x158);
    if (*(int *)(iVar4 + 0x24) != *(int *)(iVar4 + 0x20)) break;
    if ((int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f) < 0) {
      uVar2 = *(uint *)(iVar4 + 0x18);
    }
    else {
      uVar2 = (uint)(*(byte *)(iVar4 + 0x14) >> 1);
    }
    if (uVar2 != 0) break;
    if ((int)((uint)*(byte *)(iVar4 + 8) << 0x1f) < 0) {
      iVar4 = *(int *)(iVar4 + 0x10);
    }
    else {
      iVar4 = iVar4 + 9;
    }
    func_0x0c4749d8(param_1,iVar4);
    piVar5 = *(int **)(param_1 + 0x158);
    piVar3 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar3;
    *piVar3 = *piVar5;
    *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + -1;
    func_0x0c4749bc(piVar5 + 2);
    func_0x0c4908d4(piVar5,0x2c);
  }
  func_0x0c07813e(&bStack_24,iVar4 + 8);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  puVar1 = (undefined1 *)((uint)*(byte *)(iVar4 + 0x14) << 0x1f);
  if ((int)puVar1 < 0) {
    uVar2 = *(uint *)(iVar4 + 0x18);
  }
  else {
    uVar2 = (uint)(*(byte *)(iVar4 + 0x14) >> 1);
  }
  if (uVar2 == 0) {
    func_0x0c43e690(&bStack_24,*(int *)(iVar4 + 0x24) + -0xc);
    iVar6 = *(int *)(iVar4 + 0x24) + -0xc;
    func_0x0c0761d8(iVar6);
    *(int *)(iVar4 + 0x24) = iVar6;
  }
  else {
    func_0x0c43e690(&bStack_24,iVar4 + 0x14);
    uVar2 = *(byte *)(iVar4 + 0x14) & 1;
    bVar7 = (*(byte *)(iVar4 + 0x14) & 1) == 0;
    if (!bVar7) {
      uVar2 = 0;
      puVar1 = *(undefined1 **)(iVar4 + 0x1c);
    }
    if (bVar7) {
      *(short *)(iVar4 + 0x14) = (short)uVar2;
    }
    else {
      *puVar1 = (char)uVar2;
    }
    if (!bVar7) {
      *(uint *)(iVar4 + 0x18) = uVar2;
    }
    if ((int)((uint)*(byte *)(iVar4 + 8) << 0x1f) < 0) {
      iVar4 = *(int *)(iVar4 + 0x10);
    }
    else {
      iVar4 = iVar4 + 9;
    }
    func_0x0c0675c0(param_1 + 0x20,iVar4,0x7f);
  }
  if (-1 < (int)((uint)bStack_24 << 0x1f)) {
    puStack_1c = auStack_23;
  }
  func_0x0c1b8674(param_1,puStack_1c);
  func_0x0c0761d8(&uStack_30);
  func_0x0c0761d8(&bStack_24);
  return 0;
}


