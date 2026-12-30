// FUN_0c25f7f8 @ 0xc25f7f8  (thumb)

uint FUN_0c25f7f8(void)

{
  uint uVar1;
  uint in_r3;
  
  if (in_r3 < 0x1a) {
    uVar1 = 0x2208141U >> (in_r3 & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


