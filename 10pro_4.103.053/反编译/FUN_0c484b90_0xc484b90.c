// FUN_0c484b90 @ 0xc484b90  (thumb)

void FUN_0c484b90(int param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined8 *in_pc;
  char in_NG;
  bool in_ZR;
  bool in_OV;
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  
  if (in_OV) {
    return;
  }
  if (in_ZR || (bool)in_NG != in_OV) {
    in_ZR = unaff_r9 == param_1 << 0x1a;
  }
  if (!in_ZR) {
    coprocessor_moveto(6,3,4,unaff_r4,in_cr10,in_cr0);
  }
  *in_pc = in_d4;
  in_pc[1] = in_d5;
  in_pc[2] = in_d6;
  uRam201037d8 = unaff_r6;
  FUN_0c988778(*(undefined4 *)(unaff_r7 + 4));
  return;
}


