// FUN_0c1a2158 @ 0xc1a2158  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c1a2158(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r11;
  bool in_ZR;
  bool in_CY;
  
  uVar7 = param_3 - (param_4 + unaff_r11);
  if (in_CY && !in_ZR) {
    return _FUN_0c1a24a0;
  }
  cVar1 = *(char *)(unaff_r5 + 0xdd);
  *(char *)(unaff_r4 + 7) = cVar1;
  func_0x0c4c8db0((int)unaff_r4 + 0x1d,unaff_r5 + 0xfe,cVar1);
  if (cVar1 != '\0') {
    if (uVar7 == 0) {
      return 0xffff9600;
    }
    *(char *)(unaff_r6 + unaff_r11) = (char)unaff_r4[2];
    if (uVar7 - 1 < (~unaff_r11 & 0xf)) {
      return 0xffff9600;
    }
    *unaff_r7 = ~unaff_r11 & 0xf;
    func_0x0c4c8980(unaff_r6 + unaff_r11 + 1,0);
    uVar7 = *unaff_r7;
    *(undefined1 *)(unaff_r4 + 2) = 0x19;
    uVar7 = uVar7 + unaff_r11 + 1;
    unaff_r4[6] = uVar7;
    uVar7 = (unaff_r4[4] - unaff_r4[5]) - uVar7;
  }
  if (param_1 < 2) {
    if (uVar7 < *(uint *)(unaff_r5 + 0xc)) {
      return 0xffff9600;
    }
    iVar3 = unaff_r5 + 0x34;
    FUN_0c1a1fb0(unaff_r7 + 0x10,unaff_r7 + 2);
    uVar9 = FUN_0c194ed4(iVar3,unaff_r7 + 0x10,unaff_r7[2]);
    if ((uVar9 != 0) || (uVar9 = FUN_0c194ed4(iVar3), uVar9 != 0)) goto LAB_0c1a233c;
    uVar9 = FUN_0c194f38(iVar3,unaff_r7 + 4);
    if ((uVar9 != 0) || (uVar9 = FUN_0c195000(iVar3), uVar9 != 0)) goto LAB_0c1a23ce;
    func_0x0c4c8db0(unaff_r4[6] + unaff_r6,unaff_r7 + 4,*(undefined4 *)(unaff_r5 + 0xc));
    unaff_r4[6] = unaff_r4[6] + *(int *)(unaff_r5 + 0xc);
    bVar2 = true;
    uVar7 = uVar7 - *(int *)(unaff_r5 + 0xc);
    FUN_0c1996f0(unaff_r7 + 4);
  }
  else {
    if (param_1 == 3) {
      iVar8 = *(int *)(unaff_r5 + 4);
      iVar3 = *(int *)(unaff_r5 + 8);
      if (uVar7 < *(uint *)(unaff_r5 + 0x10)) {
        return 0xffff9600;
      }
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      func_0x0c4c8db0(unaff_r7 + 4,unaff_r5 + 0x14,iVar3);
      unaff_r7[5] = *unaff_r4 ^ unaff_r7[5];
      unaff_r7[6] = unaff_r4[1] ^ unaff_r7[6];
      FUN_0c1a1fb0(unaff_r7 + 0x10,unaff_r7 + 2);
      uVar7 = FUN_0c18ad38(unaff_r5 + 0x54,unaff_r7 + 4,*(undefined4 *)(unaff_r5 + 4),
                           unaff_r7 + 0x10);
      if (uVar7 != 0) {
        return uVar7;
      }
      if (iVar8 == iVar3) {
        return 0;
      }
      if (7 < unaff_r4[5]) {
        uVar7 = unaff_r4[1];
        *(uint *)(unaff_r6 + -8) = *unaff_r4;
        *(uint *)(unaff_r6 + -4) = uVar7;
        unaff_r4[5] = unaff_r4[5] - 8;
        unaff_r4[6] = unaff_r4[6] + 8;
        return 0;
      }
      return 0xffff9600;
    }
    bVar2 = false;
  }
  if (1 < (param_1 - 1 & 0xff)) {
    return 0xffff9400;
  }
  uVar5 = unaff_r4[6];
  uVar6 = *(uint *)(unaff_r5 + 4);
  uVar9 = uVar6 - ((uVar5 + 1) - uVar6 * ((uVar5 + 1) / uVar6));
  if (uVar6 == uVar9) {
    if (uVar7 == 0) {
      return 0xffff9600;
    }
    *(undefined1 *)(unaff_r6 + uVar5) = 0;
LAB_0c1a23a4:
    uVar9 = 0;
  }
  else {
    if (uVar7 < uVar9 + 1) {
      return 0xffff9600;
    }
    *(char *)(unaff_r6 + uVar5) = (char)uVar9;
    if (uVar9 == 0) goto LAB_0c1a23a4;
    uVar5 = 1;
    do {
      iVar3 = unaff_r6 + uVar5;
      uVar5 = uVar5 + 1;
      *(char *)(iVar3 + unaff_r4[6]) = (char)uVar9;
    } while (uVar5 <= uVar9);
  }
  unaff_r4[6] = unaff_r4[6] + 1 + uVar9;
  if (unaff_r7[1] == 0) {
    return 0xffff9400;
  }
  if (*(uint *)(unaff_r5 + 4) <= unaff_r4[5]) {
    *unaff_r7 = unaff_r5 + 0x14;
    uVar5 = (*(code *)unaff_r7[1])(unaff_r7[0x28]);
    if (uVar5 != 0) {
      return uVar5;
    }
    iVar3 = *(int *)(unaff_r5 + 4);
    unaff_r7[1] = *unaff_r7;
    func_0x0c4c8db0(unaff_r6 - iVar3);
    uVar5 = FUN_0c18ac20(unaff_r5 + 0x54,unaff_r7[1],*(undefined4 *)(unaff_r5 + 4));
    if (uVar5 != 0) {
      return uVar5;
    }
    if (unaff_r4[6] != unaff_r7[3]) {
      return 0xffff9400;
    }
    iVar3 = *(int *)(unaff_r5 + 4);
    unaff_r4[5] = unaff_r4[5] - iVar3;
    unaff_r4[6] = *(int *)(unaff_r5 + 4) + unaff_r4[6];
    if (bVar2) {
      return 0;
    }
    if (*(uint *)(unaff_r5 + 0xc) <= (uVar7 - 1) - uVar9) {
      iVar8 = unaff_r5 + 0x34;
      FUN_0c1a1fb0(unaff_r7 + 0x10,unaff_r7 + 2);
      uVar9 = FUN_0c194ed4(iVar8,unaff_r7 + 0x10,unaff_r7[2]);
      if (uVar9 == 0) {
        iVar3 = unaff_r6 - iVar3;
        uVar9 = FUN_0c194ed4(iVar8,iVar3,unaff_r4[6]);
        if (uVar9 == 0) {
          uVar9 = FUN_0c194f38(iVar8,unaff_r7 + 4);
          if ((uVar9 == 0) && (uVar9 = FUN_0c195000(iVar8), uVar9 == 0)) {
            func_0x0c4c8db0(unaff_r4[6] + iVar3,unaff_r7 + 4,*(undefined4 *)(unaff_r5 + 0xc));
            unaff_r4[6] = unaff_r4[6] + *(int *)(unaff_r5 + 0xc);
            FUN_0c1996f0(unaff_r7 + 4,*(undefined4 *)(unaff_r5 + 0xc));
            return 0;
          }
LAB_0c1a23ce:
          uVar4 = *(undefined4 *)(unaff_r5 + 0xc);
          unaff_r7[1] = uVar9;
          FUN_0c1996f0(unaff_r7 + 4,uVar4);
          return unaff_r7[1];
        }
      }
LAB_0c1a233c:
      uVar4 = *(undefined4 *)(unaff_r5 + 0xc);
      unaff_r7[1] = uVar9;
      FUN_0c1996f0(unaff_r7 + 4,uVar4);
      return unaff_r7[1];
    }
  }
  return 0xffff9600;
}


