// FUN_0ca74968 @ 0xca74968  (thumb)

/* WARNING: Possible PIC construction at 0x0ca749ea: Changing call to branch */

void FUN_0ca74968(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = param_3 >> 5;
  if (uVar6 < param_2 || uVar6 == param_2) {
    uVar7 = param_3 & 0x1f;
    if (uVar6 != param_2) {
      if (param_3 < 0x20) {
LAB_0ca749ee:
        if (uVar7 == 0) {
          return;
        }
        if (param_2 == 0) {
          return;
        }
LAB_0ca749f2:
        uVar6 = 0;
        puVar3 = param_1 + param_2;
        do {
          puVar3 = puVar3 + -1;
          uVar9 = *puVar3 >> uVar7 | uVar6;
          uVar6 = *puVar3 << (0x20 - uVar7 & 0xff);
          *puVar3 = uVar9;
        } while (puVar3 != param_1);
        return;
      }
      uVar9 = param_2 - uVar6;
      if (uVar9 - 1 < 7) {
        puVar5 = param_1 + -1;
        puVar3 = param_1 + uVar6 + 0x3fffffff;
        iVar2 = uVar9 * 4;
        puVar8 = puVar5 + uVar9;
        do {
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar3;
        } while (puVar5 != puVar8);
        if (param_2 <= uVar9) {
          if (uVar7 == 0) {
            return;
          }
          goto LAB_0ca749f2;
        }
      }
      else {
        puVar5 = param_1 + uVar6;
        puVar8 = puVar5 + (uVar9 & 0xfffffffe);
        puVar3 = param_1;
        do {
          uVar1 = *puVar5;
          uVar10 = puVar5[1];
          puVar5 = puVar5 + 2;
          *puVar3 = uVar1;
          puVar3[1] = uVar10;
          puVar3 = puVar3 + 2;
        } while (puVar5 != puVar8);
        if ((uVar9 & 1) != 0) {
          param_1[uVar9 & 0xfffffffe] = param_1[uVar6 + (uVar9 & 0xfffffffe)];
        }
        if (param_2 <= uVar9) goto LAB_0ca749ee;
        iVar2 = uVar9 * 4;
      }
LAB_0ca749d6:
      iVar4 = (param_2 - uVar9) * 4;
      if (param_2 < uVar9 + 1) {
        iVar4 = 4;
      }
      param_1 = (uint *)(iVar2 + (int)param_1);
      goto SUB_0cbbb510;
    }
    if (uVar7 == 0) {
      if (param_3 < 0x20) {
        return;
      }
      iVar2 = 0;
      uVar9 = 0;
      goto LAB_0ca749d6;
    }
  }
  iVar4 = param_2 << 2;
SUB_0cbbb510:
  (*(code *)0x2767f5)(param_1,0,iVar4);
  return;
}


