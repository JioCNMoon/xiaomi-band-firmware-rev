// FUN_0c72ae34 @ 0xc72ae34  (thumb)

void FUN_0c72ae34(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 == param_2) {
    if (param_2 == 0) {
      param_1[1] = param_3;
    }
    *(int *)(param_3 + -4) = param_2;
    *param_1 = param_3;
    return;
  }
  if (param_2 == 0) {
    if (param_1[1] != 0) {
      *(int *)(param_1[1] + -4) = param_3;
      *(undefined4 *)(param_3 + -4) = 0;
      goto FUN_0c72ae72;
    }
  }
  else {
    if (iVar1 != 0) {
      do {
        iVar2 = *(int *)(iVar1 + -4);
        if (iVar2 == param_2) {
          *(int *)(iVar1 + -4) = param_3;
          *(int *)(param_3 + -4) = param_2;
          return;
        }
        iVar1 = iVar2;
      } while (iVar2 != 0);
      if (param_1[1] == 0) {
        *param_1 = param_3;
      }
      else {
        *(int *)(param_1[1] + -4) = param_3;
        *(undefined4 *)(param_3 + -4) = 0;
      }
      param_1[1] = param_3;
      return;
    }
    if (param_1[1] != 0) {
      *(int *)(param_1[1] + -4) = param_3;
      *(undefined4 *)(param_3 + -4) = 0;
      goto FUN_0c72ae72;
    }
  }
  *param_1 = param_3;
FUN_0c72ae72:
  param_1[1] = param_3;
  return;
}


