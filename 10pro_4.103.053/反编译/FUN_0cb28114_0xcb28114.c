// FUN_0cb28114 @ 0xcb28114  (thumb)

char * FUN_0cb28114(char *param_1)

{
  int iVar1;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    param_1 = (char *)0x2ce1673a;
  }
  else {
    iVar1 = FUN_0ca4eed4(param_1,0x2f);
    if (iVar1 != 0) {
      param_1 = (char *)(iVar1 + 1);
    }
  }
  return param_1;
}


