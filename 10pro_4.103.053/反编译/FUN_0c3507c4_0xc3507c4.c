// FUN_0c3507c4 @ 0xc3507c4  (thumb)

void FUN_0c3507c4(int param_1)

{
  int *piVar1;
  undefined1 auStack_2ec [60];
  undefined1 auStack_2b0 [672];
  
  piVar1 = *(int **)(param_1 + 0x2b0);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    FUN_0c353264();
    *piVar1 = 0;
  }
  if (*(short *)(param_1 + 0x10) == 0) {
    return;
  }
  func_0x0c596e18(auStack_2ec,0,0x2dc);
  func_0x0c595e30(auStack_2b0,param_1 + 0x10,0x2a0);
  FUN_0c34c0e0(*(undefined4 *)(param_1 + 8),auStack_2ec,0x1060003);
  *(undefined2 *)(param_1 + 0x10) = 0;
  return;
}


