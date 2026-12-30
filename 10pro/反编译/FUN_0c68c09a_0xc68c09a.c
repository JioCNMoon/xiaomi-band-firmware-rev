// FUN_0c68c09a @ 0xc68c09a  (thumb)

char * FUN_0c68c09a(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  
  if (*param_3 != 'L') {
    return (char *)0x0;
  }
  pcVar5 = param_3 + 1;
  *(char **)(param_1 + 0xc) = pcVar5;
  if (param_3[1] == '_') {
    pcVar5 = param_3 + 2;
    *(char **)(param_1 + 0xc) = pcVar5;
    cVar4 = param_3[2];
    if (cVar4 != 'Z') {
      pcVar7 = (char *)0x0;
      goto LAB_0c68c10e;
    }
  }
  else if (param_3[1] != 'Z') {
    pcVar5 = (char *)FUN_0c68a32c();
    if (pcVar5 == (char *)0x0) {
      return (char *)0x0;
    }
    pcVar7 = *(char **)(param_1 + 0xc);
    if (*pcVar5 == '\'') {
      puVar6 = *(undefined4 **)(pcVar5 + 0xc);
      uVar3 = (uint)*(byte *)(puVar6 + 4);
      if (uVar3 != 0) {
        uVar3 = *(int *)(param_1 + 0x2c) - puVar6[1];
        *(uint *)(param_1 + 0x2c) = uVar3;
      }
      iVar2 = func_0x0c4c9518(*puVar6,0x2cc1ea88,uVar3,puVar6,param_4);
      cVar4 = *pcVar7;
      if (iVar2 != 0) goto LAB_0c68c0c4;
      if (cVar4 == 'E') {
        *(char **)(param_1 + 0xc) = pcVar7 + 1;
        return pcVar5;
      }
      if (cVar4 == 'n') goto LAB_0c68c11a;
      uVar9 = 0x3d;
      pcVar8 = pcVar7;
LAB_0c68c0da:
      do {
        pcVar7 = pcVar7 + 1;
        if (cVar4 == '\0') {
          return (char *)0x0;
        }
        *(char **)(param_1 + 0xc) = pcVar7;
        cVar4 = *pcVar7;
      } while (cVar4 != 'E');
      iVar2 = (int)pcVar7 - (int)pcVar8;
      pcVar7 = pcVar8;
    }
    else {
      cVar4 = *pcVar7;
LAB_0c68c0c4:
      if (cVar4 == 'n') {
LAB_0c68c11a:
        uVar9 = 0x3e;
        *(char **)(param_1 + 0xc) = pcVar7 + 1;
        cVar4 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      }
      else {
        uVar9 = 0x3d;
      }
      pcVar8 = pcVar7;
      if (cVar4 != 'E') goto LAB_0c68c0da;
      iVar2 = 0;
    }
    uVar1 = FUN_0c689a78(param_1,pcVar7,iVar2);
    pcVar7 = (char *)FUN_0c689980(param_1,uVar9,pcVar5,uVar1);
    pcVar5 = *(char **)(param_1 + 0xc);
    cVar4 = *pcVar5;
    goto LAB_0c68c10e;
  }
  *(char **)(param_1 + 0xc) = pcVar5 + 1;
  if ((pcVar5[1] == 'G') || (pcVar5[1] == 'T')) {
    pcVar7 = (char *)FUN_0c68bc00(param_1);
    pcVar5 = *(char **)(param_1 + 0xc);
    cVar4 = *pcVar5;
  }
  else {
    pcVar7 = (char *)trans_view_type_first();
    pcVar5 = *(char **)(param_1 + 0xc);
    cVar4 = *pcVar5;
  }
LAB_0c68c10e:
  if (cVar4 != 'E') {
    return (char *)0x0;
  }
  *(char **)(param_1 + 0xc) = pcVar5 + 1;
  return pcVar7;
}


