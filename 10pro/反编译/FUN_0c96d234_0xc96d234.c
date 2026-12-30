// FUN_0c96d234 @ 0xc96d234  (thumb)

uint FUN_0c96d234(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x1cU & 0xff;
  if (uVar1 < 0x1d) {
    uVar1 = 0x1027cc09U >> uVar1 & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


