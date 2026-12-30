// FUN_0c226dfe @ 0xc226dfe  (thumb)

undefined4 FUN_0c226dfe(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 auStack_2c [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  uStack_28 = param_4;
  uStack_24 = param_4;
  switch(param_2) {
  case 0:
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x4e2b,&UNK_0c2e684d);
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2711,param_1);
    break;
  case 1:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    uVar5 = FUN_0c1306b4(param_3);
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    iVar1 = report_screen_on_count_power_event(0x100);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      func_0x0c4c7f10(iVar1,param_3);
      puVar2 = (undefined1 *)FUN_0c130c74(iVar1,0x2f);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
        auStack_2c[0] = 0x2f;
        iVar3 = report_screen_on_count_power_event(0x100);
        if (iVar3 != 0) {
          iVar4 = FUN_0c135784(iVar1,0);
          if (iVar4 != 0) {
            func_0x0c4c7f10(iVar3,iVar1);
            iVar4 = FUN_0c13097c(iVar3,auStack_2c);
            if (iVar4 != 0) {
              while (iVar4 = FUN_0c13097c(0,auStack_2c), iVar4 != 0) {
                while( true ) {
                  *(undefined1 *)(iVar4 + -1) = 0x2f;
                  iVar4 = FUN_0c135784(iVar3,0);
                  if (iVar4 == 0) break;
                  FUN_0c1105e8(iVar3,0x1ff);
                  iVar4 = FUN_0c13097c(0,auStack_2c);
                  if (iVar4 == 0) goto LAB_0c226f12;
                }
              }
LAB_0c226f12:
              iVar4 = FUN_0c135784(iVar3,iVar4);
              if (iVar4 != 0) {
                FUN_0c1105e8(iVar3,0x1ff);
              }
            }
          }
          aod_alarm_cb(iVar3);
        }
      }
      aod_alarm_cb(iVar1);
      iVar1 = aKz(param_3,0x2cb3eff8);
      *(int *)(param_1 + 4) = iVar1;
      if (iVar1 != 0) {
        FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2711,iVar1);
        return 0;
      }
    }
    return 0xffffffe8;
  case 2:
    *(int *)(param_1 + 0x14) = param_3;
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2b,0);
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x4efb,&UNK_0c2e679d);
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2749,param_1);
    break;
  case 3:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    uVar5 = FUN_0c1306b4(param_3);
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    FUN_0c2426b8(&uStack_28,&uStack_24,1,0x2cc8d8cc,10,param_3,0x11);
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2728,uStack_28);
    break;
  case 4:
    if (param_3 == 0) {
      return 0xffffffea;
    }
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x4e2b,&UNK_0c2e684d);
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2711,param_1);
    FUN_0c25f9e4(*(undefined4 *)(param_1 + 0x18),0x2728,*(undefined4 *)(param_1 + 0x50));
    break;
  default:
    return 0xffffffea;
  }
  return 0;
}


