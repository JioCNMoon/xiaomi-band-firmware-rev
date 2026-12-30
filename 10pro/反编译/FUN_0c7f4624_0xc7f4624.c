// FUN_0c7f4624 @ 0xc7f4624  (thumb)

void FUN_0c7f4624(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 unaff_r4;
  uint uVar5;
  uint uVar6;
  int unaff_r7;
  undefined8 uVar7;
  
  *param_2 = param_4;
  uVar4 = *(undefined4 *)(param_1 + 8);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[2] = uVar4;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    param_2[3] = *(undefined4 *)(param_1 + 0xc);
    param_2[4] = uVar4;
    param_2[5] = uVar3;
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  if (uVar5 < 0xb) {
    iVar1 = (int)param_2 + 0xd;
    *(char *)(param_2 + 3) = (char)(uVar5 << 1);
  }
  else {
    if (0xffffffef < uVar5) {
      uVar7 = heapcheck();
      iVar1 = (int)uVar7;
      *(undefined1 *)((ulonglong)uVar7 >> 0x20) = unaff_r4;
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(iVar1 + 0x14),*(uint *)(iVar1 + 0xc) & 0xfffffffe);
      return;
    }
    uVar6 = uVar5 + 0x10 & 0xfffffff0;
    *(undefined4 **)(unaff_r7 + 4) = param_2;
    iVar1 = FUN_0c689664(uVar6);
    iVar2 = *(int *)(unaff_r7 + 4);
    *(uint *)(iVar2 + 0xc) = uVar6 | 1;
    *(uint *)(iVar2 + 0x10) = uVar5;
    *(int *)(iVar2 + 0x14) = iVar1;
  }
  func_0x0c4c7d80(iVar1,uVar4,uVar5 + 1);
  return;
}


