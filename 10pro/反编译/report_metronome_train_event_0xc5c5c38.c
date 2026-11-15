// report_metronome_train_event @ 0xc5c5c38  (FUN_0c3a2658)

void report_metronome_train_event
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  func_0x0c130d20(6,0x2cbf1700,param_3,param_4,param_4);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar1 = (**(code **)(*(int *)piVar2[1] + 0x50))();
  if (iVar1 != 0) {
    (**(code **)(*piVar2 + 0x24))(piVar2,0xd);
    return;
  }
  (**(code **)(*piVar2 + 0x24))(piVar2,0xc);
  return;
}


