// exit_radio_freq_strategy @ 0xc173040  (thumb)

void exit_radio_freq_strategy
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_3 + 0x28);
  if (piVar2 != (int *)0x0) {
    for (piVar1 = (int *)piVar2[2]; piVar1 != piVar2 + 1; piVar1 = (int *)piVar1[1]) {
      if (*piVar2 == 0) {
        func_0x0c14b15c(param_1,param_2,piVar1[4],piVar1[5],param_5);
        param_2 = extraout_r1;
      }
      func_0x0c14b15c(param_1,param_2,piVar1[6],piVar1[7],param_5);
      param_2 = extraout_r1_00;
    }
  }
  return;
}


