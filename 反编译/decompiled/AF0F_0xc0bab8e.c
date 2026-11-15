/* AF0F @ 0xc0bab8e */

void AF0F(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte in_r3;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 in_cr7;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(8,2,4,in_cr10,in_cr7);
  *(byte *)(unaff_r7 + 0x7d) = in_r3 | 0x20;
  func_0x0c07ffb4();
  uVar1 = unaff_r8[1];
  uVar2 = unaff_r8[2];
  uVar3 = unaff_r8[3];
  *unaff_r4 = *unaff_r8;
  unaff_r4[1] = uVar1;
  unaff_r4[2] = uVar2;
  unaff_r4[3] = uVar3;
  return;
}

