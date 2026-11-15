//  @ 0xc3490f8  (thumb)

undefined4 FUN_0c3490f8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 2) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = func_0x0c071170(0xf0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c06b0e8(3,0x2c70344a);
    }
    else {
      func_0x0c4349c0(iVar2,0,0xf0);
      FUN_0c346b04(*param_3,iVar2);
      uVar1 = func_0x0c065b16(*param_3);
      (**(code **)(iRam200d55ec + 0x24))(uRam200d55e4,iVar2,uVar1);
      func_0x0c070790(iVar2);
    }
    uVar3 = 0;
  }
  return uVar3;
}


