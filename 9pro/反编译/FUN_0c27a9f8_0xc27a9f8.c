// FUN_0c27a9f8 @ 0xc27a9f8  (thumb)

uint FUN_0c27a9f8(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x12) {
    uVar1 = 0x28476U >> (param_1 & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


