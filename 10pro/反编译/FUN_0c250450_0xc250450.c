// FUN_0c250450 @ 0xc250450  (FUN_0c3a2658)

void FUN_0c250450(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    if (param_1[3] != 0) {
      iVar2 = param_2[2];
      if ((undefined4 *)*param_1 == param_2) {
        *param_1 = iVar2;
        if (iVar2 == 0) {
          param_1[1] = 0;
        }
        else {
          *(undefined4 *)(iVar2 + 4) = 0;
        }
      }
      else {
        iVar1 = param_2[1];
        if (iVar1 != 0) {
          *(int *)(iVar1 + 8) = iVar2;
          iVar1 = param_2[1];
          iVar2 = param_2[2];
        }
        if (iVar2 == 0) {
          param_1[1] = iVar1;
        }
        else {
          *(int *)(iVar2 + 4) = iVar1;
        }
      }
      uVar3 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      iVar2 = param_1[3];
      param_1[3] = iVar2 + -1;
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])(param_3,uVar3,param_3,iVar2 + -1,param_4);
      }
    }
    return;
  }
  return;
}


