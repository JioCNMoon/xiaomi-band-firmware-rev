// FUN_0c063c16 @ 0xc063c16  (thumb)

char * FUN_0c063c16(char *param_1,int *param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iStack_1c;
  
  if (*param_1 == '-') {
    bVar1 = true;
    param_1 = param_1 + 1;
  }
  else {
    bVar1 = false;
    if (*param_1 == '+') {
      param_1 = param_1 + 1;
    }
  }
  pcVar2 = (char *)SeApi_Stack_Init_lower_layer(param_1,&iStack_1c,0,0xa7);
  if (pcVar2 == (char *)0x0) {
LAB_0c063c38:
    pcVar2 = (char *)0x0;
  }
  else {
    iVar3 = iStack_1c * 0xe10;
    *param_2 = iVar3;
    if (*pcVar2 == ':') {
      pcVar2 = (char *)SeApi_Stack_Init_lower_layer(pcVar2 + 1);
      if (pcVar2 == (char *)0x0) goto LAB_0c063c38;
      iVar3 = iStack_1c * 0x3c + iVar3;
      *param_2 = iVar3;
      if (*pcVar2 == ':') {
        pcVar2 = (char *)SeApi_Stack_Init_lower_layer(pcVar2 + 1);
        if (pcVar2 == (char *)0x0) goto LAB_0c063c38;
        *param_2 = iStack_1c + iVar3;
      }
    }
    if (bVar1) {
      *param_2 = -*param_2;
    }
  }
  return pcVar2;
}


