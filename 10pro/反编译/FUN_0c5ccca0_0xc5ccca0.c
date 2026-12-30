// FUN_0c5ccca0 @ 0xc5ccca0  (thumb)

void FUN_0c5ccca0(int *param_1,undefined4 param_2,code *param_3)

{
  int *piVar1;
  code *pcVar2;
  code *pcVar3;
  
  pcVar3 = *(code **)(*param_1 + 8);
  if (pcVar3 == param_3) {
    pcVar2 = *(code **)(*(int *)param_1[1] + 8);
    if (pcVar2 == pcVar3) {
      piVar1 = (int *)((int *)param_1[1])[1];
      pcVar3 = *(code **)(*piVar1 + 8);
      if (pcVar3 != pcVar2) goto LAB_0c5cccd4;
      piVar1 = (int *)piVar1[1];
      pcVar2 = *(code **)(*piVar1 + 8);
      if (pcVar2 == pcVar3) {
        (**(code **)(*(int *)piVar1[1] + 8))();
        return;
      }
    }
    (*pcVar2)();
    return;
  }
LAB_0c5cccd4:
  (*pcVar3)();
  return;
}


