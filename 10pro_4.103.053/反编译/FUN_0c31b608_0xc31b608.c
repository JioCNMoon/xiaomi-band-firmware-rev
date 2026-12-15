// FUN_0c31b608 @ 0xc31b608  (thumb)

char * FUN_0c31b608(int param_1,char *param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  
  if ((param_1 != 0) && (param_3 < param_2)) {
    if ((param_4 == (char *)0x0) || ((cVar5 = *param_4, cVar5 == '\0' || (param_2 + -1 <= param_3)))
       ) {
      param_3[param_1] = '\0';
    }
    else {
      iVar2 = (int)param_3 - (int)param_4;
      pcVar6 = param_3 + param_1 + -1;
      iVar1 = -(int)param_3;
      pcVar3 = param_4 + 1;
      do {
        pcVar6 = pcVar6 + 1;
        *pcVar6 = cVar5;
        param_3 = pcVar3 + iVar2;
        pcVar4 = pcVar3 + 1;
        cVar5 = *pcVar3;
        if (cVar5 == '\0') break;
        pcVar3 = pcVar4;
      } while (pcVar4 != param_2 + (int)param_4 + iVar1);
      param_3[param_1] = '\0';
    }
  }
  return param_3;
}


