// FUN_0c6ae6c0 @ 0xc6ae6c0  (thumb)

void FUN_0c6ae6c0(void)

{
  int unaff_r4;
  char in_NG;
  float in_s13;
  float in_s14;
  float fVar1;
  undefined4 in_stack_00000000;
  
  fVar1 = 132.0;
  if (in_NG == '\0') {
    fVar1 = in_s14;
  }
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(float *)(unaff_r4 + 0x20) = fVar1 / in_s13;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  bthci_send(unaff_r4 + 0x34,0,0x28);
  func_0x0c4c8980(unaff_r4 + 0x60,0,0x28,in_stack_00000000);
  return;
}


