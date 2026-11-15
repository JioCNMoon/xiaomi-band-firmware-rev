// anim_register_event @ 0xc21edf0  (thumb)

void anim_register_event(void)

{
  undefined4 uVar1;
  code *in_r3;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  (*in_r3)();
  uVar1 = *(undefined4 *)(unaff_r4 + 0x3c);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x38);
  unaff_r7[1] = uVar1;
  (**(code **)(unaff_r6 + 0x34))();
  return;
}


