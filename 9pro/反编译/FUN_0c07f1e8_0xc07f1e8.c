// FUN_0c07f1e8 @ 0xc07f1e8  (thumb)

undefined4 FUN_0c07f1e8(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_3 == '\x04') {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c07bd0c(param_1,param_2,param_3 + 1,*param_3,param_4);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e851e,iVar1);
      uVar2 = FUN_0c07f01c(param_1,param_4,iVar1);
      FUN_0c070790(iVar1);
    }
  }
  return uVar2;
}


