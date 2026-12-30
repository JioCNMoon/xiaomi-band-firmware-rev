// FUN_0c2d5274 @ 0xc2d5274  (thumb)

int FUN_0c2d5274(void)

{
  int iVar1;
  
  iVar1 = func_0x0c434888(uRam200d06a4);
  if (iVar1 < 0x21) {
    iVar1 = 2000;
  }
  else {
    iVar1 = (iVar1 / 3) * 200 + 1000;
    if (4999 < iVar1) {
      iVar1 = 5000;
    }
  }
  return iVar1;
}


