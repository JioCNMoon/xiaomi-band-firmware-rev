// FUN_0c67ef28 @ 0xc67ef28  (thumb)

void FUN_0c67ef28(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc5fa60,0x2cc5fa10,0x2cdcd708);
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


