// FUN_0c53fa94 @ 0xc53fa94  (thumb)

void FUN_0c53fa94(void)

{
  int *piVar1;
  
  func_0x0c4c8980(0x20119cf0,0,0x40);
  if (iRam20119cec != 0) {
    func_0x0c4c7aa8(*(undefined4 *)(iRam20119cec + 0xc));
    piVar1 = (int *)(iRam20119cec + 0x10);
    *(undefined4 *)(iRam20119cec + 0xc) = 0;
    if (*piVar1 != 0) {
      func_0x0c4c8c08(*piVar1);
      *(undefined4 *)(iRam20119cec + 0x10) = 0;
    }
    func_0x0c4c7aa8();
    iRam20119cec = 0;
  }
  uRam20119ce8 = 0;
  return;
}


