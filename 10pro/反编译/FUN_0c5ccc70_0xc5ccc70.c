// FUN_0c5ccc70 @ 0xc5ccc70  (thumb)

void FUN_0c5ccc70(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 8);
  if (pcVar2 == (code *)&UNK_0c68cc71) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 8);
    if (pcVar2 == (code *)&UNK_0c68cc71) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 8);
      if (pcVar2 != (code *)&UNK_0c68cc71) goto LAB_0c5cccd4;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 8);
      if (pcVar2 == (code *)&UNK_0c68cc71) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 8);
        if (pcVar2 != (code *)&UNK_0c68cc71) goto LAB_0c5cccd4;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 8);
        if (pcVar2 == (code *)&UNK_0c68cc71) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 8);
          if (pcVar2 != (code *)&UNK_0c68cc71) goto LAB_0c5cccd4;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 8);
          if (pcVar2 == (code *)&UNK_0c68cc71) {
            (**(code **)(*(int *)piVar1[1] + 8))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5cccd4:
  (*pcVar2)();
  return;
}


