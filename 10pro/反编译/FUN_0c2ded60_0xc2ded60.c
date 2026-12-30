// FUN_0c2ded60 @ 0xc2ded60  (thumb)

uint FUN_0c2ded60(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = ((uint)*(byte *)(param_1 + 0x120) << 0x1d) >> 0x1f;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x120) << 0x1d)) {
    piVar3 = *(int **)(param_1 + 0x1fc);
    do {
      if (*(int **)(param_1 + 0x200) == piVar3) {
        return uVar1;
      }
      iVar2 = *piVar3;
      uVar1 = ((uint)*(byte *)(iVar2 + 0x120) << 0x1d) >> 0x1f;
      piVar3 = piVar3 + 1;
    } while (-1 < (int)((uint)*(byte *)(iVar2 + 0x120) << 0x1d));
  }
  return uVar1;
}


