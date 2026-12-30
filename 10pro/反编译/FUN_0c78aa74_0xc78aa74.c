// FUN_0c78aa74 @ 0xc78aa74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c78ab2a) */

undefined4 FUN_0c78aa74(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_30 [12];
  
  if (param_1 != 0) {
    if (*(int *)(iRam2013c4f4 + 0x904) < 0x401) {
      iVar1 = FUN_0c12895c(*(undefined4 *)(param_1 + 8));
      iVar1 = iVar1 + 0xc;
      if (iVar1 != 0) {
        while( true ) {
          uVar2 = report_screen_on_count_power_event(iVar1);
          func_0x0c4c8db0(uVar2,param_1,iVar1);
          FUN_0c21e1a4(auStack_30,uVar2,iVar1);
          puVar3 = (undefined4 *)report_screen_on_count_power_event(100);
          iVar4 = iRam2013c4f4;
          *puVar3 = uVar2;
          *(int *)(iVar4 + 0x904) = *(int *)(iVar4 + 0x904) + 1;
          iVar4 = FUN_0c220970(puVar3,param_2,auStack_30,1,&UNK_0c84a989);
          if (iVar4 == 0) break;
          FUN_0c130d20(4,0x2cc86858,0x2cda1920,0x132,iVar4);
          aod_alarm_cb(*puVar3);
          aod_alarm_cb(puVar3);
          *(int *)(iRam2013c4f4 + 0x904) = *(int *)(iRam2013c4f4 + 0x904) + -1;
        }
      }
      uVar2 = 0;
    }
    else {
      FUN_0c130d20(4,0x2cc8682c,0x2cda193c,0x144,*(undefined4 *)(iRam2013c4f4 + 0x904));
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  return 0xffffffff;
}


