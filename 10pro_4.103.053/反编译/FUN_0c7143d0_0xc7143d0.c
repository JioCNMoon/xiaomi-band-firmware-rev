// FUN_0c7143d0 @ 0xc7143d0  (thumb)

void FUN_0c7143d0(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  if (((piRam2010a44c != (int *)0x0) && (*(char *)((int)piRam2010a44c + 0x1e) != '\0')) &&
     (*(char *)((int)piRam2010a44c + 0x3b) == '\x06')) {
    FUN_0ca4ef40(6,0,0x2cc7bfdc,0x2cc452d0,0x2cdd6754,piRam2010a44c[1]);
    if ((piRam2010a44c != (int *)0x0) && (iVar1 = *piRam2010a44c, iVar1 != 0)) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_36 = *(undefined2 *)(iVar1 + 0x16);
      uStack_30 = 0x200eaec8;
      (*pcRam200eae90)(auStack_3c);
      return;
    }
  }
  return;
}


