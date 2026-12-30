// FUN_0c1220e0 @ 0xc1220e0  (thumb)

int FUN_0c1220e0(int param_1,char *param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  char *unaff_r8;
  char *pcStack_12c;
  undefined2 uStack_128;
  char cStack_126;
  
  if (5 < param_4) {
    param_5 = param_6;
    if (param_6 == (undefined4 *)0x0) {
      return 0;
    }
LAB_0c1221a8:
    *param_5 = 1;
    return 0;
  }
  pcVar7 = param_2;
  if (param_1 == 0) {
    iVar6 = FUN_0c121648(param_2,&pcStack_12c);
    if (iVar6 == 0) {
      return 0;
    }
    if (*(int *)(iVar6 + 0xe4) == 0) {
      return 0;
    }
    param_1 = *(int *)(iVar6 + 0xda4);
    pcVar7 = pcStack_12c;
    if (param_1 == 0) {
      return 0;
    }
  }
  pcStack_12c = pcVar7;
  pcVar7 = pcStack_12c;
LAB_0c122104:
  cVar5 = *pcVar7;
  pcVar1 = pcVar7;
  pcVar3 = pcStack_12c;
  while (cVar5 == '/') {
    pcVar1 = pcVar1 + 1;
    pcVar3 = pcVar1;
    cVar5 = *pcVar1;
  }
  *param_3 = pcVar1;
  cVar5 = *pcVar1;
  if (cVar5 == '\0') {
    return param_1;
  }
  bVar2 = false;
  iVar6 = 0;
  pcStack_12c = pcVar1;
  while (cVar5 != '/') {
    if (iVar6 == 0xff) goto LAB_0c122138;
    *(char *)((int)&uStack_128 + iVar6) = cVar5;
    iVar6 = iVar6 + 1;
    *(undefined1 *)((int)&uStack_128 + iVar6) = 0;
    pcStack_12c = pcStack_12c + 1;
    cVar5 = *pcStack_12c;
    bVar2 = true;
    unaff_r8 = pcStack_12c;
    if (cVar5 == '\0') {
      return param_1;
    }
  }
  pcVar7 = unaff_r8;
  pcStack_12c = unaff_r8;
  if (!bVar2) {
    pcVar7 = pcVar1;
    pcStack_12c = pcVar3;
  }
  goto LAB_0c122162;
LAB_0c122138:
  do {
    pcStack_12c = pcStack_12c + 1;
    if (*pcStack_12c == '\0') {
      return param_1;
    }
    pcVar7 = pcStack_12c;
  } while (*pcStack_12c != '/');
LAB_0c122162:
  if (uStack_128 != 0x2e) {
    if ((uStack_128 == 0x2e2e) && (cStack_126 == '\0')) {
      param_1 = *(int *)(param_1 + 0x1c);
      if (param_1 == 0) {
        return 0;
      }
    }
    else {
      uVar4 = FUN_0c1186c8(param_1,&uStack_128);
      param_1 = FUN_0c122018(uVar4,param_4,param_6);
      if (param_1 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x78) != 3) {
        if (param_5 == (undefined4 *)0x0) {
          return 0;
        }
        goto LAB_0c1221a8;
      }
    }
  }
  goto LAB_0c122104;
}


