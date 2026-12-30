// FUN_0c5cccdc @ 0xc5cccdc  (thumb)

void FUN_0c5cccdc(int param_1)

{
  int *piVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0xc);
  if (pcVar2 == (code *)&UNK_0c68ccdd) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar2 = *(code **)(*piVar1 + 0xc);
    if (pcVar2 == (code *)&UNK_0c68ccdd) {
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0xc);
      if (pcVar2 != (code *)&UNK_0c68ccdd) goto LAB_0c5ccd40;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0xc);
      if (pcVar2 == (code *)&UNK_0c68ccdd) {
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0xc);
        if (pcVar2 != (code *)&UNK_0c68ccdd) goto LAB_0c5ccd40;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0xc);
        if (pcVar2 == (code *)&UNK_0c68ccdd) {
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0xc);
          if (pcVar2 != (code *)&UNK_0c68ccdd) goto LAB_0c5ccd40;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0xc);
          if (pcVar2 == (code *)&UNK_0c68ccdd) {
            (**(code **)(*(int *)piVar1[1] + 0xc))();
            return;
          }
        }
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5ccd40:
  (*pcVar2)();
  return;
}


