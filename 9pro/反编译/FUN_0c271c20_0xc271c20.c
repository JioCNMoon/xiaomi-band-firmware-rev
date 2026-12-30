// FUN_0c271c20 @ 0xc271c20  (thumb)

uint FUN_0c271c20(void)

{
  uint uVar1;
  float in_s15;
  
  uVar1 = (uint)in_s15;
  return uVar1 & 0xff | ((uVar1 << 0x10) >> 0x18) << 8 | ((uVar1 << 8) >> 0x18) << 0x10 |
         uVar1 & 0xff000000;
}


