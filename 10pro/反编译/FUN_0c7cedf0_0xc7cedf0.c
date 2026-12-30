// FUN_0c7cedf0 @ 0xc7cedf0  (thumb)

void FUN_0c7cedf0(void)

{
  int unaff_r5;
  undefined4 *unaff_r6;
  int *piVar1;
  
  piVar1 = (int *)*unaff_r6;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c7cf48c();
    }
    if (piVar1[1] != 0) {
      FUN_0c7cf48c();
    }
    if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(piVar1[6],piVar1[4] & 0xfffffffe);
    }
    FUN_0c688864(piVar1,0x20);
  }
  piVar1 = (int *)unaff_r6[1];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c7cf48c();
    }
    if (piVar1[1] != 0) {
      FUN_0c7cf48c();
    }
    if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
      FUN_0c688864(piVar1[6],piVar1[4] & 0xfffffffe);
    }
    FUN_0c688864(piVar1,0x20);
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
    FUN_0c688864(unaff_r6[6],unaff_r6[4] & 0xfffffffe);
  }
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r5 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x18),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  }
  FUN_0c688864();
  return;
}


