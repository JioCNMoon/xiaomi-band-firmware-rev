// FUN_0c1c9f2c @ 0xc1c9f2c  (thumb)

undefined4 FUN_0c1c9f2c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0ca4803c(*param_3);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  iVar2 = FUN_0c34a840(param_1,iVar1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cbc31f0,iVar1);
    return 0;
  }
  return 0xfffffff7;
}


