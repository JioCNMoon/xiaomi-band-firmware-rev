// FUN_0c155d9c @ 0xc155d9c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c155d9c(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  char acStack_a0 [4];
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_8c;
  int aiStack_88 [3];
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  char acStack_70 [24];
  undefined1 auStack_58 [52];
  char *pcVar6;
  
  aiStack_88[1] = 0x25;
  uVar1 = *(uint *)(param_3 + 4);
  aiStack_88[2] = 0;
  uVar10 = uVar1 & 0x4a;
  if ((((int)(uVar1 << 0x14) < 0) && (uVar10 != 0x40)) && (uVar10 != 8)) {
    iVar3 = 0x1e;
    aiStack_88[1] = 0x2b25;
  }
  else {
    iVar3 = 0x1d;
  }
  pcVar6 = acStack_a0 + iVar3;
  if ((int)(uVar1 << 0x16) < 0) {
    pcVar6 = acStack_a0 + iVar3 + 1;
    acStack_a0[iVar3] = '#';
  }
  cVar9 = 'l';
  pcVar4 = (char *)0x2cb3d630;
  do {
    pcVar5 = pcVar6 + 1;
    *pcVar6 = cVar9;
    pcVar4 = pcVar4 + 1;
    cVar9 = *pcVar4;
    pcVar6 = pcVar5;
  } while (cVar9 != '\0');
  if (uVar10 == 0x40) {
    cVar9 = 'o';
  }
  else if (uVar10 == 8) {
    if ((uVar1 & 0x4000) == 0) {
      cVar9 = 'x';
    }
    else {
      cVar9 = 'X';
    }
  }
  else {
    cVar9 = 'd';
  }
  *pcVar5 = cVar9;
  iStack_94 = param_4;
  uVar2 = FUN_0c150db8();
  iVar3 = FUN_0c150cf4(acStack_70,0x18,uVar2,aiStack_88 + 1,param_5,param_6);
  pcVar4 = acStack_70 + iVar3;
  uVar1 = *(uint *)(param_3 + 4) & 0xb0;
  pcVar6 = acStack_70;
  if (uVar1 == 0x10) {
    if ((acStack_70[0] == '-') || (acStack_70[0] == '+')) {
      pcVar6 = acStack_70 + 1;
    }
    else if (((1 < iVar3) && (acStack_70[0] == '0')) && ((acStack_70[1] & 0xdfU) == 0x58)) {
      pcVar6 = acStack_70 + 2;
    }
  }
  else if (uVar1 == 0x20) {
    pcVar6 = pcVar4;
  }
  FUN_0c14bd84(&uStack_7c,param_3);
  FUN_0c15573c(acStack_70,pcVar6,pcVar4,auStack_58,&iStack_8c,aiStack_88,&uStack_7c);
  iVar3 = uStack_7c[1];
  uStack_7c[1] = iVar3 + -1;
  if (iVar3 == 0) {
    pcVar8 = *(code **)(*uStack_7c + 8);
    if (pcVar8 == (code *)&UNK_0c20e965) {
      (**(code **)(*uStack_7c + 4))();
    }
    else {
      (*pcVar8)();
    }
  }
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar3 = *(int *)(param_3 + 0xc);
  iVar11 = aiStack_88[0] - (int)auStack_58;
  iVar7 = iStack_8c - (int)auStack_58;
  if (iVar11 < iVar3) {
    if ((0 < iVar7) &&
       (iStack_9c = iVar3, iStack_98 = iVar7,
       iVar7 = (**(code **)(*param_2 + 0x30))(param_2,auStack_58), iVar3 = iStack_9c,
       iVar7 != iStack_98)) {
      return (int *)0x0;
    }
    iVar3 = iVar3 - iVar11;
    if (iVar3 < 0xb) {
      uStack_7c = (int *)CONCAT31(uStack_7c._1_3_,(char)iVar3 * '\x02');
      iVar7 = (int)&uStack_7c + 1;
    }
    else {
      uVar1 = iVar3 + 0x10U & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar1);
      uStack_7c = (int *)(uVar1 | 1);
      iStack_78 = iVar3;
      iStack_74 = iVar7;
    }
    iVar7 = func_0x0c4c8980(iVar7,iStack_94,iVar3);
    *(undefined1 *)(iVar7 + iVar3) = 0;
    iVar11 = (int)uStack_7c << 0x1f;
    iVar7 = iVar11;
    if (iVar11 < 0) {
      iVar7 = iStack_74;
    }
    if (iVar11 >= 0) {
      iVar7 = (int)&uStack_7c + 1;
    }
    iVar7 = (**(code **)(*param_2 + 0x30))(param_2,iVar7,iVar3);
    if (iVar7 != iVar3) {
      if (-1 < (int)(((uint)uStack_7c & 0xff) << 0x1f)) {
        return (int *)0x0;
      }
      FUN_0c688864(iStack_74,(uint)uStack_7c & 0xfffffffe);
      return (int *)0x0;
    }
    if ((int)(((uint)uStack_7c & 0xff) << 0x1f) < 0) {
      FUN_0c688864(iStack_74,(uint)uStack_7c & 0xfffffffe);
    }
  }
  else if ((0 < iVar7) &&
          (iStack_94 = iVar7, iVar3 = (**(code **)(*param_2 + 0x30))(param_2,auStack_58),
          iVar3 != iStack_94)) {
    return (int *)0x0;
  }
  iVar3 = aiStack_88[0] - iStack_8c;
  if ((0 < iVar3) &&
     (iVar7 = (**(code **)(*param_2 + 0x30))(param_2,iStack_8c,iVar3), iVar3 != iVar7)) {
    return (int *)0x0;
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  return param_2;
}


