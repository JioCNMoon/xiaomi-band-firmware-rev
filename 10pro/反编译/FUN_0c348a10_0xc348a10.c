// FUN_0c348a10 @ 0xc348a10  (thumb)

undefined4 FUN_0c348a10(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  byte bVar1;
  
  bVar1 = bRam2cd08fcc & 0xf;
  FUN_0c346c9c();
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xf0 | bVar1;
  FUN_0c34694c();
  *unaff_r5 = 0x9c4;
  *(undefined4 *)(unaff_r4 + 0x50) = 0x9c4;
  FUN_0c346c9c();
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) & 0xfc | 3;
  FUN_0c34694c();
  FUN_0c135d0c(0x1c2);
  return 0;
}


