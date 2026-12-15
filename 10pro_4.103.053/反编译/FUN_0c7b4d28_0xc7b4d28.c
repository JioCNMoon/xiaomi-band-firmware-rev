// FUN_0c7b4d28 @ 0xc7b4d28  (thumb)

void FUN_0c7b4d28(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = FUN_0c7ac9fc();
  iVar2 = FUN_0c7aca64(param_1);
  iVar3 = FUN_0c7aca30(param_1);
  iVar4 = FUN_0c7aca98(param_1);
  if ((((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) && (iVar4 != 0)) {
    func_0x0c5974f0(iVar1);
    iVar5 = func_0x0c596de8(param_1);
    iVar6 = func_0x0c596de8(iVar1);
    iVar7 = func_0x0c596de8(iVar2);
    iVar5 = (iVar5 - iVar6) + -4;
    if (iVar7 != iVar5) {
      func_0x0c5964c0(iVar2,iVar5);
      func_0x0c596ac8(iVar2,iVar1,0x13,3,0x29);
    }
    func_0x0c596ac8(iVar3,iVar1,0x13,0,0x10);
    iVar1 = func_0x0c596490(iVar4,1);
    if (iVar1 == 0) {
      func_0x0c596ac8(iVar4,iVar3,0x13,6,0);
    }
  }
  return;
}


