// FUN_0c350182 @ 0xc350182  (thumb)

void FUN_0c350182(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    uVar9 = param_2;
    if (0x3fffffff < param_2) {
      FUN_0c064b80();
      uVar9 = extraout_r1;
    }
    iVar1 = FUN_0c4916d8(uVar9 << 2);
  }
  iVar7 = *param_1;
  *param_1 = iVar1;
  if (iVar7 != 0) {
    FUN_0c4908d4(iVar7,param_1[1] << 2);
  }
  param_1[1] = param_2;
  if (param_2 != 0) {
    uVar9 = 0;
    do {
      uVar8 = uVar9;
      *(undefined4 *)(*param_1 + uVar8 * 4) = 0;
      uVar9 = uVar8 + 1;
    } while (param_2 != uVar9);
    puVar10 = (undefined4 *)param_1[2];
    if (puVar10 != (undefined4 *)0x0) {
      uVar3 = puVar10[1];
      if ((uVar9 & uVar8) == 0) {
        uVar3 = uVar3 & uVar8;
      }
      else if (uVar9 <= uVar3) {
        uVar3 = uVar3 - uVar9 * (uVar3 / uVar9);
      }
      *(int **)(*param_1 + uVar3 * 4) = param_1 + 2;
      puVar2 = (undefined4 *)*puVar10;
      while (puVar2 != (undefined4 *)0x0) {
        uVar4 = puVar2[1];
        if ((uVar9 & uVar8) == 0) {
          uVar4 = uVar4 & uVar8;
        }
        else if (uVar9 <= uVar4) {
          uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
        }
        puVar6 = puVar2;
        if (uVar3 != uVar4) {
          if (*(int *)(*param_1 + uVar4 * 4) == 0) {
            *(undefined4 **)(*param_1 + uVar4 * 4) = puVar10;
          }
          else {
            do {
              puVar5 = puVar6;
              puVar6 = (undefined4 *)*puVar5;
              if (puVar6 == (undefined4 *)0x0) break;
            } while (*(short *)(puVar2 + 2) == *(short *)(puVar6 + 2));
            *puVar10 = puVar6;
            *puVar5 = **(undefined4 **)(*param_1 + uVar4 * 4);
            **(undefined4 **)(*param_1 + uVar4 * 4) = puVar2;
            puVar6 = puVar10;
            uVar4 = uVar3;
          }
        }
        uVar3 = uVar4;
        puVar10 = puVar6;
        puVar2 = (undefined4 *)*puVar6;
      }
    }
  }
  return;
}


