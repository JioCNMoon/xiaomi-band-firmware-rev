// FUN_0c77e7c4 @ 0xc77e7c4  (thumb)

void FUN_0c77e7c4(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined4 uStack_130;
  char acStack_128 [240];
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  uVar10 = 0;
  uStack_38 = 0x2cdddb2c;
  uStack_34 = 0xc;
  uStack_30 = param_2;
  FUN_0ca4ef40(6,0,0x2cc911dc,0x2cc91070);
  uStack_38 = 0;
  iVar3 = FUN_0c5f3010(0x2010e840,0x2cdddb48,2,0x2cc8ea2c);
  if (iVar3 != 0) {
    uStack_38 = 0x2cdddb2c;
    uStack_34 = iVar3;
    FUN_0ca4ef40(3,0,0x2cc9120c,0x2cc91070);
    if (param_2 == 0) {
      return;
    }
    do {
      uVar2 = FUN_0c77e4b0(uVar10);
      *(short *)(param_1 + 1) = (short)uVar10;
      uVar10 = uVar10 + 1;
      *param_1 = uVar2;
      *(undefined2 *)((int)param_1 + 6) = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1 = param_1 + 3;
    } while (param_2 != uVar10);
    return;
  }
  uVar10 = FUN_0c5f323c(0x2010e840,0x2cdddb90,param_1,param_2 * 0xc);
  if (0 < (int)uVar10) {
    if (0x15555555 < (uVar10 * -0x55555555 >> 2 | uVar10 * -0x40000000)) {
      uStack_38 = 0x2cdddb2c;
      uStack_30 = 0xc;
      uStack_34 = uVar10;
      FUN_0ca4ef40(3,0,0x2cc91238,0x2cc91070);
    }
    if (0xb < uVar10) {
      uVar11 = uVar10 / 0xc;
      if (uVar10 / 0xc < param_2) {
        uStack_38 = 0x2cdddb2c;
        uStack_34 = uVar11;
        uStack_30 = param_2;
        FUN_0ca4ef40(6,0,0x2cc912b0,0x2cc91070);
        uVar12 = 0;
        uVar10 = uVar11;
        do {
          iVar3 = FUN_0c77e4b0(uVar12);
          iVar8 = 0;
          uVar6 = 0;
          do {
            piVar1 = param_1 + iVar8;
            uVar6 = uVar6 + 1;
            iVar8 = iVar8 + 3;
            if (iVar3 == *piVar1) goto LAB_0c77e90c;
          } while (uVar6 < uVar11);
          if (uVar10 < param_2) {
            param_1[uVar10 * 3] = iVar3;
            *(short *)(param_1 + uVar10 * 3 + 1) = (short)uVar10;
            *(undefined2 *)((int)param_1 + uVar10 * 0xc + 6) = 0;
            *(undefined1 *)(param_1 + uVar10 * 3 + 2) = 0;
            uVar10 = uVar10 + 1;
          }
LAB_0c77e90c:
          uVar12 = uVar12 + 1;
        } while (param_2 != uVar12);
        FUN_0c5f353c(0x2010e840,0x2cdddb90,param_1,param_2 * 0xc);
      }
      uStack_38 = 0x2cdddb2c;
      uStack_34 = uVar11;
      FUN_0ca4ef40(6,0,0x2cc912e4,0x2cc91070);
      return;
    }
    uStack_38 = 0x2cdddb2c;
    FUN_0ca4ef40(3,0,0x2cc91278,0x2cc91070);
  }
  uStack_38 = 0x2cdddb2c;
  uStack_34 = uVar10;
  FUN_0ca4ef40(6,0,0x2cc91310,0x2cc91070);
  func_0x0c596e18(acStack_128,0,0xff);
  iVar3 = FUN_0c281c08(0,0x2cc91110,acStack_128,0,0,0);
  if ((iVar3 < 0) || (acStack_128[0] == '\0')) {
    FUN_0ca4ef40(6,0,0x2cc9112c,0x2cc91070,0x2cdddaf4);
    if (param_2 != 0) {
      uVar10 = 0;
      puVar7 = param_1;
      do {
        uVar2 = FUN_0c77e4b0(uVar10);
        *(short *)(puVar7 + 1) = (short)uVar10;
        uVar10 = uVar10 + 1;
        *puVar7 = uVar2;
        *(undefined2 *)((int)puVar7 + 6) = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        puVar7 = puVar7 + 3;
      } while (param_2 != uVar10);
    }
    FUN_0c5f353c(0x2010e840,0x2cdddb90,param_1,param_2 * 0xc);
    return;
  }
  iVar8 = FUN_0ca48520(acStack_128,0,10);
  iVar3 = iVar8;
  FUN_0ca4ef40(6,0,0x2cc9115c,0x2cc91070,0x2cdddaf4,iVar8);
  uVar10 = 0;
  puVar7 = param_1;
  if (param_2 != 0) {
    do {
      uVar11 = uVar10;
      uVar2 = FUN_0c77e4b0(uVar11);
      *(short *)(puVar7 + 1) = (short)uVar11;
      *puVar7 = uVar2;
      *(undefined2 *)((int)puVar7 + 6) = 0;
      *(undefined1 *)(puVar7 + 2) = 0;
      uVar10 = uVar11 + 1;
      puVar7 = puVar7 + 3;
    } while (param_2 != uVar11 + 1);
    if (0 < iVar8) {
      iVar9 = 0;
      uVar10 = 0;
      do {
        if (iVar8 == *(int *)((int)param_1 + iVar9)) {
          if (uVar10 != 0) {
            puVar7 = (undefined4 *)((int)param_1 + iVar9);
            uVar2 = *puVar7;
            uVar4 = puVar7[1];
            uVar5 = puVar7[2];
            func_0x0c595c58(param_1 + 3,param_1,iVar9);
            uStack_130 = CONCAT22(1,(short)uVar4);
            *param_1 = uVar2;
            param_1[1] = uStack_130;
            param_1[2] = uVar5;
          }
          break;
        }
        bVar13 = uVar11 != uVar10;
        iVar9 = iVar9 + 0xc;
        uVar10 = uVar10 + 1;
      } while (bVar13);
    }
  }
  iVar8 = FUN_0c5f353c(0x2010e840,0x2cdddb90,param_1,param_2 * 0xc);
  if (iVar8 == 0) {
    FUN_0ca4ef40(6,0,0x2cc91180,0x2cc91070,0x2cdddaf4,iVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc911b4,0x2cc91070,0x2cdddaf4,iVar8);
  return;
}


