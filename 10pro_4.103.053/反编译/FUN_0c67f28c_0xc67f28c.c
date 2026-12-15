// FUN_0c67f28c @ 0xc67f28c  (thumb)

void FUN_0c67f28c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc5fb88,0x2cc5fa10,0x2cdcd630);
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 4) = 0;
    if (*piVar1 != 0) {
      FUN_0c673644(*piVar1,param_2,param_3);
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


