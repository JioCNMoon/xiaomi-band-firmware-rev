// FUN_0c7ca780 @ 0xc7ca780  (thumb)

void FUN_0c7ca780(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *unaff_r10;
  undefined8 uVar7;
  
  puVar5 = *(undefined4 **)(param_2 + 0x10);
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  uVar6 = puVar5[9];
  iVar1 = FUN_0c7a291c(uVar6);
  if (iVar1 != 0) goto LAB_0c7ca79a;
  charger_chg_proc(uVar6);
  iVar1 = charger_abnormal_publish();
  if (iVar1 == 0) {
    FUN_0c124180(0x2cc93654,0x60,0);
LAB_0c7ca86a:
    uVar4 = FUN_0c7b1cec(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(param_2 + 8));
    puVar2 = (undefined4 *)SDAP_ModifyStringAttrib();
    iVar1 = func_0x0c4c85b0(uVar4);
    uVar3 = charger_chg_proc_plot(iVar1 + 1,0x36);
    func_0x0c4c7f10(uVar3,uVar4);
    *puVar2 = uVar3;
    iVar1 = FUN_0c7a20a0(uVar6,*puVar5,puVar2);
    if (iVar1 == 0) {
      FUN_0c7c99ec(3,0x2cc8d518,0x2cc9368c,0xfd);
    }
    FUN_0c7a1cc4(puVar2);
    *unaff_r10 = 1;
    *(undefined4 *)(unaff_r10 + 4) = 0;
    *(undefined4 *)(unaff_r10 + 8) = uVar4;
LAB_0c7ca836:
    uVar4 = puVar5[4];
    uVar7 = FUN_0c85a84c();
    FUN_0c85a814(uVar4,param_2,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                 *(undefined4 *)(param_2 + 4));
  }
  else {
    if (*(char *)((int)puVar5 + 0xd) == '\0') {
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    unaff_r10 = (undefined1 *)report_screen_on_count_power_event(0xc);
    if (param_1 == 0) {
      if (puVar5[5] == 1) goto LAB_0c7ca86a;
      goto LAB_0c7ca836;
    }
    if (param_1 == 1) {
      uVar4 = *(undefined4 *)(param_2 + 8);
      FUN_0c7c99ec(3,0x2cc9369c,0x2cc9368c,0x108,uVar4);
      iVar1 = FUN_0c7a20a0(uVar6,puVar5[1],*(undefined4 *)(param_2 + 8),1000);
      if (iVar1 == 0) {
        FUN_0c7c99ec(3,0x2cc8d594,0x2cc9368c,0x109,uVar4);
      }
      uVar4 = *(undefined4 *)(param_2 + 8);
      *unaff_r10 = 0;
      uVar4 = FUN_0c1306b4(uVar4);
      *(undefined4 *)(unaff_r10 + 4) = 1000;
      *(undefined4 *)(unaff_r10 + 8) = uVar4;
    }
    else if (param_1 == 2) {
      iVar1 = FUN_0c7a20a0(uVar6,puVar5[1],0x2cc8d580,2);
      if (iVar1 == 0) {
        FUN_0c7c99ec(3,0x2cc8d594,0x2cc9368c,0x10e);
      }
      uVar4 = *(undefined4 *)(param_2 + 8);
      *unaff_r10 = 0;
      uVar4 = FUN_0c1306b4(uVar4);
      *(undefined4 *)(unaff_r10 + 4) = 0x3ea;
      *(undefined4 *)(unaff_r10 + 8) = uVar4;
    }
  }
  FUN_0c7ca20c(uVar6,puVar5[7],unaff_r10);
  iVar1 = FUN_0c7a20a0(uVar6,puVar5[2]);
  if (iVar1 == 0) {
    FUN_0c7c99ec(3,0x2cc8d60c,0x2cc9368c,0x114);
  }
  charger_chg_proc_algostop(uVar6,*puVar5);
  charger_chg_proc_algostop(uVar6,puVar5[1]);
  charger_chg_proc_algostop(uVar6,puVar5[2]);
LAB_0c7ca79a:
  iVar1 = puVar5[10];
  *(int *)puVar5[0xb] = iVar1;
  *(undefined4 *)(iVar1 + 4) = puVar5[0xb];
  *(undefined8 *)(puVar5 + 10) = 0;
  if (puVar5[6] != 0) {
    aod_alarm_cb();
  }
  if (puVar5[7] != 0) {
    aod_alarm_cb();
  }
  if (puVar5[9] != 0) {
    FUN_0c7a28f4();
  }
  aod_alarm_cb(puVar5);
  return;
}


