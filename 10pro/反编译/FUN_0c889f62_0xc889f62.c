// FUN_0c889f62 @ 0xc889f62  (thumb)

void FUN_0c889f62(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  *param_2 = 0x2cdb1fcc;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  if (-1 < (int)((uint)*(byte *)(param_1 + 8) << 0x1f)) {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(param_1 + 8);
    param_2[3] = uVar2;
    param_2[4] = uVar3;
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
    return;
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  if (uVar4 < 0xb) {
    iVar1 = (int)param_2 + 9;
    *(char *)(param_2 + 2) = (char)(uVar4 << 1);
  }
  else {
    if (0xffffffef < uVar4) {
      iVar1 = heapcheck();
      if (-1 < (int)((uint)*(byte *)(iVar1 + 8) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(iVar1 + 0x10),*(uint *)(iVar1 + 8) & 0xfffffffe);
      return;
    }
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar5);
    param_2[2] = uVar5 | 1;
    param_2[3] = uVar4;
    param_2[4] = iVar1;
  }
  func_0x0c4c7d80(iVar1,uVar2,uVar4 + 1);
  param_2[5] = *(undefined4 *)(param_1 + 0x14);
  return;
}


