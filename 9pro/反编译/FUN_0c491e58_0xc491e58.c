// FUN_0c491e58 @ 0xc491e58  (thumb)

char * FUN_0c491e58(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0x110) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    pcVar2 = (char *)0x0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0xc);
    pcVar2 = *(char **)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 0x10);
    if (-1 < iVar1) {
      for (; pcVar2 != (char *)0x0; pcVar2 = *(char **)(pcVar2 + 0x10)) {
        if (*pcVar2 != '/') {
          return (char *)0x0;
        }
        if (iVar1 == 0) {
          return *(char **)(pcVar2 + 0xc);
        }
        iVar1 = iVar1 + -1;
      }
    }
  }
  return pcVar2;
}


