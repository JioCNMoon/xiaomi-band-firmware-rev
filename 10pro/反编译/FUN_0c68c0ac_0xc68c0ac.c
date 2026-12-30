// FUN_0c68c0ac @ 0xc68c0ac  (thumb)

char * FUN_0c68c0ac(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int unaff_r4;
  char *pcVar5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_2 != 0x5a) {
      pcVar1 = (char *)FUN_0c68a32c();
      if (pcVar1 == (char *)0x0) {
        return (char *)0x0;
      }
      pcVar5 = *(char **)(unaff_r4 + 0xc);
      if (*pcVar1 == '\'') {
        puVar4 = *(undefined4 **)(pcVar1 + 0xc);
        if (*(char *)(puVar4 + 4) != '\0') {
          *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) - puVar4[1];
        }
        iVar2 = func_0x0c4c9518(*puVar4,0x2cc1ea88);
        cVar3 = *pcVar5;
        if (iVar2 != 0) goto LAB_0c68c0c4;
        if (cVar3 == 'E') {
          *(char **)(unaff_r4 + 0xc) = pcVar5 + 1;
          return pcVar1;
        }
        if (cVar3 != 'n') goto LAB_0c68c0da;
LAB_0c68c11a:
        *(char **)(unaff_r4 + 0xc) = pcVar5 + 1;
        cVar3 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
      }
      else {
        cVar3 = *pcVar5;
LAB_0c68c0c4:
        if (cVar3 == 'n') goto LAB_0c68c11a;
      }
      while (cVar3 != 'E') {
LAB_0c68c0da:
        pcVar5 = pcVar5 + 1;
        if (cVar3 == '\0') {
          return (char *)0x0;
        }
        *(char **)(unaff_r4 + 0xc) = pcVar5;
        cVar3 = *pcVar5;
      }
      FUN_0c689a78();
      pcVar1 = (char *)FUN_0c689980();
      param_4 = *(char **)(unaff_r4 + 0xc);
      cVar3 = *param_4;
      goto LAB_0c68c10e;
    }
  }
  else {
    param_4 = (char *)(param_3 + 2);
    *(char **)(unaff_r4 + 0xc) = param_4;
    cVar3 = *(char *)(param_3 + 2);
    if (cVar3 != 'Z') {
      pcVar1 = (char *)0x0;
      goto LAB_0c68c10e;
    }
  }
  *(char **)(unaff_r4 + 0xc) = param_4 + 1;
  if ((param_4[1] == 'G') || (param_4[1] == 'T')) {
    pcVar1 = (char *)FUN_0c68bc00();
    param_4 = *(char **)(unaff_r4 + 0xc);
    cVar3 = *param_4;
  }
  else {
    pcVar1 = (char *)trans_view_type_first();
    param_4 = *(char **)(unaff_r4 + 0xc);
    cVar3 = *param_4;
  }
LAB_0c68c10e:
  if (cVar3 != 'E') {
    return (char *)0x0;
  }
  *(char **)(unaff_r4 + 0xc) = param_4 + 1;
  return pcVar1;
}


