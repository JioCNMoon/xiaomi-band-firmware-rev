// FUN_0c0ec01c @ 0xc0ec01c  (thumb)

void FUN_0c0ec01c(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  iVar1 = (int)*(short *)(param_1 + 0x74);
  iVar2 = *(short *)(param_1 + 0x70) + 1;
  if (iVar1 <= iVar2) {
    iVar2 = 0;
  }
  if (*(short *)(param_1 + 0x72) == iVar2) {
    return;
  }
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
      *(int *)(param_1 + 0x98) = iVar1 - *(short *)(param_1 + 0x70);
      iVar1 = *(short *)(param_1 + 0x72) + -1;
      goto LAB_0c0ec078;
    }
    *(int *)(param_1 + 0x98) = (iVar1 - *(short *)(param_1 + 0x70)) + -1;
  }
  iVar1 = 0;
LAB_0c0ec078:
  *(int *)(param_1 + 0x9c) = iVar1;
  pcVar3 = *(code **)(*(int *)(param_1 + 0xa4) + 0x24);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)();
  }
  return;
}


