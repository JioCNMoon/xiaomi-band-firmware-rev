// FUN_0c184e08 @ 0xc184e08  (thumb)

void FUN_0c184e08(int param_1,undefined4 param_2,int param_3,int param_4)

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
  
  if (param_4 == param_3) {
    param_4 = param_4 + 1;
  }
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 0x8c) = param_3;
    *(int *)(param_1 + 0x94) = param_4;
    break;
  case 1:
    *(int *)(param_1 + 0x90) = param_3;
    *(int *)(param_1 + 0x98) = param_4;
    break;
  case 2:
    *(int *)(param_1 + 0x9c) = param_3;
    *(int *)(param_1 + 0xa4) = param_4;
    break;
  default:
    FUN_0c175ce8(2,0x2cbe112c,0x9b,0x2cd870e0);
    return;
  case 4:
    *(int *)(param_1 + 0xa0) = param_3;
    *(int *)(param_1 + 0xa8) = param_4;
  }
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


