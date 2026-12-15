// FUN_0c858ccc @ 0xc858ccc  (thumb)

undefined4
FUN_0c858ccc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = func_0x0c595bb0();
  FUN_0c909258();
  func_0x0c596248(uVar1,param_2,param_3);
  func_0x0c595b40(uVar1,0);
  iVar2 = param_4;
  if (param_4 != 0) {
    iVar2 = func_0x0c5965a8(uVar1);
    func_0x0c5963e8(iVar2,param_4);
  }
  uVar3 = func_0x0c597170(uVar1);
  FUN_0c909364(uVar3,0x20119f74,0xff,0);
  func_0x0c5966a0(uVar3,param_6,0);
  func_0x0c595c20(uVar3,param_5);
  func_0x0c5964c0(uVar3,param_2);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c596ca0(uVar3,0);
  if (param_7 == 0) {
    func_0x0c5974f0(uVar1);
    if (iVar2 == 0) {
      iVar6 = func_0x0c596fa0(uVar3);
      iVar4 = 0;
      goto LAB_0c858dc2;
    }
    iVar5 = func_0x0c596fa0(iVar2);
    iVar6 = func_0x0c596fa0(uVar3);
LAB_0c858e64:
    iVar4 = 0;
    iVar6 = iVar6 + iVar5 + 0x18;
  }
  else {
    iVar4 = func_0x0c597170();
    FUN_0c909364(iVar4,0x20119f74,0xff,0);
    func_0x0c5966a0(iVar4,param_8,0);
    func_0x0c595c20(iVar4,param_7);
    func_0x0c5964c0(iVar4,param_2);
    func_0x0c595b38(iVar4,2,0);
    func_0x0c596ca0(iVar4,0);
    func_0x0c5974f0(uVar1);
    if (iVar2 == 0) {
      iVar6 = func_0x0c596fa0(uVar3);
      if (iVar4 == 0) goto LAB_0c858dc2;
      iVar7 = func_0x0c596fa0(iVar4);
    }
    else {
      iVar5 = func_0x0c596fa0(iVar2);
      iVar6 = func_0x0c596fa0(uVar3);
      if (iVar4 == 0) goto LAB_0c858e64;
      iVar7 = func_0x0c596fa0(iVar4);
      iVar6 = iVar6 + iVar5 + 0x18;
    }
    iVar6 = iVar6 + iVar7 + 8;
  }
LAB_0c858dc2:
  if (iVar6 < param_3) {
    iVar6 = param_3 - iVar6 >> 1;
    func_0x0c5964b8(uVar1,0x10);
  }
  else {
    func_0x0c596cf0(uVar1,0x10);
    iVar6 = 0;
  }
  if (iVar2 == 0) {
    func_0x0c597290(uVar3,2,0,iVar6);
  }
  else {
    func_0x0c597290(iVar2,2,0,iVar6);
    func_0x0c596ac8(uVar3,iVar2,0xe,0,0x18);
  }
  if (iVar4 != 0) {
    func_0x0c596ac8(iVar4,uVar3,0xe,0,8);
  }
  return uVar1;
}


