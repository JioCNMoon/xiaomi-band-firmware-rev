// FUN_0c7aedac @ 0xc7aedac  (thumb)

int * FUN_0c7aedac(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char cStack_31;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar11 = *param_3;
  iVar13 = param_3[1];
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  cStack_31 = '\0';
  iVar6 = param_3[2];
  *param_1 = param_2;
  param_1[0xf] = -1;
  *(undefined2 *)(param_1 + 0x10) = 400;
  param_1[4] = iVar6;
  iVar6 = param_3[4];
  param_1[2] = iVar11;
  param_1[3] = iVar13;
  param_1[5] = iVar6;
  iVar6 = param_3[5];
  param_1[8] = param_3[6];
  iVar11 = param_3[7];
  param_1[7] = iVar6;
  param_1[9] = iVar11;
  iVar6 = FUN_0c7a08b0(*(undefined4 *)(iVar6 + 4),&cStack_31,&iStack_30,aiStack_2c);
  param_1[0xe] = iVar6;
  if ((cStack_31 != '\0') && (iStack_30 != 0)) {
    FUN_0c7aebf4(3,0x2cc88208,0x2cc8c5b8,0x40,0x2cc8c644,0x2cc8c5c8,0x2cb343d8,0x2cc8be7c);
  }
  iVar6 = iStack_30;
  if (0 < aiStack_2c[0] * 4) {
    iVar11 = async_complete_screen_state_change(aiStack_2c[0] * 4,1);
    param_1[10] = iVar11;
  }
  piVar1 = (int *)async_complete_screen_state_change(param_1[5] << 2,1);
  iVar11 = param_1[7];
  param_1[6] = (int)piVar1;
  if ((((uint)*(char **)(iVar11 + 8) & 3) == 0) && (**(char **)(iVar11 + 8) == '\x17')) {
    puVar5 = (undefined4 *)param_3[3];
    param_1[0xd] = 1;
    param_1[0xf] = *(int *)*puVar5;
    *piVar1 = (int)(param_1 + 0xf);
  }
  iVar13 = param_1[0xe];
  iVar9 = param_1[10];
  iVar12 = iVar13 - iVar6;
  if (0 < iVar12) {
    iVar7 = 0;
    while( true ) {
      uVar2 = *(undefined4 *)(*(int *)(iVar11 + 4) + iVar7 * 4);
      piVar1[param_1[0xd] + iVar7] = iVar9;
      uVar10 = *(undefined4 *)(param_3[3] + (param_1[0xd] + iVar7) * 4);
      iVar6 = FUN_0c7a0860(uVar2);
      func_0x0c4c8db0(iVar9,uVar10,iVar6 * 4);
      iVar13 = param_1[0xe];
      iVar7 = iVar7 + 1;
      iVar12 = iVar13 - iStack_30;
      iVar9 = iVar9 + iVar6 * 4;
      iVar6 = iStack_30;
      if (iVar12 <= iVar7) break;
      piVar1 = (int *)param_1[6];
      iVar11 = param_1[7];
    }
  }
  iVar11 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  uVar2 = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 0x1c) + 0xc) + 8);
  if (cStack_31 == '\0') {
    if ((0 < iVar6) && (iVar12 < iVar13)) {
      do {
        uVar10 = *(undefined4 *)(*(int *)(param_1[7] + 4) + iVar12 * 4);
        *(int *)(param_1[6] + (param_1[0xd] + iVar12) * 4) = iVar9;
        uVar8 = *(undefined4 *)(param_3[3] + (param_1[0xd] + iVar12) * 4);
        iVar6 = FUN_0c7a0860(uVar10);
        func_0x0c4c8db0(iVar9,uVar8,iVar6 * 4);
        iVar13 = param_1[0xe];
        iVar12 = iVar12 + 1;
        iVar9 = iVar9 + iVar6 * 4;
      } while (iVar12 < iVar13);
    }
  }
  else {
    iVar9 = param_1[0xd];
    piVar1 = *(int **)(param_3[3] + (iVar13 + iVar9) * 4);
    iVar12 = *piVar1 << 3;
    param_1[0xb] = *piVar1;
    iVar6 = report_screen_on_count_power_event(iVar12);
    param_1[0xc] = iVar6;
    func_0x0c4c8db0(iVar6,piVar1[1],iVar12);
    *(int **)(param_1[6] + (iVar13 + iVar9) * 4) = param_1 + 0xb;
    uVar10 = extraout_r1;
    if (0 < *piVar1) {
      do {
        puVar5 = (undefined4 *)(piVar1[1] + iVar11 * 8);
        BleOn(uVar2,uVar10,*puVar5,puVar5[1]);
        iVar11 = iVar11 + 1;
        uVar10 = extraout_r1_00;
      } while (iVar11 < *piVar1);
    }
    iVar13 = param_1[0xe];
  }
  if (0 < iVar13) {
    iVar6 = 0;
    do {
      piVar1 = *(int **)(param_3[3] + (param_1[0xd] + iVar6) * 4);
      if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
        pbVar3 = *(byte **)(*(int *)(param_1[7] + 4) + iVar6 * 4);
        uVar4 = (uint)pbVar3 & 3;
        if (uVar4 == 0) {
          uVar4 = (uint)*pbVar3;
          if (uVar4 == 9) {
            uVar4 = (uint)*(byte **)(pbVar3 + 8) & 3;
            if (uVar4 != 0) goto LAB_0c7aef38;
            uVar4 = (uint)**(byte **)(pbVar3 + 8);
          }
          uVar4 = uVar4 & 3;
        }
LAB_0c7aef38:
        if (uVar4 == 2) {
          check_data_update();
          FUN_0c7a0de0(uVar2,*(undefined4 *)(*(int *)(param_1[7] + 4) + iVar6 * 4),piVar1);
          iVar13 = param_1[0xe];
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar13);
  }
  iVar6 = Idotaccent(*param_1,param_3);
  if (iVar6 != 0) {
    iVar6 = FUN_0c7a0860(**(undefined4 **)(param_1[7] + 4));
    func_0x0c4c8980(*(undefined4 *)(param_3[3] + param_1[0xd] * 4),0,iVar6 << 2);
    return param_1;
  }
  return param_1;
}


