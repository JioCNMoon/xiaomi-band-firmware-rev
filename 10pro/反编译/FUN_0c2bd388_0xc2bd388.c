// FUN_0c2bd388 @ 0xc2bd388  (thumb)

undefined4 FUN_0c2bd388(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r4;
  ushort unaff_r8;
  undefined4 *in_r12;
  
  *in_r12 = in_r3;
  *(ushort *)(unaff_r4 + 0x4a) = unaff_r8 | 2;
  iVar1 = FUN_0c2bad54();
  if (iVar1 == 0) {
    *(ushort *)(unaff_r4 + 0x4a) = unaff_r8 & 0xffbf | 2;
  }
  else {
    *(ushort *)(unaff_r4 + 0x4a) = unaff_r8 | 0x42;
  }
  return 2;
}


