// FUN_0cb39094 @ 0xcb39094  (thumb)

undefined4 FUN_0cb39094(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = *(int *)(unaff_r4 + 0x210);
  *(undefined1 *)(iVar1 + 0x74) = 0x48;
  *(undefined1 *)(iVar1 + 0x75) = 0;
  *(undefined1 *)(iVar1 + 0x76) = 0;
  *(undefined1 *)(iVar1 + 0x77) = 0;
  if (*(uint *)(unaff_r5 + 4) < *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x74)) {
    *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x74) = *(uint *)(unaff_r5 + 4);
  }
  func_0x0cbbb388(*(int *)(unaff_r4 + 0x210) + 0x2c,unaff_r5 + 8);
  return 1;
}


