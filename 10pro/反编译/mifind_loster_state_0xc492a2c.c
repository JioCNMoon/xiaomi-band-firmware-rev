// mifind_loster_state @ 0xc492a2c  (FUN_0c3a2658)

void mifind_loster_state(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8310();
  func_0x0c130d20(6,0x2cbaa728,0x2cb96350,0x2cd24844,iVar1);
  if (iVar1 == 0) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160007;
  }
  else if (iVar1 == 1) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x160009;
  }
  else if (iVar1 == 2) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x16000d;
  }
  else {
    if (iVar1 != 3) {
      return;
    }
    iVar1 = func_0x0c9b2398();
    if (iVar1 == 0) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x16000a;
    }
    else {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_38 = 0x16000b;
    }
  }
  (*pcRam200eb6e4)(auStack_3c);
  return;
}


