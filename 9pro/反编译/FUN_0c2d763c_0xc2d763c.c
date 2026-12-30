// FUN_0c2d763c @ 0xc2d763c  (thumb)

undefined4 FUN_0c2d763c(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((-1 < param_3) && (iVar1 = FUN_0c2d50bc(param_1,param_4), param_3 < iVar1)) {
    uVar2 = (**(code **)((uint)*param_4 * 0xc + 0x2c6e528c))(param_1,param_2,param_3);
    return uVar2;
  }
  FUN_0c06b0e8(3,0x2c6bd521,0x2c68b4ac,0x2c6e4c89,param_3);
  return param_2;
}


