// FUN_0c88a978 @ 0xc88a978  (thumb)

void FUN_0c88a978(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r5;
  uint unaff_r6;
  uint uVar6;
  undefined8 uVar7;
  
  if (unaff_r6 < 0xfffffff0) {
    uVar5 = unaff_r6 + 0x10 & 0xfffffff0;
    uVar1 = FUN_0c689664(uVar5);
    *(uint *)(unaff_r5 + 0xc) = uVar5 | 1;
    *(uint *)(unaff_r5 + 0x10) = unaff_r6;
    *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
    func_0x0c4c7d80();
    return;
  }
  uVar7 = heapcheck();
  puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  iVar2 = (int)uVar7;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0x2cdb1e1c;
    uVar1 = *(undefined4 *)(iVar2 + 8);
    puVar3[1] = *(undefined4 *)(iVar2 + 4);
    puVar3[2] = uVar1;
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f)) {
      uVar1 = *(undefined4 *)(iVar2 + 0x10);
      uVar4 = *(undefined4 *)(iVar2 + 0x14);
      puVar3[3] = *(undefined4 *)(iVar2 + 0xc);
      puVar3[4] = uVar1;
      puVar3[5] = uVar4;
      return;
    }
    uVar5 = *(uint *)(iVar2 + 0x10);
    uVar1 = *(undefined4 *)(iVar2 + 0x14);
    if (uVar5 < 0xb) {
      iVar2 = (int)puVar3 + 0xd;
      *(char *)(puVar3 + 3) = (char)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) {
        iVar2 = heapcheck();
        if (-1 < (int)((uint)*(byte *)(iVar2 + 0xc) << 0x1f)) {
          return;
        }
        FUN_0c688864(*(undefined4 *)(iVar2 + 0x14),*(uint *)(iVar2 + 0xc) & 0xfffffffe);
        return;
      }
      uVar6 = uVar5 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c689664(uVar6);
      puVar3[3] = uVar6 | 1;
      puVar3[4] = uVar5;
      puVar3[5] = iVar2;
    }
    func_0x0c4c7d80(iVar2,uVar1,uVar5 + 1);
    return;
  }
  return;
}


