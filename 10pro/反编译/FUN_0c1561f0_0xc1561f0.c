// FUN_0c1561f0 @ 0xc1561f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c1561f0(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5
                  ,undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  bool bVar12;
  int iStack_8c;
  int iStack_88;
  undefined1 uStack_83;
  undefined4 uStack_84;
  undefined1 auStack_82 [2];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  char acStack_70 [24];
  undefined1 auStack_58 [52];
  
  uStack_84 = 0x25;
  uVar1 = *(uint *)(param_3 + 4);
  bVar12 = (int)(uVar1 << 0x16) < 0;
  if (bVar12) {
    uStack_84 = 0x2325;
  }
  cVar8 = 'l';
  pcVar5 = (char *)0x2cb3d630;
  uStack_80 = 0;
  if (bVar12) {
    pcVar10 = auStack_82;
  }
  else {
    pcVar10 = &uStack_83;
  }
  do {
    pcVar6 = pcVar10 + 1;
    *pcVar10 = cVar8;
    pcVar5 = pcVar5 + 1;
    cVar8 = *pcVar5;
    pcVar10 = pcVar6;
  } while (cVar8 != '\0');
  if ((uVar1 & 0x4a) == 0x40) {
    cVar8 = 'o';
  }
  else if ((uVar1 & 0x4a) == 8) {
    if ((uVar1 & 0x4000) == 0) {
      cVar8 = 'x';
    }
    else {
      cVar8 = 'X';
    }
  }
  else {
    cVar8 = 'u';
  }
  *pcVar6 = cVar8;
  uVar2 = FUN_0c150db8();
  iVar3 = FUN_0c150cf4(acStack_70,0x18,uVar2,&stack0xffffff7c,param_5,param_6);
  pcVar10 = acStack_70 + iVar3;
  uVar1 = *(uint *)(param_3 + 4) & 0xb0;
  pcVar5 = acStack_70;
  if (uVar1 == 0x10) {
    if ((acStack_70[0] == '-') || (acStack_70[0] == '+')) {
      pcVar5 = acStack_70 + 1;
    }
    else if (((1 < iVar3) && (acStack_70[0] == '0')) && ((acStack_70[1] & 0xdfU) == 0x58)) {
      pcVar5 = acStack_70 + 2;
    }
  }
  else if (uVar1 == 0x20) {
    pcVar5 = pcVar10;
  }
  FUN_0c14bd84(&uStack_7c,param_3);
  FUN_0c15573c(acStack_70,pcVar5,pcVar10,auStack_58,&iStack_8c,&iStack_88,&uStack_7c);
  iVar3 = uStack_7c[1];
  uStack_7c[1] = iVar3 + -1;
  if (iVar3 == 0) {
    pcVar7 = *(code **)(*uStack_7c + 8);
    if (pcVar7 == (code *)&UNK_0c20e965) {
      (**(code **)(*uStack_7c + 4))();
    }
    else {
      (*pcVar7)();
    }
  }
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar9 = *(int *)(param_3 + 0xc);
  iVar11 = iStack_88 - (int)auStack_58;
  iVar3 = iStack_8c - (int)auStack_58;
  if (iVar11 < iVar9) {
    if ((0 < iVar3) && (iVar4 = (**(code **)(*param_2 + 0x30))(param_2,auStack_58), iVar4 != iVar3))
    {
      return (int *)0x0;
    }
    iVar9 = iVar9 - iVar11;
    if (iVar9 < 0xb) {
      uStack_7c = (int *)CONCAT31(uStack_7c._1_3_,(char)iVar9 * '\x02');
      iVar3 = (int)&uStack_7c + 1;
    }
    else {
      uVar1 = iVar9 + 0x10U & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar1);
      uStack_7c = (int *)(uVar1 | 1);
      iStack_78 = iVar9;
      iStack_74 = iVar3;
    }
    iVar3 = func_0x0c4c8980(iVar3,param_4,iVar9);
    *(undefined1 *)(iVar3 + iVar9) = 0;
    iVar11 = (int)uStack_7c << 0x1f;
    iVar3 = iVar11;
    if (iVar11 < 0) {
      iVar3 = iStack_74;
    }
    if (iVar11 >= 0) {
      iVar3 = (int)&uStack_7c + 1;
    }
    iVar3 = (**(code **)(*param_2 + 0x30))(param_2,iVar3,iVar9);
    if (iVar3 != iVar9) {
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
  else if ((0 < iVar3) &&
          (iVar9 = (**(code **)(*param_2 + 0x30))(param_2,auStack_58), iVar9 != iVar3)) {
    return (int *)0x0;
  }
  iVar3 = iStack_88 - iStack_8c;
  if ((0 < iVar3) &&
     (iVar9 = (**(code **)(*param_2 + 0x30))(param_2,iStack_8c,iVar3), iVar3 != iVar9)) {
    return (int *)0x0;
  }
  *(undefined4 *)(param_3 + 0xc) = 0;
  return param_2;
}


