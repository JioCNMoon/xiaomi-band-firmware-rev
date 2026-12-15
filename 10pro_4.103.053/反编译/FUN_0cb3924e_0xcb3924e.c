// FUN_0cb3924e @ 0xcb3924e  (thumb)

undefined4 FUN_0cb3924e(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = *(int *)(unaff_r4 + 0x210);
  *(undefined1 *)(iVar1 + 0x100) = 0x40;
  *(undefined1 *)(iVar1 + 0x101) = 0;
  *(undefined1 *)(iVar1 + 0x102) = 0;
  *(undefined1 *)(iVar1 + 0x103) = 0;
  if (*(uint *)(unaff_r5 + 4) < *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x100)) {
    *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x100) = *(uint *)(unaff_r5 + 4);
  }
  func_0x0cbbb388(*(int *)(unaff_r4 + 0x210) + 0xc0,unaff_r5 + 8);
  return 1;
}


