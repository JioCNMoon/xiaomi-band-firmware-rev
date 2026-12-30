// FUN_0c2d6a38 @ 0xc2d6a38  (thumb)

undefined4 FUN_0c2d6a38(undefined4 param_1,char *param_2,int param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  
  if (*param_2 == '/') {
    FUN_0c2d1d9c(param_4,param_3,param_2,0);
  }
  else {
    param_4[param_3 + -1] = '\0';
    iVar1 = FUN_0c1358a0(param_4);
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
    pcVar2 = param_4;
    if (*param_4 != '\0') {
      do {
        if (pcVar2[1] == '\0') {
          param_3 = param_3 - ((int)(pcVar2 + 1) - (int)param_4);
          param_4 = pcVar2 + 1;
          goto LAB_0c2d6a7c;
        }
        if (pcVar2[2] == '\0') {
          param_3 = param_3 - ((int)(pcVar2 + 2) - (int)param_4);
          param_4 = pcVar2 + 2;
          goto LAB_0c2d6a7c;
        }
        if (pcVar2[3] == '\0') {
          param_3 = param_3 - ((int)(pcVar2 + 3) - (int)param_4);
          param_4 = pcVar2 + 3;
          goto LAB_0c2d6a7c;
        }
        pcVar2 = pcVar2 + 4;
      } while (*pcVar2 != '\0');
      param_3 = param_3 - ((int)pcVar2 - (int)param_4);
      param_4 = pcVar2;
    }
LAB_0c2d6a7c:
    FUN_0c2d6964(param_4,param_3,0x2cb46a64,param_2);
  }
  return 0;
}


