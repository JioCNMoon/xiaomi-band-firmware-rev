// FUN_0c813074 @ 0xc813074  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c813074(int param_1)

{
  int *piVar1;
  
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


