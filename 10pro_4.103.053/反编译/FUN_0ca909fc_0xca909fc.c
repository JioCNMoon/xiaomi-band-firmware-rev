// FUN_0ca909fc @ 0xca909fc  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca909fc(undefined4 param_1,int param_2,uint *param_3,code *param_4,undefined4 param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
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
  uVar2 = FUN_0ca94930(param_2);
  uVar11 = param_3[6];
  uVar9 = param_3[5];
  uVar6 = param_3[4];
  iVar7 = param_3[3] + uVar9;
  if (0x4000 < uVar11) {
    return -0x7100;
  }
  *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_2 + 0xdd);
  func_0x0cbbb388((int)param_3 + 0x1d,param_2 + 0xfe);
  if ((char)param_3[7] == '\0') {
    uVar5 = param_3[6];
  }
  else {
    uVar4 = param_3[6];
    uVar5 = ~uVar4 & 0xf;
    iVar3 = uVar6 - (uVar9 + uVar11);
    if (iVar3 == 0) {
      return -0x6a00;
    }
    *(char *)(iVar7 + uVar4) = (char)param_3[2];
    if (iVar3 - 1U < uVar5) {
      return -0x6a00;
    }
    func_0x0cbbb510(iVar7 + uVar4 + 1,0,uVar5);
    uVar5 = uVar5 + uVar4 + 1;
    param_3[6] = uVar5;
    *(undefined1 *)(param_3 + 2) = 0x19;
  }
  uVar5 = (param_3[4] - param_3[5]) - uVar5;
  if (uVar2 < 2) {
    if (uVar5 < *(uint *)(param_2 + 0xc)) {
      return -0x6a00;
    }
    iVar10 = param_2 + 0x34;
    FUN_0ca9089c(auStack_60,&uStack_98,param_3);
    iVar3 = FUN_0ca83524(iVar10,auStack_60,uStack_98);
    if ((iVar3 != 0) || (iVar3 = FUN_0ca83524(iVar10,iVar7,param_3[6]), iVar3 != 0))
    goto LAB_0ca90c36;
    iVar3 = FUN_0ca83598(iVar10,auStack_94 + 1);
    if ((iVar3 != 0) || (iVar3 = FUN_0ca83660(iVar10), iVar3 != 0)) goto LAB_0ca90d82;
    func_0x0cbbb388(param_3[6] + iVar7,auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
    param_3[6] = param_3[6] + *(int *)(param_2 + 0xc);
    bVar1 = true;
    uVar5 = uVar5 - *(int *)(param_2 + 0xc);
    FUN_0ca87d4c(auStack_94 + 1);
  }
  else {
    if (uVar2 == 3) {
      iVar10 = *(int *)(param_2 + 4);
      iVar3 = *(int *)(param_2 + 8);
      if (uVar5 < *(uint *)(param_2 + 0x10)) {
        return -0x6a00;
      }
      auStack_94[1] = 0;
      auStack_94[2] = 0;
      auStack_94[3] = 0;
      func_0x0cbbb388(auStack_94 + 1,param_2 + 0x14,iVar3);
      auStack_94[2] = *param_3 ^ auStack_94[2];
      auStack_94[3] = param_3[1] ^ auStack_94[3];
      FUN_0ca9089c(auStack_60,&uStack_98,param_3);
      iVar8 = FUN_0ca784f8(param_2 + 0x54,auStack_94 + 1,*(undefined4 *)(param_2 + 4),auStack_60,
                           uStack_98,iVar7,param_3[6],iVar7,param_3[4] - (iVar7 - param_3[3]),
                           param_3 + 6,*(undefined4 *)(param_2 + 0x10));
      if (iVar8 != 0) {
        return iVar8;
      }
      if (iVar10 == iVar3) {
        return 0;
      }
      if (7 < param_3[5]) {
        uVar2 = param_3[1];
        *(uint *)(iVar7 + -8) = *param_3;
        *(uint *)(iVar7 + -4) = uVar2;
        param_3[5] = param_3[5] - 8;
        param_3[6] = param_3[6] + 8;
        return 0;
      }
      return -0x6a00;
    }
    bVar1 = false;
  }
  if (1 < (uVar2 - 1 & 0xff)) {
    return -0x6c00;
  }
  uVar6 = param_3[6];
  uVar9 = *(uint *)(param_2 + 4);
  uVar2 = uVar9 - ((uVar6 + 1) - uVar9 * ((uVar6 + 1) / uVar9));
  if (uVar9 == uVar2) {
    if (uVar5 == 0) {
      return -0x6a00;
    }
    *(undefined1 *)(iVar7 + uVar6) = 0;
LAB_0ca90d3a:
    uVar2 = 0;
  }
  else {
    if (uVar5 < uVar2 + 1) {
      return -0x6a00;
    }
    *(char *)(iVar7 + uVar6) = (char)uVar2;
    if (uVar2 == 0) goto LAB_0ca90d3a;
    uVar6 = 1;
    do {
      iVar3 = iVar7 + uVar6;
      uVar6 = uVar6 + 1;
      *(char *)(iVar3 + param_3[6]) = (char)uVar2;
    } while (uVar6 <= uVar2);
  }
  param_3[6] = param_3[6] + 1 + uVar2;
  if (param_4 == (code *)0x0) {
    return -0x6c00;
  }
  if (*(uint *)(param_2 + 4) <= param_3[5]) {
    iVar3 = (*param_4)(param_5);
    if (iVar3 != 0) {
      return iVar3;
    }
    func_0x0cbbb388(iVar7 - *(int *)(param_2 + 4),param_2 + 0x14);
    iVar3 = FUN_0ca783e8(param_2 + 0x54,param_2 + 0x14,*(undefined4 *)(param_2 + 4),iVar7,param_3[6]
                         ,iVar7,auStack_94);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (param_3[6] != auStack_94[0]) {
      return -0x6c00;
    }
    iVar10 = *(int *)(param_2 + 4);
    param_3[5] = param_3[5] - iVar10;
    param_3[6] = *(int *)(param_2 + 4) + param_3[6];
    if (bVar1) {
      return 0;
    }
    if (*(uint *)(param_2 + 0xc) <= (uVar5 - 1) - uVar2) {
      iVar8 = param_2 + 0x34;
      FUN_0ca9089c(auStack_60,&uStack_98,param_3);
      iVar3 = FUN_0ca83524(iVar8,auStack_60,uStack_98);
      if (iVar3 == 0) {
        iVar7 = iVar7 - iVar10;
        iVar3 = FUN_0ca83524(iVar8,iVar7,param_3[6]);
        if (iVar3 == 0) {
          iVar3 = FUN_0ca83598(iVar8,auStack_94 + 1);
          if ((iVar3 == 0) && (iVar3 = FUN_0ca83660(iVar8), iVar3 == 0)) {
            func_0x0cbbb388(param_3[6] + iVar7,auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
            param_3[6] = param_3[6] + *(int *)(param_2 + 0xc);
            FUN_0ca87d4c(auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
            return 0;
          }
LAB_0ca90d82:
          FUN_0ca87d4c(auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
          return iVar3;
        }
      }
LAB_0ca90c36:
      FUN_0ca87d4c(auStack_94 + 1,*(undefined4 *)(param_2 + 0xc));
      return iVar3;
    }
  }
  return -0x6a00;
}


