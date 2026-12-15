// FUN_0c9d2d9c @ 0xc9d2d9c  (thumb)

void FUN_0c9d2d9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  FUN_0c9d2ce4();
  uVar7 = 0;
  do {
    if (*(int *)(uVar7 * 4 + -0x2f900000) << 0x1f < 0) {
      if (uVar7 < 0x11) {
        uVar10 = uVar7 + 0x7f1;
        puVar9 = (undefined4 *)(uVar10 * 4 + -0x2f900000);
        do {
          if (uVar10 < 0x7fd) {
            uVar5 = *puVar9;
            uVar6 = puVar9[1];
            uVar8 = puVar9[2];
            uVar4 = puVar9[3];
          }
          else {
            uVar5 = uRamd0701ff4;
            uVar6 = uRamd0701ff8;
            uVar8 = uRamd0701ffc;
            uVar4 = uRamd0700000;
            if (((uVar10 != 0x7fd) &&
                (uVar5 = uRamd0701ff8, uVar6 = uRamd0701ffc, uVar8 = uRamd0700000,
                uVar4 = uRamd0700008, uVar10 != 0x7fe)) &&
               (uVar5 = uRamd0701ffc, uVar6 = uRamd0700000, uVar8 = uRamd0700008,
               uVar4 = uRamd0700010, uVar10 != 0x7ff)) {
              uVar5 = puVar9[-0x800];
              uVar6 = puVar9[-0x7ff];
              uVar8 = puVar9[-0x7fe];
              uVar4 = puVar9[-0x7fd];
            }
          }
          uVar10 = uVar10 + 4;
          FUN_0c9d6268(0x2ce1687e,uVar5,uVar6,uVar8,uVar4,param_2,param_3);
          puVar9 = puVar9 + 4;
        } while (uVar10 != uVar7 + 0x801);
        return;
      }
      break;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 0x200);
  puVar9 = (undefined4 *)(uVar7 * 4 + -0x2f90003c);
  do {
    uVar5 = *puVar9;
    puVar1 = puVar9 + 1;
    puVar2 = puVar9 + 2;
    puVar3 = puVar9 + 3;
    puVar9 = puVar9 + 4;
    FUN_0c9d6268(0x2ce1687e,uVar5,*puVar1,*puVar2,*puVar3,param_2,param_3);
  } while ((uVar7 + 0x341c0001) * 4 - (int)puVar9 != 0);
  return;
}


