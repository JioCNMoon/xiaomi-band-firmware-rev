// FUN_0c7cd418 @ 0xc7cd418  (thumb)

void FUN_0c7cd418(int param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int unaff_r4;
  
  charger_chg_proc();
  piVar2 = (int *)charger_abnormal_publish();
  if (piVar2 == (int *)0x0) {
    FUN_0c124180(0x2cc93ca8,0x38,0);
LAB_0c7cd56c:
    FUN_0c7cb928(3,0x2cc93e9c,0x2cc93f68,0x27f);
    FUN_0c7cc8b4(unaff_r4,200,0x2cc93ed0,param_1);
    return;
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
  *(undefined4 *)(unaff_r4 + 0x6c) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x5c) = uVar5;
  uVar3 = param_2[6];
  *(undefined4 *)(unaff_r4 + 0x60) = param_2[5];
  *(undefined4 *)(unaff_r4 + 100) = uVar3;
  *(uint *)(unaff_r4 + 0x68) = param_3;
  uVar3 = FUN_0c1306b4(piVar2[1]);
  *(undefined4 *)(unaff_r4 + 0x70) = uVar3;
  param_1 = *piVar2;
  if (param_1 == 0) goto LAB_0c7cd56c;
  pcVar6 = (char *)*param_2;
  if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
LAB_0c7cd4bc:
    FUN_0c7cc8b4(unaff_r4,0xca,0x2cc93ee0,0);
    return;
  }
  if (param_3 < 2) {
    iVar4 = FUN_0c7b1e3c(pcVar6);
    if (iVar4 != 0) goto LAB_0c7cd4bc;
    pcVar6 = (char *)*param_2;
  }
  else if ((*pcVar6 == '/') && (param_3 - 2 < 2)) {
    iVar4 = async_complete_screen_state_change(0x100,1);
    FUN_0c12a83c(iVar4,0x2cc93fa4,0x2cb5ad7c,piVar2[1],pcVar6);
    goto LAB_0c7cd4ea;
  }
  iVar4 = FUN_0c7b1bf4(piVar2[1],pcVar6);
  if (iVar4 == 0) {
    FUN_0c7cb928(3,0x2cc93fb0,0x2cc93f68,0x294,*param_2);
    FUN_0c7cc8b4(unaff_r4,0xca,0x2cc93ee0,0);
    return;
  }
LAB_0c7cd4ea:
  pcVar6 = (char *)param_2[1];
  *(int *)(unaff_r4 + 0x4c) = iVar4;
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    cVar1 = *(char *)(param_2 + 3);
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
    if (cVar1 == '\0') {
      uVar3 = 0x26;
    }
    else {
      uVar3 = 0x16;
    }
    *(undefined4 *)(unaff_r4 + 0x58) = uVar3;
    iVar4 = func_0x0c4c85b0();
    *(int *)(unaff_r4 + 0x44) = iVar4;
    uVar3 = charger_chg_proc_plot(iVar4 + 1,0xd);
    uVar5 = param_2[1];
    *(undefined4 *)(unaff_r4 + 0x50) = uVar3;
    func_0x0c4c8db0(uVar3,uVar5,*(undefined4 *)(unaff_r4 + 0x44));
    *(int *)unaff_r4 = unaff_r4;
    iVar4 = FUN_0c2212ac(*piVar2,unaff_r4,&UNK_0c88bd05,&UNK_0c88c989);
    if (iVar4 != 0) {
      FUN_0c7cb928(3,0x2cc93fe8,0x2cc93f68,0x2d4);
    }
    return;
  }
  FUN_0c7cb928(3,0x2cc940a4,0x2cc93f68,0x29b);
  FUN_0c7cc8b4(unaff_r4,0xca,0x2cc940d4,0);
  return;
}


