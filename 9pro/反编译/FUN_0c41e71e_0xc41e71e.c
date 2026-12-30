// FUN_0c41e71e @ 0xc41e71e  (thumb)

void FUN_0c41e71e(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r5;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  char in_CY;
  
  if (in_CY != '\0') {
    param_1 = FUN_0c064b80();
  }
  iVar3 = FUN_0c4916d8(param_1 << 2);
  iVar2 = iRam200d5d14;
  bVar1 = iRam200d5d14 != 0;
  iRam200d5d14 = iVar3;
  if (bVar1) {
    FUN_0c4908d4(iVar2,uRam200d5d18 << 2);
  }
  uRam200d5d18 = unaff_r5;
  if (unaff_r5 != 0) {
    uVar7 = 0;
    do {
      uVar6 = uVar7;
      *(undefined4 *)(iRam200d5d14 + uVar6 * 4) = 0;
      puVar11 = puRam200d5d1c;
      uVar7 = uVar6 + 1;
    } while (unaff_r5 != uVar7);
    if (puRam200d5d1c != (undefined4 *)0x0) {
      uVar5 = puRam200d5d1c[1];
      if ((uVar7 & uVar6) == 0) {
        uVar5 = uVar5 & uVar6;
      }
      else if (uVar7 <= uVar5) {
        uVar5 = uVar5 - uVar7 * (uVar5 / uVar7);
      }
      *(undefined4 *)(iRam200d5d14 + uVar5 * 4) = 0x200d5d1c;
      puVar4 = (undefined4 *)*puVar11;
      while (puVar4 != (undefined4 *)0x0) {
        uVar10 = puVar4[1];
        if ((uVar7 & uVar6) == 0) {
          uVar10 = uVar10 & uVar6;
        }
        else if (uVar7 <= uVar10) {
          uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
        }
        puVar9 = puVar4;
        if (uVar5 != uVar10) {
          if (*(int *)(iRam200d5d14 + uVar10 * 4) == 0) {
            *(undefined4 **)(iRam200d5d14 + uVar10 * 4) = puVar11;
          }
          else {
            do {
              puVar8 = puVar9;
              puVar9 = (undefined4 *)*puVar8;
              if (puVar9 == (undefined4 *)0x0) break;
            } while (puVar4[2] == puVar9[2]);
            *puVar11 = puVar9;
            *puVar8 = **(undefined4 **)(iRam200d5d14 + uVar10 * 4);
            **(undefined4 **)(iRam200d5d14 + uVar10 * 4) = puVar4;
            puVar9 = puVar11;
            uVar10 = uVar5;
          }
        }
        uVar5 = uVar10;
        puVar11 = puVar9;
        puVar4 = (undefined4 *)*puVar9;
      }
    }
  }
  return;
}


