// temp_rise_reminder @ 0xc174a16  (thumb)

void temp_rise_reminder(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)(param_3 + 0x28);
  if (piVar3 != (int *)0x0) {
    piVar2 = (int *)piVar3[2];
    piVar4 = (int *)((int *)piVar3[2])[1];
    while (piVar2 != piVar3 + 1) {
      if (piVar2[-3] == 0) {
        if (*piVar3 == 0) {
          func_0x0c14c1a0(param_1,param_2,piVar2[4],piVar2[5]);
          uVar1 = extraout_r1_01;
        }
        else {
          func_0x0c44cc2c(piVar2 + -4);
          uVar1 = extraout_r1;
        }
        func_0x0c14c1a0(param_1,uVar1,piVar2[6],piVar2[7]);
      }
      func_0x0c14ad54(param_1,piVar2 + -4);
      param_2 = extraout_r1_00;
      piVar2 = piVar4;
      piVar4 = (int *)piVar4[1];
    }
    func_0x0c14ad54(param_1,piVar3[4]);
    func_0x0c14ad54(param_1,piVar3);
  }
  return;
}


