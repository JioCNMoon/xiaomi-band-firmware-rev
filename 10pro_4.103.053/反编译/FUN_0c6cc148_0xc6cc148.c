// FUN_0c6cc148 @ 0xc6cc148  (thumb)

bool FUN_0c6cc148(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if (((uVar1 & 0xffff) != 0x50d) && (uVar1 != 0x1000004)) {
    return uVar1 == 0x1001e10;
  }
  return true;
}


