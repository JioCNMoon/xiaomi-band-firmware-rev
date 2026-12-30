// FUN_0c990d80 @ 0xc990d80  (thumb)

int FUN_0c990d80(int param_1)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  if (param_1 != 0) {
    uStack00000004 = *(undefined4 *)(unaff_r7 + 0x24);
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x20);
    FUN_0c99ea68();
    uVar1 = *(ushort *)(unaff_r4 + 0x3c);
    *(ushort *)(unaff_r4 + 0x3c) = uVar1 + 1;
    *(int *)(unaff_r4 + (uint)uVar1 * 8 + 0x44) = param_1;
  }
  return param_1;
}


