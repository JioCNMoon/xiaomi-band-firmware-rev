// FUN_0c1bb3de @ 0xc1bb3de  (thumb)

void FUN_0c1bb3de(int param_1)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  
  FUN_0c1c0ad4(*(undefined4 *)(param_1 + 0x10));
  FUN_0c1c0ad4(*(undefined4 *)(unaff_r4 + 0x14),0x2a,0);
  if ((*(int *)(unaff_r4 + 0x14) != 0) && ((int)((uint)*(byte *)(unaff_r4 + 0x28) << 0x1e) < 0)) {
    FUN_0c1c2784();
  }
  *(undefined4 *)(unaff_r4 + 0x14) = 0;
  *(byte *)(unaff_r4 + 0x28) = *(byte *)(unaff_r4 + 0x28) & 0xfe;
  *(undefined4 *)(unaff_r4 + 0x18) = 0;
  FUN_0c45d264(*unaff_r5,0x60);
  FUN_0c1bb38a(*(undefined4 *)(unaff_r4 + 0x10));
  return;
}


