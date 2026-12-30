// FUN_0c5ccac0 @ 0xc5ccac0  (thumb)

void FUN_0c5ccac0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x2c);
  if (pcVar2 == (code *)&UNK_0c68cac1) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 0x2c);
    if (pcVar2 == (code *)&UNK_0c68cac1) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x2c);
      if (pcVar2 != (code *)&UNK_0c68cac1) goto LAB_0c5ccb24;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x2c);
      if (pcVar2 == (code *)&UNK_0c68cac1) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x2c);
        if (pcVar2 != (code *)&UNK_0c68cac1) goto LAB_0c5ccb24;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x2c);
        if (pcVar2 == (code *)&UNK_0c68cac1) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x2c);
          if (pcVar2 != (code *)&UNK_0c68cac1) goto LAB_0c5ccb24;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x2c);
          if (pcVar2 == (code *)&UNK_0c68cac1) {
            (**(code **)(*(int *)piVar1[1] + 0x2c))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5ccb24:
  (*pcVar2)();
  return;
}


