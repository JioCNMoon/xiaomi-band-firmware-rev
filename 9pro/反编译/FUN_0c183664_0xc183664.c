// FUN_0c183664 @ 0xc183664  (thumb)

int * FUN_0c183664(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piStack_28;
  undefined4 auStack_24 [2];
  
  piVar1 = (int *)FUN_0c17fd9c(0x7c);
  if (piVar1 != (int *)0x0) {
    func_0x0c4349c0(piVar1,0,0x7c);
    *piVar1 = -1;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[3] = (int)(piVar1 + 4);
    func_0x0c4349c0(piVar1 + 6,0,0x5c);
  }
  iVar4 = param_3[1];
  piVar1[1] = *param_3;
  piVar1[2] = iVar4;
  piVar1[0x1d] = param_1;
  piStack_28 = piVar1;
  iVar4 = FUN_0c084b24(piVar1[1],0,piVar1 + 2,param_4,2);
  *piVar1 = iVar4;
  if (iVar4 < 1) {
    uVar5 = *(undefined4 *)piVar1[1];
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c66775e,0x2c667670,uVar5,*puVar2);
    FUN_0c474e56(piVar1 + 3);
    FUN_0c17fdac(piVar1);
    piStack_28 = (int *)0x0;
  }
  else {
    sport_base(*(undefined4 *)(param_1 + 0x58),piVar1 + 6,iVar4);
    FUN_0c0930c0(piVar1 + 6,8,&UNK_0c2017ff);
    piVar3 = (int *)loader_get_cur_theme_color_group_table(param_1 + 0x1c,auStack_24,&piStack_28);
    if (*piVar3 == 0) {
      iVar4 = FUN_0c4916d8(0x14);
      *(int **)(iVar4 + 0x10) = piVar1;
      trial_restore_last_wf(param_1 + 0x1c,auStack_24[0],piVar3,iVar4);
    }
    piStack_28[6] = (int)piStack_28;
  }
  return piStack_28;
}


