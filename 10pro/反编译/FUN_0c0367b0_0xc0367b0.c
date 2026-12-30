// FUN_0c0367b0 @ 0xc0367b0  (thumb)

longlong FUN_0c0367b0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r4 == 0) {
    bVar1 = *(byte *)(param_3 + param_4);
    software_interrupt(0xd);
    *(char *)(bVar1 + 0xb) = *(char *)(param_2 + 10) + -0x2f;
    return (ulonglong)bVar1 << 0x20;
  }
  *(short *)(unaff_r4 + unaff_r5 + -0x8d) = (short)(unaff_r5 + -0x8d);
  if (unaff_r6 != 0) {
    software_bkpt(0x1b);
    *(int *)(param_2 + 0x40) = param_3 + -0xd1;
    return CONCAT44(param_3,param_1);
  }
  return CONCAT44(param_2,param_3);
}


