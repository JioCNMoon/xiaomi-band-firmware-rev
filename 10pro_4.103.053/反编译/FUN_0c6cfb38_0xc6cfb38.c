// FUN_0c6cfb38 @ 0xc6cfb38  (thumb)

int FUN_0c6cfb38(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c596fa8();
  if (iVar1 != 0) {
    iVar1 = (iVar1 << 4) / 1000;
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + iVar1;
        iVar1 = (iVar1 * 0x50) / 100;
      } while (iVar1 != 0);
      return iVar2;
    }
  }
  return 0;
}


