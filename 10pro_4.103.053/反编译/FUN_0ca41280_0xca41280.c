// FUN_0ca41280 @ 0xca41280  (thumb)

char * FUN_0ca41280(int *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  pcVar1 = (char *)FUN_0ca41498(param_1,param_2,0,param_3 + -1);
  if (*pcVar1 != '?') {
    return pcVar1;
  }
  iVar5 = param_3 + -2;
  iVar4 = *param_1;
  pcVar1 = (char *)FUN_0ca41498(param_1,pcVar1 + 1,0,iVar5);
  cVar2 = *pcVar1;
  if (cVar2 == '?') {
    param_3 = param_3 + -3;
    iVar3 = *param_1;
    pcVar1 = (char *)FUN_0ca41498(param_1,pcVar1 + 1,0,param_3);
    cVar2 = *pcVar1;
    if (cVar2 == '?') {
      iVar7 = *param_1;
      pcVar1 = (char *)FUN_0ca41280(param_1,pcVar1 + 1,param_3);
      if (*pcVar1 != ':') {
        return (char *)0x2ccef414;
      }
      iVar6 = *param_1;
      pcVar1 = (char *)FUN_0ca41280(param_1,pcVar1 + 1,param_3);
      if (iVar7 == 0) {
        iVar6 = *param_1;
      }
      *param_1 = iVar6;
      cVar2 = *pcVar1;
    }
    if (cVar2 != ':') {
      return (char *)0x2ccef414;
    }
    iVar7 = *param_1;
    pcVar1 = (char *)FUN_0ca41280(param_1,pcVar1 + 1,iVar5);
    if (iVar3 == 0) {
      iVar7 = *param_1;
    }
    *param_1 = iVar7;
    cVar2 = *pcVar1;
  }
  if (cVar2 != ':') {
    return (char *)0x2ccef414;
  }
  iVar3 = *param_1;
  pcVar1 = (char *)FUN_0ca41498(param_1,pcVar1 + 1,0,iVar5);
  if (*pcVar1 == '?') {
    iVar7 = *param_1;
    pcVar1 = (char *)FUN_0ca41280(param_1,pcVar1 + 1,iVar5);
    if (*pcVar1 == ':') {
      iVar6 = *param_1;
      pcVar1 = (char *)FUN_0ca41280(param_1,pcVar1 + 1,iVar5);
      if (iVar7 == 0) {
        iVar6 = *param_1;
      }
      *param_1 = iVar6;
    }
    else {
      pcVar1 = (char *)0x2ccef414;
    }
  }
  if (iVar4 == 0) {
    iVar3 = *param_1;
  }
  *param_1 = iVar3;
  return pcVar1;
}


