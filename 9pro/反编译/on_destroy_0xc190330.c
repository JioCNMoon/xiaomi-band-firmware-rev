// on_destroy @ 0xc190330  (thumb)

uint on_destroy(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x18) {
    uVar1 = 0xe16988U >> (param_1 & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


