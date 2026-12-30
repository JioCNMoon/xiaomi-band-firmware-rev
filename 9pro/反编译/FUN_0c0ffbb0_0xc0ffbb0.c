// FUN_0c0ffbb0 @ 0xc0ffbb0  (thumb)

uint FUN_0c0ffbb0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      return *(int *)(param_1 + 0xc) + param_2 * 0x10;
    }
    if (param_2 == -0xf4628) {
      return *(int *)(param_1 + 0x10) + 0x28;
    }
    piVar2 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar2[2] != '\x16') {
      iVar3 = *piVar2;
      if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar3 + 6)) {
        return iVar3 + (-0xf4628 - param_2) * 0x10;
      }
    }
  }
  else {
    uVar1 = **(int **)(param_1 + 0x14) + param_2 * 0x10;
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      return uVar1;
    }
  }
  return *(int *)(param_1 + 0x10) + 0x38;
}


