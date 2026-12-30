// FUN_0c09db14 @ 0xc09db14  (thumb)

void FUN_0c09db14(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  undefined4 uStack_28;
  
  FUN_0c0ada24(&iStack_38,0,0x1c);
  iVar2 = param_1 + 0xb4;
  uStack_30 = 0x24;
  uStack_28 = 0;
  iStack_38 = param_1;
  iStack_34 = param_1;
  iVar1 = func_0x0c0c7900(iVar2,&iStack_38,1);
  if (iVar1 == 1) {
    func_0x0c0c7900(iVar2,&iStack_38,0);
  }
  func_0x0c0c7878(iVar2);
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0c0ad4e8();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c0ad4e8();
  }
  FUN_0c0a9ce8(0x201031bc,param_1);
  FUN_0c0adae4(param_1);
  return;
}


