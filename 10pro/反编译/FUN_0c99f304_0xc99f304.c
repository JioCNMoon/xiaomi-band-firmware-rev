// FUN_0c99f304 @ 0xc99f304  (thumb)

void FUN_0c99f304(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 0x6c) = param_3;
  iVar2 = *(int *)(param_1 + 100);
  *(int *)(param_1 + 0x74) = param_5;
  *(int *)(param_1 + 0x68) = param_2;
  *(int *)(param_1 + 0x70) = param_4;
  if (param_3 == 0) goto LAB_0c99f338;
  iVar1 = iVar2 - param_2;
  if (param_3 < 1) {
    if (iVar1 < param_3) goto LAB_0c99f326;
    if (iVar2 <= param_2) goto LAB_0c99f368;
  }
  else if (param_3 < iVar1) {
LAB_0c99f326:
    param_4 = param_4 + param_5;
  }
  else if (param_2 <= iVar2) {
LAB_0c99f368:
    param_4 = (param_5 * iVar1) / param_3 + param_4;
  }
  param_3 = param_4;
  if (param_3 < 0xe10) {
    for (; param_3 < 0; param_3 = param_3 + 0xe10) {
    }
  }
  else {
    do {
      param_3 = param_3 + -0xe10;
    } while (0xe0f < param_3);
  }
LAB_0c99f338:
  iVar2 = func_0x0ca00d30(param_1);
  if (iVar2 != param_3) {
    func_0x0ca01038(param_1,param_3);
  }
  return;
}


