// FUN_0c312410 @ 0xc312410  (thumb)

undefined4 FUN_0c312410(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  puVar1 = (undefined4 *)FUN_0c311e88();
  piVar5 = (int *)puVar1[2];
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)*piVar5;
    if (param_1 != 0) {
      iVar2 = func_0x0c4c9518(piVar5 + 4,param_1);
      while (iVar2 != 0) {
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        piVar7 = (int *)*piVar6;
        iVar2 = func_0x0c4c9518(piVar6 + 4,param_1);
        piVar5 = piVar6;
        piVar6 = piVar7;
      }
    }
    while( true ) {
      piVar3 = (int *)piVar5[3];
      piVar7 = piVar3;
      if (piVar3 != (int *)0x0) {
        while( true ) {
          piVar8 = (int *)*piVar7;
          if (piVar3 == piVar7) {
            piVar5[3] = (int)piVar8;
            aod_alarm_cb();
          }
          else {
            do {
              piVar4 = piVar3;
              piVar3 = (int *)*piVar4;
            } while (piVar3 != piVar7);
            *piVar4 = (int)piVar8;
            aod_alarm_cb();
          }
          if (piVar8 == (int *)0x0) break;
          piVar3 = (int *)piVar5[3];
          piVar7 = piVar8;
        }
      }
      FUN_0c10f680(*puVar1,2,piVar5[2],0,param_4);
      FUN_0c0f9e48(piVar5[2]);
      piVar7 = (int *)puVar1[2];
      if ((int *)puVar1[2] == piVar5) {
        puVar1[2] = *piVar5;
        aod_alarm_cb(piVar5);
      }
      else {
        do {
          piVar3 = piVar7;
          piVar7 = (int *)*piVar3;
        } while (piVar7 != piVar5);
        *piVar3 = *piVar5;
        aod_alarm_cb(piVar5);
      }
      if ((param_1 != 0) || (piVar6 == (int *)0x0)) break;
      piVar5 = piVar6;
      piVar6 = (int *)*piVar6;
    }
  }
  return 0;
}


