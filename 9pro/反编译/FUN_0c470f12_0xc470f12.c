// FUN_0c470f12 @ 0xc470f12  (thumb)

void FUN_0c470f12(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    if (param_2 < 0) {
      FUN_0c064b80();
    }
    iVar1 = FUN_0c4916d8(param_2 * 2);
  }
  iVar2 = iVar1 + param_3 * 2;
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar2;
  param_1[3] = iVar1 + param_2 * 2;
  return;
}


