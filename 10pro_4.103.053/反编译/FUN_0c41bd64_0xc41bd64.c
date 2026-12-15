// FUN_0c41bd64 @ 0xc41bd64  (thumb)

void FUN_0c41bd64(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x214) != 0) {
    piVar2 = *(int **)(param_1 + 0x210);
    piVar1 = *(int **)(*(int *)(param_1 + 0x20c) + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    *(undefined4 *)(param_1 + 0x214) = 0;
    while (piVar2 != (int *)(param_1 + 0x20c)) {
      piVar1 = (int *)piVar2[6];
      piVar3 = (int *)piVar2[1];
      if (piVar1 == piVar2 + 2) {
        (**(code **)(*piVar1 + 0x10))();
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
      FUN_0c9c1eac(piVar2,0x20);
      piVar2 = piVar3;
    }
  }
  return;
}


