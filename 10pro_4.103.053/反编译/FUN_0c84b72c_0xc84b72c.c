// FUN_0c84b72c @ 0xc84b72c  (thumb)

void FUN_0c84b72c(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c874890(param_2);
  func_0x0c596248(uVar1,0x150,0x28);
  func_0x0c596f00(uVar1,0);
  *(undefined4 *)(param_1 + (param_3 + 0x172) * 4) = uVar1;
  uVar2 = func_0x0c5965a8(uVar1);
  func_0x0c596248(uVar2,0x28);
  if (param_5 == '\0') {
    iVar3 = param_3 * 0xd0 + param_1;
    func_0x0c597290(uVar2,1,0x76,0);
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
    uVar2 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar2,0x20119f5c,0xff,0);
    func_0x0c5964c0(uVar2,100);
    func_0x0c597290(uVar2,1,0x10,0);
    func_0x0c596ca0(uVar2,4);
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
    uVar2 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar2,0x20119f5c,0xff,0);
    func_0x0c5964c0(uVar2,0x9c);
    func_0x0c595b38(uVar2,3,0);
    func_0x0c597290(uVar2,1,0xa4,0);
  }
  else {
    iVar3 = param_3 * 0xd0 + param_1;
    func_0x0c597290(uVar2,3,0xffffff8a,0);
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
    uVar2 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar2,0x20119f5c,0xff,0);
    func_0x0c5964c0(uVar2,100);
    func_0x0c597290(uVar2,3,0xfffffff0,0);
    func_0x0c596ca0(uVar2,4);
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
    uVar2 = func_0x0c597170(uVar1);
    FUN_0c909364(uVar2,0x20119f5c,0xff,0);
    func_0x0c5964c0(uVar2,0x9c);
    func_0x0c595b38(uVar2,1,0);
    func_0x0c597290(uVar2,1,0);
  }
  *(undefined4 *)(param_3 * 0xd0 + param_1 + 0x20) = uVar2;
  if (param_4 + -1 <= param_3) {
    return;
  }
  (*(code *)0x2c570d)(uVar1,0x1c,0,param_4);
  return;
}


