// FUN_0c817518 @ 0xc817518  (thumb)

int FUN_0c817518(void)

{
  int iVar1;
  
  iVar1 = FUN_0c816158();
  iVar1 = func_0x0c5975d8(iVar1 + 0x1fb);
  if (0x20 < iVar1) {
    iVar1 = (iVar1 / 3) * 200 + 1000;
    if (4999 < iVar1) {
      iVar1 = 5000;
    }
    return iVar1;
  }
  return 2000;
}


