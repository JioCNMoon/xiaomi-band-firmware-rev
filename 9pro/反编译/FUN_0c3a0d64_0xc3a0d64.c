// FUN_0c3a0d64 @ 0xc3a0d64  (thumb)

void FUN_0c3a0d64(int *param_1,uint param_2)

{
  int iVar1;
  uint extraout_r1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    uVar6 = param_2;
    if (0x3fffffff < param_2) {
      FUN_0c064b80();
      uVar6 = extraout_r1;
    }
    iVar1 = FUN_0c4916d8(uVar6 << 2);
  }
  iVar4 = *param_1;
  *param_1 = iVar1;
  if (iVar4 != 0) {
    FUN_0c4908d4(iVar4,param_1[1] << 2);
  }
  param_1[1] = param_2;
  if (param_2 != 0) {
    uVar6 = 0;
    do {
      uVar5 = uVar6;
      *(undefined4 *)(*param_1 + uVar5 * 4) = 0;
      uVar6 = uVar5 + 1;
    } while (param_2 != uVar6);
    puVar10 = (undefined4 *)param_1[2];
    if (puVar10 != (undefined4 *)0x0) {
      uVar3 = puVar10[1];
      if ((uVar6 & uVar5) == 0) {
        uVar3 = uVar3 & uVar5;
      }
      else if (uVar6 <= uVar3) {
        uVar3 = uVar3 - uVar6 * (uVar3 / uVar6);
      }
      *(int **)(*param_1 + uVar3 * 4) = param_1 + 2;
      puVar2 = (undefined4 *)*puVar10;
      while (puVar2 != (undefined4 *)0x0) {
        uVar9 = puVar2[1];
        if ((uVar6 & uVar5) == 0) {
          uVar9 = uVar9 & uVar5;
        }
        else if (uVar6 <= uVar9) {
          uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
        }
        puVar8 = puVar2;
        if (uVar3 != uVar9) {
          if (*(int *)(*param_1 + uVar9 * 4) == 0) {
            *(undefined4 **)(*param_1 + uVar9 * 4) = puVar10;
          }
          else {
            do {
              puVar7 = puVar8;
              puVar8 = (undefined4 *)*puVar7;
              if (puVar8 == (undefined4 *)0x0) break;
            } while (puVar2[2] == puVar8[2]);
            *puVar10 = puVar8;
            *puVar7 = **(undefined4 **)(*param_1 + uVar9 * 4);
            **(undefined4 **)(*param_1 + uVar9 * 4) = puVar2;
            puVar8 = puVar10;
            uVar9 = uVar3;
          }
        }
        uVar3 = uVar9;
        puVar10 = puVar8;
        puVar2 = (undefined4 *)*puVar8;
      }
    }
  }
  return;
}


