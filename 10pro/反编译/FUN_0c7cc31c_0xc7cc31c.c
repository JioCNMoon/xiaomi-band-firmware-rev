// FUN_0c7cc31c @ 0xc7cc31c  (thumb)

void FUN_0c7cc31c(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  charger_chg_proc();
  piVar1 = (int *)charger_abnormal_publish();
  if (piVar1 == (int *)0x0) {
    uVar6 = FUN_0c124180(0x2cc93ca8,0x38,0);
LAB_0c7cc3f0:
    iVar2 = FUN_0c2236d0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
LAB_0c7cc3b4:
    if (iVar2 != 0) {
      FUN_0c7cb928(3,0x2cc93ef4,0x2cc93e54,0xe9,iVar2);
    }
  }
  else {
    iVar2 = async_complete_screen_state_change(0x140,1);
    if (iVar2 == 0) {
      FUN_0c7cb928(3,0x2cc93e68,0x2cc93e54,0xcd);
      return;
    }
    *(int *)(iVar2 + 0x130) = param_2[3];
    *(int *)(iVar2 + 0x134) = param_2[4];
    *(int *)(iVar2 + 300) = param_2[2];
    uVar3 = FUN_0c7a28d4(param_1);
    *(undefined4 *)(iVar2 + 0x138) = uVar3;
    if (*piVar1 == 0) {
      FUN_0c7cb928(3,0x2cc93e9c,0x2cc93e54,0xd8);
      FUN_0c7cc120(iVar2,200,0x2cc93ed0,0);
      return;
    }
    if ((*param_2 != 0) && (iVar4 = param_2[1], iVar4 != 0)) {
      if (param_3 == 0) {
        iVar4 = FUN_0c7b1e3c(*param_2);
        if (iVar4 != 0) goto LAB_0c7cc3ce;
        iVar4 = param_2[1];
      }
      iVar4 = FUN_0c7b1e3c(iVar4);
      if (iVar4 == 0) {
        iVar4 = FUN_0c7b1bf4(piVar1[1],*param_2);
        iVar5 = FUN_0c7b1bf4(piVar1[1],param_2[1]);
        if ((iVar4 != 0) && (iVar5 != 0)) {
          *(int *)iVar2 = iVar2;
          uVar6 = CONCAT44(iVar2,*piVar1);
          if (param_3 == 0) goto LAB_0c7cc3f0;
          iVar2 = FUN_0c2232d4(*piVar1,iVar2,iVar4,iVar5,&UNK_0c88c201);
          goto LAB_0c7cc3b4;
        }
      }
    }
LAB_0c7cc3ce:
    FUN_0c7cc120(iVar2,0xca,0x2cc93ee0,0);
  }
  return;
}


