// FUN_0c5cce28 @ 0xc5cce28  (thumb)

void FUN_0c5cce28(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int *piVar1;
  code *pcVar2;
  code *pcVar3;
  
  pcVar2 = *(code **)(**(int **)(param_1 + 4) + 0x1c);
  if (pcVar2 == param_4) {
    piVar1 = (int *)(*(int **)(param_1 + 4))[1];
    pcVar3 = *(code **)(*piVar1 + 0x1c);
    if (pcVar3 != pcVar2) {
      (*pcVar3)();
      return;
    }
    piVar1 = (int *)piVar1[1];
    pcVar2 = *(code **)(*piVar1 + 0x1c);
    if (pcVar2 == pcVar3) {
      (**(code **)(*(int *)piVar1[1] + 0x1c))();
      return;
    }
  }
  (*pcVar2)();
  return;
}


