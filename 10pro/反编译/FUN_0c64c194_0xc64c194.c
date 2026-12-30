// FUN_0c64c194 @ 0xc64c194  (thumb)

void FUN_0c64c194(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = FUN_0c2e8f98();
  FUN_0c130d20(6,0x2cc146c0,0x2cb9da58,0x2cd4a9a4,uVar1);
  iVar2 = FUN_0c64d9c8(param_1);
  if (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0x5c);
    if (iVar4 != 0) {
      uVar3 = (uint)*(byte *)(iVar2 + 0x58);
      if (uVar3 == 0) {
LAB_0c64c1e2:
        aod_alarm_cb(iVar4);
      }
      else {
        iVar5 = 0;
        do {
          while( true ) {
            if (*(int *)(iVar4 + iVar5 * 0x1c + 0x18) == 0) break;
            aod_alarm_cb();
            uVar3 = (uint)*(byte *)(iVar2 + 0x58);
            iVar5 = iVar5 + 1;
            iVar4 = *(int *)(iVar2 + 0x5c);
            if ((int)uVar3 <= iVar5) goto LAB_0c64c1e2;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)uVar3);
        aod_alarm_cb(iVar4);
      }
    }
    aod_alarm_cb(iVar2);
  }
  return;
}


