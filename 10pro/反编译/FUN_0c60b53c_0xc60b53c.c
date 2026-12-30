// FUN_0c60b53c @ 0xc60b53c  (thumb)

void FUN_0c60b53c(int *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 2) {
    if ((param_3 == 0) && (*param_2 == '@')) {
      iVar2 = func_0x0c4c9518(param_2,0x2cc048f8);
      if (iVar2 == 0) {
        *param_1 = 0;
        return;
      }
      iVar2 = func_0x0c4c9518(param_2,0x2cc04888);
      if (iVar2 != 0) {
        return;
      }
      goto LAB_0c60b5a0;
    }
    if (iVar2 == 0) {
      return;
    }
    if (iVar2 == 1) {
      uVar1 = FUN_0c12bc8c(2);
      FUN_0c12b54c(0x2cc04900,1,0xd,uVar1);
      FUN_0c12bc8c(2);
      FUN_0c12b678();
    }
  }
  uVar1 = FUN_0c12bc8c(2);
  FUN_0c12b954(param_2,uVar1);
  FUN_0c12bc8c(2);
  FUN_0c12b678();
  if (param_3 != 0) {
    *param_1 = 2;
    return;
  }
  uVar1 = FUN_0c12bc8c(2);
  FUN_0c12b8a4(10,uVar1);
  FUN_0c12bc8c(2);
  FUN_0c12b678();
LAB_0c60b5a0:
  *param_1 = 1;
  return;
}


