// FUN_0c5d5338 @ 0xc5d5338  (thumb)

undefined4 FUN_0c5d5338(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbb7284,0x2cbb23e4,0x2cd41ca8);
  }
  else {
    if (-1 < param_2) {
      iVar1 = (**(code **)((uint)*param_3 * 0xc + 0x2cd41d40))(param_3);
      FUN_0c130d20(6,0x2cbf5af4,0x2cbb23e4,0x2cd41d18,iVar1);
      if (param_2 < iVar1) {
        uVar2 = (**(code **)((uint)*param_3 * 0xc + 0x2cd41d38))(param_1,0,param_2,param_3);
        return uVar2;
      }
    }
    FUN_0c130d20(3,0x2cbb729c,0x2cbb23e4,0x2cd41cbc,param_2);
  }
  return 0;
}


