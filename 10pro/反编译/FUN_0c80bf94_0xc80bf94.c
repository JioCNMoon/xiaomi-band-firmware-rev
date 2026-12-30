// FUN_0c80bf94 @ 0xc80bf94  (thumb)

void FUN_0c80bf94(void)

{
  byte bVar1;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  int *piVar2;
  
  if (unaff_r8 != (int *)0x0) {
    if (*unaff_r8 != 0) {
      FUN_0c80b788();
    }
    if (unaff_r8[1] != 0) {
      FUN_0c80b788();
    }
    if ((int)((uint)*(byte *)(unaff_r8 + 7) << 0x1f) < 0) {
      FUN_0c688864(unaff_r8[9],unaff_r8[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
      FUN_0c688864(unaff_r8[6],unaff_r8[4] & 0xfffffffe);
    }
    FUN_0c688864();
  }
  piVar2 = *(int **)(unaff_r5 + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      FUN_0c80b788();
    }
    if (piVar2[1] != 0) {
      FUN_0c80b788();
    }
    if ((int)((uint)*(byte *)(piVar2 + 7) << 0x1f) < 0) {
      FUN_0c688864(piVar2[9],piVar2[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(piVar2,0x28);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x24),*(uint *)(unaff_r5 + 0x1c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r5 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x18),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r6 + 0x1c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x24),*(uint *)(unaff_r6 + 0x1c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r6 + 0x10);
  }
  else {
    bVar1 = *(byte *)(unaff_r6 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x18),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


