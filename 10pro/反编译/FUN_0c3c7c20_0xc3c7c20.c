// FUN_0c3c7c20 @ 0xc3c7c20  (thumb)

void FUN_0c3c7c20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  char *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r6;
  unaff_r7[4] = unaff_r7;
  *unaff_r6 = param_3;
  unaff_r6[1] = unaff_r4;
  unaff_r6[2] = unaff_r6;
  unaff_r6[3] = unaff_r7;
  if (*unaff_r5 == '\x01') {
    uRam0000023c = *(undefined4 *)(unaff_r5 + 0x6a);
    uRam00000240 = *(undefined4 *)(unaff_r5 + 0x6e);
    uRam00000244 = *(uint *)(unaff_r5 + 0x72);
    uRam00000248 = *(ushort *)(unaff_r5 + 0x76);
    uStack00000010 = uRam00000244 >> 0x10;
    uStack00000014 = (uint)uRam00000248;
    uStack00000008 = (uint)*(ushort *)(unaff_r4 + 0x232);
    uStack0000000c = uRam00000244 & 0xffff;
    uStack00000004 = (uint)*(ushort *)(unaff_r4 + 0x230);
    uStack00000000 = (uint)*(ushort *)(unaff_r4 + 0x22e);
    FUN_0c130d20(6,0x2cb7c80c,0x2cb7bbbc,*(undefined2 *)(unaff_r4 + 0x22c));
  }
  return;
}


