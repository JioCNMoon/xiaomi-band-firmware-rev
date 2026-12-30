// FUN_0c7ae338 @ 0xc7ae338  (thumb)

void FUN_0c7ae338(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar1;
  int unaff_r8;
  int *piVar2;
  
  FUN_0c7ae218();
  if (*(int *)(unaff_r8 + 4) != 0) {
    FUN_0c7ae218();
  }
  if ((int)((uint)*(byte *)(unaff_r8 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r8 + 0x18),*(uint *)(unaff_r8 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  piVar2 = *(int **)(unaff_r6 + 4);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      FUN_0c7ae218();
    }
    if (piVar2[1] != 0) {
      FUN_0c7ae218();
    }
    if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(piVar2,0x24);
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x18),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  puVar1 = *(undefined4 **)(unaff_r5 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c7ae218();
      }
      if (piVar2[1] != 0) {
        FUN_0c7ae218();
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar2,0x24);
    }
    piVar2 = (int *)puVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c7ae218();
      }
      if (piVar2[1] != 0) {
        FUN_0c7ae218();
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar2,0x24);
    }
    if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar1[6],puVar1[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar1,0x24);
  }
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


