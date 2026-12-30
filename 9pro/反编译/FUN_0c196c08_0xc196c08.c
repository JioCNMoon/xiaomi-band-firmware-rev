// FUN_0c196c08 @ 0xc196c08  (thumb)

void FUN_0c196c08(int *param_1,uint param_2)

{
  undefined1 auStack_24 [24];
  
  if ((uint)((param_1[2] - *param_1 >> 2) * -0x55555555) < param_2) {
    FUN_0c187e34(auStack_24,param_2,(param_1[1] - *param_1 >> 2) * -0x55555555,param_1 + 2);
    FUN_0c187908(param_1,auStack_24);
    FUN_0c1878e0(auStack_24);
  }
  return;
}


