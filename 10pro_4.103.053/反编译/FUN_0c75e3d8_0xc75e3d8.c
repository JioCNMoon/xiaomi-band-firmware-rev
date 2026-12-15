// FUN_0c75e3d8 @ 0xc75e3d8  (thumb)

void FUN_0c75e3d8(int param_1)

{
  int *piVar1;
  
  FUN_0ca4ef40(6,0,0x2cc471c0,0x2cc87ddc,0x2cddb43c);
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    FUN_0c8abb98(1);
    FUN_0c72cf30(piVar1 + 9);
    if (*piVar1 != 0) {
      FUN_0c88e50c();
      *piVar1 = 0;
    }
    if (piVar1[6] != 0) {
      FUN_0c5f7f48();
      piVar1[6] = 0;
    }
    FUN_0c72cf18(piVar1 + 7);
    FUN_0c72cf18(piVar1 + 8);
    if (piVar1[0xb] != 0) {
      FUN_0c7391c8();
      piVar1[0xb] = 0;
    }
    piVar1[1] = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    (*(code *)0x1c066089)(piVar1);
    return;
  }
  return;
}


