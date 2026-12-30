// FUN_0c48faf8 @ 0xc48faf8  (thumb)

void FUN_0c48faf8(void)

{
  int iVar1;
  
  if ((cRam200d23dc == '\x01') || (iVar1 = FUN_0c9aeddc(), iVar1 == 0)) {
    StackSize();
    BoardInit(1);
    if (iRam20111dd4 != 0) {
      func_0x0c4c8c08();
      iRam20111dd4 = 0;
    }
    cRam200d23dc = '\x03';
    FUN_0c9aed00(0x2cba98e0,0);
    iVar1 = FUN_0c984678();
    if (iVar1 != 0) {
      data_manager_task(0x2cba99a8);
    }
    (*pcRam200eb6f0)(1);
    FUN_0c9b39e0(0x2cba99b8);
  }
  cRam200d23dc = cRam200d23dc + -1;
  return;
}


