// FUN_0c56a01c @ 0xc56a01c  (thumb)

void FUN_0c56a01c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c4c86e0(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = func_0x0c4c8f30(param_1);
  iVar3 = FUN_0c3fb858();
  if ((iVar3 == 9) || (iVar3 == 0x12)) {
    func_0x0c4c8420(uVar2,0x78);
    uVar4 = Keyboard(0x2010ce44);
    func_0x0c4c8e78(uVar2,uVar4,0);
    func_0x0c4c9490(uVar2,param_2);
    iVar5 = FUN_0c3fb834();
    if (iVar5 != 0) goto LAB_0c56a100;
LAB_0c56a072:
    func_0x0c4c9188(iVar1,8,0);
    func_0x0c4c8ef0(uVar2,iVar1,0x12,0xfffffffc,0xfffffff6);
    if (param_3 != 0) {
      uVar2 = func_0x0c4c8d58(param_1,0);
      func_0x0c4c7fa0(uVar2,0x2cbbbb20);
      func_0x0c4c8ef0(uVar2,iVar1,0x10,1,0xe);
      return;
    }
  }
  else {
    func_0x0c4c8420(uVar2,0x3a);
    uVar4 = Keyboard(0x2010ce44);
    func_0x0c4c8e78(uVar2,uVar4,0);
    func_0x0c4c9490(uVar2,param_2);
    iVar5 = FUN_0c3fb834();
    if (iVar5 != 0) {
LAB_0c56a100:
      func_0x0c4c8090(iVar1);
      func_0x0c4c8090(uVar2);
      iVar5 = func_0x0c4c8100(iVar1);
      iVar6 = func_0x0c4c8100(uVar2);
      func_0x0c4c8420(param_1,iVar5 + iVar6);
      if ((iVar3 == 9) || (iVar3 == 0x12)) goto LAB_0c56a072;
    }
    func_0x0c4c8ef0(uVar2,iVar1,0x15,4,0xfffffff6);
    if (param_3 != 0) {
      uVar2 = func_0x0c4c8d58(param_1,0);
      func_0x0c4c7fa0(uVar2,0x2cbbbb20);
      func_0x0c4c8ef0(uVar2,iVar1,0x13,0xffffffff,0xe);
    }
  }
  return;
}


