// FUN_0c1a2104 @ 0xc1a2104  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1a2104(undefined4 param_1,int param_2,uint *param_3,code *param_4,undefined4 param_5)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uStack_98;
  uint auStack_94 [13];
  undefined1 auStack_60 [60];
  
  if (param_2 == 0) {
    return -0x6c00;
  }
  if (param_3 == (uint *)0x0) {
    return -0x6c00;
  }
  if (param_3[3] == 0) {
    return -0x6c00;
  }
  if (param_3[4] < param_3[5]) {
    return -0x6c00;
  }
  if (param_3[4] - param_3[5] < param_3[6]) {
    return -0x6c00;
  }
  if ((char)param_3[7] != '\0') {
    return -0x6c00;
  }
  uVar3 = FUN_0c1a6020(param_2);
  uVar10 = param_3[6];
  iVar6 = param_3[3] + param_3[5];
  uVar7 = param_3[4] - (param_3[5] + uVar10);
  if (0x4000 < uVar10) {
    return _FUN_0c1a24a0;
  }
  cVar1 = *(char *)(param_2 + 0xdd);
  *(char *)(param_3 + 7) = cVar1;
  func_0x0c4c8db0((int)param_3 + 0x1d,param_2 + 0xfe,cVar1);
  if (cVar1 != '\0') {
    if (uVar7 == 0) {
      return -0x6a00;
    }
    *(char *)(iVar6 + uVar10) = (char)param_3[2];
    if (uVar7 - 1 < (~uVar10 & 0xf)) {
      return -0x6a00;
    }
    func_0x0c4c8980(iVar6 + uVar10 + 1,0);
    *(undefined1 *)(param_3 + 2) = 0x19;
    uVar7 = (~uVar10 & 0xf) + uVar10 + 1;
    param_3[6] = uVar7;
    uVar7 = (param_3[4] - param_3[5]) - uVar7;
  }
  if (uVar3 < 2) {
    if (uVar7 < *(uint *)(param_2 + 0xc)) {
      return -0x6a00;
    }
    iVar9 = param_2 + 0x34;
    FUN_0c1a1fb0(auStack_60,&uStack_98,param_3);
    iVar4 = FUN_0c194ed4(iVar9,auStack_60,uStack_98);
    if ((iVar4 != 0) || (iVar4 = FUN_0c194ed4(iVar9,iVar6,param_3[6]), iVar4 != 0))
    goto LAB_0c1a233c;
    iVar4 = FUN_0c194f38(iVar9,auStack_94 + 1);
    if ((iVar4 != 0) || (iVar4 = FUN_0c195000(iVar9), iVar4 != 0)) goto LAB_0c1a23ce;
    func_0x0c4c8db0(param_3[6] + iVar6,auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
    param_3[6] = param_3[6] + *(int *)(param_2 + 0xc);
    bVar2 = true;
    uVar7 = uVar7 - *(int *)(param_2 + 0xc);
    FUN_0c1996f0(auStack_94 + 1);
  }
  else {
    if (uVar3 == 3) {
      iVar9 = *(int *)(param_2 + 4);
      iVar4 = *(int *)(param_2 + 8);
      if (uVar7 < *(uint *)(param_2 + 0x10)) {
        return -0x6a00;
      }
      auStack_94[1] = 0;
      auStack_94[2] = 0;
      auStack_94[3] = 0;
      func_0x0c4c8db0(auStack_94 + 1,param_2 + 0x14,iVar4);
      auStack_94[2] = *param_3 ^ auStack_94[2];
      auStack_94[3] = param_3[1] ^ auStack_94[3];
      FUN_0c1a1fb0(auStack_60,&uStack_98,param_3);
      iVar8 = FUN_0c18ad38(param_2 + 0x54,auStack_94 + 1,*(undefined4 *)(param_2 + 4),auStack_60,
                           uStack_98,iVar6,param_3[6],iVar6,param_3[4] - (iVar6 - param_3[3]),
                           param_3 + 6,*(undefined4 *)(param_2 + 0x10));
      if (iVar8 != 0) {
        return iVar8;
      }
      if (iVar9 == iVar4) {
        return 0;
      }
      if (7 < param_3[5]) {
        uVar3 = param_3[1];
        *(uint *)(iVar6 + -8) = *param_3;
        *(uint *)(iVar6 + -4) = uVar3;
        param_3[5] = param_3[5] - 8;
        param_3[6] = param_3[6] + 8;
        return 0;
      }
      return -0x6a00;
    }
    bVar2 = false;
  }
  if (1 < (uVar3 - 1 & 0xff)) {
    return -0x6c00;
  }
  uVar10 = param_3[6];
  uVar5 = *(uint *)(param_2 + 4);
  uVar3 = uVar5 - ((uVar10 + 1) - uVar5 * ((uVar10 + 1) / uVar5));
  if (uVar5 == uVar3) {
    if (uVar7 == 0) {
      return -0x6a00;
    }
    *(undefined1 *)(iVar6 + uVar10) = 0;
LAB_0c1a23a4:
    uVar3 = 0;
  }
  else {
    if (uVar7 < uVar3 + 1) {
      return -0x6a00;
    }
    *(char *)(iVar6 + uVar10) = (char)uVar3;
    if (uVar3 == 0) goto LAB_0c1a23a4;
    uVar10 = 1;
    do {
      iVar4 = iVar6 + uVar10;
      uVar10 = uVar10 + 1;
      *(char *)(iVar4 + param_3[6]) = (char)uVar3;
    } while (uVar10 <= uVar3);
  }
  param_3[6] = param_3[6] + 1 + uVar3;
  if (param_4 == (code *)0x0) {
    return -0x6c00;
  }
  if (*(uint *)(param_2 + 4) <= param_3[5]) {
    iVar4 = (*param_4)(param_5);
    if (iVar4 != 0) {
      return iVar4;
    }
    func_0x0c4c8db0(iVar6 - *(int *)(param_2 + 4));
    iVar4 = FUN_0c18ac20(param_2 + 0x54,param_2 + 0x14,*(undefined4 *)(param_2 + 4),iVar6,param_3[6]
                         ,iVar6,auStack_94);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (param_3[6] != auStack_94[0]) {
      return -0x6c00;
    }
    iVar9 = *(int *)(param_2 + 4);
    param_3[5] = param_3[5] - iVar9;
    param_3[6] = *(int *)(param_2 + 4) + param_3[6];
    if (bVar2) {
      return 0;
    }
    if (*(uint *)(param_2 + 0xc) <= (uVar7 - 1) - uVar3) {
      iVar8 = param_2 + 0x34;
      FUN_0c1a1fb0(auStack_60,&uStack_98,param_3);
      iVar4 = FUN_0c194ed4(iVar8,auStack_60,uStack_98);
      if (iVar4 == 0) {
        iVar6 = iVar6 - iVar9;
        iVar4 = FUN_0c194ed4(iVar8,iVar6,param_3[6]);
        if (iVar4 == 0) {
          iVar4 = FUN_0c194f38(iVar8,auStack_94 + 1);
          if ((iVar4 == 0) && (iVar4 = FUN_0c195000(iVar8), iVar4 == 0)) {
            func_0x0c4c8db0(param_3[6] + iVar6,auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
            param_3[6] = param_3[6] + *(int *)(param_2 + 0xc);
            FUN_0c1996f0(auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
            return 0;
          }
LAB_0c1a23ce:
          FUN_0c1996f0(auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
          return iVar4;
        }
      }
LAB_0c1a233c:
      FUN_0c1996f0(auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
      return iVar4;
    }
  }
  return -0x6a00;
}


