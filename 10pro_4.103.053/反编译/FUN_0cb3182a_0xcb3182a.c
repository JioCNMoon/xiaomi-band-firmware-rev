// FUN_0cb3182a @ 0xcb3182a  (thumb)

undefined4 FUN_0cb3182a(char *param_1,char *param_2,int param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  int unaff_r4;
  int unaff_r5;
  int iStack00000000;
  int iStack00000004;
  
  do {
    pcVar2 = param_4;
    if (param_2 != (char *)0x0) {
      param_2 = (char *)0x0;
    }
LAB_0cb31776:
    param_4 = pcVar2 + 1;
    if (param_1 <= param_4) {
      return 0;
    }
    switch(*param_4) {
    case '\t':
    case ' ':
      pcVar2 = param_4;
      if (param_2 == (char *)0x0) {
        param_2 = param_4;
      }
      goto LAB_0cb31776;
    case '\n':
    case '\r':
      if (param_2 == (char *)0x0) {
        param_2 = param_4;
      }
      if (*param_4 == '\r') {
        *(undefined1 *)(unaff_r4 + 0x13) = 1;
      }
      *param_2 = '\0';
      iStack00000004 = (int)param_2 - param_3;
      iStack00000000 = param_3;
      iVar1 = (**(code **)(unaff_r4 + 0x48))(*(undefined4 *)(unaff_r4 + 0x38));
      if (iVar1 == 0) {
        *(undefined1 *)(unaff_r4 + 0x10) = 0;
      }
      else {
        *(char **)(unaff_r4 + 0x18) = pcVar2 + (2 - unaff_r5);
        *(char **)(unaff_r4 + 0x1c) = pcVar2 + (2 - unaff_r5);
        *(undefined1 *)(unaff_r4 + 0x10) = 4;
      }
      return 1;
    }
  } while( true );
}


