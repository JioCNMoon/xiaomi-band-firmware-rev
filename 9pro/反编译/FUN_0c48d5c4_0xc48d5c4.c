// FUN_0c48d5c4 @ 0xc48d5c4  (thumb)

float FUN_0c48d5c4(float param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c48db2c();
  if ((iVar1 != 0) &&
     ((iVar1 = FUN_0c48db2c(param_2), iVar1 == 0 || ((int)((uint)(param_1 < param_2) << 0x1f) < 0)))
     ) {
    return param_1;
  }
  return param_2;
}


