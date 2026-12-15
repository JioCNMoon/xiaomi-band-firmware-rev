// FUN_0cb39164 @ 0xcb39164  (thumb)

undefined4 FUN_0cb39164(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = *(int *)(unaff_r4 + 0x210);
  *(undefined1 *)(iVar1 + 0xbc) = 0x20;
  *(undefined1 *)(iVar1 + 0xbd) = 0;
  *(undefined1 *)(iVar1 + 0xbe) = 0;
  *(undefined1 *)(iVar1 + 0xbf) = 0;
  if (*(uint *)(unaff_r5 + 4) < *(uint *)(*(int *)(unaff_r4 + 0x210) + 0xbc)) {
    *(uint *)(*(int *)(unaff_r4 + 0x210) + 0xbc) = *(uint *)(unaff_r5 + 4);
  }
  func_0x0cbbb388(*(int *)(unaff_r4 + 0x210) + 0x9c,unaff_r5 + 8);
  return 1;
}


