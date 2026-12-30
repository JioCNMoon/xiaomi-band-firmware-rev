// FUN_0c44e958 @ 0xc44e958  (thumb)

int FUN_0c44e958(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 2) & 0x3f) == 6) {
    iVar1 = *(int *)(*param_1 + 0xc);
    if (param_2 - 1U < *(uint *)(iVar1 + 0xc)) {
      iVar2 = *param_1 + param_2 * 4;
      *param_3 = *(int *)(*(int *)(iVar2 + 0xc) + 8);
      if (param_4 != (int *)0x0) {
        *param_4 = *(int *)(iVar2 + 0xc);
      }
      iVar1 = *(int *)(*(int *)(iVar1 + 0x3c) + (param_2 + 0x1fffffff) * 8);
      if (iVar1 != 0) {
        return iVar1 + 0x10;
      }
      return 0x2c779e46;
    }
  }
  else if (((*(byte *)(param_1 + 2) & 0x3f) == 0x26) &&
          (iVar1 = *param_1, param_2 - 1U < (uint)*(byte *)(iVar1 + 6))) {
    *param_3 = iVar1 + param_2 * 0x10;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1;
    }
    return 0x2c62996e;
  }
  return 0;
}


