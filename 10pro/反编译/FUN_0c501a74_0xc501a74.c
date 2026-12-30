// FUN_0c501a74 @ 0xc501a74  (thumb)

void FUN_0c501a74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c4c8ce8();
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c4c79e0(param_1);
  FUN_0c4f85b8(*(undefined4 *)(*(int *)(iVar1 + 0x18) + 4),0x3a,param_3,*(int *)(iVar1 + 0x18),
               param_4);
  iVar1 = FUN_0c408c60(iVar1);
  if (iVar1 != 0) {
    FUN_0c99f54c(iVar1,1);
  }
  return;
}


