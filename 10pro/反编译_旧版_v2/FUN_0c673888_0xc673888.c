// FUN_0c673888 @ 0xc673888  (FUN_0c3a2658)

void FUN_0c673888(void)

{
  undefined4 uVar1;
  undefined2 uStack_20;
  undefined1 uStack_1e;
  undefined1 uStack_14;
  
  func_0x0c66e950(0x2012884c);
  if (pcRam20128a0c == (code *)0x0) {
    cRam20128848 = 1;
    return;
  }
  uStack_20 = 0xb2;
  uStack_1e = 0;
  if (cRam20128848 == '\x03') {
    uVar1 = 0x84;
  }
  else if (cRam20128848 == '\x04') {
    uVar1 = 0x86;
  }
  else {
    if (cRam20128848 != '\x02') {
      cRam20128848 = 1;
      return;
    }
    uVar1 = 0x80;
    uStack_14 = 8;
  }
  cRam20128848 = 1;
  (*pcRam20128a0c)(uVar1,&uStack_20);
  return;
}


