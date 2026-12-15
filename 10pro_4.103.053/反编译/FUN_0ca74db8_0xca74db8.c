// FUN_0ca74db8 @ 0xca74db8  (thumb)

int FUN_0ca74db8(uint *param_1,undefined4 param_2,uint *param_3,uint param_4,code *param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uStack_54;
  uint uStack_50;
  int iStack_3c;
  uint uStack_2c;
  
  if (param_4 == 0) {
    iVar9 = 0xfa;
    uVar1 = 0;
    uStack_50 = 0xffffffff;
    iVar5 = 0;
    iVar12 = 0;
    uStack_54 = 0;
    iStack_3c = 0;
    uStack_2c = 0;
  }
  else {
    uStack_50 = param_4 - 1;
    if (uStack_50 == 0) {
      uVar1 = *param_3;
    }
    else {
      puVar7 = param_3 + param_4;
      uVar4 = uStack_50;
      do {
        puVar7 = puVar7 + -1;
        uVar1 = *puVar7;
        if (uVar1 != 0) {
          iStack_3c = uVar4 << 5;
          if (-1 < (int)uVar1) goto LAB_0ca74df6;
          goto LAB_0ca74e10;
        }
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      uVar1 = *param_3;
    }
    iStack_3c = 0;
    if ((int)uVar1 < 0) {
      iVar12 = 0;
      iVar5 = 4;
      uStack_54 = 1;
      iVar9 = 0xfa;
      iStack_3c = 0x20;
      uStack_2c = 4;
      uVar1 = 0x27;
    }
    else {
LAB_0ca74df6:
      iVar9 = 0;
      uVar4 = 0x80000000;
      do {
        iVar9 = iVar9 + 1;
        uVar4 = uVar4 >> 1;
        if (iVar9 == 0x20) {
          iStack_3c = iStack_3c + -0x20;
          goto LAB_0ca74e10;
        }
      } while ((uVar1 & uVar4) == 0);
      iStack_3c = iStack_3c - iVar9;
LAB_0ca74e10:
      uVar1 = iStack_3c + 0x27;
      iStack_3c = iStack_3c + 0x20;
      uStack_54 = uVar1 & 0x18;
      if (uStack_54 != 0) {
        uStack_54 = 1;
      }
      uStack_2c = uVar1 >> 3;
      uStack_54 = uStack_54 + (uVar1 >> 5);
      if (uVar1 < 0x28) {
        iVar9 = 0xfa;
      }
      else {
        iVar9 = 0x1e;
      }
      iVar5 = uStack_54 * 4;
      iVar12 = iVar5 - (uVar1 >> 3);
      if (param_4 < uStack_54) {
        return -4;
      }
    }
  }
  do {
    func_0x0cbbb510(param_1,0,iVar12);
    func_0x0cbbb510((int)param_1 + iVar5,0,(param_4 - uStack_54) * 4);
    iVar2 = (*param_5)(param_6,(int)param_1 + iVar12,uStack_2c);
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((uStack_54 != 0) &&
       (puVar7 = param_1, puVar10 = param_1 + uStack_54 + 0x3fffffff,
       param_1 <= param_1 + uStack_54 + 0x3fffffff)) {
      do {
        uVar6 = *puVar7;
        uVar4 = *puVar10;
        puVar8 = puVar7 + 1;
        *puVar7 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
        puVar11 = puVar10 + -1;
        *puVar10 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18;
        puVar7 = puVar8;
        puVar10 = puVar11;
      } while (puVar8 <= puVar11);
    }
    FUN_0ca74968(param_1,param_4,(uVar1 & 0xfffffff8) - iStack_3c);
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      return -0xe;
    }
    iVar2 = FUN_0ca78d48(*param_1,param_2);
    if (param_4 < 2) {
      uVar4 = 0;
    }
    else {
      if (param_4 - 2 < 3) {
        uVar4 = 0;
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
        uVar4 = 0;
        puVar7 = param_1 + 1;
        do {
          puVar10 = puVar7 + 2;
          uVar6 = uVar6 | *puVar7;
          uVar4 = uVar4 | puVar7[1];
          puVar7 = puVar10;
        } while (puVar10 != param_1 + 1 + (uStack_50 & 0xfffffffe));
        uVar4 = uVar4 | uVar6;
        uVar6 = uStack_50 | 1;
        if (-1 < (int)(uStack_50 << 0x1f)) goto LAB_0ca74f30;
      }
      uVar4 = uVar4 | param_1[uVar6];
      if ((uVar6 + 1 < param_4) && (uVar4 = uVar4 | param_1[uVar6 + 1], uVar6 + 2 < param_4)) {
        uVar4 = uVar4 | param_1[uVar6 + 2];
      }
    }
LAB_0ca74f30:
    uVar4 = FUN_0ca78d04(uVar4);
    iVar3 = FUN_0ca79248(param_1,param_3,param_4);
    if (((uVar4 & 1) != 0 || iVar2 != 1) && (iVar3 != 0)) {
      return 0;
    }
  } while( true );
}


