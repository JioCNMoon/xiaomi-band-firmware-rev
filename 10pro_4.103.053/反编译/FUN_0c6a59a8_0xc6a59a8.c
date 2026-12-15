// FUN_0c6a59a8 @ 0xc6a59a8  (thumb)

void FUN_0c6a59a8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc66504,0x2cc65e90,0x2cdcf958);
  }
  else {
    if (piVar2[2] < 1) {
      FUN_0ca4ef40(3,0,0x2cc66524,0x2cc65e90,0x2cdcf958);
      return;
    }
    iVar1 = piVar2[2] + -1;
    piVar2[2] = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)(piVar2 + 1) = 0;
      if (*piVar2 != 0) {
        FUN_0c69b924();
        *piVar2 = 0;
      }
      func_0x0c596b38(piVar2);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}


