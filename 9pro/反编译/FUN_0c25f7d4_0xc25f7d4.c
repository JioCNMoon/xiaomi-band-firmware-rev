// FUN_0c25f7d4 @ 0xc25f7d4  (thumb)

uint FUN_0c25f7d4(int param_1)

{
  uint uVar1;
  
  if (param_1 - 0x1dU < 0xd) {
    uVar1 = 0x1401U >> (param_1 - 0x1dU & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


