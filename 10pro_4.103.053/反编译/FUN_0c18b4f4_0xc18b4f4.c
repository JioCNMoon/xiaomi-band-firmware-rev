// FUN_0c18b4f4 @ 0xc18b4f4  (thumb)

void FUN_0c18b4f4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r5;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 0x34) / *(uint *)(param_1 + 0x40);
  iVar5 = uVar6 * (*(uint *)(param_1 + 0x40) >> 1);
  uVar3 = (*(uint *)(param_1 + 0x38) - uVar6 * (*(uint *)(param_1 + 0x38) / uVar6)) + iVar5;
  *(uint *)(param_1 + 0x38) = uVar3;
  *(uint *)(param_1 + 0x3c) = (uVar3 - uVar6 * (uVar3 / uVar6)) + iVar5;
  iVar5 = func_0x0c195d2c(param_1,0,0x5a);
  iVar1 = func_0x0c195d2c(param_1,0,0x5c);
  iVar4 = *(int *)(iVar5 + 0xc);
  iVar5 = FUN_0c13f554(param_1);
  uVar2 = FUN_0c143f28(param_1,0);
  iVar1 = (iVar5 / 2 - iVar4 / 2) - *(int *)(param_1 + 0x38) * (iVar1 + iVar4);
  iVar5 = func_0x0c195f4c(uVar2,9,&stack0xffffffec,0);
  if (iVar5 == 1) {
    if (unaff_r5 == iVar1) {
      return;
    }
  }
  else if (iVar5 != 0) {
    return;
  }
  func_0x0c195f64(uVar2,iVar1,0);
  return;
}


