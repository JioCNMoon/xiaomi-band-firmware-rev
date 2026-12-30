// FUN_0c0c6e74 @ 0xc0c6e74  (thumb)

void FUN_0c0c6e74(void)

{
  int iVar1;
  undefined1 auStack_28 [9];
  char cStack_1f;
  short sStack_16;
  
  iVar1 = func_0x0c0c7ef0();
  if (iVar1 == 2) {
    func_0x0c0c7e68(1);
    FUN_0c09f4dc(*(undefined4 *)(iRam2013dddc + 0xc));
    func_0x0c0c7e68(0);
    return;
  }
  iVar1 = func_0x0c0c7918(uRam200eb474,auStack_28,0x20);
  if (iVar1 != 0x20) {
    return;
  }
  if (cStack_1f < '\0') {
    if (sStack_16 == 1) {
      iVar1 = func_0x0c0c7ef0();
      if (iVar1 != 2) {
        func_0x0c0c7910();
      }
    }
    else if ((sStack_16 == 2) && (iVar1 = func_0x0c0c7ef0(), iVar1 != 2)) {
      func_0x0c0c7838();
    }
  }
  func_0x0c0c7c78(0);
  return;
}


