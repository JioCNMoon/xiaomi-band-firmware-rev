// FUN_0c5ccdf0 @ 0xc5ccdf0  (thumb)

void FUN_0c5ccdf0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x1c);
  if (pcVar2 == (code *)&UNK_0c68cdf1) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (pcVar2 == (code *)&UNK_0c68cdf1) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x1c);
      if (pcVar2 != (code *)&UNK_0c68cdf1) goto LAB_0c5cce54;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x1c);
      if (pcVar2 == (code *)&UNK_0c68cdf1) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x1c);
        if (pcVar2 != (code *)&UNK_0c68cdf1) goto LAB_0c5cce54;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x1c);
        if (pcVar2 == (code *)&UNK_0c68cdf1) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x1c);
          if (pcVar2 != (code *)&UNK_0c68cdf1) goto LAB_0c5cce54;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x1c);
          if (pcVar2 == (code *)&UNK_0c68cdf1) {
            (**(code **)(*(int *)piVar1[1] + 0x1c))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5cce54:
  (*pcVar2)();
  return;
}


