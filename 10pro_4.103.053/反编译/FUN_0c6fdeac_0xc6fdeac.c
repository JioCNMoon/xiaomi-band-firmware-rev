// FUN_0c6fdeac @ 0xc6fdeac  (thumb)

void FUN_0c6fdeac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = func_0x0c596100(param_1,0,0x14);
  iVar2 = func_0x0c596890(param_1);
  iVar3 = func_0x0c596478(param_1);
  if ((iVar3 != 0) && (iVar3 = iVar3 + -1, -1 < iVar3)) {
    iVar7 = 0;
    do {
      uVar4 = func_0x0c597210(param_1,iVar3);
      iVar5 = func_0x0c596de8();
      iVar6 = func_0x0c596fa0(uVar4);
      iVar3 = iVar3 + -1;
      func_0x0c595d10(uVar4,iVar2 / 2 - iVar5 / 2,iVar7);
      iVar7 = iVar7 + iVar6 + iVar1;
    } while (iVar3 != -1);
  }
  return;
}


