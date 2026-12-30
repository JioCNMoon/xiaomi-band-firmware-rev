// FUN_0c9521d0 @ 0xc9521d0  (thumb)

void FUN_0c9521d0(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (param_1[0x9a] == param_1[0x9b]) {
    return;
  }
  uVar4 = param_1[0x86];
  if (uVar4 == 0) {
    piVar7 = (int *)0x0;
    piVar8 = (int *)0x0;
    goto LAB_0c9521f0;
  }
  uVar3 = uVar4 - 1;
  iVar1 = param_1[0x85];
  if ((uVar4 & uVar3) == 0) {
    piVar7 = *(int **)(iVar1 + (uVar3 & 0xb1) * 4);
    if (piVar7 != (int *)0x0) {
      do {
        while( true ) {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c95228e;
          if (piVar7[1] == 0xb1) break;
          if ((uVar3 & 0xb1) != (uVar3 & piVar7[1])) {
            piVar7 = (int *)0x0;
            goto LAB_0c95228e;
          }
        }
      } while (piVar7[2] != 0xb1);
    }
LAB_0c95228e:
    uVar2 = uVar3 & 0x46;
    iVar5 = uVar2 << 2;
  }
  else {
    if (uVar4 < 0xb2) {
      uVar2 = 0xb1 - uVar4 * (0xb1 / uVar4);
      piVar7 = *(int **)(iVar1 + uVar2 * 4);
      if (piVar7 != (int *)0x0) goto LAB_0c952316;
      piVar7 = (int *)0x0;
LAB_0c952332:
      if (uVar4 < 0x47) {
        uVar2 = 0x46 - uVar4 * (0x46 / uVar4);
        iVar5 = uVar2 * 4;
        goto LAB_0c952294;
      }
    }
    else {
      piVar7 = *(int **)(iVar1 + 0x2c4);
      if (piVar7 != (int *)0x0) {
        uVar2 = 0xb1;
LAB_0c952316:
        do {
          while( true ) {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c952332;
            uVar6 = piVar7[1];
            if (uVar6 == 0xb1) break;
            if (uVar4 <= uVar6) {
              uVar6 = uVar6 - uVar4 * (uVar6 / uVar4);
            }
            if (uVar6 != uVar2) {
              piVar7 = (int *)0x0;
              goto LAB_0c952332;
            }
          }
        } while (piVar7[2] != 0xb1);
        goto LAB_0c952332;
      }
    }
    iVar5 = 0x118;
    uVar2 = 0x46;
  }
LAB_0c952294:
  piVar8 = *(int **)(iVar1 + iVar5);
  if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
    if ((uVar4 & uVar3) == 0) {
      do {
        if (piVar8[1] == 0x46) {
          if (piVar8[2] == 0x46) {
            if (piVar7 != (int *)0x0) {
              return;
            }
            break;
          }
        }
        else if (uVar2 != (piVar8[1] & uVar3)) goto LAB_0c952396;
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    else {
      uVar3 = piVar8[1];
      if (uVar3 == 0x46) goto LAB_0c9522c8;
      while( true ) {
        if (uVar4 <= uVar3) {
          uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
        }
        if (uVar2 != uVar3) break;
        while( true ) {
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c9521f0;
          uVar3 = piVar8[1];
          if (uVar3 != 0x46) break;
LAB_0c9522c8:
          if (piVar8[2] == 0x46) {
            if (piVar7 != (int *)0x0) {
              return;
            }
            goto LAB_0c9521f0;
          }
        }
      }
LAB_0c952396:
      piVar8 = (int *)0x0;
    }
  }
LAB_0c9521f0:
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  func_0x0ca00838(param_1[0xb4]);
  piVar9 = param_1 + 0x8a;
  if ((char)param_1[0xb3] == '\0') {
    iStack_34 = param_1[0xa7] << 1;
    iStack_38 = 0;
  }
  else {
    iStack_38 = param_1[0xa7] << 1;
    iStack_34 = 0;
  }
  iVar5 = *(int *)param_1[0x9a];
  FUN_0c8f8c0c(piVar9,iVar5 + 0x228);
  tv_setting_create(iVar1 + 0x228,iVar1 + 0xb4);
  FUN_0c8f8558(piVar9,&iStack_30,aiStack_2c);
  FUN_0c8f90ec(piVar9,iVar5 + 0x228);
  if (piVar7 == (int *)0x0) {
    if (iStack_38 < iStack_30) {
      iStack_38 = iStack_30;
    }
    param_1[0x2f] = iStack_38;
  }
  if (piVar8 != (int *)0x0) {
    return;
  }
  if (iStack_34 < aiStack_2c[0]) {
    iStack_34 = aiStack_2c[0];
  }
  param_1[0x30] = iStack_34;
  return;
}


