// get_selected @ 0xc3c3094  (thumb)

void get_selected(void)

{
  int iVar1;
  code *in_r3;
  int unaff_r4;
  
  (*in_r3)();
  if (((*(short *)(unaff_r4 + 0x80) == 0) && (iVar1 = func_0x0c1bbd02(), iVar1 < 0)) &&
     (*(code **)(unaff_r4 + 0x60) != (code *)0x0)) {
    (**(code **)(unaff_r4 + 0x60))();
  }
  *(undefined4 *)(unaff_r4 + 0x8a) = *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0x10);
  FUN_0c3bf2f0();
  return;
}


