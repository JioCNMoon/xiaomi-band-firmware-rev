// FUN_0c68b370 @ 0xc68b370  (thumb)

void FUN_0c68b370(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc5ae8c,0x2cc606bc,0x2cdce334);
  }
  else {
    if (piVar2[2] < 1) {
      FUN_0ca4ef40(3,0,0x2cc5aeb8,0x2cc606bc,0x2cdce334);
      return;
    }
    iVar1 = piVar2[2] + -1;
    piVar2[2] = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)(piVar2 + 1) = 0;
      if (*piVar2 != 0) {
        FUN_0c685d78();
        *piVar2 = 0;
      }
      func_0x0c596b38(piVar2);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}


