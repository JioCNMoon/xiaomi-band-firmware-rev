// FUN_0c5cd1d0 @ 0xc5cd1d0  (thumb)

void FUN_0c5cd1d0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x18);
  if (pcVar2 == (code *)&UNK_0c68d1d1) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 0x18);
    if (pcVar2 == (code *)&UNK_0c68d1d1) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x18);
      if (pcVar2 != (code *)&UNK_0c68d1d1) goto LAB_0c5cd234;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x18);
      if (pcVar2 == (code *)&UNK_0c68d1d1) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x18);
        if (pcVar2 != (code *)&UNK_0c68d1d1) goto LAB_0c5cd234;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x18);
        if (pcVar2 == (code *)&UNK_0c68d1d1) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x18);
          if (pcVar2 != (code *)&UNK_0c68d1d1) goto LAB_0c5cd234;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x18);
          if (pcVar2 == (code *)&UNK_0c68d1d1) {
            (**(code **)(*(int *)piVar1[1] + 0x18))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5cd234:
  (*pcVar2)();
  return;
}


