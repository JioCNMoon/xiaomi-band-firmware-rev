// FUN_0cb390dc @ 0xcb390dc  (thumb)

undefined4 FUN_0cb390dc(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = *(int *)(unaff_r4 + 0x210);
  *(undefined1 *)(iVar1 + 0x28) = 0x20;
  *(undefined1 *)(iVar1 + 0x29) = 0;
  *(undefined1 *)(iVar1 + 0x2a) = 0;
  *(undefined1 *)(iVar1 + 0x2b) = 0;
  if (*(uint *)(unaff_r5 + 4) < *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x28)) {
    *(uint *)(*(int *)(unaff_r4 + 0x210) + 0x28) = *(uint *)(unaff_r5 + 4);
  }
  func_0x0cbbb388(*(int *)(unaff_r4 + 0x210) + 8,unaff_r5 + 8);
  return 1;
}


