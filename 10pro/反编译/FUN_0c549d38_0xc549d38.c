// FUN_0c549d38 @ 0xc549d38  (thumb)

void FUN_0c549d38(void)

{
  int iVar1;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  
  if (iRam2011a32c != 0) {
    func_0x0c4c8980(&uStack_30,0,0x20);
    if (cRam2011a31c == '\0') {
      uStack_30 = (undefined2)uRam2cb2de68;
      uStack_2e = (undefined1)((uint)uRam2cb2de68 >> 0x10);
    }
    else {
      FUN_0c545634(&uStack_30,0x20,1);
    }
    func_0x0c4c9490(iRam2011a32c,&uStack_30);
    func_0x0c4c9188(iRam2011a32c,2,0,0x46);
    if (cRam2011a3a0 != '\0') {
      cRam2011a3a0 = '\0';
      func_0x0c4c91b0(iRam2011a32c,1);
      if (iRam2011a344 != 0) {
        func_0x0c4c8960(iRam2011a344,1);
      }
    }
    iVar1 = FUN_0c543448();
    if (*(short *)(iVar1 + 0x198c) != 0) {
      iVar1 = FUN_0c543448();
      if ((*(char *)(iVar1 + 0x198c) != '\x01') && (iRam2011a33c == 0)) {
        iRam2011a33c = func_0x0c4c7ed0(&UNK_0c609e29,3000);
      }
    }
  }
  return;
}


