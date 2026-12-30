// FUN_0c6ae61c @ 0xc6ae61c  (thumb)

void FUN_0c6ae61c(void)

{
  byte bVar1;
  int unaff_r4;
  undefined4 in_fpscr;
  float in_s13;
  float fVar2;
  undefined4 in_stack_00000000;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  fVar2 = 76.12;
  if ((bool)(bVar1 >> 5 & 1) && !(bool)(bVar1 >> 6 & 1)) {
    fVar2 = 77.85;
  }
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(float *)(unaff_r4 + 0x20) = fVar2 / in_s13;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  bthci_send(unaff_r4 + 0x34,0,0x28);
  func_0x0c4c8980(unaff_r4 + 0x60,0,0x28,in_stack_00000000);
  return;
}


