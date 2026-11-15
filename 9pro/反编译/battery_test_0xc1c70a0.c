// battery_test @ 0xc1c70a0  (thumb)

void battery_test(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if ((*(int *)(param_1 + 0x1c) == 0) && (iVar2 == 0x100)) {
    *param_4 = param_2 << 8;
    param_3 = param_3 << 8;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x20);
    param_2 = param_2 - *(short *)(param_1 + 0x28);
    param_3 = param_3 - *(short *)(param_1 + 0x2a);
    if (*(int *)(param_1 + 0x1c) == 0) {
      *param_4 = iVar2 * param_2 + iVar3;
      param_3 = *(int *)(param_1 + 0x18) * param_3 + *(int *)(param_1 + 0x24);
    }
    else {
      iVar1 = param_2 * *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) * param_3;
      if (iVar2 == 0x100) {
        *param_4 = iVar3 + (iVar1 >> 2);
        param_3 = *(int *)(param_1 + 0x24) +
                  (*(int *)(param_1 + 0x10) * param_2 + param_3 * *(int *)(param_1 + 0x14) >> 2);
      }
      else {
        *param_4 = iVar3 + (iVar2 * iVar1 >> 10);
        param_3 = *(int *)(param_1 + 0x24) +
                  (*(int *)(param_1 + 0x18) *
                   (*(int *)(param_1 + 0x10) * param_2 + *(int *)(param_1 + 0x14) * param_3) >> 10);
      }
    }
  }
  *param_5 = param_3;
  return;
}


