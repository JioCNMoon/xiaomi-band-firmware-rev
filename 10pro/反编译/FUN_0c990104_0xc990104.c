// FUN_0c990104 @ 0xc990104  (thumb)

undefined4 FUN_0c990104(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  int unaff_r4;
  
  if (param_3 << 0x1f < 0) {
    uVar1 = *(ushort *)(param_4 + 10);
  }
  else {
    uVar1 = *(ushort *)(param_4 + 8);
  }
  *(uint *)(unaff_r4 + 0x80) = (uint)uVar1;
  *(undefined4 *)(unaff_r4 + 0x84) = 0;
  *(byte *)(param_4 + 0x28) =
       *(byte *)(param_4 + 0x28) & 0xfb | (byte)((*(byte *)(param_4 + 0x28) & 1) << 2);
  func_0x0ca008c8();
  return 0;
}


