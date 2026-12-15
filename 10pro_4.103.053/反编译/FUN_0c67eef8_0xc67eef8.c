// FUN_0c67eef8 @ 0xc67eef8  (thumb)

void FUN_0c67eef8(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc5fa3c,0x2cc5fa10,0x2cdcd7a4);
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 4) = 0;
    if (*piVar1 != 0) {
      FUN_0c673644();
      *piVar1 = 0;
    }
  }
  return;
}


