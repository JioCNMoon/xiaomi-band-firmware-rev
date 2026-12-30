// FUN_0c5273e4 @ 0xc5273e4  (thumb)

void FUN_0c5273e4(void)

{
  char cVar1;
  undefined1 uStack_3d;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 *puStack_30;
  
  cVar1 = func_0x0c4c8310();
  if (cVar1 == '\x01') {
    FUN_0c9aeb4c(0x2cbc83f8,0);
    return;
  }
  if (cVar1 != '\x03') {
    if (cVar1 == '\0') {
      FUN_0c9aeae8(0x2cbc83f8);
    }
    return;
  }
  if (iRam20118f40 != 0) {
    func_0x0c4c8de8();
    iRam20118f40 = 0;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  puStack_30 = &uStack_3d;
  uStack_36 = 0x11;
  uStack_34 = 10;
  uStack_3d = 1;
  (*pcRam200eb6e4)(auStack_3c);
  FUN_0c9d9c64(6);
  FUN_0c9b6df8();
  return;
}


