// FUN_0ca6135c @ 0xca6135c  (thumb)

uint FUN_0ca6135c(byte *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0ca61200(0,param_1,(*param_1 & 0xf) << 2);
  if (uVar1 != 0) {
    return (uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff;
  }
  return 0xffff;
}


