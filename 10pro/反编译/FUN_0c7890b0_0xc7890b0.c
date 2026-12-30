// FUN_0c7890b0 @ 0xc7890b0  (thumb)

void FUN_0c7890b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 auStack_74 [20];
  
  if (param_1 != 0) {
    return;
  }
  iVar3 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
    if (iRam2013c4f0 != 0) {
      appendChild(iRam2013c4f0 + 0x1810);
      iVar3 = FUN_0c788a30();
      if (iVar3 != 0) goto LAB_0c7890ca;
    }
    return;
  }
LAB_0c7890ca:
  FUN_0c130d20(6,0x2cc86330,0x2cda1774,0x159);
  iVar7 = iVar3 + 0x1810;
  do {
    func_0x0c4c8980(auStack_74,0,0x4c);
    FUN_0c21ce44(iVar7);
    iVar4 = iVar3;
    while( true ) {
      iVar5 = *(int *)(iVar4 + 0x800);
      iVar4 = iVar4 + 8;
      if (iVar5 != 0) break;
      if (iVar4 == iVar3 + 0x800) {
        font_manager_check_font_file(iVar7);
        goto LAB_0c7891d4;
      }
    }
    uVar6 = *(undefined4 *)(iVar5 + 8);
    pcVar8 = *(code **)(iVar5 + 0x2c);
    auStack_74[0] = uVar6;
    if (pcVar8 == (code *)0x0) {
      pcVar8 = *(code **)(iVar5 + 0x40);
      uVar1 = FUN_0c1306b4(*(undefined4 *)(iVar5 + 0x14));
      uVar2 = FUN_0c1306b4(*(undefined4 *)(iVar5 + 0x18));
      if (*(int *)(iVar5 + 0x48) != 0) {
        iVar4 = *(int *)(iVar5 + 0x4c);
        goto joined_r0x0c78919a;
      }
LAB_0c78913a:
      FUN_0c130d20(6,0x2cc86360,0x2cda1750,0x144,uVar6,0x36c4);
      font_manager_check_font_file(iVar7);
      if (pcVar8 == (code *)0x0) {
LAB_0c7891d4:
        FUN_0c130d20(6,0x2cc8639c,0x2cda1774,0x165);
        return;
      }
    }
    else {
      uVar1 = FUN_0c1306b4(*(undefined4 *)(iVar5 + 0x14));
      uVar2 = FUN_0c1306b4(*(undefined4 *)(iVar5 + 0x18));
      if (*(int *)(iVar5 + 0x48) != 0) {
        iVar4 = *(int *)(iVar5 + 0x4c);
joined_r0x0c78919a:
        if (iVar4 == 1) {
          *(undefined4 *)(iVar5 + 0x4c) = 2;
          FUN_0c7824e0();
          uVar6 = *(undefined4 *)(iVar5 + 8);
          *(undefined4 *)(iVar5 + 0x48) = 0;
        }
        goto LAB_0c78913a;
      }
      FUN_0c130d20(6,0x2cc86360,0x2cda1750,0x144,uVar6,0x36c4);
      font_manager_check_font_file(iVar7);
    }
    (*pcVar8)(0,uVar1,uVar2,auStack_74,0x36c4);
    aod_alarm_cb(uVar2);
    aod_alarm_cb(uVar1);
  } while( true );
}


