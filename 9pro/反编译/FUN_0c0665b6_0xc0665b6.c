// FUN_0c0665b6 @ 0xc0665b6  (thumb)

int FUN_0c0665b6(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = func_0x0c434888();
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = (char *)(param_1 + iVar1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
    *pcVar3 = *pcVar2;
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = '\0';
  return param_1;
}


