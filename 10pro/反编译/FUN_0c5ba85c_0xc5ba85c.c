// FUN_0c5ba85c @ 0xc5ba85c  (thumb)

void FUN_0c5ba85c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  int iVar12;
  int iStack_44;
  uint *puStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3fd54);
  if (param_1 != 0) {
    uVar10 = (uint)*(byte *)(param_1 + 4);
    uVar9 = (uint)*(ushort *)(param_1 + 6);
    iVar5 = *(int *)(param_1 + 8);
    uVar4 = 0;
    FUN_0c31ae44(0x2cbede74,(int)*(char *)(param_1 + 4));
    FUN_0c130d20(4,0x2cbed920,0x2cbe9948,0x2cd401e8,uVar10);
    puStack_40 = (uint *)0x5;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_38 = 0;
    uStack_2c = 0;
    uStack_3c = uVar10;
    uVar11 = FUN_0c131664(0);
    FUN_0c9e447c(8,&puStack_40,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,&puStack_40,6);
    FUN_0c31af80(0x2cbede8c,uVar9);
    FUN_0c130d20(4,0x2cbed950,0x2cbe9948,0x2cd401cc,uVar9);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    puStack_40 = (uint *)0x6;
    uStack_3c = uVar9;
    uVar11 = FUN_0c131664(0);
    FUN_0c9e447c(8,&puStack_40,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,&puStack_40,6);
    if (iVar5 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      iVar7 = uVar9 << 2;
      piVar1 = (int *)report_screen_on_count_power_event(iVar7);
      if (piVar1 == (int *)0x0) {
        return;
      }
      FUN_0c130d20(4,0x2cbeec10,0x2cbe9948,0x2cd3fd54,uVar10,uVar9);
      func_0x0c4c8980(piVar1,0,iVar7);
      func_0x0c4c8db0(piVar1,iVar5,iVar7);
      if (uVar9 != 0) {
        piVar6 = (int *)(iVar5 + -4);
        piVar8 = piVar1;
        do {
          piVar6 = piVar6 + 1;
          if (*piVar6 == 0) {
            iVar5 = *piVar8;
LAB_0c5ba97c:
            FUN_0c130d20(4,0x2cb890ac,0x2cbe9948,0x2cd3fd54,iVar5);
          }
          else {
            iVar5 = func_0x0c4c85b0();
            iVar5 = async_complete_screen_state_change(iVar5 + 1);
            *piVar8 = iVar5;
            if (iVar5 != 0) {
              iVar7 = *piVar6;
              uVar2 = func_0x0c4c85b0(iVar7);
              func_0x0c4c8db0(iVar5,iVar7,uVar2);
              goto LAB_0c5ba97c;
            }
          }
          uVar4 = uVar4 + 1;
          piVar8 = piVar8 + 1;
        } while (uVar9 != uVar4);
      }
    }
    miwear_lyra_channel_send(uVar10,uVar9,piVar1);
    if (uVar10 != 0) {
      iStack_44 = 0;
      puStack_40 = (uint *)0x0;
      iVar5 = FUN_0c5b1b38(&iStack_44);
      if (iVar5 == 0) {
        FUN_0c130d20(4,0x2cbeec2c,0x2cbe9948,0x2cd3fd3c,iStack_44);
        if (iRam2011ff70 != 0) {
          if (0 < iStack_44) {
            iVar5 = 0;
            do {
              iVar7 = FUN_0c5b2130(iVar5);
              if (iVar7 != 0) {
                iVar12 = iVar7;
                FUN_0c130d20(4,0x2cbe9abc,0x2cbe9948,0x2cd3fd3c,iVar5,iVar7);
                iVar3 = FUN_0c9fe234(iRam2011ff70,iVar7,&puStack_40);
                if (iVar3 < 0) {
                  FUN_0c130d20(3,0x2cbeec48,0x2cbe9948,0x2cd3fd3c,iVar7,iVar12);
                }
                else {
                  uVar4 = puStack_40[1];
                  if (uVar4 != 0 || uVar4 < (5 < *puStack_40)) {
                    update_slot_group_name_cfg(*puStack_40,uVar4,&UNK_0c6766a9);
                  }
                  uVar4 = puStack_40[3];
                  if (uVar4 != 0 || uVar4 < (5 < puStack_40[2])) {
                    update_slot_group_name_cfg(puStack_40[2],uVar4,&UNK_0c6766a9);
                  }
                  uVar4 = puStack_40[5];
                  if (uVar4 != 0 || uVar4 < (5 < puStack_40[4])) {
                    update_slot_group_name_cfg(puStack_40[4],uVar4,&UNK_0c6766a9);
                  }
                  uVar4 = puStack_40[7];
                  if (uVar4 != 0 || uVar4 < (5 < puStack_40[6])) {
                    update_slot_group_name_cfg(puStack_40[6],uVar4,&UNK_0c6766a9);
                  }
                  uVar4 = puStack_40[8];
                  uVar9 = puStack_40[9];
                  if (uVar9 != 0 || uVar9 < (5 < uVar4)) {
                    update_slot_group_name_cfg(uVar4,uVar9,&UNK_0c6766a9,uVar9 - (5 >= uVar4));
                  }
                }
                FUN_0c9fe17c(iRam2011ff70,iVar7);
                aod_alarm_cb(iVar7);
                if (puStack_40 != (uint *)0x0) {
                  aod_alarm_cb();
                  puStack_40 = (uint *)0x0;
                }
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iStack_44);
          }
          buildSelector();
          return;
        }
        FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fd3c,0x2cbe9a6c);
      }
    }
  }
  return;
}


