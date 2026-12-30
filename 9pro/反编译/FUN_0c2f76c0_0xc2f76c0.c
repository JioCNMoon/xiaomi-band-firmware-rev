// FUN_0c2f76c0 @ 0xc2f76c0  (thumb)

uint FUN_0c2f76c0(byte *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0c2f6336(0,param_1,(*param_1 & 0xf) << 2);
  if (uVar1 == 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = (uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xff;
  }
  return uVar1;
}


