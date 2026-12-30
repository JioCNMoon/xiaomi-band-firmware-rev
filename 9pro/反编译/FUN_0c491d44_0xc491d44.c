// FUN_0c491d44 @ 0xc491d44  (thumb)

undefined4 FUN_0c491d44(char *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    while( true ) {
      if (*param_1 != '/') {
        return 0;
      }
      if (param_2 == 0) break;
      param_1 = *(char **)(param_1 + 0x10);
      param_2 = param_2 + -1;
      if (param_1 == (char *)0x0) {
        return 0;
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}


