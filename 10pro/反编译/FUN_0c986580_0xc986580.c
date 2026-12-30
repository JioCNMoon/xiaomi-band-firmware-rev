// FUN_0c986580 @ 0xc986580  (thumb)

void FUN_0c986580(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int iStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000014;
  
  if (unaff_r4 == 0) {
    uStack00000008 = 0x14a;
    uStack00000004 = 3;
    uStack00000014 = 0;
    uStack0000000c = 0;
  }
  else {
    uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x20);
    iVar1 = *(int *)(unaff_r4 + 0x14);
    if (*(int *)(unaff_r4 + 0x14) == 0x7fff) {
      iVar1 = unaff_r5;
    }
    uStack0000000c = *(uint *)(unaff_r4 + 0x30);
    uStack00000008 = *(uint *)(unaff_r4 + 0x2c);
    if (uStack00000004 == 0) {
      uStack00000004 = 3;
    }
    if (uStack00000008 == 0x7fff) {
      uStack00000008 = 0x14a;
    }
    if (uStack0000000c == 0x7fff) {
      uStack0000000c = 0;
    }
    uStack00000014 = *(undefined4 *)(unaff_r4 + 0x34);
    uStack00000008 = uStack00000008 & 0xffff;
    uStack0000000c = uStack0000000c & 0xffff;
    unaff_r5 = iVar1;
  }
  iStack00000000 = unaff_r5;
  FUN_0c986a60();
  return;
}


