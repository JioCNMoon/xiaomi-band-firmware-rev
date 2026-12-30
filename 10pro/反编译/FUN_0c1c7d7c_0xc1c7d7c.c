// FUN_0c1c7d7c @ 0xc1c7d7c  (thumb)

undefined8 FUN_0c1c7d7c(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 0x7fffffff) < 0x7ff00000 ||
      0x7ff00000 - (param_2 & 0x7fffffff) < (uint)(param_1 == 0)) {
    iVar1 = param_2 + 0x8007fff4;
  }
  else {
    param_1 = 0;
    iVar1 = -0xc;
  }
  return CONCAT44(iVar1,param_1);
}


