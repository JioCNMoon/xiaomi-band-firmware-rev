// FUN_0c854dc0 @ 0xc854dc0  (thumb)

void FUN_0c854dc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [127];
  undefined1 uStack_61;
  
  uVar1 = func_0x0c597170();
  func_0x0c596288(uVar1,0x2000005a,0);
  func_0x0c596ca0(uVar1,3);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c597290(uVar1,2,0,0x11b);
  func_0x0c596e18(auStack_120,0,0x40);
  func_0x0c596e18(auStack_e0,0,0x80);
  FUN_0c9081b0(auStack_e0);
  uStack_61 = 0;
  iVar2 = func_0x0c597140(auStack_e0,0x2cc1869c);
  if ((((((iVar2 == 0) || (iVar2 = func_0x0c597140(auStack_e0,0x2cc28dfc), iVar2 == 0)) ||
        (iVar2 = func_0x0c597140(auStack_e0,0x2cc5cea0), iVar2 == 0)) ||
       ((iVar2 = func_0x0c597140(auStack_e0,0x2cc44124), iVar2 == 0 ||
        (iVar2 = func_0x0c597140(auStack_e0,0x2cc4411c), iVar2 == 0)))) ||
      ((iVar2 = func_0x0c597140(auStack_e0,0x2cc4412c), iVar2 == 0 ||
       ((iVar2 = func_0x0c597140(auStack_e0,0x2cc44134), iVar2 == 0 ||
        (iVar2 = func_0x0c597140(auStack_e0,0x2ccbd3dc), iVar2 == 0)))))) ||
     (iVar2 = func_0x0c597140(auStack_e0,0x2ccbd3e4), iVar2 == 0)) {
    uVar3 = FUN_0ca41974(0x2ccbd3c0);
    FUN_0ca46938(auStack_120,0x40,uVar3,*(int *)(param_3 + 0x10) + 1,*(undefined4 *)(param_3 + 0xc))
    ;
  }
  else {
    uVar3 = FUN_0ca41974(0x2ccbd3c0);
    FUN_0ca46938(auStack_120,0x40,uVar3,*(undefined4 *)(param_3 + 0xc),*(int *)(param_3 + 0x10) + 1)
    ;
  }
  func_0x0c596e18(auStack_140,0,0x20);
  FUN_0c853320(param_1,auStack_140,0x20);
  func_0x0c596e18(auStack_e0,0,200);
  FUN_0ca46938(auStack_e0,200,0x2cc77cac,auStack_120,auStack_140);
  func_0x0c595c20(uVar1,auStack_e0);
  FUN_0c909364(uVar1,0x20119f50,0x99,0);
  return;
}


