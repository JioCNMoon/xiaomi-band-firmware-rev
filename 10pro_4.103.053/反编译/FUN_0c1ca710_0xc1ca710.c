// FUN_0c1ca710 @ 0xc1ca710  (thumb)

undefined4 FUN_0c1ca710(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  uVar3 = *param_3;
  uVar1 = func_0x0c5975d8(uVar3);
  if (uVar1 < 0x40) {
    iVar2 = FUN_0c34ae0c(param_1,uVar3);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2cbc36d0,uVar3);
      return 0;
    }
    return 0xfffffff7;
  }
  FUN_0ca4ef40(6,0,0x2cbc36b0);
  return 0xffffffff;
}


