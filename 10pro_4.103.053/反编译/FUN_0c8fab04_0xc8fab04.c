// FUN_0c8fab04 @ 0xc8fab04  (thumb)

void FUN_0c8fab04(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc99148,0x2cbd9d60,0x2ce048f0);
  }
  else {
    func_0x0c596e18(param_2,0);
    iVar1 = FUN_0c209d40(param_1,0x2cc4f8ec);
    if (iVar1 != 0) {
      uVar2 = FUN_0ca47178(param_2,1,0x10000,iVar1);
      FUN_0ca4ef40(3,0,0x2ccd5678,0x2cbd9d60,0x2ce048f0,param_1,uVar2);
      FUN_0c209e3c(iVar1);
      FUN_0ca4ef40(3,0,0x2ccd56a0,0x2cbd9d60,0x2ce048f0,param_2);
    }
  }
  return;
}


