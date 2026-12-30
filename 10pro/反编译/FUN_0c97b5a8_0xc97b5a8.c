// FUN_0c97b5a8 @ 0xc97b5a8  (thumb)

undefined4 FUN_0c97b5a8(int param_1)

{
  int *piVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  if (0 < *(int *)(unaff_r8 + 0x10)) {
    piVar1 = *(int **)(unaff_r8 + 0x14);
    do {
      param_1 = param_1 + 1;
      if (((*piVar1 == 0) && (piVar1[1] == 0)) && (piVar1[2] == 0)) {
        *piVar1 = unaff_r6;
        piVar1[1] = unaff_r5;
        piVar1[2] = unaff_r9;
        return 0;
      }
      piVar1 = piVar1 + 4;
    } while (*(int *)(unaff_r8 + 0x10) != param_1);
  }
  FUN_0c130d20(3,0x2cca8e30,0x2cdb91cc);
  return 0xffffffff;
}


