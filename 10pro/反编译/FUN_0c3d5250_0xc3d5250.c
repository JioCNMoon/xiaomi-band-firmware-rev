// FUN_0c3d5250 @ 0xc3d5250  (thumb)

void FUN_0c3d5250(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  uint uStack00000018;
  uint uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  uStack0000001c = (uint)*(ushort *)(unaff_r4 + 0x7a);
  uStack00000018 = (uint)*(ushort *)(unaff_r4 + 0x78);
  uStack00000014 = (uint)*(ushort *)(unaff_r4 + 0x76);
  uStack00000010 = (uint)*(ushort *)(unaff_r4 + 0x74);
  uStack0000000c = (uint)*(ushort *)(unaff_r4 + 0x72);
  uStack00000008 = (uint)*(ushort *)(unaff_r4 + 0x70);
  uStack00000020 = param_2;
  uStack00000024 = param_3;
  FUN_0c130d20();
  *(undefined2 *)(unaff_r4 + 0x86) = *(undefined2 *)(unaff_r4 + 0x92);
  if (*(char *)(unaff_r4 + 0x98) != '\0') {
    *(undefined2 *)(unaff_r4 + 0x88) = *(undefined2 *)(unaff_r4 + 0x94);
    *(undefined2 *)(unaff_r4 + 0x8a) = *(undefined2 *)(unaff_r4 + 0x96);
  }
  FUN_0c130d20(6,0x2cb7e750,0x2cb7e4f0);
  FUN_0c3d4ad8();
  return;
}


