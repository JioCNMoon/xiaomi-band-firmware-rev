// heartrate_event_track_page_enter @ 0xc793000  (FUN_0c3a2658)

undefined4
heartrate_event_track_page_enter
          (int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar1 = (int *)(param_1 + 0x28);
  piVar3 = (int *)*piVar1;
  piVar6 = piVar1;
  if (piVar3 != (int *)0x0) {
    do {
      iVar5 = piVar3[5];
      if ((int)((iVar5 - param_4) - (uint)((uint)piVar3[4] < param_3)) < 0 ==
          (SBORROW4(iVar5,param_4) != SBORROW4(iVar5 - param_4,(uint)((uint)piVar3[4] < param_3))))
      {
        piVar4 = (int *)*piVar3;
        piVar6 = piVar3;
      }
      else {
        piVar4 = (int *)piVar3[1];
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
    if (((piVar1 != piVar6) &&
        (iVar5 = piVar6[5],
        (int)((param_4 - iVar5) - (uint)(param_3 < (uint)piVar6[4])) < 0 ==
        (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)(param_3 < (uint)piVar6[4])))))
       && (piVar1 = (int *)piVar6[6], piVar1 != (int *)0x0)) {
      uVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,param_5);
      return uVar2;
    }
  }
  func_0x0c130d20(3,0x2cc86edc,0x2cc87128,0x2cc87124,param_3,param_4);
  return 0x7e;
}


