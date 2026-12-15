// FUN_0c184b28 @ 0xc184b28  (thumb)

void FUN_0c184b28(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar3 = FUN_0c13f4f0();
  uVar4 = (uint)(*(int *)(param_1 + 0xbc) * iVar3) >> 8;
  iVar3 = FUN_0c14202c(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c) < 0) {
    uVar8 = *(byte *)(param_1 + 0xc4) & 7;
    if (uVar8 == 1) {
      iVar1 = func_0x0c195d2c(param_1,0,0x30);
      iStack_38 = iVar1;
      iStack_38 = func_0x0c195d2c(param_1,0,0x12);
      iVar3 = (*(int *)(param_1 + 0x1c) + iStack_38 + iVar1) - iVar3;
      iVar1 = func_0x0c195d2c(param_1,0x50000,0x48);
      iStack_38 = iVar1;
      iVar5 = func_0x0c195d2c(param_1,0x20000,1);
      iVar1 = iVar1 + iVar5;
      iStack_34 = *(int *)(param_1 + 0x20) - iVar1;
      iStack_2c = *(int *)(param_1 + 0x28) + iVar1;
      uVar8 = *(int *)(param_1 + 0xb8) - 1;
      if (param_2 < uVar8) {
        iStack_30 = (uVar4 + param_2 * uVar4) / uVar8 + iVar3 + iVar1;
        iStack_38 = (param_2 * uVar4) / uVar8 + (iVar3 - iVar1);
        FUN_0c13fbc0(param_1,&iStack_38);
      }
      if (param_2 != 0) {
        uVar6 = uVar4 * (param_2 - 1);
        uVar8 = *(int *)(param_1 + 0xb8) - 1;
        iStack_38 = uVar6 / uVar8 + (iVar3 - iVar1);
        iStack_30 = iVar3 + iVar1 + (uVar4 + uVar6) / uVar8;
        FUN_0c13fbc0(param_1,&iStack_38);
      }
    }
    else {
      if (uVar8 != 2) goto FUN_0c13fc14;
      iStack_38 = func_0x0c195d2c(param_1,0,0x15);
      uVar8 = *(int *)(param_1 + 0xbc) * iStack_38;
      uVar4 = (uVar4 + (uVar8 >> 8)) / *(uint *)(param_1 + 0xb8);
      iStack_38 = func_0x0c195d2c(param_1,0,0x30);
      iVar1 = iStack_38 + *(int *)(param_1 + 0x1c);
      iStack_38 = func_0x0c195d2c(param_1,0,0x12);
      iVar1 = iVar1 + iStack_38;
      FUN_0c13f2ec(param_1,&iStack_38);
      iVar3 = (iVar1 + uVar4 * param_2) - iVar3;
      iStack_30 = uVar4 + iVar3;
      iStack_38 = iVar3 - (uVar8 >> 8);
      FUN_0c13fbc0(param_1,&iStack_38);
    }
    return;
  }
FUN_0c13fc14:
  iVar3 = FUN_0c13e878();
  iVar7 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  iVar9 = *(int *)(param_1 + 0x1c);
  FUN_0c143e98(param_1);
  iVar1 = FUN_0c1454bc();
  if (iVar1 != 0) {
    iStack_30 = iVar9 - iVar3;
    iStack_2c = iVar7 - iVar3;
    iStack_28 = iVar5 + iVar3;
    iVar3 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar3 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar2 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar2,&iStack_30);
      return;
    }
  }
  return;
}


