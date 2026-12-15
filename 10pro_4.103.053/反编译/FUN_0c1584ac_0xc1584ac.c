// FUN_0c1584ac @ 0xc1584ac  (thumb)

void FUN_0c1584ac(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x20) == 0) {
    if ((iVar1 == 0x100) && (*(int *)(param_1 + 0x1c) == 0x100)) {
      *param_4 = param_2 << 8;
      param_3 = param_3 << 8;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x30);
      *param_4 = ((param_2 - *(int *)(param_1 + 0x2c)) * 0x10000) / iVar1 + *(int *)(param_1 + 0x24)
      ;
      param_3 = ((param_3 - iVar2) * 0x10000) / *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x28);
    }
  }
  else {
    param_2 = param_2 - *(int *)(param_1 + 0x2c);
    param_3 = param_3 - *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x14) * param_2 - *(int *)(param_1 + 0x10) * param_3;
    if ((iVar1 != 0x100) || (*(int *)(param_1 + 0x1c) != 0x100)) {
      *param_4 = *(int *)(param_1 + 0x24) + ((iVar2 * 0x100) / iVar1 >> 2);
      *param_5 = *(int *)(param_1 + 0x28) +
                 (((*(int *)(param_1 + 0x10) * param_2 + param_3 * *(int *)(param_1 + 0x14)) * 0x100
                  ) / *(int *)(param_1 + 0x1c) >> 2);
      return;
    }
    *param_4 = *(int *)(param_1 + 0x24) + (iVar2 >> 2);
    param_3 = *(int *)(param_1 + 0x28) +
              (*(int *)(param_1 + 0x10) * param_2 + param_3 * *(int *)(param_1 + 0x14) >> 2);
  }
  *param_5 = param_3;
  return;
}


