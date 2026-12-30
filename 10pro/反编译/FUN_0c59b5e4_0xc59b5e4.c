// FUN_0c59b5e4 @ 0xc59b5e4  (thumb)

void FUN_0c59b5e4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint auStack_380 [2];
  undefined1 auStack_378 [79];
  char acStack_329 [257];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_218;
  undefined1 auStack_217 [499];
  
  iVar1 = report_screen_on_count_power_event(0x10000);
  if (iVar1 != 0) {
    iVar2 = FUN_0c22a908(*param_1);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cbe466c,0x2cbe3f14,0x2cd3d484,*param_1);
      uRam2011f04c = 1;
      return;
    }
    iVar3 = FUN_0c22a994(iVar2,auStack_380);
    if (iVar3 == 0) {
      if (auStack_380[0] != 0) {
        uVar5 = 0;
        do {
          func_0x0c4c8980(acStack_329 + 1,0,0x100);
          uStack_228 = uRam2cbe475c;
          uStack_224 = uRam2cbe4760;
          uStack_220 = uRam2cbe4764;
          uStack_21c = uRam2cbe4768;
          uStack_218 = uRam2cbe476c;
          func_0x0c4c8980(auStack_217,0,0x1ef);
          iVar3 = Fha(iVar2,auStack_378,acStack_329 + 1,0x100,0,0,0,0);
          if (iVar3 != 0) {
            FUN_0c130d20(6,0x2cbe46b0,0x2cbe3f14,0x2cd3d484);
LAB_0c59b744:
            uRam2011f04c = 1;
            break;
          }
          iVar3 = func_0x0c4c85b0(acStack_329 + 1);
          if (acStack_329[iVar3] != '/') {
            iVar3 = FUN_0c22af34(iVar2);
            if (iVar3 == 0) {
              FUN_0c130768(&uStack_228,acStack_329 + 1,0x1ff);
              iVar3 = aKz(&uStack_228,0x2cb768f0);
              if (iVar3 == 0) {
                FUN_0c130d20(6,0x2cbe46f4,0x2cbe3f14,0x2cd3d484,&uStack_228);
              }
              else {
                iVar4 = FUN_0c22af64(iVar2,iVar1,0x10000);
                if (-1 < iVar4) {
                  while (iVar4 != 0) {
                    FUN_0c12b54c(iVar1,iVar4,1,iVar3);
                    iVar4 = FUN_0c22af64(iVar2,iVar1,0x10000);
                    if (iVar4 < 0) goto LAB_0c59b736;
                  }
                  FUN_0c12aea0(iVar3);
                  goto LAB_0c59b6ac;
                }
LAB_0c59b736:
                FUN_0c130d20(6,0x2cbe4724,0x2cbe3f14,0x2cd3d484,iVar4);
              }
            }
            else {
              FUN_0c130d20(6,0x2cbe46d4,0x2cbe3f14,0x2cd3d484);
            }
            goto LAB_0c59b744;
          }
          FUN_0c130768(&uStack_228,acStack_329 + 1,0x1ff);
          FUN_0c1105e8(&uStack_228,0x1ff);
LAB_0c59b6ac:
          FUN_0c22b1f8(iVar2);
          uVar5 = uVar5 + 1;
          if (auStack_380[0] <= uVar5) break;
          iVar3 = FUN_0c22aab8(iVar2);
          if (iVar3 != 0) {
            FUN_0c130d20(6,0x2cbe4738,0x2cbe3f14,0x2cd3d484);
            goto LAB_0c59b744;
          }
        } while (uVar5 < auStack_380[0]);
      }
    }
    else {
      FUN_0c130d20(6,0x2cbe4684,0x2cbe3f14,0x2cd3d484);
      uRam2011f04c = 1;
    }
    FUN_0c22b1f8(iVar2);
    FUN_0c22a928(iVar2);
    aod_alarm_cb(iVar1);
  }
  return;
}


