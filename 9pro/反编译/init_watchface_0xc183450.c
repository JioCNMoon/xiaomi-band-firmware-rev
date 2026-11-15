// init_watchface @ 0xc183450  (thumb)

int * init_watchface(int param_1,int *param_2,uint param_3)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piStack_20;
  undefined4 uStack_1c;
  
  piVar2 = (int *)FUN_0c17fd9c(0x90);
  if (piVar2 != (int *)0x0) {
    func_0x0c4349c0(piVar2,0,0x90);
    *piVar2 = -1;
    piVar2[3] = 1;
    piVar2[4] = -1;
    func_0x0c4349c0(piVar2 + 9,0,0x5c);
    piVar2[0x21] = 0;
    piVar2[0x22] = 0;
    piVar2[0x20] = (int)(piVar2 + 0x21);
  }
  iVar5 = param_2[1];
  piVar2[1] = *param_2;
  piVar2[2] = iVar5;
  uVar1 = *(undefined2 *)(*param_2 + 4);
  piVar2[3] = param_3;
  *(undefined2 *)(piVar2 + 5) = uVar1;
  piStack_20 = piVar2;
  iVar5 = switch_watchface_dial(*(undefined2 *)(*param_2 + 4),1);
  piVar2[0x23] = param_1;
  piVar2[8] = iVar5;
  iVar5 = func_0x0c084b9c(*param_2,param_2[1]);
  *piVar2 = iVar5;
  if (iVar5 < 0) {
    uVar6 = *(undefined4 *)*param_2;
    puVar3 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c667739,0x2c667670,uVar6,*puVar3);
    FUN_0c17fdac(piVar2[8]);
    func_0x0c474f58(piVar2 + 0x20);
    FUN_0c17fdac(piVar2);
    piStack_20 = (int *)0x0;
  }
  else {
    if (param_3 != 0) {
      func_0x0c083410(iVar5,1000000 / param_3);
    }
    func_0x0c092900(*(undefined4 *)(param_1 + 0x58),piVar2 + 9,*piVar2);
    func_0x0c0930c0(piVar2 + 9,1,&UNK_0c202c8d);
    piVar4 = (int *)loader_get_cur_theme_color_group_table(param_1 + 0x28,&uStack_1c,&piStack_20);
    if (*piVar4 == 0) {
      iVar5 = func_0x0c4916d8(0x14);
      *(int **)(iVar5 + 0x10) = piVar2;
      trial_restore_last_wf(param_1 + 0x28,uStack_1c,piVar4,iVar5);
    }
    piStack_20[9] = (int)piStack_20;
  }
  return piStack_20;
}


