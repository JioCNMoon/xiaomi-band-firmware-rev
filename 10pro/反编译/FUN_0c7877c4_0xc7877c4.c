// FUN_0c7877c4 @ 0xc7877c4  (thumb)

int * FUN_0c7877c4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iStack_40;
  ushort auStack_3c [2];
  int *piStack_38;
  undefined1 auStack_34 [24];
  
  auStack_3c[0] = 0;
  piStack_38 = (int *)0x0;
  iVar2 = FUN_0c786908(&piStack_38,auStack_3c);
  if ((iVar2 != 0) && (auStack_3c[0] != 0)) {
    iStack_40 = 0;
    iVar3 = FUN_0c70fcec(&iStack_40,0x2cda1198,auStack_3c);
    piVar1 = piStack_38;
    iVar2 = iStack_40;
    if (iVar3 == 0) {
      if (auStack_3c[0] != 0) {
        piVar6 = piStack_38 + (uint)auStack_3c[0] * 6;
        piVar5 = piStack_38;
        do {
          if (*piVar5 != 0) {
            aod_alarm_cb();
          }
          if (piVar5[1] != 0) {
            aod_alarm_cb();
          }
          if (piVar5[3] != 0) {
            aod_alarm_cb();
          }
          if (piVar5[5] != 0) {
            aod_alarm_cb();
          }
          piVar5 = piVar5 + 6;
        } while (piVar6 != piVar5);
      }
      if (piVar1 != (int *)0x0) {
        aod_alarm_cb(piVar1);
      }
    }
    else {
      iVar3 = async_complete_screen_state_change(1,iStack_40);
      if (iVar3 == 0) {
        FUN_0c786718(piStack_38,auStack_3c[0]);
      }
      else {
        FUN_0c70f540(auStack_34,iVar3,iVar2);
        iVar4 = FUN_0c70fc74(auStack_34,0x2cda1198,auStack_3c);
        piVar1 = piStack_38;
        iVar2 = iStack_40;
        if (iVar4 == 0) {
          if (auStack_3c[0] != 0) {
            piVar6 = piStack_38 + (uint)auStack_3c[0] * 6;
            piVar5 = piStack_38;
            do {
              if (*piVar5 != 0) {
                aod_alarm_cb();
              }
              if (piVar5[1] != 0) {
                aod_alarm_cb();
              }
              if (piVar5[3] != 0) {
                aod_alarm_cb();
              }
              if (piVar5[5] != 0) {
                aod_alarm_cb();
              }
              piVar5 = piVar5 + 6;
            } while (piVar5 != piVar6);
          }
          if (piVar1 != (int *)0x0) {
            aod_alarm_cb(piVar1);
          }
        }
        else {
          piVar5 = (int *)async_complete_screen_state_change(1,iStack_40 + 0xc);
          piVar1 = piStack_38;
          uVar7 = (uint)auStack_3c[0];
          if (piVar5 != (int *)0x0) {
            *piVar5 = iVar2;
            piVar5[1] = 4;
            func_0x0c4c8db0(piVar5 + 3,iVar3,iVar2);
            if (uVar7 != 0) {
              piVar6 = piVar1;
              do {
                if (*piVar6 != 0) {
                  aod_alarm_cb();
                }
                if (piVar6[1] != 0) {
                  aod_alarm_cb();
                }
                if (piVar6[3] != 0) {
                  aod_alarm_cb();
                }
                if (piVar6[5] != 0) {
                  aod_alarm_cb();
                }
                piVar6 = piVar6 + 6;
              } while (piVar6 != piVar1 + uVar7 * 6);
            }
            if (piVar1 != (int *)0x0) {
              aod_alarm_cb(piVar1);
            }
            aod_alarm_cb(iVar3);
            return piVar5;
          }
          FUN_0c786718(piStack_38,uVar7);
        }
        aod_alarm_cb(iVar3);
      }
    }
  }
  return (int *)0x0;
}


