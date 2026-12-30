// widget_disable @ 0xc106d82  (thumb)

undefined4 widget_disable(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c0ffd04();
  FUN_0c0fff94(param_1,1,0);
  for (iVar3 = 2; iVar3 <= iVar1; iVar3 = iVar3 + 1) {
    FUN_0c0fff94(param_1,iVar3,0);
  }
  for (iVar3 = 1; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    uVar2 = FUN_0c0fff38(param_1,iVar3,0);
    func_0x0c0f8032(param_1,uVar2,1);
  }
  uVar2 = FUN_0c0fff38(param_1,iVar1,0);
  func_0x0c0f8032(param_1,uVar2,0);
  return 0;
}


