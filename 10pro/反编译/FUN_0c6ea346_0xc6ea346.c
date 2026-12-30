// FUN_0c6ea346 @ 0xc6ea346  (thumb)

void FUN_0c6ea346(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar2 = param_1[2];
    iVar1 = func_0x0c4c85b0(param_1[2] + *param_1);
    param_1[2] = iVar2 + iVar1;
  }
  return;
}


