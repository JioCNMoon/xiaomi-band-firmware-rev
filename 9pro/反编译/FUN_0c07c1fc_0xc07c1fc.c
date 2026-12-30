// FUN_0c07c1fc @ 0xc07c1fc  (thumb)

char * FUN_0c07c1fc(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  do {
    pcVar2 = param_1;
    if (*pcVar2 == '\0') break;
    iVar1 = SeApi_WiredEnable_lower_layer();
    param_1 = pcVar2 + 1;
  } while (iVar1 != 0);
  iVar1 = func_0x0c434888(pcVar2);
  pcVar3 = pcVar2 + iVar1;
  while ((-1 < (int)(pcVar3 + (-1 - (int)pcVar2)) &&
         (iVar1 = SeApi_WiredEnable_lower_layer(pcVar3[-1]), iVar1 != 0))) {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '\0';
  }
  return pcVar2;
}


