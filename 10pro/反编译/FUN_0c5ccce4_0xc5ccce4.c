// FUN_0c5ccce4 @ 0xc5ccce4  (thumb)

void FUN_0c5ccce4(int param_1,undefined4 param_2,code *param_3,int param_4)

{
  int *piVar1;
  code *pcVar2;
  code *pcVar3;
  
  pcVar3 = *(code **)(param_4 + 0xc);
  if (pcVar3 == param_3) {
    pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0xc);
    if (pcVar2 == pcVar3) {
      piVar1 = (int *)(*(int **)(param_1 + 4))[1];
      pcVar3 = *(code **)(*piVar1 + 0xc);
      if (pcVar3 != pcVar2) goto LAB_0c5ccd40;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 0xc);
      if (pcVar2 == pcVar3) {
        piVar1 = (int *)piVar1[1];
        pcVar3 = *(code **)(*piVar1 + 0xc);
        if (pcVar3 != pcVar2) goto LAB_0c5ccd40;
        piVar1 = (int *)piVar1[1];
        pcVar2 = *(code **)(*piVar1 + 0xc);
        if (pcVar2 == pcVar3) {
          piVar1 = (int *)piVar1[1];
          pcVar3 = *(code **)(*piVar1 + 0xc);
          if (pcVar3 != pcVar2) goto LAB_0c5ccd40;
          piVar1 = (int *)piVar1[1];
          pcVar2 = *(code **)(*piVar1 + 0xc);
          if (pcVar2 == pcVar3) {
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
  (*pcVar3)();
  return;
}


