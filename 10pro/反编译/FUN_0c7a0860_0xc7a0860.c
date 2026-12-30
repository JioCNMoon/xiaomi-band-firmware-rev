// FUN_0c7a0860 @ 0xc7a0860  (thumb)

int FUN_0c7a0860(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (((uint)param_1 & 3) == 0) {
    if (*param_1 == '\t') {
      pcVar2 = *(char **)(param_1 + 8);
      if (((uint)pcVar2 & 3) == 0) {
        if (*pcVar2 == '\t') {
          iVar1 = FUN_0c7a0860(*(undefined4 *)(pcVar2 + 8));
          return iVar1;
        }
      }
      else if (pcVar2 + -0x21 < (char *)0xd) {
        return (0x1011U >> ((uint)(pcVar2 + -0x21) & 0xff) & 1) + 1;
      }
    }
  }
  else if (param_1 + -0x21 < (char *)0xd) {
    return (0x1011U >> ((uint)(param_1 + -0x21) & 0xff) & 1) + 1;
  }
  return 1;
}


