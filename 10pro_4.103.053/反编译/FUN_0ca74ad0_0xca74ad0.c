// FUN_0ca74ad0 @ 0xca74ad0  (thumb)

void FUN_0ca74ad0(uint *param_1,uint param_2,uint *param_3,uint param_4,uint param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  
  if (param_2 <= param_4) {
    param_4 = param_2;
  }
  uVar4 = param_4 >> 3;
  uVar8 = param_4 & 7;
  if (uVar4 != 0) {
    uVar5 = 0;
    puVar6 = param_3;
    puVar9 = param_1;
    uVar10 = uVar4;
    do {
      uVar10 = uVar10 - 1;
      uVar1 = (ulonglong)param_5 * (ulonglong)*puVar6 + (ulonglong)*puVar9 + (ulonglong)uVar5;
      uVar2 = (ulonglong)param_5 * (ulonglong)puVar6[1] + (ulonglong)puVar9[1] + (uVar1 >> 0x20);
      *puVar9 = (uint)uVar1;
      puVar9[1] = (uint)uVar2;
      uVar1 = (ulonglong)param_5 * (ulonglong)puVar6[2] + (ulonglong)puVar9[2] + (uVar2 >> 0x20);
      uVar2 = (ulonglong)param_5 * (ulonglong)puVar6[3] + (ulonglong)puVar9[3] + (uVar1 >> 0x20);
      puVar9[2] = (uint)uVar1;
      puVar9[3] = (uint)uVar2;
      uVar1 = (ulonglong)param_5 * (ulonglong)puVar6[4] + (ulonglong)puVar9[4] + (uVar2 >> 0x20);
      uVar2 = (ulonglong)param_5 * (ulonglong)puVar6[5] + (ulonglong)puVar9[5] + (uVar1 >> 0x20);
      puVar9[4] = (uint)uVar1;
      puVar9[5] = (uint)uVar2;
      param_3 = puVar6 + 8;
      param_1 = puVar9 + 8;
      uVar1 = (ulonglong)param_5 * (ulonglong)puVar6[6] + (ulonglong)puVar9[6] + (uVar2 >> 0x20);
      lVar3 = (ulonglong)param_5 * (ulonglong)puVar6[7] + (ulonglong)puVar9[7] + (uVar1 >> 0x20);
      uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
      puVar9[6] = (uint)uVar1;
      puVar9[7] = (uint)lVar3;
      uVar5 = uVar4;
      puVar6 = param_3;
      puVar9 = param_1;
    } while (uVar10 != 0);
  }
  puVar6 = param_1;
  if (uVar8 != 0) {
    lVar3 = (ulonglong)param_5 * (ulonglong)*param_3 + (ulonglong)*param_1 + (ulonglong)uVar4;
    uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
    puVar6 = param_1 + 1;
    *param_1 = (uint)lVar3;
    if (uVar8 != 1) {
      lVar3 = (ulonglong)param_5 * (ulonglong)param_3[1] + (ulonglong)*puVar6 + (ulonglong)uVar4;
      uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
      puVar9 = param_1 + 2;
      *puVar6 = (uint)lVar3;
      puVar6 = puVar9;
      if (uVar8 != 2) {
        lVar3 = (ulonglong)param_5 * (ulonglong)param_3[2] + (ulonglong)*puVar9 + (ulonglong)uVar4;
        uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
        puVar6 = param_1 + 3;
        *puVar9 = (uint)lVar3;
        if (uVar8 != 3) {
          lVar3 = (ulonglong)param_5 * (ulonglong)param_3[3] + (ulonglong)*puVar6 + (ulonglong)uVar4
          ;
          uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
          puVar9 = param_1 + 4;
          *puVar6 = (uint)lVar3;
          puVar6 = puVar9;
          if (uVar8 != 4) {
            lVar3 = (ulonglong)param_5 * (ulonglong)param_3[4] + (ulonglong)*puVar9 +
                    (ulonglong)uVar4;
            uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
            puVar6 = param_1 + 5;
            *puVar9 = (uint)lVar3;
            if (uVar8 != 5) {
              lVar3 = (ulonglong)param_5 * (ulonglong)param_3[5] + (ulonglong)*puVar6 +
                      (ulonglong)uVar4;
              uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
              puVar9 = param_1 + 6;
              *puVar6 = (uint)lVar3;
              puVar6 = puVar9;
              if (uVar8 != 6) {
                lVar3 = (ulonglong)param_5 * (ulonglong)param_3[6] + (ulonglong)*puVar9 +
                        (ulonglong)uVar4;
                uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
                puVar6 = param_1 + 7;
                *puVar9 = (uint)lVar3;
              }
            }
          }
        }
      }
    }
  }
  iVar7 = (param_2 - param_4) + -1;
  if (param_2 - param_4 != 0) {
    do {
      iVar7 = iVar7 + -1;
      uVar8 = *puVar6 + uVar4;
      uVar4 = (uint)CARRY4(*puVar6,uVar4);
      *puVar6 = uVar8;
      puVar6 = puVar6 + 1;
    } while (iVar7 != -1);
  }
  return;
}


