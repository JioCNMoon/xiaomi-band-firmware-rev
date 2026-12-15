// FUN_0c6b8a24 @ 0xc6b8a24  (thumb)

void FUN_0c6b8a24(void)

{
  int iVar1;
  
  if (iRam20108d54 != 0) {
    if (iRam20108d4c == 0) {
      FUN_0ca4ef40(3,0,0x2cc6a1d0,0x2cc68e54,0x2cdd0b48);
    }
    else {
      if (*(int *)(iRam20108d4c + 0xa8) == 0) {
        if (iRam20108d38 == 0) {
          return;
        }
        iVar1 = FUN_0c895cec();
        if (-1 < iVar1) {
          uRam20108d46 = (undefined1)iVar1;
        }
        FUN_0c899e50(iRam20108d38,0);
        (*(code *)0x1c029299)(iRam20108d38,0x8000000);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc6a1f4,0x2cc68e54,0x2cdd0b48);
    }
  }
  FUN_0ca4ef40(3,0,0x2cc6a1f4,0x2cc68e54,0x2cdd0ad8);
  return;
}


