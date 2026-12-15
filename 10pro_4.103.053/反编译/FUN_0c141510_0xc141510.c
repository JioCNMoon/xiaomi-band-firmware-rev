// FUN_0c141510 @ 0xc141510  (thumb)

void FUN_0c141510(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_s15;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_18;
  
  if (*(int *)(param_1 + 8) != 0) {
    in_s15 = in_s15 - *(int *)(*(int *)(param_1 + 8) + 0x28);
  }
  if (in_s15 != 0) {
    uStack_18 = param_4;
    FUN_0c13d7ac(param_1);
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + in_s15;
    FUN_0c13f734(param_1,0,in_s15,1);
    iVar3 = func_0x0c196174(param_1,0xe,0);
    if (iVar3 == 1) {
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
  }
  return;
}


