// FUN_0c0e0228 @ 0xc0e0228  (thumb)

uint FUN_0c0e0228(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x60) == 0) {
    return 0;
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x68) + 7U & 0xfffffff8);
  uVar3 = (*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x68) & 0xfffffff8U) - (int)piVar2;
  uVar1 = uVar3 >> 2;
  if (*piVar2 == -0x21524111) {
    do {
      if (uVar1 == 0) {
        return 0;
      }
      piVar2 = piVar2 + 1;
      uVar1 = uVar1 - 1;
    } while (*piVar2 == -0x21524111);
    uVar3 = uVar1 * 4;
  }
  return uVar3;
}


