// FUN_0c9bb424 @ 0xc9bb424  (thumb)

undefined4
FUN_0c9bb424(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5,char param_6,
            char param_7)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) {
    FUN_0c130d20(3,0x2ccafd4c,0x2cb8991c,0x2cdbc310);
  }
  else {
    iVar9 = iRam2013fe6c + 0x70;
    for (iVar7 = *(int *)(iRam2013fe6c + 0x74); iVar9 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
      iVar2 = func_0x0ca00a48(iVar7 + 8,param_1);
      if (iVar2 == 0) {
        uVar8 = (uint)*(byte *)(iVar7 + 0x88);
        if (uVar8 < 3) {
          func_0x0ca00c08(&uStack_128,0,0x100);
          FUN_0c12a8bc(&uStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar8 * 4 + 0x2013fe4c),param_1,0x2ccae560
            );
          iVar7 = func_0x0ca00c88(&uStack_128);
          iVar9 = func_0x0ca00c88(param_4);
          if (0xfe < (uint)(iVar7 + iVar9)) {
            FUN_0c130d20(3,0x2ccafd78,0x2cb8991c,0x2cdbc310,param_4);
            return 0xffffffff;
          }
          func_0x0ca01220((int)&uStack_128 + iVar7,param_4,iVar9 + 1);
          FUN_0c130d20(6,0x2ccafda8,0x2cb8991c,0x2cdbc310,param_7);
          if (param_7 == '\0') {
            iVar7 = func_0x0ca00c88(&uStack_128);
            puVar6 = (undefined4 *)0x2cbca754;
LAB_0c9bb63e:
            uVar1 = *(undefined1 *)(puVar6 + 1);
            *(undefined4 *)((int)&uStack_128 + iVar7) = *puVar6;
            auStack_124[iVar7] = uVar1;
          }
          else if (param_7 == '\x01') {
            iVar7 = func_0x0ca00c88(&uStack_128);
            puVar6 = (undefined4 *)0x2cbc8160;
            goto LAB_0c9bb63e;
          }
          iVar7 = FUN_0c1112e8(param_2,&uStack_128);
          if (iVar7 < 0) {
            FUN_0c130d20(3,0x2ccafca4,0x2cb8991c,0x2cdbc310,param_2,&uStack_128);
            return 0xffffffff;
          }
          puVar6 = &uStack_128;
          FUN_0c130d20(6,0x2ccafdc8,0x2cb8991c,0x2cdbc310,param_2,puVar6);
          iVar7 = FUN_0c9b8a34(param_1);
          if (iVar7 == 0) {
            FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbc310,param_2,puVar6);
            return 0xffffffff;
          }
          iVar9 = *(int *)(iVar7 + 0x34);
          if (param_6 == '\0') {
            iVar3 = (iVar9 + 1) * 0x10;
            iVar2 = power_event_report_callback(*(undefined4 *)(iVar7 + 0x30),iVar3);
            *(int *)(iVar7 + 0x30) = iVar2;
            if (iVar2 == 0) {
              FUN_0c130d20(3,0x2ccafdec,0x2cb8991c,0x2cdbc2f8,param_2,puVar6);
            }
            else {
              iVar2 = func_0x0ca00c88(param_3);
              iVar4 = async_complete_screen_state_change(iVar2 + 1);
              if (iVar4 == 0) {
                FUN_0c130d20(3,0x2ccafe14,0x2cb8991c,0x2cdbc2f8);
                aod_alarm_cb(*(undefined4 *)(iVar7 + 0x30));
              }
              else {
                FUN_0c12a8bc(iVar4,iVar2 + 1,0x2cb417c4,param_3);
                iVar2 = func_0x0ca00c88(param_4);
                iVar5 = async_complete_screen_state_change(iVar2 + 1);
                if (iVar5 != 0) {
                  FUN_0c12a8bc(iVar5,iVar2 + 1,0x2cb417c4,param_4);
                  iVar3 = iVar3 + -0x10;
                  *(int *)(*(int *)(iVar7 + 0x30) + iVar3) = iVar4;
                  *(int *)(*(int *)(iVar7 + 0x30) + iVar3 + 4) = iVar5;
                  *(undefined4 *)(*(int *)(iVar7 + 0x30) + iVar3 + 8) = 0;
                  *(undefined1 *)(*(int *)(iVar7 + 0x30) + iVar3 + 0xc) = param_5;
                  *(int *)(iVar7 + 0x34) = iVar9 + 1;
                  goto LAB_0c9bb56e;
                }
                FUN_0c130d20(3,0x2ccafe3c,0x2cb8991c,0x2cdbc2f8);
                aod_alarm_cb(iVar4);
                aod_alarm_cb(*(undefined4 *)(iVar7 + 0x30));
              }
            }
          }
          else if (iVar9 != 0) {
            iVar2 = func_0x0ca00c88(param_4);
            iVar3 = async_complete_screen_state_change(iVar2 + 1);
            if (iVar3 != 0) {
              FUN_0c12a8bc(iVar3,iVar2 + 1,0x2cb417c4,param_4);
              *(int *)(*(int *)(iVar7 + 0x30) + iVar9 * 0x10 + -8) = iVar3;
LAB_0c9bb56e:
              iVar9 = FUN_0c9b9200(param_1,iVar7);
              if (iVar9 < 0) {
                FUN_0c9b77fc(iVar7);
                return 0xffffffff;
              }
              FUN_0c9b77fc(iVar7);
              return 0;
            }
            FUN_0c130d20(3,0x2ccafcf8,0x2cb8991c,0x2cdbc2e0,param_2,puVar6);
          }
          FUN_0c9b77fc(iVar7);
          FUN_0c130d20(3,0x2ccafe64,0x2cb8991c,0x2cdbc310,param_2,puVar6);
          return 0xffffffff;
        }
        goto LAB_0c9bb592;
      }
    }
    uVar8 = 3;
LAB_0c9bb592:
    FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc310,uVar8);
  }
  return 0xffffffff;
}


