// FUN_0c425c5e @ 0xc425c5e  (thumb)

void FUN_0c425c5e(undefined4 *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar5 = (int)param_5 - (int)param_4;
  pcVar2 = param_2;
  pcVar3 = param_2;
  if ((iVar5 != 0) && (pcVar2 = param_3, pcVar3 = param_3, iVar5 <= (int)param_3 - (int)param_2)) {
    while (pcVar4 = param_2, pcVar4 != param_3 + (1 - iVar5)) {
      param_2 = pcVar4 + 1;
      if (*pcVar4 == *param_4) {
        pcVar6 = pcVar4;
        pcVar7 = param_4 + 1;
        do {
          if (pcVar7 == param_5) {
            pcVar2 = pcVar4;
            pcVar3 = pcVar4 + iVar5;
            goto LAB_0c425c9c;
          }
          cVar1 = *pcVar7;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (*pcVar6 == cVar1);
      }
    }
  }
LAB_0c425c9c:
  *param_1 = pcVar2;
  param_1[1] = pcVar3;
  return;
}


