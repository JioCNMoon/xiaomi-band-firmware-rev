// FUN_0ca6135e @ 0xca6135e  (thumb)

uint FUN_0ca6135e(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0ca61200(0,param_2,(*param_2 & 0xf) << 2);
  if (uVar1 != 0) {
    return (uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff;
  }
  return 0xffff;
}


