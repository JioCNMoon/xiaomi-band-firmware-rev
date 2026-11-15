// ariaLabel @ 0xc347694  (thumb)

undefined4 ariaLabel(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = func_0x0c071170(0xf0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        return 0;
      }
      func_0x0c06b0e8(3,0x2c70245b);
    }
    else {
      func_0x0c4349c0(iVar1,0,0xf0);
      FUN_0c346b04(*param_3,iVar1);
      (**(code **)(iRam200d55ec + 0x34))(uRam200d55e4,iVar1);
      func_0x0c070790(iVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}


