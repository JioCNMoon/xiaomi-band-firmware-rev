// FUN_0c1a9b08 @ 0xc1a9b08  (thumb)

void FUN_0c1a9b08(void)

{
  int iVar1;
  uint in_r3;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  in_r3 = in_r3 & 1;
  if (in_r3 != 0) {
    *unaff_r6 = 0xb00;
    *(undefined4 *)(unaff_r6 + 1) = 0x10200;
    in_r3 = 6;
    unaff_r10 = unaff_r10 + 6;
  }
  *(uint *)(unaff_r7 + 0x30) = in_r3;
  iVar1 = FUN_0c1a81e4();
  if (iVar1 == 0) {
    uVar2 = unaff_r10 + *(int *)(unaff_r7 + 0x30);
    if (uVar2 != 0) {
      *(ushort *)(unaff_r8 + 3) = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
      unaff_r9 = unaff_r9 + uVar2 + 2;
    }
    *(int *)(unaff_r4 + 0xe0) = unaff_r9 - unaff_r5;
    *(undefined4 *)(unaff_r4 + 0xdc) = 0x16;
    **(undefined1 **)(unaff_r4 + 0xd8) = 2;
    FUN_0c1a32f8();
  }
  return;
}


