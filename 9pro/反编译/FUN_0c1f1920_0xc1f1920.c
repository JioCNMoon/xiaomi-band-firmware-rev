// FUN_0c1f1920 @ 0xc1f1920  (thumb)

void FUN_0c1f1920(int param_1)

{
  char cVar1;
  
  if ((param_1 == 0) && (cRam200c91b0 != '\0')) {
    cVar1 = -1;
  }
  else {
    cVar1 = '\x01';
  }
  cRam200c91b0 = cRam200c91b0 + cVar1;
  if (cRam200c91b0 == '\0') {
    if (iRam200c9914 != 0) {
      FUN_0c3e6f20(iRam200c9914);
      iRam200c9914 = 0;
    }
  }
  else if (iRam200c9914 == 0) {
    iRam200c9914 = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c270b99);
  }
  return;
}


