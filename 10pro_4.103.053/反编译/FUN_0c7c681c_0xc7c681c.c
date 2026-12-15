// FUN_0c7c681c @ 0xc7c681c  (thumb)

void FUN_0c7c681c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_58 [64];
  
  puVar1 = (undefined4 *)FUN_0c7a03ac(param_2,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  uVar2 = FUN_0c7a0e3c(puVar1,*puVar1,4);
  uVar3 = FUN_0c88ee44(param_1);
  func_0x0c596e18(auStack_58,0,0x40);
  switch(param_3) {
  case 7:
    uVar8 = FUN_0c909348(0x20119ec0);
    uVar5 = FUN_0ca41974(0x2cc9e1ec);
    FUN_0c88eedc(uVar3,uVar8,0x2ccf7e8c,uVar5);
    uVar8 = FUN_0c909348(0x20119ec0);
    FUN_0c88eedc(uVar3,uVar8,0x2cc8fe48,uVar2 / 0x3c,uVar2 % 0x3c);
    iVar6 = func_0x0c597210(uVar3,0);
    uVar8 = func_0x0c597210(uVar3,1);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
    }
    else {
      func_0x0c596288(iVar6,0x96,0);
      func_0x0c595b38(iVar6,2,0);
      func_0x0c596ca0(iVar6,3);
    }
    func_0x0c596ac8(uVar8,iVar6,0x14,0,0);
    FUN_0c7ae58c(uVar8);
    break;
  case 8:
    uVar8 = FUN_0c909348(0x20119ec0);
    uVar5 = FUN_0ca41974(0x2cc9dfc0);
    uVar7 = FUN_0ca41974(0x2cc8fd18);
    FUN_0c88eedc(uVar3,uVar8,0x2cc9dfd4,uVar5,uVar2,uVar7);
    iVar6 = func_0x0c597210(uVar3,0);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
    }
    else {
      func_0x0c596288(iVar6,0x14a,0);
      func_0x0c595b38(iVar6,2,0);
      func_0x0c596ca0(iVar6,3);
    }
    break;
  case 9:
    FUN_0c778450(uVar2 & 0xff,auStack_58,0x40,0x2cc9e200,0x2cc9e218);
    uVar5 = FUN_0c909348(0x20119ec0);
    uVar8 = 0x2cbe8de4;
    puVar4 = auStack_58;
    goto code_r0x0c7c6890;
  case 10:
    puVar4 = (undefined1 *)FUN_0c7a0e3c(puVar1,10,4);
    uVar8 = FUN_0ca41990(0x2cc9e25c,0x2cc9e230,puVar4);
    uVar5 = FUN_0c909348(0x20119ec0);
code_r0x0c7c6890:
    FUN_0c88eedc(uVar3,uVar5,uVar8,puVar4);
    iVar6 = func_0x0c597210(uVar3,0);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
    }
    else {
      func_0x0c596288(iVar6,0x14a,0);
      func_0x0c595b38(iVar6,2,0);
      func_0x0c596ca0(iVar6,3);
    }
    uVar8 = 0;
    goto LAB_0c7c68c4;
  }
  uVar8 = 1;
LAB_0c7c68c4:
  FUN_0c88eeac(uVar3,0,0xffffff);
  FUN_0c88eeac(uVar3,uVar8,0xffffff);
  func_0x0c597290(uVar3,2,0,0x19e);
  return;
}


