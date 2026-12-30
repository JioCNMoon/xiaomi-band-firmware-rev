// FUN_0c6dcc28 @ 0xc6dcc28  (thumb)

void FUN_0c6dcc28(void)

{
  byte bVar1;
  short in_r3;
  ushort uVar2;
  int unaff_r4;
  float unaff_s16;
  
  *(float *)(unaff_r4 + 0xc) = *(float *)(unaff_r4 + 0xc) + unaff_s16;
  *(short *)(unaff_r4 + 4) = in_r3 + 1;
  uVar2 = *(short *)(unaff_r4 + 10) + 1;
  if (*(ushort *)(unaff_r4 + 6) <= uVar2) {
    uVar2 = 0;
  }
  *(ushort *)(unaff_r4 + 10) = uVar2;
  bVar1 = *(char *)(unaff_r4 + 9) + 1;
  if (*(byte *)(unaff_r4 + 8) <= bVar1) {
    bVar1 = 0;
  }
  *(byte *)(unaff_r4 + 9) = bVar1;
  return;
}


