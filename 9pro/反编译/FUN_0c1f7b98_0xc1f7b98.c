// FUN_0c1f7b98 @ 0xc1f7b98  (thumb)

void FUN_0c1f7b98(int param_1)

{
  char cVar1;
  
  if ((param_1 == 0) && (cRam200c9d54 != '\0')) {
    cVar1 = -1;
  }
  else {
    cVar1 = '\x01';
  }
  cRam200c9d54 = cRam200c9d54 + cVar1;
  if (cRam200c9d54 == '\0') {
    if (iRam200c9ef8 != 0) {
      FUN_0c3e6f20(iRam200c9ef8);
      iRam200c9ef8 = 0;
    }
  }
  else if (iRam200c9ef8 == 0) {
    iRam200c9ef8 = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c278841);
  }
  return;
}


