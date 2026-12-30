// FUN_0c190330 @ 0xc190330  (thumb)

uint FUN_0c190330(uint param_1)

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


