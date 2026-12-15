// FUN_0c51cc98 @ 0xc51cc98  (thumb)

void FUN_0c51cc98(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [3];
  
  param_1 = (undefined4 *)*param_1;
  iVar1 = param_1[4];
  if (iVar1 == 0) {
    uVar2 = param_3[1];
    *param_2 = *param_3;
    param_2[1] = uVar2;
    return;
  }
  if (iVar1 != -1) {
    auStack_1c[2] = uRam2cdba378;
    auStack_1c[1] = uRam2cdba374;
    auStack_1c[0] = uRam2cdba370;
    (*(code *)auStack_1c[iVar1])(auStack_20,param_1);
  }
  param_1[4] = 0xffffffff;
  uVar2 = *param_3;
  uVar3 = param_3[1];
  param_1[4] = 0;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  return;
}


