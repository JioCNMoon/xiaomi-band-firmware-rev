// FUN_0c271d78 @ 0xc271d78  (thumb)

void FUN_0c271d78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_lr;
  
  *(undefined4 *)(unaff_r4 + 0x84) = param_4;
  *(undefined4 *)(unaff_r4 + 0x88) = in_lr;
  *(undefined4 *)(unaff_r4 + 0x74) = param_3;
  *(undefined4 *)(unaff_r4 + 0x78) = 0xff560e;
  *(short *)(unaff_r4 + 0x68) = (short)param_1;
  *(uint *)(unaff_r4 + 0x1c) = (uint)*(ushort *)(unaff_r5 + 0xfe);
  *(uint *)(unaff_r4 + 0x20) = (uint)*(ushort *)(unaff_r5 + 0x100);
  uVar1 = FUN_0c271910(param_1,unaff_r5 + 0x4c);
  *(undefined4 *)(unaff_r4 + 0x28) = 0xffa020;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0x7a551a;
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  return;
}


