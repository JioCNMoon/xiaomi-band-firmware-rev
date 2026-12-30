// FUN_0c08b070 @ 0xc08b070  (thumb)

undefined4 FUN_0c08b070(int *param_1,int *param_2)

{
  int iVar1;
  
  FUN_0c08a8ca(param_1,0x44);
  param_1[1] = param_2[1];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  iVar1 = *param_2;
  if (iVar1 != 0) {
    *param_1 = iVar1;
    iVar1 = (**(code **)(iVar1 + 8))(1);
    param_1[6] = iVar1;
    if (iVar1 == 0) {
      return 0xffffffe9;
    }
  }
  return 0;
}


