// FUN_0c41e72a @ 0xc41e72a  (thumb)

void FUN_0c41e72a(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r5;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  iVar2 = iRam200d5d14;
  bVar1 = iRam200d5d14 != 0;
  iRam200d5d14 = param_1;
  if (bVar1) {
    FUN_0c4908d4(iVar2,uRam200d5d18 << 2);
  }
  uRam200d5d18 = unaff_r5;
  if (unaff_r5 != 0) {
    uVar6 = 0;
    do {
      uVar5 = uVar6;
      *(undefined4 *)(iRam200d5d14 + uVar5 * 4) = 0;
      puVar10 = puRam200d5d1c;
      uVar6 = uVar5 + 1;
    } while (unaff_r5 != uVar6);
    if (puRam200d5d1c != (undefined4 *)0x0) {
      uVar4 = puRam200d5d1c[1];
      if ((uVar6 & uVar5) == 0) {
        uVar4 = uVar4 & uVar5;
      }
      else if (uVar6 <= uVar4) {
        uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
      }
      *(undefined4 *)(iRam200d5d14 + uVar4 * 4) = 0x200d5d1c;
      puVar3 = (undefined4 *)*puVar10;
      while (puVar3 != (undefined4 *)0x0) {
        uVar9 = puVar3[1];
        if ((uVar6 & uVar5) == 0) {
          uVar9 = uVar9 & uVar5;
        }
        else if (uVar6 <= uVar9) {
          uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
        }
        puVar8 = puVar3;
        if (uVar4 != uVar9) {
          if (*(int *)(iRam200d5d14 + uVar9 * 4) == 0) {
            *(undefined4 **)(iRam200d5d14 + uVar9 * 4) = puVar10;
          }
          else {
            do {
              puVar7 = puVar8;
              puVar8 = (undefined4 *)*puVar7;
              if (puVar8 == (undefined4 *)0x0) break;
            } while (puVar3[2] == puVar8[2]);
            *puVar10 = puVar8;
            *puVar7 = **(undefined4 **)(iRam200d5d14 + uVar9 * 4);
            **(undefined4 **)(iRam200d5d14 + uVar9 * 4) = puVar3;
            puVar8 = puVar10;
            uVar9 = uVar4;
          }
        }
        uVar4 = uVar9;
        puVar10 = puVar8;
        puVar3 = (undefined4 *)*puVar8;
      }
    }
  }
  return;
}


