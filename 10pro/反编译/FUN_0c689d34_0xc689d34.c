// FUN_0c689d34 @ 0xc689d34  (thumb)

undefined4 FUN_0c689d34(char *param_1,int param_2)

{
  if (param_1 != (char *)0x0) {
    while (*param_1 == '/') {
      if (param_2 == 0) {
        return *(undefined4 *)(param_1 + 0xc);
      }
      param_1 = *(char **)(param_1 + 0x10);
      param_2 = param_2 + -1;
      if (param_1 == (char *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}


