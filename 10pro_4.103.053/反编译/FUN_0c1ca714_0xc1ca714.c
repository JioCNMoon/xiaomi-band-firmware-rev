// FUN_0c1ca714 @ 0xc1ca714  (thumb)

undefined4 FUN_0c1ca714(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *param_3;
  uVar1 = func_0x0c5975d8(uVar3);
  if (0x3f < uVar1) {
    FUN_0ca4ef40(6,0,0x2cbc36b0);
    return 0xffffffff;
  }
  iVar2 = FUN_0c34ae0c(param_1,uVar3);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cbc36d0,uVar3);
    return 0;
  }
  return 0xfffffff7;
}


