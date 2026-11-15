// heartrate_event_track_single_measure_stop @ 0xc793070  (FUN_0c3a2658)

void heartrate_event_track_single_measure_stop
               (int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 0x28);
  piVar2 = (int *)*piVar1;
  piVar5 = piVar1;
  if (piVar2 != (int *)0x0) {
    do {
      iVar4 = piVar2[5];
      if ((int)((iVar4 - param_4) - (uint)((uint)piVar2[4] < param_3)) < 0 ==
          (SBORROW4(iVar4,param_4) != SBORROW4(iVar4 - param_4,(uint)((uint)piVar2[4] < param_3))))
      {
        piVar3 = (int *)*piVar2;
        piVar5 = piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
    if (((piVar1 != piVar5) &&
        (iVar4 = piVar5[5],
        (int)((param_4 - iVar4) - (uint)(param_3 < (uint)piVar5[4])) < 0 ==
        (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < (uint)piVar5[4])))))
       && (piVar1 = (int *)piVar5[6], piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x5c))(piVar1,param_5,param_6);
      return;
    }
  }
  func_0x0c130d20(3,0x2cc86edc,0x2cc8713c,0x2cc9fa84,param_3,param_4);
  return;
}


