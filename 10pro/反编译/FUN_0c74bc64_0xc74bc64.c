// FUN_0c74bc64 @ 0xc74bc64  (thumb)

undefined4 FUN_0c74bc64(void)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  
  *(byte *)(unaff_r5 + 7) = *(byte *)(unaff_r5 + 7) | 1;
  *(uint *)(unaff_r4 + 0x78) = (uint)*(ushort *)((int)unaff_r6 + 6) * 10;
  *(uint *)(unaff_r4 + 0x7c) = (uint)*(ushort *)(unaff_r6 + 2) * 0x500;
  FUN_0c739850(*unaff_r6,unaff_r6 + 1,1);
  *unaff_r6 = 0;
  return 0;
}


