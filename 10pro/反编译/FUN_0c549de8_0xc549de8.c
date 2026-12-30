// FUN_0c549de8 @ 0xc549de8  (thumb)

void FUN_0c549de8(void)

{
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (iRam2011a340 != 0) {
    func_0x0c4c8c08();
    iRam2011a340 = 0;
  }
  FUN_0c549d38();
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x210002;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


