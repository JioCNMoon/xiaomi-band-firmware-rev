// FUN_0cb21272 @ 0xcb21272  (thumb)

void FUN_0cb21272(void)

{
  char in_ZR;
  char in_stack_0000002c;
  
  if ((in_ZR == '\0') || (cRam20149fd1 != '\x04')) {
    if ((byte)(in_stack_0000002c - 4U) < 2) {
      FUN_0cb2a138(0x2cd15474,0x2cbbff2c,0x2cd13724,0x2ce92c78);
    }
    else {
      FUN_0cb20350(&stack0x0000002c,&stack0x00000028,&stack0x00000008);
      uRam20149fcc = 1;
    }
  }
  else {
    FUN_0cb2a138(0x2cd15438,0x2cbbff2c,0x2cd13724,0x2ce92c78);
  }
  return;
}


