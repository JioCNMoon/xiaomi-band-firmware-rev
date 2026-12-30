// FUN_0c5ccb2c @ 0xc5ccb2c  (thumb)

void FUN_0c5ccb2c(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x28);
  if (pcVar2 == (code *)&UNK_0c68cb2d) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 0x28);
    if (pcVar2 == (code *)&UNK_0c68cb2d) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x28);
      if (pcVar2 != (code *)&UNK_0c68cb2d) goto LAB_0c5ccb90;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x28);
      if (pcVar2 == (code *)&UNK_0c68cb2d) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x28);
        if (pcVar2 != (code *)&UNK_0c68cb2d) goto LAB_0c5ccb90;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x28);
        if (pcVar2 == (code *)&UNK_0c68cb2d) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x28);
          if (pcVar2 != (code *)&UNK_0c68cb2d) goto LAB_0c5ccb90;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x28);
          if (pcVar2 == (code *)&UNK_0c68cb2d) {
            (**(code **)(*(int *)piVar1[1] + 0x28))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5ccb90:
  (*pcVar2)();
  return;
}


