// FUN_0c58fbb0 @ 0xc58fbb0  (thumb)

void FUN_0c58fbb0(void)

{
  undefined4 uVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c12a8bc();
  uVar1 = FUN_0c125c54(0x2cbe2170,0x2cbe215c,
                       (uint)*(byte *)(unaff_r5 + 6) +
                       (uint)((ulonglong)unaff_r4 * (ulonglong)(uint)*(byte *)(unaff_r5 + 6) >> 0x25
                             ) * -0x3c & 0xff);
  FUN_0c12a8bc(unaff_r7 + 0x40,0x40,uVar1,
     (uint)*(byte *)(unaff_r5 + 6) +
     (uint)((ulonglong)unaff_r4 * (ulonglong)(uint)*(byte *)(unaff_r5 + 6) >> 0x25) * -0x3c & 0xff);
  FUN_0c12a8bc(0x2011e8c4,0x80,0x2cb446b0);
  return;
}


