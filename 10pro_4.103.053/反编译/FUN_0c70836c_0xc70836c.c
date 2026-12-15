// FUN_0c70836c @ 0xc70836c  (thumb)

int FUN_0c70836c(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x58) = 1;
  *(int *)(param_1 + 0x54) = param_2;
  FUN_0c707c70();
  FUN_0c707fd4(param_1,param_2);
  if ((*(char **)(param_2 + 8) != (char *)0x0) && (**(char **)(param_2 + 8) != '\0')) {
    FUN_0c70814c(param_1,param_2);
  }
  if ((*(char **)(param_2 + 4) != (char *)0x0) && (**(char **)(param_2 + 4) != '\0')) {
    FUN_0c707e08(param_1,param_2);
    return param_1;
  }
  return param_1;
}


