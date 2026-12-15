// FUN_0c813068 @ 0xc813068  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c813068(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int unaff_r4;
  int *piVar1;
  undefined4 unaff_r7;
  
  do {
    *param_3 = param_4;
    param_3[1] = unaff_r4;
    param_3[2] = unaff_r7;
    param_3 = param_3 + 3;
  } while (-1 < unaff_r4 + -0xca);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cca8728,0x2ccac298,_FUN_0c8130bc);
    if (piVar1[2] != 0) {
      FUN_0c895248();
      piVar1[2] = 0;
    }
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x34))();
      FUN_0c811084(*piVar1);
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


