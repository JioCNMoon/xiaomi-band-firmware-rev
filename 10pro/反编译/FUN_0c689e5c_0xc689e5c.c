// FUN_0c689e5c @ 0xc689e5c  (thumb)

char * FUN_0c689e5c(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x110) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 1;
  }
  else {
    iVar2 = *(int *)(param_2 + 0xc);
    pcVar1 = *(char **)(*(int *)(*(int *)(param_1 + 0x110) + 4) + 0x10);
    if (iVar2 < 0) {
      return pcVar1;
    }
    for (; (pcVar1 != (char *)0x0 && (*pcVar1 == '/')); pcVar1 = *(char **)(pcVar1 + 0x10)) {
      if (iVar2 == 0) {
        return *(char **)(pcVar1 + 0xc);
      }
      iVar2 = iVar2 + -1;
    }
  }
  return (char *)0x0;
}


