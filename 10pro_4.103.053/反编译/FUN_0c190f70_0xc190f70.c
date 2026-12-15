// FUN_0c190f70 @ 0xc190f70  (thumb)

void FUN_0c190f70(int param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_r12;
  int iVar4;
  
  *param_4 = in_r12;
  iVar2 = in_r12;
  if (param_3 != 0) {
    do {
      iVar4 = iVar2 + 1;
      in_r12 = in_r12 + *(int *)(*(int *)(param_1 + 0x44) + iVar2 * 4);
      *param_4 = in_r12;
      iVar2 = iVar4;
    } while (param_3 != iVar4);
  }
  cVar1 = func_0x0c195d2c(param_1,0,0x27);
  if (cVar1 == '\x01') {
    iVar2 = FUN_0c1416dc(param_1);
    *param_4 = *param_4 + iVar2;
    iVar2 = FUN_0c13f4c8(param_1);
    iVar3 = *param_4;
    iVar4 = func_0x0c195d2c(param_1,0,0x13);
    iVar4 = (iVar2 - iVar3) - iVar4;
    param_4[2] = iVar4;
    *param_4 = iVar4 - *(int *)(*(int *)(param_1 + 0x44) + param_3 * 4);
  }
  else {
    iVar2 = FUN_0c1416dc(param_1);
    *param_4 = *param_4 - iVar2;
    iVar2 = func_0x0c195d2c(param_1,0,0x12);
    iVar4 = *param_4;
    *param_4 = iVar4 + iVar2;
    param_4[2] = iVar4 + iVar2 + *(int *)(*(int *)(param_1 + 0x44) + param_3 * 4) + -1;
  }
  iVar4 = 0;
  iVar2 = 0;
  param_4[1] = 0;
  if (param_2 != 0) {
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + *(int *)(*(int *)(param_1 + 0x40) + iVar3);
      param_4[1] = iVar4;
    } while (param_2 != iVar2);
  }
  iVar2 = func_0x0c195d2c(param_1,0,0x10);
  param_4[1] = param_4[1] + iVar2;
  iVar2 = FUN_0c1416f0(param_1);
  iVar4 = param_4[1];
  param_4[1] = iVar4 - iVar2;
  param_4[3] = (iVar4 - iVar2) + *(int *)(*(int *)(param_1 + 0x40) + param_2 * 4) + -1;
  return;
}


