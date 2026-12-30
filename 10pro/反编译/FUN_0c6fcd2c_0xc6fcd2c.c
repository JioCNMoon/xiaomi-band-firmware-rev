// FUN_0c6fcd2c @ 0xc6fcd2c  (thumb)

int FUN_0c6fcd2c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (*param_1 == 0) {
    iVar1 = FUN_0c6fcafc(param_2);
  }
  else {
    iVar1 = (*pcRam200e1660)(param_1[2],0,param_2 << 2,pcRam200e1660,param_4);
  }
  iVar2 = param_1[1];
  param_1[2] = iVar1;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar1 = iVar2;
  if (param_2 < iVar2) {
    iVar1 = 0;
  }
  *param_1 = param_2;
  if (param_2 < iVar2) {
    param_1[1] = iVar1;
  }
  return param_1[2];
}


