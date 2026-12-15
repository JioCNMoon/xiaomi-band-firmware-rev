// FUN_0c39faec @ 0xc39faec  (thumb)

uint FUN_0c39faec(undefined4 *param_1,undefined1 *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_1 == (undefined4 *)0x0) {
    if (param_2 == (undefined1 *)0x0) {
      return 0;
    }
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    pcVar2 = (char *)*param_1;
    uVar1 = (uint)pcVar2 & 0x7fffffff;
    if (uVar1 != 0) {
      uVar1 = 0;
      do {
        uVar1 = uVar1 + 1;
        if (param_4 != (int *)0x0) {
          for (; ((uint)pcVar2 & 3) == 0; pcVar2 = *(char **)(pcVar2 + 8)) {
            if (*pcVar2 != '\t') goto LAB_0c39fb64;
          }
          if (pcVar2 + -0x21 < (char *)0xd) {
            iVar3 = (0x1011U >> ((uint)(pcVar2 + -0x21) & 0xff) & 1) + 1;
          }
          else {
LAB_0c39fb64:
            iVar3 = 1;
          }
          *param_4 = *param_4 + iVar3;
        }
        if (((param_3 != (int *)0x0) && (((uint)*param_1 & 3) == 0)) && (*(char *)*param_1 == '\t'))
        {
          *param_3 = *param_3 + 1;
        }
        param_1 = param_1 + 1;
        pcVar2 = (char *)*param_1;
      } while (((uint)pcVar2 & 0x7fffffff) != 0);
    }
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = pcVar2 == (char *)0x80000000;
    }
  }
  return uVar1;
}


