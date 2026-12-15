// FUN_0c19f884 @ 0xc19f884  (thumb)

void FUN_0c19f884(int *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 2) {
    if ((param_3 == 0) && (*param_2 == '@')) {
      iVar2 = func_0x0c597140(param_2,0x2cbbcc18);
      if (iVar2 == 0) {
        *param_1 = 0;
        return;
      }
      iVar2 = func_0x0c597140(param_2,0x2cbbcba4);
      if (iVar2 != 0) {
        return;
      }
      goto LAB_0c19f8e8;
    }
    if (iVar2 == 0) {
      return;
    }
    if (iVar2 == 1) {
      uVar1 = FUN_0ca47eb0(2);
      FUN_0ca47704(0x2cbbcc20,1,0xd,uVar1);
      FUN_0ca47eb0(2);
      FUN_0ca47870();
    }
  }
  uVar1 = FUN_0ca47eb0(2);
  FUN_0ca47b3c(param_2,uVar1);
  FUN_0ca47eb0(2);
  FUN_0ca47870();
  if (param_3 != 0) {
    *param_1 = 2;
    return;
  }
  uVar1 = FUN_0ca47eb0(2);
  FUN_0ca47a88(10,uVar1);
  FUN_0ca47eb0(2);
  FUN_0ca47870();
LAB_0c19f8e8:
  *param_1 = 1;
  return;
}


