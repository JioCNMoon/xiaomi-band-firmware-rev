// FUN_0c7cd600 @ 0xc7cd600  (thumb)

void FUN_0c7cd600(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int unaff_r4;
  undefined8 uVar8;
  
  charger_chg_proc();
  piVar2 = (int *)charger_abnormal_publish();
  if (piVar2 == (int *)0x0) {
    FUN_0c124180(0x2cc93ca8,0x38,0);
    goto LAB_0c7cd792;
  }
  unaff_r4 = report_screen_on_count_power_event(0x74);
  if (unaff_r4 == 0) {
    FUN_0c7cb928(3,0x2cc93f74,0x2cc93f68,0x274);
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  *(undefined4 *)(unaff_r4 + 0x50) = 0;
  *(undefined4 *)(unaff_r4 + 0x40) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  *(undefined4 *)(unaff_r4 + 0x70) = 0;
  uVar3 = FUN_0c7a28d4(param_1);
  uVar5 = param_2[4];
  *(uint *)(unaff_r4 + 0x68) = param_3;
  *(undefined4 *)(unaff_r4 + 0x6c) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x5c) = uVar5;
  *(undefined4 *)(unaff_r4 + 0x60) = param_2[5];
  *(undefined4 *)(unaff_r4 + 100) = param_2[6];
  uVar3 = FUN_0c1306b4(piVar2[1]);
  *(undefined4 *)(unaff_r4 + 0x70) = uVar3;
  if (*piVar2 == 0) {
    FUN_0c7cb928(3,0x2cc93e9c,0x2cc93f68,0x27f);
    FUN_0c7cc8b4(unaff_r4,200,0x2cc93ed0,0);
    return;
  }
  pcVar6 = (char *)*param_2;
  if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
LAB_0c7cd6a4:
    FUN_0c7cc8b4(unaff_r4,0xca,0x2cc93ee0,0);
    return;
  }
  if (param_3 < 2) {
    iVar4 = FUN_0c7b1e3c(pcVar6);
    if (iVar4 != 0) goto LAB_0c7cd6a4;
    pcVar6 = (char *)*param_2;
LAB_0c7cd6c4:
    iVar4 = FUN_0c7b1bf4(piVar2[1],pcVar6);
    if (iVar4 == 0) {
      FUN_0c7cb928(3,0x2cc93fb0,0x2cc93f68,0x294,*param_2);
      FUN_0c7cc8b4(unaff_r4,0xca,0x2cc93ee0,0);
      return;
    }
  }
  else {
    if ((*pcVar6 != '/') || (1 < param_3 - 2)) goto LAB_0c7cd6c4;
    iVar4 = async_complete_screen_state_change(0x100,1);
    FUN_0c12a83c(iVar4,0x2cc93fa4,0x2cb5ad7c,piVar2[1],pcVar6);
  }
  *(int *)(unaff_r4 + 0x4c) = iVar4;
  uVar8 = app_weather_get_local_icon(param_1);
  uVar3 = (undefined4)uVar8;
  puVar7 = (undefined4 *)param_2[1];
  if (puVar7 == (undefined4 *)0x0) {
LAB_0c7cd766:
    FUN_0c7cb928(3,0x2cc940e4,0x2cc93f68,0x2ab);
    FUN_0c7cc8b4(unaff_r4,0xca,0x2cc9412c,0);
    return;
  }
  uVar8 = FUN_0c7a0f64(uVar3,(int)((ulonglong)uVar8 >> 0x20),*puVar7,puVar7[1]);
  if ((int)uVar8 < 0) goto LAB_0c7cd766;
  cVar1 = *(char *)(param_2 + 3);
  if ((int)param_2[2] < 0) {
    if (cVar1 == '\0') goto LAB_0c7cd766;
LAB_0c7cd75e:
    uVar5 = 0x16;
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x48) = param_2[2];
    if (cVar1 != '\0') goto LAB_0c7cd75e;
    uVar5 = 6;
  }
  puVar7 = (undefined4 *)param_2[1];
  *(undefined4 *)(unaff_r4 + 0x58) = uVar5;
  cVar1 = FUN_0c7a0f64(uVar3,(int)((ulonglong)uVar8 >> 0x20),*puVar7,puVar7[1]);
  if ((byte)(cVar1 - 5U) < 2) {
    uVar3 = ALA_Init(uVar3,unaff_r4 + 0x44,*(undefined4 *)param_2[1],((undefined4 *)param_2[1])[1]);
    uVar5 = charger_chg_proc_plot(*(int *)(unaff_r4 + 0x44) + 1,0xd);
    *(undefined4 *)(unaff_r4 + 0x50) = uVar5;
    func_0x0c4c8db0(uVar5,uVar3,*(undefined4 *)(unaff_r4 + 0x44));
    *(int *)unaff_r4 = unaff_r4;
    iVar4 = FUN_0c2212ac(*piVar2,unaff_r4,&UNK_0c88bd05,&UNK_0c88c989);
    if (iVar4 == 0) {
      return;
    }
    FUN_0c7cb928(3,0x2cc93fe8,0x2cc93f68,0x2d4);
    return;
  }
LAB_0c7cd792:
  FUN_0c7cb928(3,0x2cc94144,0x2cc93f68,700);
  FUN_0c7cc8b4(unaff_r4,0xca,0x2cc94180,0);
  return;
}


