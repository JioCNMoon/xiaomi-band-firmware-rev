// FUN_0c549310 @ 0xc549310  (thumb)

int FUN_0c549310(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_80 [20];
  undefined1 auStack_6c [32];
  undefined1 auStack_4c [48];
  
  func_0x0c596e18(auStack_6c,0,0x20);
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d338(param_3);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc2dc7c);
    FUN_0c1ffbe0(iVar1,0x2cc2dc88,param_2);
    iVar3 = 0x2ccef414;
    if (param_7 != 0) {
      iVar3 = param_7;
    }
    FUN_0c1ffbe0(iVar1,0x2cc2dc94,iVar3);
    FUN_0c1ffbe0(iVar1,0x2cc2dca0,param_1 + 0x6ec);
    FUN_0ca45dd0(param_5,param_6,auStack_80);
    FUN_0ca52f8c(auStack_80,auStack_4c);
    FUN_0ca4f288(auStack_6c,0x20,0x2cc2b1ac,auStack_4c);
    FUN_0c1ffbe0(iVar1,0x2cc2dcac,auStack_6c);
    FUN_0c1ffbe0(iVar1,0x2cc2dcb8,0x2cd1b4a0);
    FUN_0c1ffbe0(iVar1,0x2cc2dccc,0x2cc2dcc0);
    FUN_0c1ffbe0(iVar1,0x2cc2b9d0,param_1 + 0x66c);
    FUN_0c1ffbe0(iVar1,0x2cbf4c2c,param_1 + 0x62c);
    FUN_0c1ffbe0(iVar1,0x2cc2dce4,0x2cc2dcd8);
    FUN_0c1ffaf8(0,iVar1,0x2cc230ec);
  }
  return iVar1;
}


