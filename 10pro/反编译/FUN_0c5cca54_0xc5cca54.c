// FUN_0c5cca54 @ 0xc5cca54  (thumb)

void FUN_0c5cca54(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x10);
  if (pcVar2 == (code *)&UNK_0c68ca55) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 0x10);
    if (pcVar2 == (code *)&UNK_0c68ca55) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x10);
      if (pcVar2 != (code *)&UNK_0c68ca55) goto LAB_0c5ccab8;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x10);
      if (pcVar2 == (code *)&UNK_0c68ca55) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x10);
        if (pcVar2 != (code *)&UNK_0c68ca55) goto LAB_0c5ccab8;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x10);
        if (pcVar2 == (code *)&UNK_0c68ca55) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x10);
          if (pcVar2 != (code *)&UNK_0c68ca55) goto LAB_0c5ccab8;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x10);
          if (pcVar2 == (code *)&UNK_0c68ca55) {
            (**(code **)(*(int *)piVar1[1] + 0x10))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5ccab8:
  (*pcVar2)();
  return;
}


