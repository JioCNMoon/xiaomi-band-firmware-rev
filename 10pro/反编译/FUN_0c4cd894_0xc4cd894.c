// FUN_0c4cd894 @ 0xc4cd894  (thumb)

uint FUN_0c4cd894(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x11) {
    uVar1 = 0x16800U >> (param_1 & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


