// FUN_0c79d984 @ 0xc79d984  (thumb)

void FUN_0c79d984(void)

{
  if (iRam20111530 != 0) {
    *(undefined4 *)(iRam20111530 + 0xc) = 0;
  }
  if (cRam201114c9 != '\0') {
    FUN_0c79d7c8(iRam20111534);
  }
  cRam201114c9 = 0;
  if (iRam20111534 != 0) {
    uRam201114c8 = 1;
    FUN_0c79d734();
    iRam20111534 = 0;
  }
  return;
}


