/* airun_data_pb_sub @ 0xc9c840c */

void airun_data_pb_sub(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  float fVar1;
  float fVar2;
  float unaff_s16;
  
  *unaff_r7 = param_1;
  fVar1 = (float)func_0x0c9cb6a0();
  fVar2 = (float)func_0x0c9cb6b0(*unaff_r7);
  if ((int)unaff_s16 < (int)fVar1) {
    if (*(int *)(unaff_r4 + 0x2c) << 0x1f < 0) goto code_r0x0c9c83e8;
code_r0x0c9c83d6:
    func_0x0ca00114();
  }
  else {
    if (((int)fVar2 <= (int)unaff_s16) || (unaff_r10 == 0)) {
      if ((*(uint *)(unaff_r4 + 0x2c) & 1) != 0) goto code_r0x0c9c83e8;
      goto code_r0x0c9c83d6;
    }
    if ((*(uint *)(unaff_r4 + 0x2c) & 1) == unaff_r8) goto code_r0x0c9c83e8;
    if (unaff_r8 != 0) goto code_r0x0c9c83d6;
    func_0x0ca00594();
  }
  func_0x0ca0030c();
  func_0x0ca0107c();
code_r0x0c9c83e8:
  if (*(char *)(unaff_r5 + 8) != '\x01') {
    func_0x0c9c0bc8();
  }
  return;
}

