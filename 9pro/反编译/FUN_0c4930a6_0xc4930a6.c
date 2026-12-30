// FUN_0c4930a6 @ 0xc4930a6  (thumb)

char * FUN_0c4930a6(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (*param_3 != 'L') {
    return (char *)0x0;
  }
  pcVar6 = param_3 + 1;
  *(char **)(param_1 + 0xc) = pcVar6;
  if (param_3[1] == '_') {
    pcVar6 = param_3 + 2;
    *(char **)(param_1 + 0xc) = pcVar6;
    cVar5 = param_3[2];
    if (cVar5 != 'Z') {
      pcVar2 = (char *)0x0;
      goto LAB_0c49311a;
    }
  }
  else if (param_3[1] != 'Z') {
    pcVar6 = (char *)FUN_0c4922cc();
    if (pcVar6 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*pcVar6 == '\'') {
      puVar7 = *(undefined4 **)(pcVar6 + 0xc);
      if (*(char *)(puVar7 + 4) != '\0') {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - puVar7[1];
      }
      iVar4 = func_0x0c434c78(*puVar7,0x2c79fd40);
      if (iVar4 != 0) goto LAB_0c4930cc;
      pcVar2 = *(char **)(param_1 + 0xc);
      cVar5 = *pcVar2;
      if (cVar5 == 'E') {
        *(char **)(param_1 + 0xc) = pcVar2 + 1;
        return pcVar6;
      }
      if (cVar5 == 'n') goto LAB_0c493126;
      uVar8 = 0x3d;
      pcVar3 = pcVar2;
LAB_0c4930e6:
      do {
        pcVar2 = pcVar2 + 1;
        if (cVar5 == '\0') {
          return (char *)0x0;
        }
        *(char **)(param_1 + 0xc) = pcVar2;
        cVar5 = *pcVar2;
      } while (cVar5 != 'E');
      iVar4 = (int)pcVar2 - (int)pcVar3;
    }
    else {
LAB_0c4930cc:
      pcVar2 = *(char **)(param_1 + 0xc);
      cVar5 = *pcVar2;
      if (cVar5 == 'n') {
LAB_0c493126:
        pcVar3 = pcVar2 + 1;
        uVar8 = 0x3e;
        *(char **)(param_1 + 0xc) = pcVar3;
        cVar5 = pcVar2[1];
      }
      else {
        uVar8 = 0x3d;
        pcVar3 = pcVar2;
      }
      pcVar2 = pcVar3;
      if (cVar5 != 'E') goto LAB_0c4930e6;
      iVar4 = 0;
    }
    uVar1 = FUN_0c491ac4(param_1,pcVar3,iVar4);
    pcVar2 = (char *)FUN_0c4919d8(param_1,uVar8,pcVar6,uVar1);
    pcVar6 = *(char **)(param_1 + 0xc);
    cVar5 = *pcVar6;
    goto LAB_0c49311a;
  }
  *(char **)(param_1 + 0xc) = pcVar6 + 1;
  if ((pcVar6[1] == 'G') || (pcVar6[1] == 'T')) {
    pcVar2 = (char *)FUN_0c493a3c(param_1);
    pcVar6 = *(char **)(param_1 + 0xc);
    cVar5 = *pcVar6;
  }
  else {
    pcVar2 = (char *)FUN_0c494144();
    pcVar6 = *(char **)(param_1 + 0xc);
    cVar5 = *pcVar6;
  }
LAB_0c49311a:
  if (cVar5 != 'E') {
    return (char *)0x0;
  }
  *(char **)(param_1 + 0xc) = pcVar6 + 1;
  return pcVar2;
}


