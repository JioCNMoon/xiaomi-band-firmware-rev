// healthCalorie @ 0xc3b6714  (thumb)

void healthCalorie(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[1];
  if (iVar2 == param_1[2]) {
    iVar3 = iVar2 + (iVar2 >> 1) + 4;
    iVar2 = func_0x0c0710bc(*param_1,iVar3 * 0xc);
    if (iVar2 == 0) {
      func_0x0c06a09c(0x2c74b36d);
      iVar2 = func_0x0c06a344(1);
    }
    *param_1 = iVar2;
    param_1[2] = iVar3;
  }
  iVar4 = *param_1;
  iVar2 = param_1[1];
  param_1[1] = iVar2 + 1;
  iVar2 = iVar2 * 0xc;
  uVar1 = func_0x0c06756c(param_2);
  iVar3 = iVar4 + iVar2;
  *(undefined4 *)(iVar4 + iVar2) = uVar1;
  if (param_3 != 0) {
    param_3 = func_0x0c06756c(param_3);
  }
  *(int *)(iVar3 + 4) = param_3;
  *(undefined4 *)(iVar3 + 8) = param_4;
  return;
}


