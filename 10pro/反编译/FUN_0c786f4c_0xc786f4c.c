// FUN_0c786f4c @ 0xc786f4c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c786f4c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_9c;
  int aiStack_98 [5];
  undefined1 auStack_84 [20];
  undefined1 auStack_70 [72];
  ushort auStack_28 [2];
  int *apiStack_24 [2];
  
  func_0x0c4c8980(auStack_70,0,0x50);
  aiStack_98[2] = 0;
  aiStack_98[3] = 0;
  aiStack_98[1] = 0;
  uStack_9c = 0;
  aiStack_98[4] = 0;
  iVar2 = FUN_0c786c90(auStack_70);
  if (iVar2 != 0) {
    FUN_0c786de8(auStack_70,aiStack_98 + 1,&uStack_9c);
    iVar2 = FUN_0c786908(apiStack_24,auStack_28);
    if (iVar2 != 0) {
      aiStack_98[0] = 0;
      iVar3 = FUN_0c70fcec(aiStack_98,0x2cda11e8,auStack_70);
      iVar2 = aiStack_98[0];
      uVar1 = uStack_9c;
      if (iVar3 == 0) {
        FUN_0c786c2c(auStack_70,aiStack_98 + 1,uStack_9c);
        if (auStack_28[0] != 0) {
          piVar5 = apiStack_24[0];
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
          } while (apiStack_24[0] + (uint)auStack_28[0] * 6 != piVar5);
        }
        if (apiStack_24[0] != (int *)0x0) {
          aod_alarm_cb(apiStack_24[0]);
        }
      }
      else {
        iVar3 = async_complete_screen_state_change(1,aiStack_98[0]);
        if (iVar3 == 0) {
          FUN_0c786c2c(auStack_70,aiStack_98 + 1,uVar1);
          FUN_0c786718(apiStack_24[0],auStack_28[0]);
        }
        else {
          FUN_0c70f540(auStack_84,iVar3,iVar2);
          iVar4 = FUN_0c70fc74(auStack_84,0x2cda11e8,auStack_70);
          iVar2 = aiStack_98[0];
          if (iVar4 == 0) {
            FUN_0c786c2c(auStack_70,aiStack_98 + 1,uVar1);
            if (auStack_28[0] != 0) {
              piVar5 = apiStack_24[0];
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
              } while (piVar5 != apiStack_24[0] + (uint)auStack_28[0] * 6);
            }
            if (apiStack_24[0] != (int *)0x0) {
              aod_alarm_cb(apiStack_24[0]);
            }
          }
          else {
            piVar5 = (int *)async_complete_screen_state_change(1,aiStack_98[0] + 0xc);
            if (piVar5 != (int *)0x0) {
              piVar5[1] = 4;
              *piVar5 = iVar2;
              func_0x0c4c8db0(piVar5 + 3,iVar3,iVar2);
              FUN_0c786c2c(auStack_70,aiStack_98 + 1,uVar1);
              if (auStack_28[0] != 0) {
                piVar6 = apiStack_24[0];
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
                } while (piVar6 != apiStack_24[0] + (uint)auStack_28[0] * 6);
              }
              if (apiStack_24[0] != (int *)0x0) {
                aod_alarm_cb(apiStack_24[0]);
              }
              aod_alarm_cb(iVar3);
              return piVar5;
            }
            FUN_0c786c2c(auStack_70,aiStack_98 + 1,uVar1);
            FUN_0c786718(apiStack_24[0],auStack_28[0]);
          }
          aod_alarm_cb(iVar3);
        }
      }
    }
  }
  return (int *)0x0;
}


