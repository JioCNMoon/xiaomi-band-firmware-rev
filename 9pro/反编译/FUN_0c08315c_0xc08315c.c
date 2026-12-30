// FUN_0c08315c @ 0xc08315c  (thumb)

void FUN_0c08315c(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar1 = func_0x0c434888(param_1[2] + *param_1);
    param_1[2] = iVar1 + param_1[2];
  }
  return;
}


