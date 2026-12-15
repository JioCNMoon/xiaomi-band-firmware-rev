// FUN_0c6cfb3a @ 0xc6cfb3a  (thumb)

int FUN_0c6cfb3a(void)

{
  int iVar1;
  int iVar2;
  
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


