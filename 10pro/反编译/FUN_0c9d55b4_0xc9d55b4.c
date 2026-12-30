// FUN_0c9d55b4 @ 0xc9d55b4  (thumb)

undefined4 FUN_0c9d55b4(undefined4 *param_1,uint param_2,code *param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char acStack_29 [5];
  
  puVar1 = (uint *)FUN_0c9d5410();
  if (puVar1 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb25a8,0x2cb8991c,0x2cdbec38);
  }
  else {
    uVar5 = puVar1[1];
    if (uVar5 == 0) {
      FUN_0c130d20(3,0x2ccb25cc,0x2cb8991c,0x2cdbec38);
    }
    else {
      if (*puVar1 == 0) {
LAB_0c9d5698:
        aod_alarm_cb(uVar5);
        aod_alarm_cb(puVar1);
        return 0;
      }
      uVar4 = *(undefined4 *)(uVar5 + 8);
      if (param_1 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2ccb4764,0x2cb8991c,0x2cdbee48);
      }
      else {
        uVar3 = 0;
        while (iVar2 = FUN_0c9d01ac(*param_1,uVar4,acStack_29), -1 < iVar2) {
          if (acStack_29[0] == '\x06') {
            iVar2 = FUN_0c9cf95c(param_1[1],param_2 & 0xff,uVar4);
            if (iVar2 == 0) {
              FUN_0c130d20(3,0x2ccb0628,0x2cb8991c,0x2cdbec38);
              goto LAB_0c9d5662;
            }
            iVar2 = (*param_3)(param_2,uVar5,iVar2,param_4);
            if (iVar2 < 0) {
              N10__cxxabiv115__forced_unwindE(param_1[1],param_2,uVar4);
              goto LAB_0c9d5662;
            }
            N10__cxxabiv115__forced_unwindE(param_1[1],param_2,uVar4);
          }
          uVar3 = uVar3 + 1;
          if (*puVar1 <= uVar3) {
            uVar5 = puVar1[1];
            if (uVar5 == 0) {
              aod_alarm_cb(puVar1);
              return 0;
            }
            goto LAB_0c9d5698;
          }
          uVar4 = *(undefined4 *)(uVar5 + 0x1c);
          uVar5 = uVar5 + 0x14;
        }
      }
      FUN_0c130d20(3,0x2ccb4800,0x2cb8991c,0x2cdbec38);
    }
LAB_0c9d5662:
    if (puVar1[1] != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(puVar1);
  }
  return 0xffffffff;
}


