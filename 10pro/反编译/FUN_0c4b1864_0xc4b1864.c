// FUN_0c4b1864 @ 0xc4b1864  (FUN_0c3a2658)

void FUN_0c4b1864(int param_1)

{
  char cVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 == '\x02') {
    func_0x0c9a8f74(0x2cb9b01c,6);
    func_0x0c981584(0x160016,2,1);
  }
  else if (cVar1 == '\x03') {
    func_0x0c981584(0x160016,0,1);
  }
  else if (cVar1 == '\0') {
    func_0x0c981584(0x160016,3,1);
    func_0x0c981584(0x160016,0,1);
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x160025;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


