// FUN_0cb31fe8 @ 0xcb31fe8  (thumb)

undefined4 FUN_0cb31fe8(int param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  int unaff_r4;
  char *unaff_r5;
  
  do {
    pcVar1 = param_3;
    if (unaff_r5 != (char *)0x0) {
      unaff_r5 = (char *)0x0;
    }
LAB_0cb31f46:
    param_3 = pcVar1 + 1;
    if (param_2 <= param_3) {
      return 0;
    }
    switch(*param_3) {
    case '\t':
    case ' ':
      pcVar1 = param_3;
      if (unaff_r5 == (char *)0x0) {
        unaff_r5 = param_3;
      }
      goto LAB_0cb31f46;
    case '\n':
    case '\r':
      if (unaff_r5 == (char *)0x0) {
        unaff_r5 = param_3;
      }
      if (*param_3 == '\r') {
        *(undefined1 *)(param_1 + 0x13) = 1;
      }
      *(int *)(param_1 + 0x2c) = (int)unaff_r5 - param_4;
      *unaff_r5 = '\0';
      *(char **)(param_1 + 0x18) = pcVar1 + (2 - unaff_r4);
      *(undefined1 *)(param_1 + 0x10) = 4;
      return 1;
    }
  } while( true );
}


