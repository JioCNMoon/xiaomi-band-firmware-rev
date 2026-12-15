// FUN_0c9c76dc @ 0xc9c76dc  (thumb)

int FUN_0c9c76dc(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
    iVar1 = FUN_0c9c4dc0();
    param_2[1] = iVar1;
  }
  if ((*(char *)(param_1 + 8) == '\0') ||
     ((iVar1 = FUN_0c9c6da8(param_1,param_2), iVar1 == 0 &&
      ((param_2 == (int *)0x0 || (*param_2 == 0)))))) {
    *(undefined1 *)(param_1 + 8) = 1;
    FUN_0c9c6b5c(param_1,param_2);
  }
  return param_1;
}


