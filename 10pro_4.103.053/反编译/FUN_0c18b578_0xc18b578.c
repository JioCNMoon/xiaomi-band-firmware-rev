// FUN_0c18b578 @ 0xc18b578  (thumb)

void FUN_0c18b578(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar3 = FUN_0c143f18(*param_1);
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x44) << 0x1f)) {
    return;
  }
  uVar7 = *(uint *)(iVar3 + 0x34) / *(uint *)(iVar3 + 0x40);
  iVar6 = uVar7 * (*(uint *)(iVar3 + 0x40) >> 1);
  uVar4 = (*(uint *)(iVar3 + 0x38) - uVar7 * (*(uint *)(iVar3 + 0x38) / uVar7)) + iVar6;
  *(uint *)(iVar3 + 0x38) = uVar4;
  *(uint *)(iVar3 + 0x3c) = (uVar4 - uVar7 * (uVar4 / uVar7)) + iVar6;
  iVar6 = func_0x0c195d2c(iVar3,0,0x5a);
  iVar1 = func_0x0c195d2c(iVar3,0,0x5c);
  iVar5 = *(int *)(iVar6 + 0xc);
  iVar6 = FUN_0c13f554(iVar3);
  uVar2 = FUN_0c143f28(iVar3,0);
  iVar6 = (iVar6 / 2 - iVar5 / 2) - *(int *)(iVar3 + 0x38) * (iVar1 + iVar5);
  iVar3 = func_0x0c195f4c(uVar2,9,&stack0xffffffec,0);
  if (iVar3 == 1) {
    if (unaff_r5 == iVar6) {
      return;
    }
  }
  else if (iVar3 != 0) {
    return;
  }
  func_0x0c195f64(uVar2,iVar6,0);
  return;
}


