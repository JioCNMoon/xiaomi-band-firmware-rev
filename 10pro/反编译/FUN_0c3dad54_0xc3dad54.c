// FUN_0c3dad54 @ 0xc3dad54  (thumb)

void FUN_0c3dad54(void)

{
  int unaff_r6;
  undefined4 *unaff_r8;
  int *piVar1;
  
  if (unaff_r8 != (undefined4 *)0x0) {
    piVar1 = (int *)*unaff_r8;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_0c3daafc();
      }
      if (piVar1[1] != 0) {
        FUN_0c3daafc();
      }
      FUN_0c688864(piVar1,0x18);
    }
    if (unaff_r8[1] != 0) {
      FUN_0c3daafc();
    }
    FUN_0c688864();
  }
  if (*(int *)(unaff_r6 + 4) != 0) {
    FUN_0c3daafc();
  }
  FUN_0c688864();
  FUN_0c688864();
  return;
}


