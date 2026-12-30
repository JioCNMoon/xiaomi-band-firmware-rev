// FUN_0c6ae5b8 @ 0xc6ae5b8  (thumb)

void FUN_0c6ae5b8(void)

{
  int unaff_r4;
  undefined4 unaff_r7;
  float in_s13;
  float in_s15;
  undefined4 in_stack_00000000;
  
  *(undefined4 *)(unaff_r4 + 100) = unaff_r7;
  *(undefined4 *)(unaff_r4 + 100) = unaff_r7;
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  *(float *)(unaff_r4 + 0x30) = in_s15 / in_s13;
  *(undefined4 *)(unaff_r4 + 0x40) = 0;
  *(undefined4 *)(unaff_r4 + 0x6c) = 0;
  bthci_send(unaff_r4 + 0x44,0,0x28);
  func_0x0c4c8980(unaff_r4 + 0x70,0,0x28,in_stack_00000000);
  return;
}


