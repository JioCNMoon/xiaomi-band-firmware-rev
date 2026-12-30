// FUN_0c78b6bc @ 0xc78b6bc  (thumb)

undefined4 FUN_0c78b6bc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((param_2 != (undefined4 *)0x0) && (iVar1 = FUN_0c789dcc(), iVar1 != 0)) {
    iVar10 = iVar1 + 0xc;
    FUN_0c21ce44(iVar10);
    iVar2 = FUN_0c782728(param_1);
    for (piVar9 = *(int **)(iVar1 + (((uint)(iVar2 * 0x61c88647) >> 0x1d) + 0x123) * 8);
        piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      iVar2 = func_0x0c4c9518(piVar9[2],param_1);
      if (iVar2 == 0) goto LAB_0c78b716;
    }
    piVar9 = (int *)async_complete_screen_state_change(1,0x14);
    if (piVar9 != (int *)0x0) {
      iVar2 = FUN_0c1306b4(param_1);
      piVar9[2] = iVar2;
      if (iVar2 == 0) {
        aod_alarm_cb(piVar9);
      }
      else {
        piVar9[3] = 0;
        piVar9[4] = 0;
        iVar2 = FUN_0c782728(param_1);
        piVar9[1] = 0;
        uVar8 = (uint)(iVar2 * 0x61c88647) >> 0x1d;
        iVar2 = iVar1 + uVar8 * 8;
        iVar5 = *(int *)(iVar2 + 0x918);
        *piVar9 = iVar5;
        if (iVar5 == 0) {
          iVar2 = uVar8 + 0x123;
          *(int **)(iVar1 + iVar2 * 8) = piVar9;
          *(int **)(iVar1 + iVar2 * 8 + 4) = piVar9;
        }
        else {
          *(int **)(iVar5 + 4) = piVar9;
          *(int **)(iVar2 + 0x918) = piVar9;
        }
LAB_0c78b716:
        iVar1 = FUN_0c1496e0();
        for (piVar6 = (int *)piVar9[3]; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          if (iVar1 == piVar6[1]) {
            FUN_0c130d20(6,0x2cc869fc,0x2cda1a18,0x78);
            FUN_0c130d20(6,0x2cc86a28,0x2cda1a38,0xc1,param_1);
            font_manager_check_font_file(iVar10);
            return 0;
          }
        }
        puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x10);
        if (puVar3 != (undefined4 *)0x0) {
          uVar4 = FUN_0c1496e0();
          uVar7 = *param_2;
          *puVar3 = 0;
          puVar3[2] = uVar7;
          uVar7 = param_2[1];
          puVar3[1] = uVar4;
          puVar3[3] = uVar7;
          if (piVar9[3] == 0) {
            piVar9[3] = (int)puVar3;
          }
          else {
            *(undefined4 **)piVar9[4] = puVar3;
          }
          piVar9[4] = (int)puVar3;
          font_manager_check_font_file(iVar10);
          return 0;
        }
      }
    }
    font_manager_check_font_file(iVar10);
  }
  return 0xffffffff;
}


