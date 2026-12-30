// FUN_0c98658c @ 0xc98658c  (thumb)

void FUN_0c98658c(uint param_1)

{
  int unaff_r4;
  uint unaff_r5;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000014;
  
  uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x20);
  uStack00000000 = *(uint *)(unaff_r4 + 0x14);
  if (*(uint *)(unaff_r4 + 0x14) == param_1) {
    uStack00000000 = unaff_r5;
  }
  uStack0000000c = *(uint *)(unaff_r4 + 0x30);
  uStack00000008 = *(uint *)(unaff_r4 + 0x2c);
  if (uStack00000004 == 0) {
    uStack00000004 = 3;
  }
  if (uStack00000008 == param_1) {
    uStack00000008 = 0x14a;
  }
  if (uStack0000000c == param_1) {
    uStack0000000c = 0;
  }
  uStack00000014 = *(undefined4 *)(unaff_r4 + 0x34);
  uStack00000008 = uStack00000008 & 0xffff;
  uStack0000000c = uStack0000000c & 0xffff;
  FUN_0c986a60();
  return;
}


