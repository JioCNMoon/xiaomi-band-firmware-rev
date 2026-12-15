// FUN_0c1bdea0 @ 0xc1bdea0  (thumb)

int FUN_0c1bdea0(undefined4 param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uStack_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  char *pcStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  
  uVar2 = FUN_0c1a0230(param_1,1,&uStack_148);
  pcVar3 = (char *)FUN_0c1a0230(param_1,2,&uStack_144);
  lVar11 = FUN_0c1a03b4(param_1,3,1,0);
  iVar4 = (int)((ulonglong)lVar11 >> 0x20);
  uVar8 = (uint)lVar11;
  if (iVar4 < (int)(uint)(uVar8 == 0)) {
    if ((lVar11 != 0) &&
       (uVar5 = (uint)(uStack_148 != 0),
       (int)((iVar4 + uVar5) - (uint)(uVar8 < -uStack_148)) < 0 ==
       (SBORROW4(iVar4,-uVar5) != SBORROW4(iVar4 + uVar5,(uint)(uVar8 < -uStack_148))))) {
      uVar8 = uVar8 + uStack_148 + 1;
      goto LAB_0c1bdf7c;
    }
    uVar8 = 0;
    uVar5 = uVar2;
  }
  else {
LAB_0c1bdf7c:
    uVar8 = uVar8 - 1;
    if (uStack_148 < uVar8) goto LAB_0c1bdfea;
    uVar5 = uVar2 + uVar8;
  }
  if (param_2 == 0) {
LAB_0c1bdef8:
    uStack_13c = uStack_148 + uVar2;
    uStack_140 = uVar2;
    uStack_134 = param_1;
    if (*pcVar3 == '^') {
      pcStack_138 = pcVar3 + uStack_144;
      uStack_130 = 200;
      uStack_12c = 0;
      uStack_144 = uStack_144 - 1;
      iVar4 = FUN_0c1bda58(&uStack_140,uVar5,pcVar3 + 1);
      if (iVar4 != 0) {
joined_r0x0c1be02e:
        if (param_2 == 0) {
          iVar4 = FUN_0c1bd640(&uStack_140,uVar5,iVar4);
          return iVar4;
        }
        iVar7 = (uVar5 - uVar2) + 1;
        FUN_0c19e0f0(param_1,iVar4,iVar7,iVar7 >> 0x1f);
        FUN_0c19e0f0(param_1,iVar4,iVar4 - uVar2,(int)(iVar4 - uVar2) >> 0x1f);
        iVar4 = FUN_0c1bd640(&uStack_140,0);
        return iVar4 + 2;
      }
    }
    else {
      pcStack_138 = pcVar3 + uStack_144;
      uStack_130 = 200;
      do {
        uStack_12c = 0;
        iVar4 = FUN_0c1bda58(&uStack_140,uVar5,pcVar3);
        if (iVar4 != 0) goto joined_r0x0c1be02e;
        bVar1 = uVar5 < uStack_13c;
        uVar5 = uVar5 + 1;
      } while (bVar1);
    }
  }
  else {
    uVar12 = FUN_0c19dce0(param_1,4);
    uVar10 = uStack_144;
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 == 0) {
      uVar9 = 0;
      do {
        iVar4 = FUN_0ca4ea0c(pcVar3 + uVar9,0x2cbbe828);
        if (iVar4 != 0) goto LAB_0c1bdef8;
        uVar12 = func_0x0c5975d8(pcVar3 + uVar9);
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar9 = (int)uVar12 + uVar9 + 1;
      } while (uVar9 <= uVar10);
    }
    if (uStack_144 == 0) {
      if (uVar5 != 0) {
LAB_0c1be07e:
        iVar4 = (uVar5 - uVar2) + 1;
        FUN_0c19e0f0(param_1,uVar6,iVar4,iVar4 >> 0x1f);
        FUN_0c19e0f0(param_1,extraout_r1,uStack_144 + (uVar5 - uVar2),0);
        return 2;
      }
    }
    else if (uStack_144 <= uStack_148 - uVar8) {
      iVar4 = uStack_144 - 1;
      iVar7 = (uStack_148 - uVar8) - iVar4;
      uVar8 = uVar5;
      do {
        uVar5 = func_0x0c596668(uVar8,*pcVar3,iVar7);
        if (uVar5 == 0) break;
        uVar10 = uVar5 + 1;
        uVar12 = FUN_0ca4ed90(uVar10,pcVar3 + 1,iVar4);
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) goto LAB_0c1be07e;
        iVar7 = iVar7 - (uVar10 - uVar8);
        uVar8 = uVar10;
      } while (iVar7 != 0);
    }
  }
LAB_0c1bdfea:
  FUN_0c19e0bc(param_1);
  return 1;
}


