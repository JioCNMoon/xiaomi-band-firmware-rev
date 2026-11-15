// set_osahs_overflow_status @ 0xc41866c  (FUN_0c3a2658)

void set_osahs_overflow_status(void)

{
  int iVar1;
  int iVar2;
  int aiStack_14 [2];
  
  func_0x0c130d20(4,0x2cb8fda4,0x2cb8e884,0x2cd1c730);
  aiStack_14[0] = 0xff;
  func_0x0c6edf38(aiStack_14);
  iVar2 = aiStack_14[0];
  func_0x0c130d20(4,0x2cb8fdc8,0x2cb8e884,0x2cd1c730,aiStack_14[0]);
  if (aiStack_14[0] != 0xa5) {
    if (aiStack_14[0] - 2U < 0xa3) {
      func_0x0c417128();
      if ((aiStack_14[0] == 2) && (iVar1 = FUN_0c415ad8(), iVar1 == 2)) {
        func_0x0c130d20(4,0x2cb8fde4,0x2cb8e884,0x2cd1c730,iVar2);
        func_0x0c41557c();
      }
    }
    return;
  }
  func_0x0c418308();
  return;
}


