// FUN_0c173918 @ 0xc173918  (thumb)

void FUN_0c173918(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2[1] != 0) {
    if (*param_1 != 0) {
      if ((char)param_1[4] != '\0') {
        FUN_0c17a334();
      }
      *param_1 = 0;
    }
    param_1[1] = 0;
    param_1[2] = 0;
    iVar1 = param_2[2];
    iVar2 = param_2[3];
    param_1[2] = iVar1;
    param_1[3] = iVar2;
    iVar1 = FUN_0c17a2c4(iVar2 * iVar1);
    *param_1 = iVar1;
    *(undefined1 *)(param_1 + 4) = 1;
    FUN_0c17a1e8(iVar1,*param_2,param_2[1] * param_2[3]);
    param_1[1] = param_2[1];
    return;
  }
  return;
}


