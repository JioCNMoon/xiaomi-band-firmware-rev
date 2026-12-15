// FUN_0cb31b20 @ 0xcb31b20  (thumb)

undefined4 FUN_0cb31b20(char *param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
code_r0x0cb31b20:
  pcVar2 = param_4;
  if (param_1 == (char *)0x0) {
    param_1 = param_4;
  }
LAB_0cb31b24:
  param_4 = pcVar2 + 1;
  if (param_3 <= param_4) {
    return 0;
  }
  switch(*param_4) {
  case '\t':
  case ' ':
    goto code_r0x0cb31b20;
  case '\n':
  case '\r':
    if (param_1 == (char *)0x0) {
      param_1 = param_4;
    }
    if (*param_4 == '\r') {
      *(undefined1 *)(unaff_r5 + 0x13) = 1;
    }
    *(int *)(unaff_r5 + 0x34) = (int)param_1 - unaff_r4;
    *param_1 = '\0';
    iVar1 = FUN_0cb315fc();
    if (iVar1 == 0) {
      *(undefined1 *)(unaff_r5 + 0x10) = 0;
    }
    else {
      *(char **)(unaff_r5 + 0x18) = pcVar2 + (2 - unaff_r6);
      *(char **)(unaff_r5 + 0x1c) = pcVar2 + (2 - unaff_r6);
      *(undefined1 *)(unaff_r5 + 0x10) = 4;
    }
    return 1;
  default:
    pcVar2 = param_4;
    if (param_1 != (char *)0x0) {
      param_1 = (char *)0x0;
    }
    goto LAB_0cb31b24;
  }
}


