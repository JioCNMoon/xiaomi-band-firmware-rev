// FUN_0c6af754 @ 0xc6af754  (thumb)

void FUN_0c6af754(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc687f0,0x2cc68e54,0x2cdd058c);
  piVar1 = *(int **)(param_1 + 0x44);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    FUN_0c6c620c();
    (**(code **)(*piVar1 + 0x9c))();
    if (piVar1[0x11] != 0) {
      FUN_0c895248();
    }
    if (piVar1[10] != 0) {
      func_0x0c5972e8();
      piVar1[10] = 0;
    }
    if (piVar1[0xf] != 0) {
      func_0x0c596ec8();
      piVar1[0xf] = 0;
    }
    if (piVar1[0x15] != 0) {
      FUN_0c81eb1c();
      piVar1[0x15] = 0;
    }
    func_0x0c595e00(piVar1 + 0x11,0,8);
    FUN_0c6af258(*piVar1);
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


