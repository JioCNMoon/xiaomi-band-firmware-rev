// FUN_0c425bfc @ 0xc425bfc  (thumb)

void FUN_0c425bfc(undefined4 *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar5 = (int)param_5 - (int)param_4;
  pcVar3 = param_2;
  pcVar4 = param_2;
  if ((iVar5 != 0) && (pcVar3 = param_3, pcVar4 = param_3, iVar5 <= (int)param_3 - (int)param_2)) {
    while (pcVar2 = param_2, param_3 + (1 - iVar5) != pcVar2) {
      param_2 = pcVar2 + 1;
      if (*pcVar2 == *param_4) {
        pcVar6 = param_4 + 1;
        pcVar7 = pcVar2;
        do {
          if (pcVar6 == param_5) {
            pcVar3 = pcVar2;
            pcVar4 = pcVar2 + iVar5;
            goto LAB_0c425c3c;
          }
          cVar1 = *pcVar6;
          pcVar7 = pcVar7 + 1;
          pcVar6 = pcVar6 + 1;
        } while (*pcVar7 == cVar1);
      }
    }
  }
LAB_0c425c3c:
  *param_1 = pcVar3;
  param_1[1] = pcVar4;
  return;
}


