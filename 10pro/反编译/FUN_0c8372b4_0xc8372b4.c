// FUN_0c8372b4 @ 0xc8372b4  (thumb)

void FUN_0c8372b4(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r6 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r6 + 0x18),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  puVar1 = *(undefined4 **)(unaff_r5 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c83714c();
      }
      if (piVar2[1] != 0) {
        FUN_0c83714c();
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar2,0x28);
    }
    piVar2 = (int *)puVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c83714c();
      }
      if (piVar2[1] != 0) {
        FUN_0c83714c();
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar2,0x28);
    }
    if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar1[6],puVar1[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar1,0x28);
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


