// FUN_0c0ec038 @ 0xc0ec038  (FUN_0c3a2658)

void FUN_0c0ec038(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x78);
  if (*(short *)(param_1 + 0x70) < *(short *)(param_1 + 0x72)) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(int *)(param_1 + 0x98) =
         ((int)*(short *)(param_1 + 0x72) - (int)*(short *)(param_1 + 0x70)) + -1;
    *(int *)(param_1 + 0x90) = *(short *)(param_1 + 0x70) + iVar2;
  }
  else {
    *(int *)(param_1 + 0x90) = *(short *)(param_1 + 0x70) + iVar2;
    *(int *)(param_1 + 0x94) = iVar2;
    if (0 < *(short *)(param_1 + 0x72)) {
      *(int *)(param_1 + 0x98) = param_2 - *(short *)(param_1 + 0x70);
      iVar2 = *(short *)(param_1 + 0x72) + -1;
      goto LAB_0c0ec078;
    }
    *(int *)(param_1 + 0x98) = (param_2 - *(short *)(param_1 + 0x70)) + -1;
  }
  iVar2 = 0;
LAB_0c0ec078:
  *(int *)(param_1 + 0x9c) = iVar2;
  pcVar1 = *(code **)(*(int *)(param_1 + 0xa4) + 0x24);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}


