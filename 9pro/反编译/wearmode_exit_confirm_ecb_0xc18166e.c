// wearmode_exit_confirm_ecb @ 0xc18166e  (thumb)

void wearmode_exit_confirm_ecb(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  int aiStack_28 [3];
  
  widget_light11_enable(param_1 + 0x23,param_1[10],param_1 + 0xb);
  piVar2 = (int *)param_1[0x23];
  while (param_1 + 0x24 != piVar2) {
    if (*(int *)(piVar2[4] + 0x88) == 0) {
      (**(code **)(*param_1 + 0x48))(param_1);
    }
    piVar4 = (int *)piVar2[1];
    piVar3 = piVar2;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar3[2];
        bVar5 = piVar3 != (int *)*piVar2;
        piVar3 = piVar2;
      } while (bVar5);
    }
    else {
      do {
        piVar2 = piVar4;
        piVar4 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  }
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  piVar2 = (int *)param_1[0xd];
  piStack_2c = aiStack_28;
  while (piVar4 = piStack_2c, param_1 + 0xe != piVar2) {
    piVar4 = (int *)create_page_detail(&piStack_2c,aiStack_28,&uStack_34,auStack_30,piVar2 + 4);
    if (*piVar4 == 0) {
      iVar1 = FUN_0c4916d8(0x14);
      *(int *)(iVar1 + 0x10) = piVar2[4];
      trial_restore_last_wf(&piStack_2c,uStack_34,piVar4,iVar1);
    }
    piVar4 = (int *)piVar2[1];
    piVar3 = piVar2;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar3[2];
        bVar5 = piVar3 != (int *)*piVar2;
        piVar3 = piVar2;
      } while (bVar5);
    }
    else {
      do {
        piVar2 = piVar4;
        piVar4 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
  }
  while (piVar4 != aiStack_28) {
    if (*(int *)(piVar4[4] + 0x74) == 0) {
      (**(code **)(*param_1 + 0x58))(param_1);
    }
    piVar2 = (int *)piVar4[1];
    piVar3 = piVar4;
    if ((int *)piVar4[1] == (int *)0x0) {
      do {
        piVar4 = (int *)piVar3[2];
        bVar5 = piVar3 != (int *)*piVar4;
        piVar3 = piVar4;
      } while (bVar5);
    }
    else {
      do {
        piVar4 = piVar2;
        piVar2 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
  }
  page_out_timer_cb(&piStack_2c);
  return;
}


