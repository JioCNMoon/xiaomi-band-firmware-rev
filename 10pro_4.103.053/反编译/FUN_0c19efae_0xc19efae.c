// FUN_0c19efae @ 0xc19efae  (thumb)

undefined4 FUN_0c19efae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r9 + 0x18) = param_3;
  *(int *)(unaff_r9 + 0x1c) = unaff_r5 - *(int *)(unaff_r4 + 0x20);
  *(undefined4 *)(unaff_r9 + 0x14) = *(undefined4 *)(unaff_r4 + 0x5c);
  *(undefined4 *)(unaff_r4 + 0x5c) = param_4;
  *(ushort *)(unaff_r9 + 0x22) =
       (ushort)*(byte *)(unaff_r4 + 7) | *(ushort *)(unaff_r9 + 0x22) & 0xfffe | 8;
  FUN_0c1a6e7c();
  *(ushort *)(unaff_r9 + 0x22) = *(ushort *)(unaff_r9 + 0x22) & 0xfff7;
  *(undefined4 *)(unaff_r4 + 0x5c) = *(undefined4 *)(unaff_r9 + 0x14);
  if (unaff_r8 < 0) {
    if (*(uint *)(*(int *)(unaff_r4 + 0x14) + 4) < *(uint *)(unaff_r4 + 0xc)) {
      *(uint *)(*(int *)(unaff_r4 + 0x14) + 4) = *(uint *)(unaff_r4 + 0xc);
    }
  }
  return 0;
}


