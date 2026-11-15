/* RXN_Get_Ephemeris_Rtcm @ 0xc4c169c */

void RXN_Get_Ephemeris_Rtcm(void)

{
  undefined2 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r7;
  ushort in_r12;
  
  *(ushort *)(unaff_r7 + 0x14) = in_r12 | (ushort)(unaff_r5 << 8);
  uVar1 = *(undefined2 *)(unaff_r4 + 0x2a);
  *(undefined2 *)(unaff_r7 + 0x16) = *(undefined2 *)(unaff_r4 + 0x12);
  *(undefined2 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x1a) = *(undefined1 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r4 + 0x41);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 10);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r4 + 0x45);
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r4 + 0x49);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x51);
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r4 + 0x4d);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  func_0x0c4c0a98(0xe,0xd);
  return;
}

