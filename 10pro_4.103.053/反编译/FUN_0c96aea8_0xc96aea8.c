// FUN_0c96aea8 @ 0xc96aea8  (thumb)

uint FUN_0c96aea8(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  bool bVar13;
  
  if (param_3 < param_4) {
    param_4 = param_4 / param_3;
    if (param_2 < param_4) {
      return 1;
    }
    param_5 = param_2 / param_4;
    if (1 < (int)param_5) {
      puVar4 = param_1 + 10;
      puVar2 = param_1 + param_4 * 10;
      uVar9 = param_4;
      do {
        puVar1 = puVar4;
        puVar6 = param_1 + param_2 * 10 + -10;
        if (uVar9 < param_2) {
          puVar6 = puVar2;
          do {
            puVar7 = puVar6;
            puVar11 = puVar1;
            uVar12 = puVar7[1];
            uVar10 = puVar7[2];
            uVar8 = puVar7[3];
            puVar6 = puVar7 + 4;
            *puVar11 = *puVar7;
            puVar11[1] = uVar12;
            puVar11[2] = uVar10;
            puVar11[3] = uVar8;
            puVar1 = puVar11 + 4;
          } while (puVar6 != puVar2 + 8);
          uVar8 = puVar7[5];
          puVar11[4] = *puVar6;
          puVar11[5] = uVar8;
        }
        else {
          do {
            puVar11 = puVar1;
            uVar12 = puVar6[1];
            uVar10 = puVar6[2];
            uVar8 = puVar6[3];
            puVar7 = puVar6 + 4;
            *puVar11 = *puVar6;
            puVar11[1] = uVar12;
            puVar11[2] = uVar10;
            puVar11[3] = uVar8;
            puVar1 = puVar11 + 4;
            puVar6 = puVar7;
          } while (puVar7 != param_1 + param_2 * 10 + -2);
          uVar8 = param_1[param_2 * 10 + -1];
          puVar11[4] = param_1[param_2 * 10 + -2];
          puVar11[5] = uVar8;
        }
        puVar4 = puVar4 + 10;
        uVar9 = uVar9 + param_4;
        puVar2 = puVar2 + param_4 * 10;
      } while (puVar4 != param_1 + param_5 * 10);
    }
  }
  else {
    param_3 = param_3 / param_4;
    uVar9 = param_3 * param_2;
    if (uVar9 <= param_5) {
      param_5 = uVar9;
    }
    if (param_5 <= uVar9 && uVar9 - param_5 != 0) {
      param_2 = param_5 / param_3;
    }
    iVar3 = param_2 - 1;
    if ((-1 < iVar3) && (-1 < (int)(param_3 - 1))) {
      puVar2 = param_1 + iVar3 * 10;
      puVar4 = (undefined4 *)(iVar3 * param_3 * 0x28 + param_3 * 0x28 + -0x28 + (int)param_1);
      do {
        puVar1 = puVar4;
        puVar6 = puVar2;
        puVar11 = puVar4;
        iVar3 = param_3 - 1;
        do {
          do {
            puVar5 = puVar6;
            puVar7 = puVar1;
            uVar8 = puVar5[2];
            uVar12 = puVar5[1];
            uVar10 = puVar5[3];
            puVar6 = puVar5 + 4;
            *puVar7 = *puVar5;
            puVar7[1] = uVar12;
            puVar7[2] = uVar8;
            puVar7[3] = uVar10;
            puVar1 = puVar7 + 4;
          } while (puVar6 != puVar2 + 8);
          uVar8 = *puVar6;
          iVar3 = iVar3 + -1;
          puVar7[5] = puVar5[5];
          puVar7[4] = uVar8;
          puVar11 = puVar11 + -10;
          puVar1 = puVar11;
          puVar6 = puVar2;
        } while (iVar3 != -1);
        bVar13 = puVar2 != param_1;
        puVar4 = puVar4 + param_3 * -10;
        puVar2 = puVar2 + -10;
      } while (bVar13);
    }
  }
  return param_5;
}


