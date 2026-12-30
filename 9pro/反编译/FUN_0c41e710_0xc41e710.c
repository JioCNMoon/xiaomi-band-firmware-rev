// FUN_0c41e710 @ 0xc41e710  (thumb)

void FUN_0c41e710(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  uVar3 = param_1;
  if (param_1 != 0) {
    if (0x3fffffff < param_1) {
      uVar3 = FUN_0c064b80();
    }
    uVar3 = FUN_0c4916d8(uVar3 << 2);
  }
  iVar2 = uRam200d5d14;
  bVar1 = uRam200d5d14 != 0;
  uRam200d5d14 = uVar3;
  if (bVar1) {
    FUN_0c4908d4(iVar2,uRam200d5d18 << 2);
  }
  uRam200d5d18 = param_1;
  if (param_1 != 0) {
    uVar3 = 0;
    do {
      uVar6 = uVar3;
      *(undefined4 *)(uRam200d5d14 + uVar6 * 4) = 0;
      puVar10 = puRam200d5d1c;
      uVar3 = uVar6 + 1;
    } while (param_1 != uVar3);
    if (puRam200d5d1c != (undefined4 *)0x0) {
      uVar5 = puRam200d5d1c[1];
      if ((uVar3 & uVar6) == 0) {
        uVar5 = uVar5 & uVar6;
      }
      else if (uVar3 <= uVar5) {
        uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
      }
      *(undefined4 *)(uRam200d5d14 + uVar5 * 4) = 0x200d5d1c;
      puVar4 = (undefined4 *)*puVar10;
      while (puVar4 != (undefined4 *)0x0) {
        uVar9 = puVar4[1];
        if ((uVar3 & uVar6) == 0) {
          uVar9 = uVar9 & uVar6;
        }
        else if (uVar3 <= uVar9) {
          uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
        }
        puVar8 = puVar4;
        if (uVar5 != uVar9) {
          if (*(int *)(uRam200d5d14 + uVar9 * 4) == 0) {
            *(undefined4 **)(uRam200d5d14 + uVar9 * 4) = puVar10;
          }
          else {
            do {
              puVar7 = puVar8;
              puVar8 = (undefined4 *)*puVar7;
              if (puVar8 == (undefined4 *)0x0) break;
            } while (puVar4[2] == puVar8[2]);
            *puVar10 = puVar8;
            *puVar7 = **(undefined4 **)(uRam200d5d14 + uVar9 * 4);
            **(undefined4 **)(uRam200d5d14 + uVar9 * 4) = puVar4;
            puVar8 = puVar10;
            uVar9 = uVar5;
          }
        }
        uVar5 = uVar9;
        puVar10 = puVar8;
        puVar4 = (undefined4 *)*puVar8;
      }
    }
  }
  return;
}


