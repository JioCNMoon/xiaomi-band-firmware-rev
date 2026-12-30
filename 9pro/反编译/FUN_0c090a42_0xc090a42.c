// FUN_0c090a42 @ 0xc090a42  (thumb)

int FUN_0c090a42(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    pcVar2 = param_1;
    cVar1 = *(char *)(param_2 + iVar3);
    *pcVar2 = cVar1;
    if (cVar1 == '\0') {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
    param_1 = pcVar2 + 1;
  } while (param_3 != iVar3);
  *pcVar2 = '\0';
  return -7;
}


