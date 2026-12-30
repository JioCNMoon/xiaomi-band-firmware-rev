// FUN_0c1a210e @ 0xc1a210e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c1a210e(undefined4 param_1,int param_2,uint *param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint *unaff_r7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  if (param_2 == 0) {
    return 0xffff9400;
  }
  if (param_3 == (uint *)0x0) {
    return 0xffff9400;
  }
  if (param_3[3] == 0) {
    return 0xffff9400;
  }
  if (param_3[4] < param_3[5]) {
    return 0xffff9400;
  }
  if (param_3[4] - param_3[5] < param_3[6]) {
    return 0xffff9400;
  }
  if ((char)param_3[7] != '\0') {
    return 0xffff9400;
  }
  uVar3 = FUN_0c1a6020(param_2);
  uVar10 = param_3[6];
  iVar7 = param_3[3] + param_3[5];
  uVar8 = param_3[4] - (param_3[5] + uVar10);
  if (0x4000 < uVar10) {
    return _FUN_0c1a24a0;
  }
  cVar1 = *(char *)(param_2 + 0xdd);
  *(char *)(param_3 + 7) = cVar1;
  func_0x0c4c8db0((int)param_3 + 0x1d,param_2 + 0xfe,cVar1);
  if (cVar1 != '\0') {
    if (uVar8 == 0) {
      return 0xffff9600;
    }
    *(char *)(iVar7 + uVar10) = (char)param_3[2];
    if (uVar8 - 1 < (~uVar10 & 0xf)) {
      return 0xffff9600;
    }
    *unaff_r7 = ~uVar10 & 0xf;
    func_0x0c4c8980(iVar7 + uVar10 + 1,0);
    uVar8 = *unaff_r7;
    *(undefined1 *)(param_3 + 2) = 0x19;
    uVar8 = uVar8 + uVar10 + 1;
    param_3[6] = uVar8;
    uVar8 = (param_3[4] - param_3[5]) - uVar8;
  }
  if (uVar3 < 2) {
    if (uVar8 < *(uint *)(param_2 + 0xc)) {
      return 0xffff9600;
    }
    iVar4 = param_2 + 0x34;
    FUN_0c1a1fb0(unaff_r7 + 0x10,unaff_r7 + 2,param_3);
    uVar10 = FUN_0c194ed4(iVar4,unaff_r7 + 0x10,unaff_r7[2]);
    if ((uVar10 != 0) || (uVar10 = FUN_0c194ed4(iVar4,iVar7,param_3[6]), uVar10 != 0))
    goto LAB_0c1a233c;
    uVar10 = FUN_0c194f38(iVar4,unaff_r7 + 4);
    if ((uVar10 != 0) || (uVar10 = FUN_0c195000(iVar4), uVar10 != 0)) goto LAB_0c1a23ce;
    func_0x0c4c8db0(param_3[6] + iVar7,unaff_r7 + 4,*(undefined4 *)(param_2 + 0xc));
    param_3[6] = param_3[6] + *(int *)(param_2 + 0xc);
    bVar2 = true;
    uVar8 = uVar8 - *(int *)(param_2 + 0xc);
    FUN_0c1996f0(unaff_r7 + 4);
  }
  else {
    if (uVar3 == 3) {
      iVar9 = *(int *)(param_2 + 4);
      iVar4 = *(int *)(param_2 + 8);
      if (uVar8 < *(uint *)(param_2 + 0x10)) {
        return 0xffff9600;
      }
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      func_0x0c4c8db0(unaff_r7 + 4,param_2 + 0x14,iVar4);
      unaff_r7[5] = *param_3 ^ unaff_r7[5];
      unaff_r7[6] = param_3[1] ^ unaff_r7[6];
      FUN_0c1a1fb0(unaff_r7 + 0x10,unaff_r7 + 2,param_3);
      uVar3 = FUN_0c18ad38(param_2 + 0x54,unaff_r7 + 4,*(undefined4 *)(param_2 + 4),unaff_r7 + 0x10)
      ;
      if (uVar3 != 0) {
        return uVar3;
      }
      if (iVar9 == iVar4) {
        return 0;
      }
      if (7 < param_3[5]) {
        uVar3 = param_3[1];
        *(uint *)(iVar7 + -8) = *param_3;
        *(uint *)(iVar7 + -4) = uVar3;
        param_3[5] = param_3[5] - 8;
        param_3[6] = param_3[6] + 8;
        return 0;
      }
      return 0xffff9600;
    }
    bVar2 = false;
  }
  if (1 < (uVar3 - 1 & 0xff)) {
    return 0xffff9400;
  }
  uVar10 = param_3[6];
  uVar6 = *(uint *)(param_2 + 4);
  uVar3 = uVar6 - ((uVar10 + 1) - uVar6 * ((uVar10 + 1) / uVar6));
  if (uVar6 == uVar3) {
    if (uVar8 == 0) {
      return 0xffff9600;
    }
    *(undefined1 *)(iVar7 + uVar10) = 0;
LAB_0c1a23a4:
    uVar3 = 0;
  }
  else {
    if (uVar8 < uVar3 + 1) {
      return 0xffff9600;
    }
    *(char *)(iVar7 + uVar10) = (char)uVar3;
    if (uVar3 == 0) goto LAB_0c1a23a4;
    uVar10 = 1;
    do {
      iVar4 = iVar7 + uVar10;
      uVar10 = uVar10 + 1;
      *(char *)(iVar4 + param_3[6]) = (char)uVar3;
    } while (uVar10 <= uVar3);
  }
  param_3[6] = param_3[6] + 1 + uVar3;
  if (unaff_r7[1] == 0) {
    return 0xffff9400;
  }
  if (*(uint *)(param_2 + 4) <= param_3[5]) {
    *unaff_r7 = param_2 + 0x14;
    uVar10 = (*(code *)unaff_r7[1])(unaff_r7[0x28]);
    if (uVar10 != 0) {
      return uVar10;
    }
    iVar4 = *(int *)(param_2 + 4);
    unaff_r7[1] = *unaff_r7;
    func_0x0c4c8db0(iVar7 - iVar4);
    uVar10 = FUN_0c18ac20(param_2 + 0x54,unaff_r7[1],*(undefined4 *)(param_2 + 4),iVar7);
    if (uVar10 != 0) {
      return uVar10;
    }
    if (param_3[6] != unaff_r7[3]) {
      return 0xffff9400;
    }
    iVar4 = *(int *)(param_2 + 4);
    param_3[5] = param_3[5] - iVar4;
    param_3[6] = *(int *)(param_2 + 4) + param_3[6];
    if (bVar2) {
      return 0;
    }
    if (*(uint *)(param_2 + 0xc) <= (uVar8 - 1) - uVar3) {
      iVar9 = param_2 + 0x34;
      FUN_0c1a1fb0(unaff_r7 + 0x10,unaff_r7 + 2,param_3);
      uVar10 = FUN_0c194ed4(iVar9,unaff_r7 + 0x10,unaff_r7[2]);
      if (uVar10 == 0) {
        iVar7 = iVar7 - iVar4;
        uVar10 = FUN_0c194ed4(iVar9,iVar7,param_3[6]);
        if (uVar10 == 0) {
          uVar10 = FUN_0c194f38(iVar9,unaff_r7 + 4);
          if ((uVar10 == 0) && (uVar10 = FUN_0c195000(iVar9), uVar10 == 0)) {
            func_0x0c4c8db0(param_3[6] + iVar7,unaff_r7 + 4,*(undefined4 *)(param_2 + 0xc));
            param_3[6] = param_3[6] + *(int *)(param_2 + 0xc);
            FUN_0c1996f0(unaff_r7 + 4,*(undefined4 *)(param_2 + 0xc));
            return 0;
          }
LAB_0c1a23ce:
          uVar5 = *(undefined4 *)(param_2 + 0xc);
          unaff_r7[1] = uVar10;
          FUN_0c1996f0(unaff_r7 + 4,uVar5);
          return unaff_r7[1];
        }
      }
LAB_0c1a233c:
      uVar5 = *(undefined4 *)(param_2 + 0xc);
      unaff_r7[1] = uVar10;
      FUN_0c1996f0(unaff_r7 + 4,uVar5);
      return unaff_r7[1];
    }
  }
  return 0xffff9600;
}


