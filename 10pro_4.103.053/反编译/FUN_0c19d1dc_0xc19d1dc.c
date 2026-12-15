// FUN_0c19d1dc @ 0xc19d1dc  (thumb)

bool FUN_0c19d1dc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  
  iVar1 = FUN_0c1a1144();
  if (iVar1 == 0) {
    iVar1 = *param_2;
    if (iVar1 != 0) {
      uVar4 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar4,0x2cbbc91c,iVar1);
      FUN_0ca47eb0(2);
      FUN_0ca47870();
    }
    uVar4 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar4,0x2cbd9670,0x2cbbcbe0);
    FUN_0ca47eb0(2);
    FUN_0ca47870();
  }
  else {
    FUN_0c19e1e8(iVar1,0xc19cab1,0);
    FUN_0c19e0f0(iVar1,extraout_r1,param_1,param_1 >> 0x1f);
    FUN_0c19e294(iVar1,param_2);
    iVar2 = FUN_0c19ef3c(iVar1,2,1,0,0,0);
    iVar3 = FUN_0c19dce0(iVar1,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c1b132c();
      return iVar3 == 0;
    }
    FUN_0c19c734(iVar1);
    FUN_0c1b132c(iVar1);
  }
  return true;
}


