// FUN_0c1763b8 @ 0xc1763b8  (thumb)

int FUN_0c1763b8(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (param_2 - param_1) + 1;
  uRam2010137c = uRam2010137c ^ uRam2010137c << 0xd;
  uRam2010137c = uRam2010137c ^ uRam2010137c >> 0x11;
  uRam2010137c = uRam2010137c ^ uRam2010137c << 5;
  return param_1 + (uRam2010137c - uVar1 * (uRam2010137c / uVar1));
}


