// FUN_0c186150 @ 0xc186150  (thumb)

void FUN_0c186150(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_2 != 0) {
    iVar3 = FUN_0c1789c0(param_2);
    if ((int)((uint)*(byte *)(param_1 + 0x38) << 0x1f) < 0) {
      iVar3 = FUN_0c17a2c4();
      *(int *)(param_1 + 0x34) = iVar3;
    }
    else {
      iVar3 = FUN_0c17a358(*(undefined4 *)(param_1 + 0x34),iVar3 + 1);
      *(int *)(param_1 + 0x34) = iVar3;
    }
    if (iVar3 == 0) {
      return;
    }
    FUN_0c178ab4(param_2);
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xfe;
  }
  FUN_0c13f6c4(param_1);
  iVar3 = FUN_0c13e878();
  iVar5 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar1 = FUN_0c1454bc();
  if (iVar1 != 0) {
    iStack_30 = iVar7 - iVar3;
    iStack_2c = iVar5 - iVar3;
    iStack_28 = iVar4 + iVar3;
    iStack_24 = iVar3 + iVar6;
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


