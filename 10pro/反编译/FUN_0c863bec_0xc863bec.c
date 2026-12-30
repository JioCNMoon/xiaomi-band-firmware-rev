// FUN_0c863bec @ 0xc863bec  (thumb)

undefined4 FUN_0c863bec(void)

{
  int unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r8;
  int iStack00000000;
  
  if ((int)((uint)*(byte *)(unaff_r4 + 0x28) << 0x1f) < 0) {
    iStack00000000 = *(int *)(unaff_r4 + 0x30);
  }
  else {
    iStack00000000 = unaff_r4 + 0x29;
  }
  FUN_0c9089b4(2,0x2cca5be0,0x2cca5bec,*(undefined4 *)(unaff_r4 + 0x24));
  if (unaff_r8 == 0) {
    return 0;
  }
  func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x20),0x4000);
  func_0x0c4c7eb8(*(undefined4 *)(unaff_r4 + 0x20));
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x20),9,0);
  *unaff_r6 = 1;
  return 0;
}


