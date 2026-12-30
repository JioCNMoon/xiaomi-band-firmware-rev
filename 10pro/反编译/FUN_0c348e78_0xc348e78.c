// FUN_0c348e78 @ 0xc348e78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c348e78(void)

{
  byte in_r3;
  int unaff_r7;
  
  *(byte *)(unaff_r7 + 8) = in_r3 | 2;
  FUN_0c34694c();
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xf4;
  *(undefined1 *)(unaff_r7 + 0xc) = 0xb0;
  FUN_0c34694c();
  FUN_0c346c9c();
  *(byte *)(unaff_r7 + 8) = *(byte *)(unaff_r7 + 8) & 0xfc | 1;
  *(byte *)(unaff_r7 + 0xc) = *(byte *)(unaff_r7 + 0xc) & 0xec | 0x10;
  FUN_0c34694c();
  FUN_0c34694c();
  FUN_0c34694c();
  FUN_0c346c9c();
  *(byte *)(unaff_r7 + 0xc) = *(byte *)(unaff_r7 + 0xc) & 0xfc | 3;
  FUN_0c34694c();
  FUN_0c135d0c(0x1c2);
  FUN_0c130d20(6,_FUN_0c348ef8);
  return 0;
}


