// FUN_0c6fd80c @ 0xc6fd80c  (thumb)

void FUN_0c6fd80c(int *param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    param_2 = param_2 - 1;
  }
  *param_1 = (param_2 >> 5) + 1;
  param_1[1] = 0;
  iVar1 = FUN_0c6fcafc();
  param_1[2] = iVar1;
  return;
}


