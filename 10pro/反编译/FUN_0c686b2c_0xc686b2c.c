// FUN_0c686b2c @ 0xc686b2c  (thumb)

int FUN_0c686b2c(void)

{
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined8 uVar1;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  *unaff_r4 = unaff_r8;
  unaff_r4[1] = unaff_r9;
  uVar1 = FUN_0c67db3c();
  uVar1 = FUN_0c67db3c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),in_stack_00000008,
                       in_stack_0000000c);
  *(undefined8 *)(unaff_r4 + 2) = uVar1;
  if (unaff_r6 < 0) {
    unaff_r7 = -unaff_r7;
    *unaff_r4 = unaff_r8;
    unaff_r4[1] = unaff_r9 + -0x80000000;
    unaff_r4[2] = (int)uVar1;
    unaff_r4[3] = (int)((ulonglong)uVar1 >> 0x20) + -0x80000000;
  }
  return unaff_r7;
}


