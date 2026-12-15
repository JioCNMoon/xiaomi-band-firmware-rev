// FUN_0c174cc8 @ 0xc174cc8  (thumb)

uint FUN_0c174cc8(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x18) {
    uVar1 = 0xf97f80U >> (param_1 & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


