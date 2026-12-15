// FUN_0c626d1c @ 0xc626d1c  (thumb)

int FUN_0c626d1c(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x58) = 1;
  *(int *)(param_1 + 0x54) = param_2;
  FUN_0c626c38();
  FUN_0c6265f8(param_1,param_2);
  if ((*(char **)(param_2 + 8) != (char *)0x0) && (**(char **)(param_2 + 8) != '\0')) {
    FUN_0c626770(param_1,param_2);
  }
  if ((*(char **)(param_2 + 4) != (char *)0x0) && (**(char **)(param_2 + 4) != '\0')) {
    FUN_0c62642c(param_1,param_2);
    return param_1;
  }
  return param_1;
}


