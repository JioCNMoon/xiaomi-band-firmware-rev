// FUN_0ca41148 @ 0xca41148  (thumb)

int FUN_0ca41148(int *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uStack_30;
  
  uStack_30 = param_1[4];
  uVar5 = param_1[2];
  uVar4 = param_1[3];
  if (*param_1 != -0x6afbed22) {
    uStack_30 = uStack_30 << 0x18 | (uStack_30 >> 8 & 0xff) << 0x10 |
                (uStack_30 >> 0x10 & 0xff) << 8 | uStack_30 >> 0x18;
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
  }
  if ((((uVar5 <= param_2 >> 3) && (uVar1 = param_2 + uVar5 * -8, uVar4 <= uVar1)) &&
      (uStack_30 <= uVar1)) && (((uStack_30 | uVar4) & 3) == 0)) {
    iVar7 = 0;
    if (*param_1 == -0x6afbed22) {
      while( true ) {
        iVar6 = iVar7;
        iVar7 = iVar6 + (uVar5 >> 1);
        iVar2 = (uVar4 >> 2) + iVar7 * 2;
        uVar1 = param_1[iVar2];
        uVar3 = uVar5 >> 1;
        if (((param_2 <= uVar1) || (param_2 - uVar1 <= (uint)param_1[iVar2 + 1])) ||
           (*(char *)((int)param_1 + uVar1 + param_1[iVar2 + 1]) != '\0')) break;
        iVar2 = func_0x0cbbb310(param_3);
        if (iVar2 == 0) {
          iVar7 = iVar7 * 2 + (uStack_30 >> 2);
          uVar5 = param_1[iVar7];
          uVar4 = param_1[iVar7 + 1];
          goto LAB_0ca41254;
        }
        if (uVar5 == 1) {
          return 0;
        }
        uVar5 = uVar5 - uVar3;
        if (iVar2 < 0) {
          uVar5 = uVar3;
          iVar7 = iVar6;
        }
      }
    }
    else {
      iVar7 = 0;
      while( true ) {
        iVar6 = iVar7 + (uVar5 >> 1);
        iVar2 = (uVar4 >> 2) + iVar6 * 2;
        uVar1 = param_1[iVar2];
        uVar3 = param_1[iVar2 + 1];
        uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
        uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        if (((param_2 <= uVar1) || (param_2 - uVar1 <= uVar3)) ||
           (*(char *)((int)param_1 + uVar1 + uVar3) != '\0')) break;
        iVar2 = func_0x0cbbb310(param_3);
        if (iVar2 == 0) {
          iVar7 = iVar6 * 2 + (uStack_30 >> 2);
          uVar5 = param_1[iVar7];
          uVar4 = param_1[iVar7 + 1];
          uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
          uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
LAB_0ca41254:
          if (param_2 <= uVar5) {
            return 0;
          }
          if (param_2 - uVar5 <= uVar4) {
            return 0;
          }
          if (*(char *)((int)param_1 + uVar4 + uVar5) != '\0') {
            return 0;
          }
          return (int)param_1 + uVar4;
        }
        if (uVar5 == 1) {
          return 0;
        }
        uVar1 = uVar5 - (uVar5 >> 1);
        uVar5 = uVar5 >> 1;
        if (-1 < iVar2) {
          uVar5 = uVar1;
          iVar7 = iVar6;
        }
      }
    }
  }
  return 0;
}


