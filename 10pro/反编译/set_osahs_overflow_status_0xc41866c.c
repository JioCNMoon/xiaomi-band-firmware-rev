// set_osahs_overflow_status @ 0xc41866c  (thumb)

void set_osahs_overflow_status(void)

{
  int iVar1;
  int iVar2;
  int aiStack_14 [2];
  
  FUN_0c130d20(4,0x2cb8fda4,0x2cb8e884,0x2cd1c730);
  aiStack_14[0] = 0xff;
  hwtimer_alloc(aiStack_14);
  iVar2 = aiStack_14[0];
  FUN_0c130d20(4,0x2cb8fdc8,0x2cb8e884,0x2cd1c730,aiStack_14[0]);
  if (aiStack_14[0] != 0xa5) {
    if (aiStack_14[0] - 2U < 0xa3) {
      FUN_0c417128();
      if ((aiStack_14[0] == 2) && (iVar1 = cardnumtotal(), iVar1 == 2)) {
        FUN_0c130d20(4,0x2cb8fde4,0x2cb8e884,0x2cd1c730,iVar2);
        FUN_0c41557c();
      }
    }
    return;
  }
  FUN_0c418308();
  return;
}


