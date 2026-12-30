// FUN_0c0703d2 @ 0xc0703d2  (thumb)

int FUN_0c0703d2(undefined4 param_1,undefined4 *param_2,char *param_3,char *param_4,int *param_5,
                int param_6,int param_7,int *param_8)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcVar1 = param_3;
  do {
    pcVar4 = pcVar1;
    if (param_4 == pcVar4) break;
    pcVar1 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  *param_8 = param_6;
  *param_5 = (int)param_3;
  while ((param_3 != param_4 && (param_6 != param_7))) {
    uStack_40 = *param_2;
    uStack_3c = param_2[1];
    uStack_38 = param_2[2];
    uStack_34 = param_2[3];
    uStack_30 = param_2[4];
    uStack_2c = param_2[5];
    iVar2 = FUN_0c070358(param_6,param_5,(int)pcVar4 - (int)param_3,param_7 - param_6 >> 2,param_2);
    if (iVar2 == -1) goto LAB_0c070440;
    iVar2 = *param_8 + iVar2 * 4;
    *param_8 = iVar2;
    if (iVar2 == param_7) break;
    bVar5 = pcVar4 != param_4;
    pcVar4 = param_4;
    if (bVar5) {
      iVar2 = FUN_0c0702ac(iVar2,*param_5,1,param_2);
      if (iVar2 != 0) {
        return 2;
      }
      *param_8 = *param_8 + 4;
      iVar2 = *param_5;
      *param_5 = iVar2 + 1;
      pcVar1 = (char *)(iVar2 + 1);
      do {
        pcVar3 = pcVar1;
        pcVar4 = param_4;
        if (pcVar3 == param_4) break;
        pcVar1 = pcVar3 + 1;
        pcVar4 = pcVar3;
      } while (*pcVar3 != '\0');
    }
    param_3 = (char *)*param_5;
    param_6 = *param_8;
  }
  iVar2 = *param_5 - (int)param_4;
LAB_0c07044c:
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
LAB_0c070440:
  while (*param_8 = param_6, (char *)*param_5 != param_3) {
    iVar2 = FUN_0c0702ac(param_6,param_3,(int)pcVar4 - (int)param_3,&uStack_40);
    if (iVar2 == -2) {
      *param_5 = (int)param_3;
      return 1;
    }
    if (iVar2 == -1) {
      *param_5 = (int)param_3;
      return 2;
    }
    if (iVar2 == 0) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = param_3 + iVar2;
    }
    param_6 = *param_8 + 4;
  }
  iVar2 = (int)param_3 - (int)param_4;
  goto LAB_0c07044c;
}


