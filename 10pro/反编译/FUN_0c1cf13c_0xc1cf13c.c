// FUN_0c1cf13c @ 0xc1cf13c  (thumb)

void FUN_0c1cf13c(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r7;
  
  uVar1 = uRam2cb3a48c;
  *unaff_r7 = uRam2cb3a488;
  *(short *)(unaff_r7 + 1) = (short)uVar1;
  *(char *)((int)unaff_r7 + 6) = (char)((uint)uVar1 >> 0x10);
  FUN_0c1ce8e8();
  return;
}


