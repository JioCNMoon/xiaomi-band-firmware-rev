// FUN_0c9c1224 @ 0xc9c1224  (thumb)

void FUN_0c9c1224(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccb1810,0x2cb8991c,0x2cdbcb68,param_4);
  }
  else {
    if (param_1[2] != 0) {
      FUN_0c21b874(param_1[2],&UNK_0ca808fd);
    }
    if (param_1[3] != 0) {
      FUN_0c98151c();
      param_1[3] = 0;
    }
    if (param_1[5] != 0) {
      FUN_0c9e5108();
      param_1[5] = 0;
    }
    if (param_1[4] != 0) {
      FUN_0c98151c();
      param_1[4] = 0;
    }
    FUN_0c9c0b18(param_1);
    piVar6 = param_1 + 9;
    do {
      piVar3 = (int *)((int *)piVar6[1])[1];
      piVar2 = (int *)piVar6[1];
      while (piVar1 = piVar3, piVar6 != piVar2) {
        piVar3 = (int *)piVar2[3];
        piVar4 = piVar1;
        piVar7 = (int *)piVar3[1];
        if (piVar3 != piVar2 + 2) {
          do {
            iVar5 = *piVar3;
            *piVar7 = iVar5;
            *(int *)(iVar5 + 4) = piVar3[1];
            aod_alarm_cb();
            bVar8 = piVar7 != piVar2 + 2;
            piVar3 = piVar7;
            piVar7 = (int *)piVar7[1];
          } while (bVar8);
          piVar4 = (int *)piVar2[1];
        }
        iVar5 = *piVar2;
        *piVar4 = iVar5;
        *(int *)(iVar5 + 4) = piVar2[1];
        aod_alarm_cb(piVar2);
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      }
      piVar6 = piVar6 + 2;
    } while (piVar6 != param_1 + 0x27);
    iVar5 = *param_1;
    *(int *)param_1[1] = iVar5;
    *(int *)(iVar5 + 4) = param_1[1];
    aod_alarm_cb(param_1);
  }
  return;
}


