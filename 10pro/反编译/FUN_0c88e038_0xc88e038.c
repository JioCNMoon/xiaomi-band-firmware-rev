// FUN_0c88e038 @ 0xc88e038  (thumb)

undefined4 FUN_0c88e038(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r10;
  
  bVar1 = *(byte *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x30) = in_r3;
  FUN_0c88e374(*(undefined4 *)(unaff_r7 + 4),(int *)(unaff_r7 + 0x20));
  piVar2 = *(int **)(unaff_r7 + 0x30);
  if (piVar2 == (int *)(unaff_r7 + 0x20)) {
    (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  if ((unaff_r10 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x54),*(uint *)(unaff_r7 + 0x4c) & 0xfffffffe);
  }
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
  }
  if (unaff_r6 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if (unaff_r5 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
    return 0;
  }
  return 0;
}


