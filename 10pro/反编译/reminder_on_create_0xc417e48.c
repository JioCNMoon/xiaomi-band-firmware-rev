// reminder_on_create @ 0xc417e48  (FUN_0c3a2658)

void reminder_on_create(void)

{
  int iVar1;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    func_0x0c4c8980(auStack_34,0,0x2c);
    uStack_30 = 0x160011;
    uStack_28 = 0x200eb708;
    (*pcRam200eb6e4)(auStack_34);
    iVar1 = func_0x0c418cc0();
    if (iVar1 == 0) {
      func_0x0c130d20(3,0x2cb8fa1c,0x2cb8e884,0x2cd1c770);
    }
    else {
      process_fusion_ring_code();
    }
  }
  return;
}


