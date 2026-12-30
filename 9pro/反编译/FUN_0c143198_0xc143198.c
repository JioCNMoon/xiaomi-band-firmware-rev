// FUN_0c143198 @ 0xc143198  (thumb)

uint FUN_0c143198(int param_1)

{
  uint uVar1;
  
  if (param_1 == 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = param_1 - 0x1bU & 0xff;
    if (uVar1 < 0x16) {
      uVar1 = 0x214001U >> uVar1 & 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


