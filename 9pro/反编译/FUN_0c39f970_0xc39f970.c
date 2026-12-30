// FUN_0c39f970 @ 0xc39f970  (thumb)

void FUN_0c39f970(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  retry_btn_cb(param_1 + 0x96);
  iVar3 = param_1[0x94] - param_1[0x93] >> 2;
  for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    piVar1 = (int *)FUN_0c4916d8(0xc);
    iVar2 = param_1[0x96];
    piVar1[1] = (int)(param_1 + 0x96);
    piVar1[2] = iVar4;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    param_1[0x96] = (int)piVar1;
    param_1[0x98] = param_1[0x98] + 1;
  }
  iVar4 = (**(code **)(*param_1 + 0xcc))(param_1);
  if (iVar4 != 0) {
    (**(code **)(*param_1 + 200))(param_1,2);
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      iVar2 = *(int *)(param_1[0x93] + iVar4 * 4);
      *(int *)(iVar2 + 0xb8) = param_1[0xb5];
      *(int *)(iVar2 + 0xbc) = param_1[0xb6];
    }
  }
  return;
}


