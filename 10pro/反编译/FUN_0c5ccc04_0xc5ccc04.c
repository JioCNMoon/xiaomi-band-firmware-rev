// FUN_0c5ccc04 @ 0xc5ccc04  (thumb)

void FUN_0c5ccc04(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x20);
  if (pcVar2 == (code *)&UNK_0c68cc05) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 0x20);
    if (pcVar2 == (code *)&UNK_0c68cc05) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x20);
      if (pcVar2 != (code *)&UNK_0c68cc05) goto LAB_0c5ccc68;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0x20);
      if (pcVar2 == (code *)&UNK_0c68cc05) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x20);
        if (pcVar2 != (code *)&UNK_0c68cc05) goto LAB_0c5ccc68;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0x20);
        if (pcVar2 == (code *)&UNK_0c68cc05) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x20);
          if (pcVar2 != (code *)&UNK_0c68cc05) goto LAB_0c5ccc68;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0x20);
          if (pcVar2 == (code *)&UNK_0c68cc05) {
            (**(code **)(*(int *)piVar1[1] + 0x20))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5ccc68:
  (*pcVar2)();
  return;
}


