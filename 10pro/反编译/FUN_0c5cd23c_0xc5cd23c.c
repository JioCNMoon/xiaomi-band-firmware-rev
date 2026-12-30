// FUN_0c5cd23c @ 0xc5cd23c  (thumb)

void FUN_0c5cd23c(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x24);
  if (pcVar2 == (code *)&UNK_0c68d23d) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 0x24);
    if (pcVar2 == (code *)&UNK_0c68d23d) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x24);
      if (pcVar2 != (code *)&UNK_0c68d23d) goto LAB_0c5cd2a0;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x24);
      if (pcVar2 == (code *)&UNK_0c68d23d) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x24);
        if (pcVar2 != (code *)&UNK_0c68d23d) goto LAB_0c5cd2a0;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x24);
        if (pcVar2 == (code *)&UNK_0c68d23d) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x24);
          if (pcVar2 != (code *)&UNK_0c68d23d) goto LAB_0c5cd2a0;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x24);
          if (pcVar2 == (code *)&UNK_0c68d23d) {
            (**(code **)(*(int *)piVar1[1] + 0x24))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5cd2a0:
  (*pcVar2)();
  return;
}


