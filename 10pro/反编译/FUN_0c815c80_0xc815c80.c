// FUN_0c815c80 @ 0xc815c80  (thumb)

void FUN_0c815c80(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  char in_NG;
  
  if (in_NG != '\0') {
    FUN_0c688864(unaff_r4[2],*unaff_r4 & 0xfffffffe);
  }
  uVar2 = unaff_r5[1];
  uVar3 = unaff_r5[2];
  bVar1 = *(byte *)(unaff_r7 + 4);
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = uVar2;
  unaff_r4[2] = uVar3;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  return;
}


