// FUN_0c83e6b0 @ 0xc83e6b0  (thumb)

uint FUN_0c83e6b0(void)

{
  uint uVar1;
  
  if (puRam20115f70 == (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdeeee8);
    uVar1 = 0;
  }
  else {
    uVar1 = ((uint)*puRam20115f70 << 0x1e) >> 0x1f;
  }
  return uVar1;
}


