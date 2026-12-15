// FUN_0c185d2c @ 0xc185d2c  (thumb)

void FUN_0c185d2c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_18;
  
  if ((-1 < (int)((uint)*(byte *)(param_2 + 0x10) << 0x1d)) && (*(int *)(param_2 + 4) != 0)) {
    uStack_18 = param_4;
    FUN_0c17a334();
  }
  *(undefined4 *)(param_2 + 4) = param_3;
  *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 4;
  iVar1 = FUN_0c13e878();
  iVar5 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar2 = FUN_0c1454bc();
  if (iVar2 != 0) {
    iStack_30 = iVar7 - iVar1;
    iStack_2c = iVar5 - iVar1;
    iStack_28 = iVar4 + iVar1;
    iStack_24 = iVar1 + iVar6;
    iVar1 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar1 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar3 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar3,&iStack_30);
      return;
    }
  }
  return;
}


