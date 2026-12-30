// FUN_0c3d6324 @ 0xc3d6324  (thumb)

undefined4 FUN_0c3d6324(void)

{
  uint uVar1;
  int unaff_r7;
  
  FUN_0c06b0e8(3,0x2c752704,0x2c69dc67);
  FUN_0c0834a4();
  for (uVar1 = 0; uVar1 < *(uint *)(unaff_r7 + 0x3c); uVar1 = uVar1 + 1) {
    if (*(int *)(*(int *)(unaff_r7 + 0x38) + uVar1 * 4) != 0) {
      FUN_0c070790();
      *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + uVar1 * 4) = 0;
    }
  }
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
  }
  if (*(int *)(unaff_r7 + 0x7c) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r7 + 0x7c) = 0;
  }
  IoJzH(*(undefined4 *)(unaff_r7 + 0x8c));
  if (*(int *)(unaff_r7 + 0x8c) != 0) {
    FUN_0c070790();
  }
  FUN_0c070790();
  FUN_0c3d2ba2();
  FUN_0c06b0e8(6,0x2c752599,0x2c69dc67,0x2c754126);
  return 0;
}


