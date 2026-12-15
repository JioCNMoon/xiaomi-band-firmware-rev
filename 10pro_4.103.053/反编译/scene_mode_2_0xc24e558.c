// scene_mode_2 @ 0xc24e558  (thumb)

undefined4 scene_mode_2(void)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar1;
  
  FUN_0c276e3c();
  if ((unaff_r4 << 2 < 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r6 + 0x74) + unaff_r4 * 0x10 + 0xc) << 0x1e))) {
    FUN_0c276e3c();
  }
  else {
    FUN_0c276e3c();
  }
  *(short *)(unaff_r7 + 0x1c) = (short)unaff_r4;
  FUN_0c276d7c();
  iVar1 = *(int *)(unaff_r7 + 0x18);
  if (-1 < iVar1) {
    FUN_0c276e3c();
    *(int *)(unaff_r7 + 0x1c) = iVar1;
    FUN_0c276d7c();
    *(undefined4 *)(*(int *)(unaff_r6 + 0x124) + iVar1 * 0x14 + 8) = *(undefined4 *)(unaff_r8 + 4);
  }
  return *(undefined4 *)(unaff_r7 + 0x10);
}


