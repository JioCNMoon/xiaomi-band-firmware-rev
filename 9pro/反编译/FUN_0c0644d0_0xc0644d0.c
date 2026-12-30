// FUN_0c0644d0 @ 0xc0644d0  (thumb)

int FUN_0c0644d0(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar4 = *param_1;
  uVar7 = param_1[2];
  if (iVar4 != -0x6afbed22) {
    uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
  }
  uVar5 = param_1[3];
  if (iVar4 != -0x6afbed22) {
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
  }
  uVar8 = param_1[4];
  if (iVar4 != -0x6afbed22) {
    uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18;
  }
  if ((((uVar7 <= param_2 >> 3) && (uVar2 = param_2 + uVar7 * -8, uVar5 <= uVar2)) &&
      (uVar8 <= uVar2)) && (((uVar5 | uVar8) & 3) == 0)) {
    iVar6 = 0;
    while( true ) {
      uVar2 = uVar7;
      iVar9 = iVar6 + (uVar2 >> 1);
      iVar1 = (uVar5 >> 2) + iVar9 * 2;
      uVar7 = param_1[iVar1];
      if (iVar4 != -0x6afbed22) {
        uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
      }
      uVar3 = param_1[iVar1 + 1];
      if (iVar4 != -0x6afbed22) {
        uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
      }
      if (param_2 <= uVar7) {
        return 0;
      }
      if (param_2 - uVar7 <= uVar3) {
        return 0;
      }
      if (*(char *)((int)param_1 + uVar3 + uVar7) != '\0') {
        return 0;
      }
      iVar1 = func_0x0c434c78(param_3,uVar3 + (int)param_1);
      if (iVar1 == 0) break;
      if (uVar2 == 1) {
        return 0;
      }
      uVar7 = uVar2 >> 1;
      if (-1 < iVar1) {
        uVar7 = uVar2 - (uVar2 >> 1);
        iVar6 = iVar9;
      }
    }
    iVar6 = iVar9 * 2 + (uVar8 >> 2);
    uVar7 = param_1[iVar6];
    if (iVar4 != -0x6afbed22) {
      uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
    }
    uVar5 = param_1[iVar6 + 1];
    if (iVar4 != -0x6afbed22) {
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    }
    if (((uVar7 < param_2) && (uVar5 < param_2 - uVar7)) &&
       (*(char *)((int)param_1 + uVar5 + uVar7) == '\0')) {
      return uVar5 + (int)param_1;
    }
  }
  return 0;
}


