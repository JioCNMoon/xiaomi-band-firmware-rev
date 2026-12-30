// FUN_0c4d1348 @ 0xc4d1348  (thumb)

void FUN_0c4d1348(int param_1,int param_2,int param_3,byte *param_4)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cbb72b8,0x2cb7aa24,0x2cd2907c);
    return;
  }
  if ((-1 < param_3) &&
     (iVar1 = (**(code **)((uint)*param_4 * 0xc + 0x2cd29130))(param_4), param_3 < iVar1)) {
    (**(code **)((uint)*param_4 * 0xc + 0x2cd29128))(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_0c130d20(3,0x2cbb729c,0x2cb7aa24,0x2cd29068,param_3);
  return;
}


