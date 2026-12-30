// FUN_0c2cf6c0 @ 0xc2cf6c0  (thumb)

void FUN_0c2cf6c0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  *(char *)(unaff_r4 + 0xb) = *(char *)(unaff_r4 + 0xb) + '\a';
  if (unaff_r6 < (int)(uint)*(byte *)(unaff_r4 + 0xb)) {
    *(byte *)(unaff_r4 + 0xb) = *(byte *)(unaff_r4 + 0xb) - (char)unaff_r6;
    bVar1 = *(char *)(unaff_r4 + 10) + 1;
    *(byte *)(unaff_r4 + 10) = bVar1;
    if (0xc < bVar1) {
      *(short *)(unaff_r4 + 8) = *(short *)(unaff_r4 + 8) + 1;
      *(undefined1 *)(unaff_r4 + 10) = 1;
    }
  }
  *(undefined1 *)(unaff_r4 + 0x22) = 1;
  uVar2 = unaff_r7[1];
  *(undefined4 *)(unaff_r4 + 0x28) = *unaff_r7;
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
  FUN_0c2cf414();
  FUN_0c46e9f0();
  return;
}


