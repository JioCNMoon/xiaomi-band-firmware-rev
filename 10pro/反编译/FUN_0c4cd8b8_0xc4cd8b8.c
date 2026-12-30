// FUN_0c4cd8b8 @ 0xc4cd8b8  (thumb)

uint FUN_0c4cd8b8(uint param_1)

{
  uint uVar1;
  
  if ((param_1 < 0x11) && (uVar1 = 0x16800U >> (param_1 & 0xff) & 1, uVar1 != 0)) {
    return uVar1;
  }
  return (uint)(param_1 == 0x11);
}


