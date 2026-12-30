// FUN_0c9bb210 @ 0xc9bb210  (thumb)

undefined4 FUN_0c9bb210(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_128 [260];
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    FUN_0c130d20(3,0x2ccafc48,0x2cb8991c,0x2cdbc348);
  }
  else {
    iVar5 = iRam2013fe6c + 0x70;
    for (iVar4 = *(int *)(iRam2013fe6c + 0x74); iVar5 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
      iVar1 = func_0x0ca00a48(iVar4 + 8,param_1);
      if (iVar1 == 0) {
        uVar6 = (uint)*(byte *)(iVar4 + 0x88);
        if (uVar6 < 3) {
          func_0x0ca00c08(auStack_128,0,0x100);
          FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar6 * 4 + 0x2013fe4c),param_1,0x2ccaec68
            );
          iVar4 = func_0x0ca00c88(auStack_128);
          iVar5 = func_0x0ca00c88(param_3);
          if (0xff < (uint)(iVar4 + iVar5)) {
            FUN_0c130d20(3,0x2ccafc74,0x2cb8991c,0x2cdbc348,param_3);
            return 0xffffffff;
          }
          func_0x0ca01220(auStack_128 + iVar4,param_3,iVar5 + 1);
          iVar4 = FUN_0c1112e8(param_2,auStack_128);
          if (iVar4 < 0) {
            FUN_0c130d20(3,0x2ccafca4,0x2cb8991c,0x2cdbc348,param_2,auStack_128);
            return 0xffffffff;
          }
          iVar4 = FUN_0c9b8a34(param_1);
          if (iVar4 == 0) {
            FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbc348);
            return 0xffffffff;
          }
          iVar5 = *(int *)(iVar4 + 0x24);
          iVar1 = iVar5 + 1;
          if (*(int *)(iVar4 + 0x20) == 0) {
            iVar2 = async_complete_screen_state_change(1,4);
            *(int *)(iVar4 + 0x20) = iVar2;
            if (iVar2 == 0) {
              FUN_0c130d20(3,0x2ccaed74,0x2cb8991c,0x2cdbc32c);
              goto LAB_0c9bb3bc;
            }
          }
          else {
            iVar2 = power_event_report_callback(*(int *)(iVar4 + 0x20),iVar1 * 4);
            if (iVar2 == 0) {
              FUN_0c130d20(3,0x2ccafcd0,0x2cb8991c,0x2cdbc32c);
              goto LAB_0c9bb3bc;
            }
            *(int *)(iVar4 + 0x20) = iVar2;
          }
          iVar2 = func_0x0ca00c88(param_3);
          iVar3 = async_complete_screen_state_change(iVar2 + 1);
          if (iVar3 != 0) {
            FUN_0c12a8bc(iVar3,iVar2 + 1,0x2cb417c4,param_3);
            *(int *)(*(int *)(iVar4 + 0x20) + iVar5 * 4) = iVar3;
            *(int *)(iVar4 + 0x24) = iVar1;
            iVar5 = FUN_0c9b9200(param_1,iVar4);
            if (iVar5 < 0) {
              FUN_0c9b77fc(iVar4);
              return 0xffffffff;
            }
            FUN_0c9b77fc(iVar4);
            return 0;
          }
          FUN_0c130d20(3,0x2ccafcf8,0x2cb8991c,0x2cdbc32c);
LAB_0c9bb3bc:
          FUN_0c9b77fc(iVar4);
          FUN_0c130d20(3,0x2ccafd1c,0x2cb8991c,0x2cdbc348);
          return 0xffffffff;
        }
        goto LAB_0c9bb332;
      }
    }
    uVar6 = 3;
LAB_0c9bb332:
    FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc348,uVar6);
  }
  return 0xffffffff;
}


