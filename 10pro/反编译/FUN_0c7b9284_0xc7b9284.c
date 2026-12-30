// FUN_0c7b9284 @ 0xc7b9284  (thumb)

int * FUN_0c7b9284(undefined4 param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int unaff_r11;
  bool bVar9;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  FUN_0c7b8118(1,0x2cc8ea00,0x2cc8eb50,0x175,0x2cc8ea38,0x2cc8eb50);
  piVar2 = (int *)FUN_0c7a1f1c(param_1,0x2cb99b74);
  if (piVar2 == (int *)0x0) {
    FUN_0c124180(0x2cc8eb18,0x177,0);
  }
  else if (*(code **)(*piVar2 + 0x3c) != (code *)&UNK_0c8780dd) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))();
    piVar3 = (int *)hw_action_vibration_1_8_1();
    iVar4 = (**(code **)(*piVar2 + 0x20))(piVar2);
    *piVar3 = iVar4;
    iVar4 = report_screen_on_count_power_event(iVar4 << 2);
    piVar3[1] = iVar4;
    for (uVar8 = 0; uVar5 = (**(code **)(*piVar2 + 0x20))(piVar2), uVar8 < uVar5; uVar8 = uVar8 + 1)
    {
      piVar6 = (int *)vibrate_for_sometime();
      uStack_30 = 0;
      iStack_2c = 0;
      uStack_3c = 0;
      iStack_38 = 0;
      uStack_40 = 0;
      uStack_34 = 0;
      (**(code **)(*piVar2 + 0x1c))(piVar2,auStack_44,uVar8);
      bVar9 = -1 < (int)(uStack_40 << 0x1f);
      uVar5 = uStack_3c;
      iVar4 = iStack_38;
      if (bVar9) {
        uVar5 = uStack_40 >> 1 & 0x7f;
        iVar4 = unaff_r11;
      }
      if (bVar9) {
        iVar4 = (int)&uStack_40 + 1;
      }
      iVar7 = charger_chg_proc_plot(uVar5 + 1,0x36);
      FUN_0c130bd8(iVar7,iVar4,uVar5);
      *(undefined1 *)(iVar7 + uVar5) = 0;
      *piVar6 = iVar7;
      bVar9 = -1 < (int)(uStack_34 << 0x1f);
      uVar5 = uStack_30;
      iVar4 = iStack_2c;
      if (bVar9) {
        uVar5 = uStack_34 >> 1 & 0x7f;
        iVar4 = iVar7;
      }
      if (bVar9) {
        iVar4 = (int)&uStack_34 + 1;
      }
      unaff_r11 = charger_chg_proc_plot(uVar5 + 1,0x36);
      FUN_0c130bd8(unaff_r11,iVar4,uVar5);
      *(undefined1 *)(unaff_r11 + uVar5) = 0;
      piVar6[1] = unaff_r11;
      *(int **)(piVar3[1] + uVar8 * 4) = piVar6;
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      }
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
      }
    }
    return piVar3;
  }
  hw_action_vibration_1_8_1();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7b93c8);
  (*pcVar1)();
}


