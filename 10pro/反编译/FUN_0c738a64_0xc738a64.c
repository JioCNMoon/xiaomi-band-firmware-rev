// FUN_0c738a64 @ 0xc738a64  (thumb)

void FUN_0c738a64(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x121);
  if (cVar1 != '\x03') {
    if (cVar1 == '\x04') {
      *(undefined1 *)(param_1 + 0x121) = 2;
      FUN_0c7380a8();
      return;
    }
    if (cVar1 != '\x01') {
      FUN_0c7380a8();
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x121) = 0;
  FUN_0c7380a8();
  return;
}


