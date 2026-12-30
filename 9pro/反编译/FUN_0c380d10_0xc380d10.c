// FUN_0c380d10 @ 0xc380d10  (thumb)

void FUN_0c380d10(int param_1)

{
  int *piVar1;
  int unaff_r7;
  
  if (param_1 != 0) {
    for (piVar1 = *(int **)(*(int *)(unaff_r7 + 8) + 8); piVar1 != (int *)0x0;
        piVar1 = (int *)*piVar1) {
      FUN_0c380ba0(unaff_r7 + 0x28,param_1 + 0x14,piVar1 + 2);
    }
  }
  return;
}


