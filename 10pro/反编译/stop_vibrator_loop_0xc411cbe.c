// stop_vibrator_loop @ 0xc411cbe  (FUN_0c3a2658)

void stop_vibrator_loop(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c7f80();
  if (0 < iVar1) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x130001;
    (*pcRam200eb6e4)(auStack_3c);
    return;
  }
  func_0x0c130d20(3,0x2cb8d744,0x2cb8d738,0x2cd1b880,iVar1);
  return;
}


