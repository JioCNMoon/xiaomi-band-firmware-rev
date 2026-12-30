// FUN_0c5da928 @ 0xc5da928  (thumb)

void FUN_0c5da928(void)

{
  char cVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  cVar1 = func_0x0c4c8310();
  if (cVar1 == '\0') {
    uStack_36 = 0x1c;
  }
  else {
    if (cVar1 != '\x01') {
      return;
    }
    cRam2012314c = cVar1;
    FUN_0c130d20(6,0x2cbf6e68,0x2cbf5f50,0x2cd42168,1);
    uStack_36 = 0x27;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_30 = 0x20123178;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


