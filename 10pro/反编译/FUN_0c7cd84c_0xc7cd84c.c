// FUN_0c7cd84c @ 0xc7cd84c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7cd84c(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int unaff_r4;
  
  charger_chg_proc();
  piVar1 = (int *)charger_abnormal_publish();
  if (piVar1 == (int *)0x0) {
    FUN_0c124180(_FUN_0c7cd9fc,0x38,0);
LAB_0c7cd98e:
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
  uVar2 = FUN_0c7a28d4(param_1);
  uVar4 = param_2[3];
  *(undefined4 *)(unaff_r4 + 0x6c) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x5c) = uVar4;
  uVar2 = param_2[5];
  *(undefined4 *)(unaff_r4 + 0x60) = param_2[4];
  *(undefined4 *)(unaff_r4 + 100) = uVar2;
  *(uint *)(unaff_r4 + 0x68) = param_3;
  uVar2 = FUN_0c1306b4(piVar1[1]);
  *(undefined4 *)(unaff_r4 + 0x70) = uVar2;
  param_1 = *piVar1;
  if (param_1 == 0) goto LAB_0c7cd98e;
  pcVar5 = (char *)*param_2;
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
LAB_0c7cd8f0:
    FUN_0c7cc8b4(unaff_r4,0xca,0x2cc93ee0,0);
    return;
  }
  if (param_3 < 2) {
    iVar3 = FUN_0c7b1e3c(pcVar5);
    if (iVar3 != 0) goto LAB_0c7cd8f0;
    pcVar5 = (char *)*param_2;
  }
  else if ((*pcVar5 == '/') && (param_3 - 2 < 2)) {
    iVar3 = async_complete_screen_state_change(0x100,1);
    FUN_0c12a83c(iVar3,0x2cc93fa4,0x2cb5ad7c,piVar1[1],pcVar5);
    goto LAB_0c7cd91e;
  }
  iVar3 = FUN_0c7b1bf4(piVar1[1],pcVar5);
  if (iVar3 == 0) {
    FUN_0c7cb928(3,0x2cc93fb0,0x2cc93f68,0x294,*param_2);
    FUN_0c7cc8b4(unaff_r4,0xca,0x2cc93ee0,0);
    return;
  }
LAB_0c7cd91e:
  iVar6 = param_2[1];
  *(int *)(unaff_r4 + 0x4c) = iVar3;
  if ((-1 < iVar6) && ((uint)param_2[2] < 0x80000001)) {
    *(undefined4 *)(unaff_r4 + 0x44) = param_2[2];
    *(int *)(unaff_r4 + 0x48) = iVar6;
    *(int *)unaff_r4 = unaff_r4;
    *(undefined4 *)(unaff_r4 + 0x58) = 1;
    iVar3 = FUN_0c2212ac(*piVar1,unaff_r4,&UNK_0c88bd05,&UNK_0c88c989);
    if (iVar3 != 0) {
      FUN_0c7cb928(3,0x2cc93fe8,0x2cc93f68,0x2d4);
    }
    return;
  }
  FUN_0c7cb928(3,0x2cc9419c,0x2cc93f68,0x2cb);
  uVar2 = FUN_0c21e1b4(0xffffffea);
  FUN_0c7cc8b4(unaff_r4,0xca,uVar2,0);
  return;
}


