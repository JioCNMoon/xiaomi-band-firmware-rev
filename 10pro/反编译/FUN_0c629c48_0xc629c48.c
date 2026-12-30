// FUN_0c629c48 @ 0xc629c48  (thumb)

int FUN_0c629c48(undefined4 param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint uStack_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  char *pcStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  
  uVar3 = FUN_0c60c2cc(param_1,1,&uStack_148);
  pcVar4 = (char *)FUN_0c60c2cc(param_1,2,&uStack_144);
  lVar12 = FUN_0c60c450(param_1,3,1,0);
  iVar5 = (int)((ulonglong)lVar12 >> 0x20);
  uVar10 = (uint)lVar12;
  if (iVar5 < (int)(uint)(uVar10 == 0)) {
    if ((lVar12 != 0) &&
       (uVar6 = (uint)(uStack_148 != 0),
       (int)((iVar5 + uVar6) - (uint)(uVar10 < -uStack_148)) < 0 ==
       (SBORROW4(iVar5,-uVar6) != SBORROW4(iVar5 + uVar6,(uint)(uVar10 < -uStack_148))))) {
      uVar10 = uVar10 + uStack_148 + 1;
      goto LAB_0c629d26;
    }
    uVar10 = 0;
    uVar6 = uVar3;
  }
  else {
LAB_0c629d26:
    uVar10 = uVar10 - 1;
    if (uStack_148 < uVar10) goto LAB_0c629d9e;
    uVar6 = uVar3 + uVar10;
  }
  uVar8 = uStack_144;
  if (param_2 == 0) {
LAB_0c629ca2:
    uStack_13c = uStack_148 + uVar3;
    uStack_140 = uVar3;
    uStack_134 = param_1;
    if (*pcVar4 == '^') {
      uStack_144 = uVar8 - 1;
      pcStack_138 = pcVar4 + uVar8;
      uStack_130 = 200;
      uStack_12c = 0;
      iVar5 = FUN_0c629800(&uStack_140,uVar6,pcVar4 + 1);
      if (iVar5 != 0) {
joined_r0x0c629de2:
        if (param_2 == 0) {
          iVar5 = FUN_0c629408(&uStack_140,uVar6,iVar5);
          return iVar5;
        }
        iVar9 = (uVar6 - uVar3) + 1;
        FUN_0c609dbc(param_1,iVar5,iVar9,iVar9 >> 0x1f);
        FUN_0c609dbc(param_1,iVar5,iVar5 - uVar3,(int)(iVar5 - uVar3) >> 0x1f);
        iVar5 = FUN_0c629408(&uStack_140,0);
        return iVar5 + 2;
      }
    }
    else {
      pcStack_138 = pcVar4 + uVar8;
      uStack_130 = 200;
      do {
        uStack_12c = 0;
        iVar5 = FUN_0c629800(&uStack_140,uVar6,pcVar4);
        if (iVar5 != 0) goto joined_r0x0c629de2;
        bVar1 = uVar6 < uStack_13c;
        uVar6 = uVar6 + 1;
      } while (bVar1);
    }
  }
  else {
    uVar13 = FUN_0c6099c8(param_1,4);
    uVar8 = uStack_144;
    uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) {
      uVar11 = 0;
      do {
        iVar5 = hClAb(pcVar4 + uVar11,0x2cc0636c);
        if (iVar5 != 0) goto LAB_0c629ca2;
        uVar13 = func_0x0c4c85b0(pcVar4 + uVar11);
        uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar11 = (int)uVar13 + uVar11 + 1;
      } while (uVar11 <= uVar8);
    }
    if (uVar8 == 0) {
      if (uVar6 != 0) {
LAB_0c629e36:
        iVar5 = (uVar6 - uVar3) + 1;
        FUN_0c609dbc(param_1,uVar7,iVar5,iVar5 >> 0x1f);
        FUN_0c609dbc(param_1,extraout_r1,uStack_144 + (uVar6 - uVar3),0);
        return 2;
      }
    }
    else if (uVar8 <= uStack_148 - uVar10) {
      cVar2 = *pcVar4;
      iVar5 = (uStack_148 - uVar10) - (uVar8 - 1);
      uVar10 = uVar6;
      do {
        uVar6 = func_0x0c4c8538(uVar10,cVar2,iVar5);
        if (uVar6 == 0) break;
        uVar11 = uVar6 + 1;
        uVar13 = FUN_0c130b48(uVar11,pcVar4 + 1,uVar8 - 1);
        uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 == 0) goto LAB_0c629e36;
        iVar5 = iVar5 - (uVar11 - uVar10);
        uVar10 = uVar11;
      } while (iVar5 != 0);
    }
  }
LAB_0c629d9e:
  FUN_0c609d88(param_1);
  return 1;
}


