// FUN_0c304200 @ 0xc304200  (thumb)

void FUN_0c304200(void)

{
  uint in_r3;
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR != '\0') {
    in_r3 = 0x81ff;
  }
  if (in_ZR == '\0') {
    *(uint *)(unaff_r5 + 8) = in_r3;
    in_r3 = (uint)*(ushort *)(unaff_r8 + 0x1a);
  }
  if (in_ZR == '\0') {
    iVar1 = in_r3 << 3;
  }
  else {
    *(uint *)(unaff_r5 + 8) = in_r3;
    iVar1 = *(int *)(unaff_r8 + 0x1c);
  }
  *(int *)(unaff_r5 + 0x18) = iVar1;
  *(undefined4 *)(unaff_r5 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r5 + 0x58) = iVar1 + 0x1ffU >> 9;
  *(undefined4 *)(unaff_r5 + 0x5c) = unaff_r4;
  *(undefined2 *)(unaff_r5 + 0x50) = 0x200;
  FUN_0c300a3c();
  FUN_0c069ed4();
  return;
}


