// FUN_0c5d97e8 @ 0xc5d97e8  (thumb)

void FUN_0c5d97e8(void)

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
    FUN_0c5db028();
    uStack_36 = 0x27;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_30 = 0x20122cdc;
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


