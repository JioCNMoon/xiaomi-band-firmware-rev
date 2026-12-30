// FUN_0c5ccb98 @ 0xc5ccb98  (thumb)

void FUN_0c5ccb98(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x14);
  if (pcVar2 == (code *)&UNK_0c68cb99) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 0x14);
    if (pcVar2 == (code *)&UNK_0c68cb99) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x14);
      if (pcVar2 != (code *)&UNK_0c68cb99) goto LAB_0c5ccbfc;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x14);
      if (pcVar2 == (code *)&UNK_0c68cb99) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x14);
        if (pcVar2 != (code *)&UNK_0c68cb99) goto LAB_0c5ccbfc;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x14);
        if (pcVar2 == (code *)&UNK_0c68cb99) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x14);
          if (pcVar2 != (code *)&UNK_0c68cb99) goto LAB_0c5ccbfc;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x14);
          if (pcVar2 == (code *)&UNK_0c68cb99) {
            (**(code **)(*(int *)piVar1[1] + 0x14))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5ccbfc:
  (*pcVar2)();
  return;
}


