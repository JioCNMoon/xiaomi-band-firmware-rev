// FUN_0c8b27c0 @ 0xc8b27c0  (thumb)

void FUN_0c8b27c0(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar1;
  
  FUN_0c688864();
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c8b2514();
    }
    if (piVar1[1] != 0) {
      FUN_0c8b2514();
    }
    if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(piVar1[6],piVar1[4] & 0xfffffffe);
    }
    FUN_0c688864(piVar1,0x1c);
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x18),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r5 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x18),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f)) {
    FUN_0c688864();
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r4 + 0x18),*(uint *)(unaff_r4 + 0x10) & 0xfffffffe);
  FUN_0c688864();
  return;
}


