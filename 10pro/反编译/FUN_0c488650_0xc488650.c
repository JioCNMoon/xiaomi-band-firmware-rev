// FUN_0c488650 @ 0xc488650  (thumb)

void FUN_0c488650(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2cba77b4,0x2cba699c,0x2cd23ee4);
    return;
  }
  iVar1 = FUN_0c48aa3c();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb8d6b8,0x2cba699c,0x2cd23ee4);
    return;
  }
  iVar2 = FUN_0c1760c8(iVar1,0x2cba77dc);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cba77e4,0x2cba699c,0x2cd23ee4);
  }
  else {
    piVar4 = *(int **)(iVar2 + 8);
    if (piVar4 != (int *)0x0) {
      iVar6 = 0;
      do {
        iVar3 = FUN_0c4885b8(piVar4);
        uVar5 = *(undefined4 *)(iVar3 + 4);
        iVar3 = func_0x0c4c9518(uVar5,iVar7);
        if (iVar3 == 0) {
          FUN_0c130d20(6,0x2cba7804,0x2cba699c,0x2cd23ee4,uVar5);
          FUN_0c17669c(iVar2,iVar6);
          break;
        }
        piVar4 = (int *)*piVar4;
        iVar6 = iVar6 + 1;
      } while (piVar4 != (int *)0x0);
    }
    iVar1 = FUN_0c175efc(iVar1);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cba7834,0x2cba699c,0x2cd23ee4);
      return;
    }
    uVar5 = func_0x0c4c85b0();
    iVar2 = FUN_0c40621c(0x2cba7854,0x20,iVar1,uVar5);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cba7878,0x2cba699c,0x2cd23ee4);
    }
    else {
      FUN_0c48aa54(iVar1);
      iVar7 = (**(code **)(iRam200eb658 + 0xc))(iVar7);
      if (iVar7 != 0) {
        *(byte *)(iVar7 + 0x12) = *(byte *)(iVar7 + 0x12) | 8;
      }
    }
    aod_alarm_cb(iVar1);
  }
  return;
}


