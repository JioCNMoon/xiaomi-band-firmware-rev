// FUN_0c715114 @ 0xc715114  (thumb)

void FUN_0c715114(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  if (piRam2010a44c == (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc7c44c,0x2cc452d0,0x2cdd6728);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc7c480,0x2cc452d0,0x2cdd6728,*(undefined1 *)((int)piRam2010a44c + 0x3b));
    if ((*(char *)((int)piRam2010a44c + 0x3b) != '\0') && (iVar1 = *piRam2010a44c, iVar1 != 0)) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_36 = *(undefined2 *)(iVar1 + 0x16);
      uStack_30 = 0x200eaec8;
      (*pcRam200eae90)(auStack_3c);
    }
  }
  return;
}


