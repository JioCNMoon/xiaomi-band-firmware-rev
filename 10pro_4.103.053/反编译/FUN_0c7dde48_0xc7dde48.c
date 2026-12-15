// FUN_0c7dde48 @ 0xc7dde48  (thumb)

void FUN_0c7dde48(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_84;
  undefined4 uStack_82;
  undefined1 *puStack_7c;
  undefined1 auStack_78 [76];
  int iStack_2c;
  
  func_0x0c596e18(auStack_78,0,0x58);
  uStack_84 = (undefined2)param_3;
  uStack_82 = param_4;
  puStack_7c = auStack_78;
  (**(code **)(*(int *)(iRam201121fc + 0x1c) + 0x88))(*(int *)(iRam201121fc + 0x1c),&uStack_84);
  uVar1 = func_0x0c597170(param_1);
  FUN_0c909364(uVar1,0x20119cf8,0xff,0);
  func_0x0c595b38(uVar1,1,0);
  func_0x0c596ca0(uVar1,3);
  func_0x0c595c20(uVar1,auStack_78);
  func_0x0c597290(uVar1,1,0x18,param_2);
  if ((param_3 != 4) && (iStack_2c != 0)) {
    uVar2 = func_0x0c597170(param_1);
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    func_0x0c595c20(uVar2,iStack_2c);
    func_0x0c596ac8(uVar2,uVar1,0x15,8,0);
  }
  uVar2 = func_0x0c597170(param_1);
  FUN_0c909364(uVar2,0x20119f74,0x99,0);
  func_0x0c5966a0(uVar2,0xffffff,0);
  func_0x0c5964c0(uVar2,0x120);
  func_0x0c596ca0(uVar2,3);
  iVar3 = 0x2ccef414;
  if (param_5 != 0) {
    iVar3 = param_5;
  }
  func_0x0c595c20(uVar2,iVar3);
  func_0x0c596ac8(uVar2,uVar1,0xd,0,6);
  return;
}


