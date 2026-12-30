// FUN_0c6b6f50 @ 0xc6b6f50  (thumb)

undefined4 FUN_0c6b6f50(int param_1)

{
  int unaff_r5;
  int unaff_r6;
  uint uStack00000008;
  int iStack0000000c;
  
  *(char *)(param_1 + 0x10) = (char)((ushort)*(undefined2 *)(unaff_r5 + 0x10) >> 8);
  *(char *)(param_1 + 0x11) = (char)*(undefined2 *)(unaff_r5 + 0x10);
  *(char *)(param_1 + 0x12) = (char)((ushort)*(undefined2 *)(unaff_r5 + 0x12) >> 8);
  *(char *)(param_1 + 0x13) = (char)*(undefined2 *)(unaff_r5 + 0x12);
  *(char *)(param_1 + 0x14) = (char)((ushort)*(undefined2 *)(unaff_r5 + 0x14) >> 8);
  *(char *)(param_1 + 0x15) = (char)*(undefined2 *)(unaff_r5 + 0x14);
  uStack00000008 = unaff_r6 * 0x16 & 0xffff;
  iStack0000000c = param_1;
  FUN_0c6b6d18();
  bthci_register();
  return 0;
}


