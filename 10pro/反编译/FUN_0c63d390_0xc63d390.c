// FUN_0c63d390 @ 0xc63d390  (thumb)

undefined4 FUN_0c63d390(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 2) {
    uVar4 = *(undefined4 *)(param_2 + 4);
    uVar1 = func_0x0c4c85b0(uVar4);
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c130d20(6,0x2cc0ecc0,uVar4);
    uStack_28 = 0x28;
    uStack_24 = 8;
    iVar2 = FUN_0c107084(0x2cc0eaf4,7,0,&uStack_28);
    if (iVar2 < 0) {
      if (iStack_30 != 0) {
        aod_alarm_cb();
      }
    }
    else {
      iStack_30 = async_complete_screen_state_change(0x100,1);
      if (iStack_30 != 0) {
        func_0x0c4c8db0(iStack_30,uVar4,uVar1);
        uStack_2c = CONCAT13(uStack_2c._3_1_,0x10000);
        uStack_2c = CONCAT22(uStack_2c._2_2_,uVar1);
        iVar3 = FUN_0c144230(iVar2,&iStack_30,8,0);
        if ((-1 < iVar3) && (iVar3 = qSFZF(iVar2), -1 < iVar3)) {
          return 0;
        }
        if (iStack_30 != 0) {
          aod_alarm_cb();
        }
      }
      if (iVar2 != 0) {
        qSFZF(iVar2);
        return 0;
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cc0ec84);
  }
  return 0;
}


