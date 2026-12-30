// FUN_0c7dc092 @ 0xc7dc092  (thumb)

void FUN_0c7dc092(void)

{
  undefined4 *unaff_r6;
  int *piVar1;
  
  if (unaff_r6 != (undefined4 *)0x0) {
    piVar1 = (int *)*unaff_r6;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c7dbf6c();
      }
      if (piVar1[1] != 0) {
        FUN_0c7dbf6c();
      }
      FUN_0c688864(piVar1,0x20);
    }
    piVar1 = (int *)unaff_r6[1];
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c7dbf6c();
      }
      if (piVar1[1] != 0) {
        FUN_0c7dbf6c();
      }
      FUN_0c688864(piVar1,0x20);
    }
    FUN_0c688864();
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


