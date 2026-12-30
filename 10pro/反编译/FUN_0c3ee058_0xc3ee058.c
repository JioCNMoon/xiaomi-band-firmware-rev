// FUN_0c3ee058 @ 0xc3ee058  (thumb)

undefined4 FUN_0c3ee058(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_3 == 0) {
    FUN_0c130d20(4,0x2cb81c90,0x2cb81674,0x2cb81c7c);
    uVar6 = 0xffffffff;
  }
  else {
    piVar1 = (int *)FUN_0c3f04e0(0);
    uVar6 = 0x2cb96a90;
    (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_3);
    if (*(int *)(param_1 + 0x144) == 0) {
      uVar9 = 0x2cbab0a0;
    }
    else {
      uVar9 = 0x2cb96a90;
    }
    if (*(char *)(param_1 + 0xa1) == '\0') {
      uVar6 = 0x2cbab0a0;
    }
    FUN_0c130d20(6,0x2cb81cd0,0x2cb81674,0x2cb81c7c,uVar9,uVar6);
    if (((*(int *)(param_1 + 0x144) == 0) && (*(char *)(param_1 + 0xa1) == '\0')) ||
       (*(char *)(param_1 + 0x150) == '\x03')) {
      FUN_0c3eb944(*(undefined4 *)(param_1 + 4),piVar1);
      if (*(char *)(param_1 + 0x150) != '\x03') {
        uStack_30 = 0;
        iStack_2c = 0;
        iStack_28 = 0;
        uStack_24 = 0;
        FUN_0c141fe0(1,&uStack_30);
        *(undefined1 *)(param_1 + 0xa1) = 1;
        uVar4 = iStack_28 / 1000000;
        *(uint *)(param_1 + 0x168) = uStack_30 * 1000 + uVar4;
        *(uint *)(param_1 + 0x16c) =
             ((iStack_2c +
              ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
             ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar4);
        if (*(int *)(param_1 + 0x148) != 0) {
          hh_mode_state(param_1);
          *(undefined4 *)(param_1 + 0x148) = 0;
        }
        uVar6 = FUN_0c360f10(param_1);
        *(undefined4 *)(param_1 + 0x148) = uVar6;
      }
    }
    else {
      piVar2 = (int *)FUN_0c689664(0xc);
      iVar8 = *(int *)(param_1 + 0x13c);
      piVar2[1] = param_1 + 0x13c;
      piVar2[2] = (int)piVar1;
      *piVar2 = iVar8;
      *(int **)(iVar8 + 4) = piVar2;
      *(int **)(param_1 + 0x13c) = piVar2;
      iVar8 = *(int *)(param_1 + 0x144) + 1;
      *(int *)(param_1 + 0x144) = iVar8;
      FUN_0c130d20(6,0x2cb81cfc,0x2cb81674,0x2cb81c7c,iVar8,uVar6);
      if (*(char *)(param_1 + 0xa0) == '\x03') {
        uStack_30 = 0;
        iStack_2c = 0;
        iStack_28 = 0;
        uStack_24 = 0;
        FUN_0c141fe0(1,&uStack_30);
        if (*(char *)(param_1 + 0xa1) != '\0') {
          uVar7 = *(uint *)(param_1 + 0x168);
          uVar4 = iStack_28 / 1000000;
          uVar3 = uStack_30 * 1000 + uVar4;
          uVar4 = ((iStack_2c +
                   ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                    (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                  ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar4);
          uVar5 = *(int *)(param_1 + 0x16c) + (uint)(0xfffff82f < uVar7);
          if (uVar5 <= uVar4 && (uint)(uVar3 <= uVar7 + 2000) <= uVar5 - uVar4) {
            FUN_0c130d20(4,0x2cb81d24,0x2cb81674,0x2cb81c7c,uVar7,*(int *)(param_1 + 0x16c),uVar3,
                         uVar4);
            FUN_0c3edef8(param_1);
          }
        }
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}


