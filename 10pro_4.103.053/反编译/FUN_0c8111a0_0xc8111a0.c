// FUN_0c8111a0 @ 0xc8111a0  (thumb)

void FUN_0c8111a0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2ccacd34,0x2ccac298,0x2cdeb3c8);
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


