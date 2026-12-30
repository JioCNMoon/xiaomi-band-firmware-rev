// FUN_0c11f41c @ 0xc11f41c  (thumb)

void FUN_0c11f41c(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = uRam200bb7e8;
  uVar2 = (uint)uRam200bbd18;
  FUN_0c06b0e8(4,0x2c650816,0x2c653c0b);
  if (((uVar2 < 0x1f) && (-1 < (-0x40000022 >> (uVar2 & 0xff)) << 0x1f)) && (cRam200bd27f == '\x01')
     ) {
    FUN_0c06b0e8(4,0x2c65083e,0x2c653c0b);
    category_on_create(uVar1);
  }
  return;
}


