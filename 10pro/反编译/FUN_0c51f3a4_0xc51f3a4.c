// FUN_0c51f3a4 @ 0xc51f3a4  (thumb)

int FUN_0c51f3a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uStack_30;
  int iStack_2c;
  
  FUN_0c130d20(6,0x2cb890b8,0x2cbc5fe8,0x2cd2d9d4,0x2cd2d9c0);
  uVar1 = param_4;
  FUN_0c130d20(6,0x2cbc6098,0x2cbc5fe8,0x2cd2d9d4,param_3,param_4);
  uStack_30 = *param_5;
  if ((int)uStack_30 < 1) {
    iVar5 = async_complete_screen_state_change(uStack_30 & 0xffff,0x10);
    if (iVar5 == 0) {
      return -1;
    }
  }
  else {
    iVar5 = 0;
    iVar6 = 0;
    do {
      uVar1 = *(undefined4 *)(param_5[1] + iVar5 + 8);
      FUN_0c130d20(6,0x2cbc618c,0x2cbc5fe8,0x2cd2d9d4,*(undefined4 *)(param_5[1] + iVar5 + 4),uVar1)
      ;
      uStack_30 = *param_5;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar6 < (int)uStack_30);
    iVar5 = async_complete_screen_state_change(uStack_30 & 0xffff,0x10);
    if (iVar5 == 0) {
      return -1;
    }
    if (0 < (int)uStack_30) {
      iVar6 = 0;
      uVar7 = param_5[1];
      do {
        puVar8 = (undefined4 *)(iVar5 + iVar6 * 4);
        puVar4 = (undefined4 *)(iVar6 * 3 + uVar7);
        uVar2 = puVar4[1];
        uVar3 = puVar4[2];
        *puVar8 = *puVar4;
        puVar8[1] = uVar2;
        puVar8[2] = uVar3;
        *(undefined4 *)(iVar5 + 0xc + iVar6 * 4) = 0;
        iVar6 = iVar6 + 4;
      } while (uStack_30 * 4 != iVar6);
    }
  }
  puVar9 = &uStack_30;
  iStack_2c = iVar5;
  iVar6 = (**(code **)(iRam20118cb8 + 0xc))
                    (param_1,*(code **)(iRam20118cb8 + 0xc),param_3,param_4,puVar9);
  if (iVar6 == 0) {
    FUN_0c130d20(6,0x2cbc61a8,0x2cbc5fe8,0x2cd2d9d4,puVar9,uVar1);
  }
  else {
    FUN_0c130d20(6,0x2cbc61d8,0x2cbc5fe8,0x2cd2d9d4,puVar9,uVar1);
  }
  aod_alarm_cb(iVar5);
  return iVar6;
}


