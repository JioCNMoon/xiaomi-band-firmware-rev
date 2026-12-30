// FUN_0c0a82f4 @ 0xc0a82f4  (thumb)

void FUN_0c0a82f4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2[1] != 0) {
    if (*param_1 != 0) {
      FUN_0c0adae4();
      *param_1 = 0;
    }
    param_1[1] = 0;
    param_1[2] = 0;
    iVar1 = param_2[2];
    iVar2 = param_2[3];
    param_1[2] = iVar1;
    param_1[3] = iVar2;
    iVar1 = FUN_0c0adaa8(iVar2 * iVar1);
    *param_1 = iVar1;
    FUN_0c0ada18(iVar1,*param_2,param_2[1] * param_2[3]);
    param_1[1] = param_2[1];
    return;
  }
  return;
}


