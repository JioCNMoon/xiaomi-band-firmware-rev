// FUN_0c37a4d4 @ 0xc37a4d4  (thumb)

undefined4 FUN_0c37a4d4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((param_2 != (undefined4 *)0x0) && (iVar1 = FUN_0c36de5c(), iVar1 != 0)) {
    iVar2 = FUN_0c370e70(param_1);
    for (piVar9 = *(int **)(*(int *)(iVar1 + 0x880) + (((uint)(iVar2 * 0x61c88647) >> 0x1d) + 8) * 8
                           ); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      iVar2 = func_0x0c597140(piVar9[2],param_1);
      if (iVar2 == 0) goto LAB_0c37a522;
    }
    piVar9 = (int *)ps_record_2(1,0x14);
    if (piVar9 != (int *)0x0) {
      iVar2 = FUN_0ca4e878(param_1);
      piVar9[2] = iVar2;
      if (iVar2 == 0) {
        FUN_0ca57f88(piVar9);
      }
      else {
        piVar9[3] = 0;
        piVar9[4] = 0;
        iVar2 = FUN_0c370e70(param_1);
        iVar1 = *(int *)(iVar1 + 0x880);
        uVar8 = (uint)(iVar2 * 0x61c88647) >> 0x1d;
        piVar9[1] = 0;
        iVar2 = iVar1 + uVar8 * 8;
        iVar6 = *(int *)(iVar2 + 0x40);
        *piVar9 = iVar6;
        if (iVar6 == 0) {
          iVar2 = uVar8 + 8;
          *(int **)(iVar1 + iVar2 * 8) = piVar9;
          *(int **)(iVar1 + iVar2 * 8 + 4) = piVar9;
        }
        else {
          *(int **)(iVar6 + 4) = piVar9;
          *(int **)(iVar2 + 0x40) = piVar9;
        }
LAB_0c37a522:
        iVar1 = *(int *)(iRam200b8060 + 0x34);
        for (piVar7 = (int *)piVar9[3]; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          if (iVar1 == piVar7[1]) {
            FUN_0ca4ef40(6,0,0x2cc08d34,0x2cda30a0,0x7c);
            FUN_0ca4ef40(6,0,0x2cc08d60,0x2cda30c0,0xc1,param_1);
            return 0;
          }
        }
        puVar3 = (undefined4 *)ps_record_2(1,0x10);
        if (puVar3 != (undefined4 *)0x0) {
          uVar4 = *param_2;
          uVar5 = param_2[1];
          puVar3[1] = iVar1;
          puVar3[2] = uVar4;
          puVar3[3] = uVar5;
          *puVar3 = 0;
          if (piVar9[3] == 0) {
            piVar9[3] = (int)puVar3;
            piVar9[4] = (int)puVar3;
          }
          else {
            *(undefined4 **)piVar9[4] = puVar3;
            piVar9[4] = (int)puVar3;
          }
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


