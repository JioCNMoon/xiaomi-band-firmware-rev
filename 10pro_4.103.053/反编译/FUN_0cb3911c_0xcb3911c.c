// FUN_0cb3911c @ 0xcb3911c  (thumb)

undefined4 FUN_0cb3911c(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = *(int *)(unaff_r4 + 0x210);
  *(undefined1 *)(iVar1 + 0x98) = 0x20;
  *(undefined1 *)(iVar1 + 0x99) = 0;
  *(undefined1 *)(iVar1 + 0x9a) = 0;
  *(undefined1 *)(iVar1 + 0x9b) = 0;
  if (*(uint *)(unaff_r5 + 4) < *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x98)) {
    *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x98) = *(uint *)(unaff_r5 + 4);
  }
  func_0x0cbbb388(*(int *)(unaff_r4 + 0x210) + 0x78,unaff_r5 + 8);
  return 1;
}


