// FUN_0c2203e8 @ 0xc2203e8  (thumb)

void FUN_0c2203e8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c474846(*param_1,0x2c6825bc,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = FUN_0c1ba64c(param_2,0);
    uVar3 = FUN_0c1ba65a(param_2,0);
    FUN_0c1c2eca(param_1,uVar2,0);
    FUN_0c1c2eda(param_1,uVar3,0);
  }
  else {
    FUN_0c1def2c(param_1,*(undefined2 *)(param_2 + 0x36));
    FUN_0c1c2fca(param_1,0xff,0);
    iVar1 = FUN_0c1c073c(param_1,1);
    if (iVar1 != 0) {
      FUN_0c1bbaba(iVar1,1);
    }
    iVar1 = FUN_0c1c073c(param_1,2);
    if (iVar1 != 0) {
      FUN_0c1bbaba(iVar1,1);
    }
  }
  FUN_0c21f2be(param_1,param_2);
  uVar2 = show_cur_battery();
  FUN_0c1c2840(param_2,uVar2);
  return;
}


