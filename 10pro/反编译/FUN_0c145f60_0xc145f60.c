// FUN_0c145f60 @ 0xc145f60  (thumb)

uint FUN_0c145f60(void)

{
  int *in_r3;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    in_r3 = (int *)0x200b24d4;
  }
  if (*in_r3 == 0) {
    if (1 < bRam200b2460) {
      FUN_0c124180(0x2cb2bfac,0x43);
      return uRam200b24d4;
    }
    return 1;
  }
  return (uint)(*(int *)(*in_r3 + 0x2c) < 1);
}


