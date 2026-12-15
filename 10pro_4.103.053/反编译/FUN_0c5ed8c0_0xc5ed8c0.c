// FUN_0c5ed8c0 @ 0xc5ed8c0  (thumb)

undefined4 FUN_0c5ed8c0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(4,0,0x2cc3ffe0,0x2cc3f990,0x2cc40020);
    uVar9 = 0xffffffff;
  }
  else {
    piVar1 = (int *)FUN_0c5eff8c(0);
    uVar9 = 0x2cbbcec4;
    (**(code **)(*piVar1 + 0x18))(piVar1,param_2,param_3);
    if (*(int *)(param_1 + 0x144) == 0) {
      uVar2 = 0x2cbbcebc;
    }
    else {
      uVar2 = 0x2cbbcec4;
    }
    if (*(char *)(param_1 + 0xa1) == '\0') {
      uVar9 = 0x2cbbcebc;
    }
    FUN_0ca4ef40(6,0,0x2cc40034,0x2cc3f990,0x2cc40020,uVar2,uVar9);
    if (((*(int *)(param_1 + 0x144) == 0) && (*(char *)(param_1 + 0xa1) == '\0')) ||
       (*(char *)(param_1 + 0x14c) == '\x03')) {
      FUN_0c5eab88(*(undefined4 *)(param_1 + 4),piVar1);
      if (*(char *)(param_1 + 0x14c) != '\x03') {
        uStack_28 = 0;
        iStack_24 = 0;
        iStack_20 = 0;
        uStack_1c = 0;
        FUN_0ca61a5c(2,&uStack_28);
        *(undefined1 *)(param_1 + 0xa1) = 1;
        uVar6 = iStack_20 / 1000000;
        *(uint *)(param_1 + 0x168) = uStack_28 * 1000 + uVar6;
        *(uint *)(param_1 + 0x16c) =
             ((iStack_24 +
              ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
               (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
             ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar6);
        if (*(int *)(param_1 + 0x148) != 0) {
          FUN_0c54f3e8(param_1);
          *(undefined4 *)(param_1 + 0x148) = 0;
        }
        uVar9 = FUN_0c54f370(param_1);
        *(undefined4 *)(param_1 + 0x148) = uVar9;
      }
    }
    else {
      piVar3 = (int *)FUN_0c9c1e5c(0xc);
      iVar5 = *(int *)(param_1 + 0x13c);
      *piVar3 = iVar5;
      piVar3[1] = param_1 + 0x13c;
      piVar3[2] = (int)piVar1;
      *(int **)(iVar5 + 4) = piVar3;
      *(int **)(param_1 + 0x13c) = piVar3;
      iVar5 = *(int *)(param_1 + 0x144) + 1;
      *(int *)(param_1 + 0x144) = iVar5;
      FUN_0ca4ef40(6,0,0x2cc40060,0x2cc3f990,0x2cc40020,iVar5,uVar9);
      if (*(char *)(param_1 + 0xa0) == '\x03') {
        uStack_28 = 0;
        iStack_24 = 0;
        iStack_20 = 0;
        uStack_1c = 0;
        FUN_0ca61a5c(2,&uStack_28);
        if (*(char *)(param_1 + 0xa1) != '\0') {
          uVar6 = iStack_20 / 1000000;
          uVar4 = uStack_28 * 1000 + uVar6;
          uVar7 = ((iStack_24 +
                   ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                    (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar6);
          uVar6 = *(uint *)(param_1 + 0x168);
          uVar8 = *(int *)(param_1 + 0x16c) + (uint)(0xfffff82f < uVar6);
          if (uVar8 <= uVar7 && (uint)(uVar4 <= uVar6 + 2000) <= uVar8 - uVar7) {
            FUN_0ca4ef40(4,0,0x2cc40088,0x2cc3f990,0x2cc40020,iVar5,uVar6,*(int *)(param_1 + 0x16c),
                         uVar4,uVar7);
            FUN_0c5ed74c(param_1);
          }
        }
      }
    }
    uVar9 = 0;
  }
  return uVar9;
}


