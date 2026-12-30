// FUN_0c83ca94 @ 0xc83ca94  (thumb)

undefined4 FUN_0c83ca94(void)

{
  int *piVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c809378();
  piVar1 = *(int **)(unaff_r7 + 0x30);
  if (piVar1 == unaff_r4) {
    (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))();
  }
  if (unaff_r5 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f)) {
    return 0;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  return 0;
}


