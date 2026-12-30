// FUN_0c417ce4 @ 0xc417ce4  (thumb)

void FUN_0c417ce4(void)

{
  int iVar1;
  uint unaff_r4;
  uint unaff_r5;
  
  while( true ) {
    if (unaff_r4 <= unaff_r5) {
      return;
    }
    iVar1 = FUN_0c45f2c0();
    if (iVar1 < 0) break;
    if (iVar1 == 0) {
      return;
    }
    unaff_r5 = unaff_r5 + iVar1;
  }
  nfc_bridge_stack_msgq_init();
  return;
}


