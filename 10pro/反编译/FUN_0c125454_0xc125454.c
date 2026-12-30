// FUN_0c125454 @ 0xc125454  (thumb)

int FUN_0c125454(int *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uStack_38;
  
  uStack_38 = param_1[4];
  uVar5 = param_1[2];
  uVar2 = param_1[3];
  if (*param_1 != -0x6afbed22) {
    uStack_38 = uStack_38 << 0x18 | (uStack_38 >> 8 & 0xff) << 0x10 |
                (uStack_38 >> 0x10 & 0xff) << 8 | uStack_38 >> 0x18;
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
  }
  if ((((uVar5 <= param_2 >> 3) && (uVar1 = param_2 + uVar5 * -8, uVar2 <= uVar1)) &&
      (uStack_38 <= uVar1)) && (((uStack_38 | uVar2) & 3) == 0)) {
    iVar8 = 0;
    if (*param_1 == -0x6afbed22) {
      iVar8 = 0;
      while( true ) {
        uVar4 = uVar5;
        uVar5 = uVar4 >> 1;
        iVar7 = uVar5 + iVar8;
        iVar3 = (uVar2 >> 2) + iVar7 * 2;
        uVar1 = param_1[iVar3];
        if (((param_2 <= uVar1) || (param_2 - uVar1 <= (uint)param_1[iVar3 + 1])) ||
           (*(char *)((int)param_1 + uVar1 + param_1[iVar3 + 1]) != '\0')) break;
        iVar3 = func_0x0c4c9518(param_3);
        if (iVar3 == 0) {
          iVar8 = iVar7 * 2 + (uStack_38 >> 2);
          uVar5 = param_1[iVar8];
          uVar2 = param_1[iVar8 + 1];
          goto LAB_0c125550;
        }
        if (uVar4 == 1) {
          return 0;
        }
        if (-1 < iVar3) {
          uVar5 = uVar4 - uVar5;
          iVar8 = iVar7;
        }
      }
    }
    else {
      while( true ) {
        uVar6 = uVar5;
        uVar5 = uVar6 >> 1;
        iVar7 = iVar8 + uVar5;
        iVar3 = (uVar2 >> 2) + iVar7 * 2;
        uVar4 = param_1[iVar3];
        uVar1 = param_1[iVar3 + 1];
        uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
        uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
        if (((param_2 <= uVar4) || (param_2 - uVar4 <= uVar1)) ||
           (*(char *)((int)param_1 + uVar4 + uVar1) != '\0')) break;
        iVar3 = func_0x0c4c9518(param_3);
        if (iVar3 == 0) {
          iVar8 = iVar7 * 2 + (uStack_38 >> 2);
          uVar5 = param_1[iVar8];
          uVar2 = param_1[iVar8 + 1];
          uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18;
          uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
LAB_0c125550:
          if (param_2 <= uVar5) {
            return 0;
          }
          if (param_2 - uVar5 <= uVar2) {
            return 0;
          }
          if (*(char *)((int)param_1 + uVar2 + uVar5) != '\0') {
            return 0;
          }
          return (int)param_1 + uVar2;
        }
        if (uVar6 == 1) {
          return 0;
        }
        if (-1 < iVar3) {
          uVar5 = uVar6 - uVar5;
          iVar8 = iVar7;
        }
      }
    }
  }
  return 0;
}


