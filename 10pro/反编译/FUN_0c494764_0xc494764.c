// FUN_0c494764 @ 0xc494764  (thumb)

void FUN_0c494764(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 0) {
    iVar1 = FUN_0c9b2398();
    if ((iVar1 == 2) || (iVar1 = FUN_0c9b2398(), iVar1 == 1)) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x16000b;
      (*pcRam200eb6e4)(auStack_3c);
      return;
    }
    isArray(*(undefined4 *)(iRam20112318 + 8),0);
    FUN_0c494550();
  }
  return;
}


