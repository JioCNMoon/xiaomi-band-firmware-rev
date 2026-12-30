// FUN_0c26912c @ 0xc26912c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c26912c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int *param_6,int *param_7,undefined4 *param_8,code *param_9,
                code *param_10)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int aiStack_160 [2];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [68];
  undefined1 auStack_f4 [68];
  char acStack_b0 [68];
  undefined1 auStack_6c [72];
  
  aiStack_160[0] = 0;
  aiStack_160[1] = 0;
  func_0x0c4c8980(auStack_158,0,0x20);
  if (param_6[6] == 0) {
    param_6[6] = 1;
  }
  if (param_6[1] == 0) {
    iVar5 = FUN_0c25bc74(param_1,auStack_6c,0x21);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar1 = func_0x0c4c85b0(auStack_6c);
    iVar5 = FUN_0c234ebc(auStack_6c,uVar1,aiStack_160,aiStack_160 + 1);
    if (iVar5 != 0) {
      return iVar5;
    }
    param_6[1] = aiStack_160[0];
  }
  iVar5 = param_6[2];
  if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
    if (iVar5 == 0) {
      iVar5 = 0x2cb31d9c;
    }
    iVar5 = FUN_0c254e04(0x2cb42e9c,param_2,iVar5);
    if (iVar5 == 0) {
      return 0x1b;
    }
    uVar1 = func_0x0c4c85b0();
    (*param_10)(auStack_158,iVar5,uVar1);
    (*pcRam200c9aec)(iVar5);
    (*param_9)(auStack_158,acStack_b0);
    iVar5 = param_6[2];
  }
  if (iVar5 == 0) {
    iVar5 = 0x2cb31d9c;
  }
  iVar5 = FUN_0c254e04(0x2cb46f08,param_2,iVar5,param_3);
  if (iVar5 == 0) {
    return 0x1b;
  }
  uVar1 = func_0x0c4c85b0();
  (*param_10)(auStack_158,iVar5,uVar1);
  (*pcRam200c9aec)(iVar5);
  (*param_9)(auStack_158,auStack_f4);
  if ((int)((uint)*(byte *)(param_6 + 7) << 0x1f) < 0) {
    iVar5 = FUN_0c254e04(0x2cb46f08,auStack_f4,*param_6,param_6[1]);
    if (iVar5 == 0) {
      return 0x1b;
    }
    uVar1 = func_0x0c4c85b0();
    (*param_10)(auStack_158,iVar5,uVar1);
    (*pcRam200c9aec)(iVar5);
    (*param_9)(auStack_158,auStack_f4);
  }
  iVar5 = FUN_0c254e04(0x2cb42e9c,param_4,param_5);
  if (iVar5 == 0) {
    return 0x1b;
  }
  if ((param_6[4] != 0) && (iVar2 = FUN_0c2611c0(param_6[4],0x2cb46f14), iVar2 != 0)) {
    (*param_10)(auStack_158,0x2cb31d9c,0);
    (*param_9)(auStack_158,auStack_6c);
    iVar2 = FUN_0c254e04(0x2cb42e9c,iVar5,auStack_6c);
    (*pcRam200c9aec)(iVar5);
    iVar5 = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  uVar1 = func_0x0c4c85b0(iVar5);
  (*param_10)(auStack_158,iVar5,uVar1);
  (*pcRam200c9aec)(iVar5);
  (*param_9)(auStack_158,auStack_6c);
  if (param_6[4] == 0) {
    iVar5 = FUN_0c254e04(0x2cb46f08,auStack_f4,*param_6,auStack_6c);
  }
  else {
    iVar5 = FUN_0c254e04(0x2cb46f20,auStack_f4,*param_6,param_6[6],param_6[1],param_6[4],auStack_6c)
    ;
  }
  if (iVar5 == 0) {
    return 0x1b;
  }
  uVar1 = func_0x0c4c85b0(iVar5);
  (*param_10)(auStack_158,iVar5,uVar1);
  (*pcRam200c9aec)(iVar5);
  (*param_9)(auStack_158,auStack_138);
  if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
    param_2 = acStack_b0;
  }
  cVar6 = *param_2;
  if (cVar6 == '\0') {
    iVar5 = 1;
  }
  else {
    iVar5 = 1;
    pcVar3 = param_2;
    do {
      while ((cVar6 == '\"' || (cVar6 == '\\'))) {
        pcVar3 = pcVar3 + 1;
        cVar6 = *pcVar3;
        iVar5 = iVar5 + 2;
        if (cVar6 == '\0') goto LAB_0c26930a;
      }
      pcVar3 = pcVar3 + 1;
      cVar6 = *pcVar3;
      iVar5 = iVar5 + 1;
    } while (cVar6 != '\0');
  }
LAB_0c26930a:
  pcVar3 = (char *)(*pcRam200c9af0)(iVar5);
  if (pcVar3 == (char *)0x0) {
    return 0x1b;
  }
  cVar6 = *param_2;
  pcVar7 = pcVar3;
  while (pcVar4 = pcVar7, cVar6 != '\0') {
    while ((cVar6 != '\"' && (cVar6 != '\\'))) {
      pcVar7 = pcVar4 + 1;
      *pcVar4 = cVar6;
      param_2 = param_2 + 1;
      cVar6 = *param_2;
      pcVar4 = pcVar7;
      if (cVar6 == '\0') goto LAB_0c26934c;
    }
    *pcVar4 = '\\';
    pcVar7 = pcVar4 + 2;
    pcVar4[1] = *param_2;
    param_2 = param_2 + 1;
    cVar6 = *param_2;
  }
LAB_0c26934c:
  *pcVar7 = '\0';
  pcVar7 = (char *)param_6[2];
  if (pcVar7 == (char *)0x0) {
    pcVar4 = (char *)(*pcRam200c9af0)(1);
    if (pcVar4 == (char *)0x0) goto LAB_0c2695fe;
    *pcVar4 = '\0';
  }
  else {
    cVar6 = *pcVar7;
    if (cVar6 == '\0') {
      iVar5 = 1;
    }
    else {
      iVar5 = 1;
      pcVar4 = pcVar7;
      do {
        while ((cVar6 == '\"' || (cVar6 == '\\'))) {
          pcVar4 = pcVar4 + 1;
          cVar6 = *pcVar4;
          iVar5 = iVar5 + 2;
          if (cVar6 == '\0') goto LAB_0c269384;
        }
        pcVar4 = pcVar4 + 1;
        cVar6 = *pcVar4;
        iVar5 = iVar5 + 1;
      } while (cVar6 != '\0');
    }
LAB_0c269384:
    pcVar4 = (char *)(*pcRam200c9af0)(iVar5);
    if (pcVar4 == (char *)0x0) {
LAB_0c2695fe:
      (*pcRam200c9aec)(pcVar3);
      return 0x1b;
    }
    cVar6 = *pcVar7;
    pcVar8 = pcVar4;
    while (pcVar10 = pcVar8, cVar6 != '\0') {
      while ((cVar6 != '\"' && (cVar6 != '\\'))) {
        pcVar8 = pcVar10 + 1;
        *pcVar10 = cVar6;
        pcVar7 = pcVar7 + 1;
        cVar6 = *pcVar7;
        pcVar10 = pcVar8;
        if (cVar6 == '\0') goto LAB_0c2693c4;
      }
      *pcVar10 = '\\';
      pcVar8 = pcVar10 + 2;
      pcVar10[1] = *pcVar7;
      pcVar7 = pcVar7 + 1;
      cVar6 = *pcVar7;
    }
LAB_0c2693c4:
    *pcVar8 = '\0';
  }
  pcVar7 = (char *)*param_6;
  cVar6 = *pcVar7;
  if (cVar6 == '\0') {
    iVar5 = 1;
  }
  else {
    iVar5 = 1;
    pcVar8 = pcVar7;
    do {
      while ((cVar6 == '\"' || (cVar6 == '\\'))) {
        pcVar8 = pcVar8 + 1;
        cVar6 = *pcVar8;
        iVar5 = iVar5 + 2;
        if (cVar6 == '\0') goto LAB_0c26940c;
      }
      pcVar8 = pcVar8 + 1;
      cVar6 = *pcVar8;
      iVar5 = iVar5 + 1;
    } while (cVar6 != '\0');
  }
LAB_0c26940c:
  pcVar8 = (char *)(*pcRam200c9af0)(iVar5);
  if (pcVar8 == (char *)0x0) {
    (*pcRam200c9aec)(pcVar4);
    (*pcRam200c9aec)(pcVar3);
  }
  else {
    cVar6 = *pcVar7;
    pcVar10 = pcVar8;
    while (pcVar9 = pcVar10, cVar6 != '\0') {
      while ((cVar6 != '\"' && (cVar6 != '\\'))) {
        pcVar10 = pcVar9 + 1;
        *pcVar9 = cVar6;
        pcVar7 = pcVar7 + 1;
        cVar6 = *pcVar7;
        pcVar9 = pcVar10;
        if (cVar6 == '\0') goto LAB_0c26946a;
      }
      *pcVar9 = '\\';
      pcVar10 = pcVar9 + 2;
      pcVar9[1] = *pcVar7;
      pcVar7 = pcVar7 + 1;
      cVar6 = *pcVar7;
    }
LAB_0c26946a:
    *pcVar10 = '\0';
    if (param_6[4] == 0) {
      iVar5 = FUN_0c254e04(0x2cb46f94,pcVar3,pcVar4,pcVar8,param_5,auStack_138);
    }
    else {
      iVar5 = FUN_0c254e04(0x2cb46f34,pcVar3,pcVar4,pcVar8,param_5,param_6[1],param_6[6],param_6[4],
                           auStack_138);
      param_6[6] = param_6[6] + 1;
    }
    (*pcRam200c9aec)(pcVar8);
    (*pcRam200c9aec)(pcVar4);
    (*pcRam200c9aec)(pcVar3);
    if (iVar5 != 0) {
      pcVar3 = (char *)param_6[3];
      iVar2 = iVar5;
      if (pcVar3 != (char *)0x0) {
        cVar6 = *pcVar3;
        if (cVar6 == '\0') {
          iVar2 = 1;
        }
        else {
          iVar2 = 1;
          pcVar7 = pcVar3;
          do {
            while ((cVar6 == '\"' || (cVar6 == '\\'))) {
              pcVar7 = pcVar7 + 1;
              cVar6 = *pcVar7;
              iVar2 = iVar2 + 2;
              if (cVar6 == '\0') goto LAB_0c2694ea;
            }
            pcVar7 = pcVar7 + 1;
            cVar6 = *pcVar7;
            iVar2 = iVar2 + 1;
          } while (cVar6 != '\0');
        }
LAB_0c2694ea:
        pcVar7 = (char *)(*pcRam200c9af0)(iVar2);
        if (pcVar7 == (char *)0x0) {
          (*pcRam200c9aec)(iVar5);
          return 0x1b;
        }
        cVar6 = *pcVar3;
        pcVar4 = pcVar7;
        while (pcVar8 = pcVar4, cVar6 != '\0') {
          while ((cVar6 != '\"' && (cVar6 != '\\'))) {
            pcVar4 = pcVar8 + 1;
            *pcVar8 = cVar6;
            pcVar3 = pcVar3 + 1;
            cVar6 = *pcVar3;
            pcVar8 = pcVar4;
            if (cVar6 == '\0') goto LAB_0c269526;
          }
          *pcVar8 = '\\';
          pcVar4 = pcVar8 + 2;
          pcVar8[1] = *pcVar3;
          pcVar3 = pcVar3 + 1;
          cVar6 = *pcVar3;
        }
LAB_0c269526:
        *pcVar4 = '\0';
        iVar2 = FUN_0c254e04(0x2cb46fd4,iVar5,pcVar7);
        (*pcRam200c9aec)(iVar5);
        (*pcRam200c9aec)(pcVar7);
        if (iVar2 == 0) {
          return 0x1b;
        }
      }
      if (param_6[5] != 0) {
        iVar5 = FUN_0c254e04(0x2cb46fe4,iVar2);
        (*pcRam200c9aec)(iVar2);
        iVar2 = iVar5;
        if (iVar5 == 0) {
          return 0x1b;
        }
      }
      iVar5 = iVar2;
      if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
        iVar5 = FUN_0c254e04(0x2cb46ff8,iVar2);
        (*pcRam200c9aec)(iVar2);
        if (iVar5 == 0) {
          return 0x1b;
        }
      }
      *param_7 = iVar5;
      uVar1 = func_0x0c4c85b0(iVar5);
      *param_8 = uVar1;
      return 0;
    }
  }
  return 0x1b;
}


