// FUN_0c7c7f10 @ 0xc7c7f10  (FUN_0c3a2658)

undefined4 FUN_0c7c7f10(void)

{
  int iVar1;
  char cStack_12;
  byte abStack_11 [5];
  
  func_0x0c7c798c(1,0x2cc8cb98,0x2cc92808,0xd4,0x2cc925a8,0x2cc92808);
  iVar1 = func_0x0c31b9c4(&cStack_12);
  if (-1 < iVar1) {
    if (cStack_12 != '\0') {
      return 0;
    }
    iVar1 = func_0x0c31b97c(abStack_11);
    if (-1 < iVar1) {
      if (abStack_11[0] < 2) {
        return 1;
      }
      if (abStack_11[0] == 2) {
        return 2;
      }
    }
  }
  return 0xffffffff;
}


