// FUN_0c2a00f8 @ 0xc2a00f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a00f8(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0c06b0e8(6,0x2c6cdbf1,0x2c6923b3,0x2c6cef59,param_2);
  if (param_2 == 0x12) {
    iVar2 = (**(code **)(iRam200a1d40 + 0xc))(param_1);
    if ((iVar2 != 0) && (iVar3 = FUN_0c1c073c(iVar2,1), iVar3 != 0)) {
      uVar4 = FUN_0c0645e0(0x2c6cb750);
      FUN_0c1f01be(iVar3,uVar4);
      if (iRam200cef2c != 0) {
        if (*(char *)(iVar2 + 0x10) == '\0') {
          iVar2 = FUN_0c1c073c(iRam200cef2c,1);
          if (iVar2 != 0) {
            uVar4 = FUN_0c0645e0(0x2c6cdc20);
            vibrate_custom_timer_cb(iVar2,uVar4);
          }
        }
        else if (iRam200cef0c != 0) {
          FUN_0c29ffe4(iRam200cef0c,0);
          iVar2 = iRam200cf018;
          if ((iRam200cee78 != 0) && (iRam200cf018 != 0)) {
            iVar3 = FUN_0c1c073c(iRam200cee78,0);
            if ((iVar3 != 0) && (iVar3 = FUN_0c1c073c(iVar3,1), iVar3 != 0)) {
              uVar4 = FUN_0c0645e0(0x2c6cdc2a);
              vibrate_custom_timer_cb(iVar3,uVar4);
            }
            if (*(char *)(iVar2 + 2) == '\0') {
              uVar4 = FUN_0c1c073c(iRam200cee78,0xffffffff);
              uVar5 = FUN_0c0645e0(0x2c6cdc3e);
              vibrate_custom_timer_cb(uVar4,uVar5);
            }
            else if (iRam200ceefc != 0) {
              iVar2 = 0;
              do {
                iVar3 = *(int *)(iRam200ceefc + iVar2 * 4 + 0x1c);
                cVar1 = *(char *)(iVar3 + 0x10);
                if (cVar1 == '\x02') {
                  uVar4 = 0x2c6cdc60;
LAB_0c2a0224:
                  uVar4 = FUN_0c0645e0(uVar4);
                  vibrate_custom_timer_cb(iVar3,uVar4);
                }
                else {
                  uVar4 = 0x2c6cdc72;
                  if (cVar1 == '\x03') goto LAB_0c2a0224;
                  if (cVar1 == '\x01') {
                    uVar4 = 0x2c6cdc4b;
                    goto LAB_0c2a0224;
                  }
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 != 3);
            }
          }
          iVar2 = *(int *)(iRam200cef0c + 0x38);
          if (iVar2 != 0) {
            uVar4 = FUN_0c0645e0(0x2c6cba7f);
            FUN_0c3bdb78(iVar2,0x2c64bb12,uVar4);
          }
        }
      }
    }
  }
  else if ((param_2 == 0x15) && (cRam200ceedb == '\0')) {
    reduce_brightness(_FUN_0c2a0290);
  }
  return;
}


