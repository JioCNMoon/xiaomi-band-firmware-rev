// FUN_0c35062c @ 0xc35062c  (thumb)

void FUN_0c35062c(int *param_1,uint param_2)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    uVar5 = param_2;
    if (0x3fffffff < param_2) {
      FUN_0c064b80();
      uVar5 = extraout_r1;
    }
    iVar1 = FUN_0c4916d8(uVar5 << 2);
  }
  iVar3 = *param_1;
  *param_1 = iVar1;
  if (iVar3 != 0) {
    FUN_0c4908d4(iVar3,param_1[1] << 2);
  }
  param_1[1] = param_2;
  if (param_2 != 0) {
    uVar5 = 0;
    do {
      uVar4 = uVar5;
      *(undefined4 *)(*param_1 + uVar4 * 4) = 0;
      uVar5 = uVar4 + 1;
    } while (param_2 != uVar5);
    puVar8 = (undefined4 *)param_1[2];
    if (puVar8 != (undefined4 *)0x0) {
      uVar6 = puVar8[1];
      if ((uVar5 & uVar4) == 0) {
        uVar6 = uVar6 & uVar4;
      }
      else if (uVar5 <= uVar6) {
        uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
      }
      *(int **)(*param_1 + uVar6 * 4) = param_1 + 2;
      puVar7 = (undefined4 *)*puVar8;
      while (puVar7 != (undefined4 *)0x0) {
        uVar2 = puVar7[1];
        if ((uVar5 & uVar4) == 0) {
          uVar2 = uVar2 & uVar4;
        }
        else if (uVar5 <= uVar2) {
          uVar2 = uVar2 - uVar5 * (uVar2 / uVar5);
        }
        puVar10 = puVar7;
        if (uVar6 != uVar2) {
          if (*(int *)(*param_1 + uVar2 * 4) == 0) {
            *(undefined4 **)(*param_1 + uVar2 * 4) = puVar8;
          }
          else {
            while( true ) {
              puVar9 = puVar10;
              puVar10 = (undefined4 *)*puVar9;
              if (puVar10 == (undefined4 *)0x0) break;
              uStack_38 = puVar7[2];
              iStack_34 = puVar7[3];
              uStack_30 = puVar10[2];
              iStack_2c = puVar10[3];
              if ((iStack_2c != iStack_34) ||
                 (iVar1 = FUN_0c076f2c(&uStack_38,uStack_30,iStack_2c), iVar1 != 0)) break;
            }
            *puVar8 = puVar10;
            *puVar9 = **(undefined4 **)(*param_1 + uVar2 * 4);
            **(undefined4 **)(*param_1 + uVar2 * 4) = puVar7;
            uVar2 = uVar6;
            puVar10 = puVar8;
          }
        }
        uVar6 = uVar2;
        puVar8 = puVar10;
        puVar7 = (undefined4 *)*puVar10;
      }
    }
  }
  return;
}


