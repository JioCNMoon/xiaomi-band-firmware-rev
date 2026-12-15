// FUN_0c2c63cc @ 0xc2c63cc  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2c63cc(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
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
  func_0x0c596e18(auStack_158,0,0x20);
  if (param_6[6] == 0) {
    param_6[6] = 1;
  }
  if (param_6[1] == 0) {
    iVar5 = FUN_0c2b8e8c(param_1,auStack_6c,0x21);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar1 = func_0x0c5975d8(auStack_6c);
    iVar5 = FUN_0c2924c0(auStack_6c,uVar1,aiStack_160,aiStack_160 + 1);
    if (iVar5 != 0) {
      return iVar5;
    }
    param_6[1] = aiStack_160[0];
  }
  iVar5 = param_6[2];
  if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
    if (iVar5 == 0) {
      iVar5 = 0x2ccef414;
    }
    iVar5 = FUN_0c2b2178(0x2cbea4cc,param_2,iVar5);
    if (iVar5 == 0) {
      return 0x1b;
    }
    uVar1 = func_0x0c5975d8();
    (*param_10)(auStack_158,iVar5,uVar1);
    (*pcRam200d3014)(iVar5);
    (*param_9)(auStack_158,acStack_b0);
    iVar5 = param_6[2];
  }
  if (iVar5 == 0) {
    iVar5 = 0x2ccef414;
  }
  iVar5 = FUN_0c2b2178(0x2cbee5d8,param_2,iVar5,param_3);
  if (iVar5 == 0) {
    return 0x1b;
  }
  uVar1 = func_0x0c5975d8();
  (*param_10)(auStack_158,iVar5,uVar1);
  (*pcRam200d3014)(iVar5);
  (*param_9)(auStack_158,auStack_f4);
  if ((int)((uint)*(byte *)(param_6 + 7) << 0x1f) < 0) {
    iVar5 = FUN_0c2b2178(0x2cbee5d8,auStack_f4,*param_6,param_6[1]);
    if (iVar5 == 0) {
      return 0x1b;
    }
    uVar1 = func_0x0c5975d8();
    (*param_10)(auStack_158,iVar5,uVar1);
    (*pcRam200d3014)(iVar5);
    (*param_9)(auStack_158,auStack_f4);
  }
  iVar5 = FUN_0c2b2178(0x2cbea4cc,param_4,param_5);
  if (iVar5 == 0) {
    return 0x1b;
  }
  if ((param_6[4] != 0) && (iVar2 = FUN_0c2be414(param_6[4],0x2cbee5e4), iVar2 != 0)) {
    (*param_10)(auStack_158,0x2ccef414,0);
    (*param_9)(auStack_158,auStack_6c);
    iVar2 = FUN_0c2b2178(0x2cbea4cc,iVar5,auStack_6c);
    (*pcRam200d3014)(iVar5);
    iVar5 = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  uVar1 = func_0x0c5975d8(iVar5);
  (*param_10)(auStack_158,iVar5,uVar1);
  (*pcRam200d3014)(iVar5);
  (*param_9)(auStack_158,auStack_6c);
  if (param_6[4] == 0) {
    iVar5 = FUN_0c2b2178(0x2cbee5d8,auStack_f4,*param_6,auStack_6c);
  }
  else {
    iVar5 = FUN_0c2b2178(0x2cbee5f0,auStack_f4,*param_6,param_6[6],param_6[1],param_6[4],auStack_6c)
    ;
  }
  if (iVar5 == 0) {
    return 0x1b;
  }
  uVar1 = func_0x0c5975d8(iVar5);
  (*param_10)(auStack_158,iVar5,uVar1);
  (*pcRam200d3014)(iVar5);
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
      while ((cVar6 != '\"' && (cVar6 != '\\'))) {
        pcVar3 = pcVar3 + 1;
        cVar6 = *pcVar3;
        iVar5 = iVar5 + 1;
        if (cVar6 == '\0') goto LAB_0c2c65aa;
      }
      pcVar3 = pcVar3 + 1;
      cVar6 = *pcVar3;
      iVar5 = iVar5 + 2;
    } while (cVar6 != '\0');
  }
LAB_0c2c65aa:
  pcVar3 = (char *)(*pcRam200d3018)(iVar5);
  if (pcVar3 == (char *)0x0) {
    return 0x1b;
  }
  cVar6 = *param_2;
  pcVar8 = pcVar3;
  while (cVar6 != '\0') {
    while ((cVar6 == '\"' || (cVar6 == '\\'))) {
      pcVar7 = pcVar8 + 1;
      *pcVar8 = '\\';
      pcVar8 = pcVar8 + 2;
      *pcVar7 = *param_2;
      param_2 = param_2 + 1;
      cVar6 = *param_2;
      if (cVar6 == '\0') goto LAB_0c2c65ec;
    }
    *pcVar8 = cVar6;
    param_2 = param_2 + 1;
    pcVar8 = pcVar8 + 1;
    cVar6 = *param_2;
  }
LAB_0c2c65ec:
  *pcVar8 = '\0';
  pcVar8 = (char *)param_6[2];
  if (pcVar8 == (char *)0x0) {
    pcVar7 = (char *)(*pcRam200d3018)(1);
    if (pcVar7 == (char *)0x0) goto LAB_0c2c68aa;
    *pcVar7 = '\0';
  }
  else {
    cVar6 = *pcVar8;
    if (cVar6 == '\0') {
      iVar5 = 1;
    }
    else {
      iVar5 = 1;
      pcVar7 = pcVar8;
      do {
        while ((cVar6 != '\"' && (cVar6 != '\\'))) {
          pcVar7 = pcVar7 + 1;
          cVar6 = *pcVar7;
          iVar5 = iVar5 + 1;
          if (cVar6 == '\0') goto LAB_0c2c6624;
        }
        pcVar7 = pcVar7 + 1;
        cVar6 = *pcVar7;
        iVar5 = iVar5 + 2;
      } while (cVar6 != '\0');
    }
LAB_0c2c6624:
    pcVar7 = (char *)(*pcRam200d3018)(iVar5);
    if (pcVar7 == (char *)0x0) {
LAB_0c2c68aa:
      (*pcRam200d3014)(pcVar3);
      return 0x1b;
    }
    cVar6 = *pcVar8;
    pcVar4 = pcVar7;
    while (cVar6 != '\0') {
      if ((cVar6 == '\"') || (cVar6 == '\\')) {
        *pcVar4 = '\\';
        cVar6 = *pcVar8;
        pcVar4 = pcVar4 + 1;
      }
      *pcVar4 = cVar6;
      pcVar8 = pcVar8 + 1;
      pcVar4 = pcVar4 + 1;
      cVar6 = *pcVar8;
    }
    *pcVar4 = '\0';
  }
  pcVar8 = (char *)*param_6;
  cVar6 = *pcVar8;
  if (cVar6 == '\0') {
    iVar5 = 1;
  }
  else {
    iVar5 = 1;
    pcVar4 = pcVar8;
    do {
      while ((cVar6 != '\"' && (cVar6 != '\\'))) {
        pcVar4 = pcVar4 + 1;
        cVar6 = *pcVar4;
        iVar5 = iVar5 + 1;
        if (cVar6 == '\0') goto LAB_0c2c66a4;
      }
      pcVar4 = pcVar4 + 1;
      cVar6 = *pcVar4;
      iVar5 = iVar5 + 2;
    } while (cVar6 != '\0');
  }
LAB_0c2c66a4:
  pcVar4 = (char *)(*pcRam200d3018)(iVar5);
  if (pcVar4 == (char *)0x0) {
    (*pcRam200d3014)(pcVar7);
    (*pcRam200d3014)(pcVar3);
  }
  else {
    cVar6 = *pcVar8;
    pcVar10 = pcVar4;
    while (cVar6 != '\0') {
      while ((cVar6 == '\"' || (cVar6 == '\\'))) {
        pcVar9 = pcVar10 + 1;
        *pcVar10 = '\\';
        pcVar10 = pcVar10 + 2;
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        cVar6 = *pcVar8;
        if (cVar6 == '\0') goto LAB_0c2c6702;
      }
      *pcVar10 = cVar6;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
      cVar6 = *pcVar8;
    }
LAB_0c2c6702:
    *pcVar10 = '\0';
    if (param_6[4] == 0) {
      iVar5 = FUN_0c2b2178(0x2cbee664,pcVar3,pcVar7,pcVar4,param_5,auStack_138);
    }
    else {
      iVar5 = FUN_0c2b2178(0x2cbee604,pcVar3,pcVar7,pcVar4,param_5,param_6[1],param_6[6],param_6[4],
                           auStack_138);
      param_6[6] = param_6[6] + 1;
    }
    (*pcRam200d3014)(pcVar4);
    (*pcRam200d3014)(pcVar7);
    (*pcRam200d3014)(pcVar3);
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
          pcVar8 = pcVar3;
          do {
            while ((cVar6 != '\"' && (cVar6 != '\\'))) {
              pcVar8 = pcVar8 + 1;
              cVar6 = *pcVar8;
              iVar2 = iVar2 + 1;
              if (cVar6 == '\0') goto LAB_0c2c6782;
            }
            pcVar8 = pcVar8 + 1;
            cVar6 = *pcVar8;
            iVar2 = iVar2 + 2;
          } while (cVar6 != '\0');
        }
LAB_0c2c6782:
        pcVar8 = (char *)(*pcRam200d3018)(iVar2);
        if (pcVar8 == (char *)0x0) {
          (*pcRam200d3014)(iVar5);
          return 0x1b;
        }
        cVar6 = *pcVar3;
        pcVar7 = pcVar8;
        while (cVar6 != '\0') {
          if ((cVar6 == '\"') || (cVar6 == '\\')) {
            *pcVar7 = '\\';
            cVar6 = *pcVar3;
            pcVar7 = pcVar7 + 1;
          }
          *pcVar7 = cVar6;
          pcVar3 = pcVar3 + 1;
          pcVar7 = pcVar7 + 1;
          cVar6 = *pcVar3;
        }
        *pcVar7 = '\0';
        iVar2 = FUN_0c2b2178(0x2cbee6a4,iVar5,pcVar8);
        (*pcRam200d3014)(iVar5);
        (*pcRam200d3014)(pcVar8);
        if (iVar2 == 0) {
          return 0x1b;
        }
      }
      if (param_6[5] != 0) {
        iVar5 = FUN_0c2b2178(0x2cbee6b4,iVar2);
        (*pcRam200d3014)(iVar2);
        iVar2 = iVar5;
        if (iVar5 == 0) {
          return 0x1b;
        }
      }
      iVar5 = iVar2;
      if ((int)((uint)*(byte *)((int)param_6 + 0x1d) << 0x1e) < 0) {
        iVar5 = FUN_0c2b2178(0x2cbee6c8,iVar2);
        (*pcRam200d3014)(iVar2);
        if (iVar5 == 0) {
          return 0x1b;
        }
      }
      *param_7 = iVar5;
      uVar1 = func_0x0c5975d8(iVar5);
      *param_8 = uVar1;
      return 0;
    }
  }
  return 0x1b;
}


