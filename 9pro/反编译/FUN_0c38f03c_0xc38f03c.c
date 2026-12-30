// FUN_0c38f03c @ 0xc38f03c  (thumb)

void FUN_0c38f03c(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piStack_2c;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    uVar7 = param_2;
    if (0x3fffffff < param_2) {
      FUN_0c064b80();
      uVar7 = extraout_r1;
    }
    iVar1 = FUN_0c4916d8(uVar7 << 2);
  }
  iVar5 = *param_1;
  *param_1 = iVar1;
  if (iVar5 != 0) {
    FUN_0c4908d4(iVar5,param_1[1] << 2);
  }
  param_1[1] = param_2;
  if (param_2 != 0) {
    uVar7 = 0;
    do {
      uVar6 = uVar7;
      *(undefined4 *)(*param_1 + uVar6 * 4) = 0;
      uVar7 = uVar6 + 1;
    } while (param_2 != uVar7);
    piVar8 = (int *)param_1[2];
    if (piVar8 != (int *)0x0) {
      uVar9 = piVar8[1];
      if ((uVar7 & uVar6) == 0) {
        uVar9 = uVar9 & uVar6;
      }
      else if (uVar7 <= uVar9) {
        uVar9 = uVar9 - uVar7 * (uVar9 / uVar7);
      }
      *(int **)(*param_1 + uVar9 * 4) = param_1 + 2;
      piVar4 = (int *)*piVar8;
      while (piVar4 != (int *)0x0) {
        uVar2 = piVar4[1];
        if ((uVar7 & uVar6) == 0) {
          uVar2 = uVar2 & uVar6;
        }
        else if (uVar7 <= uVar2) {
          uVar2 = uVar2 - uVar7 * (uVar2 / uVar7);
        }
        piVar3 = piVar4;
        if (uVar9 != uVar2) {
          if (*(int *)(*param_1 + uVar2 * 4) == 0) {
            *(int **)(*param_1 + uVar2 * 4) = piVar8;
          }
          else {
            do {
              piStack_2c = piVar3;
              piVar3 = (int *)*piStack_2c;
              if (piVar3 == (int *)0x0) break;
            } while (piVar4[3] == piVar3[3] && piVar4[2] == piVar3[2]);
            *piVar8 = (int)piVar3;
            *piStack_2c = **(int **)(*param_1 + uVar2 * 4);
            **(undefined4 **)(*param_1 + uVar2 * 4) = piVar4;
            uVar2 = uVar9;
            piVar3 = piVar8;
          }
        }
        piVar8 = piVar3;
        uVar9 = uVar2;
        piVar4 = (int *)*piVar3;
      }
    }
  }
  return;
}


