// FUN_0c656000 @ 0xc656000  (thumb)

void FUN_0c656000(undefined4 *param_1)

{
  undefined1 unaff_r4;
  int *piVar1;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x14) = unaff_r4;
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0c65616c();
      FUN_0c6563f8(10);
      FUN_0c6562c4(piVar1);
      *piVar1 = 0;
    }
    if (piVar1[1] != 0) {
      FUN_0c6563a4();
      FUN_0c6563f8(10);
      FUN_0c6563d4(piVar1 + 1);
      piVar1[1] = 0;
    }
    FUN_0c107100(piVar1 + 2);
    FUN_0c1071d4(piVar1 + 10);
    FUN_0c6560e0(piVar1);
    *param_1 = 0;
  }
  return;
}


