// FUN_0c5d53d4 @ 0xc5d53d4  (thumb)

void FUN_0c5d53d4(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0c130d20(6,0x2cbf5be0,0x2cbb23e4,0x2cd41cd0);
    if (-1 < param_3) {
      iVar1 = (**(code **)((uint)*param_4 * 0xc + 0x2cd41d40))(param_4);
      FUN_0c130d20(6,0x2cbf5af4,0x2cbb23e4,0x2cd41d18,iVar1);
      if (param_3 < iVar1) {
        (**(code **)((uint)*param_4 * 0xc + 0x2cd41d38))(param_1,param_2,param_3,param_4);
        return;
      }
    }
    FUN_0c130d20(3,0x2cbb729c,0x2cbb23e4,0x2cd41cbc,param_3);
    return;
  }
  FUN_0c130d20(3,0x2cbb72b8,0x2cbb23e4,0x2cd41cd0);
  return;
}


