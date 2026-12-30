// FUN_0c7cc464 @ 0xc7cc464  (thumb)

void FUN_0c7cc464(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  
  charger_chg_proc();
  piVar1 = (int *)charger_abnormal_publish();
  if (piVar1 == (int *)0x0) {
    FUN_0c124180(0x2cc93ca8,0x38,0);
  }
  else {
    iVar2 = async_complete_screen_state_change(0x140,1);
    if (iVar2 == 0) {
      FUN_0c7cb928(3,0x2cc93e68,0x2cc93f28,0xfd);
      return;
    }
    *(int *)(iVar2 + 0x130) = param_2[2];
    *(int *)(iVar2 + 0x134) = param_2[3];
    *(int *)(iVar2 + 300) = param_2[1];
    uVar3 = FUN_0c7a28d4(param_1);
    *(undefined4 *)(iVar2 + 0x138) = uVar3;
    if (*piVar1 == 0) {
      FUN_0c7cb928(3,0x2cc93e9c,0x2cc93f28,0x107);
      FUN_0c7cc120(iVar2,200,0x2cc93ed0,0);
      return;
    }
    if (((*param_2 == 0) || (iVar4 = FUN_0c7b1e3c(), iVar4 != 0)) ||
       (param_2 = (int *)FUN_0c7b1bf4(piVar1[1],*param_2), param_2 == (int *)0x0)) {
      FUN_0c7cc120(iVar2,0xca,0x2cc93ee0,0);
      return;
    }
    *(int *)iVar2 = iVar2;
    if (param_3 == 0) {
      unaff_r4 = FUN_0c223568(*piVar1,iVar2,param_2,&UNK_0c88c201);
    }
    else {
      unaff_r4 = FUN_0c222af8(*piVar1,iVar2,param_2,0,&UNK_0c88c201);
    }
    if (unaff_r4 == 0) goto LAB_0c7cc500;
  }
  FUN_0c7cb928(3,0x2cc93ef4,0x2cc93f28,0x118,unaff_r4);
LAB_0c7cc500:
  aod_alarm_cb(param_2);
  return;
}


