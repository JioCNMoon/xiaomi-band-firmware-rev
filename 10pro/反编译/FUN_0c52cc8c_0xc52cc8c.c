// FUN_0c52cc8c @ 0xc52cc8c  (thumb)

void FUN_0c52cc8c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (iRam201194c0 != 0) {
    iVar2 = iRam201194c0;
    if (uRam201194bc != 0) {
      uVar3 = 0;
      uVar4 = uRam201194bc;
      do {
        while (*(int *)(iVar2 + uVar3 * 4) == 0) {
          uVar3 = uVar3 + 1;
          if (uVar4 <= uVar3) {
            if (iVar2 != 0) goto LAB_0c52cd88;
            goto LAB_0c52ccc2;
          }
        }
        aod_alarm_cb();
        *(undefined4 *)(iRam201194c0 + uVar3 * 4) = 0;
        uVar3 = uVar3 + 1;
        uVar4 = uRam201194bc;
        iVar2 = iRam201194c0;
      } while (uVar3 < uRam201194bc);
      if (iRam201194c0 == 0) goto LAB_0c52ccc2;
    }
LAB_0c52cd88:
    aod_alarm_cb(iVar2);
    iRam201194c0 = 0;
  }
LAB_0c52ccc2:
  if (iRam201194e0 != 0) {
    iVar2 = iRam201194e0;
    if (uRam201194dc != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          iVar5 = uVar4 * 0x10;
          iVar1 = iVar2 + uVar4 * 0x10;
          if (*(int *)(iVar2 + iVar5) != 0) {
            aod_alarm_cb();
            *(undefined4 *)(iRam201194e0 + iVar5) = 0;
            iVar1 = iRam201194e0 + iVar5;
            iVar2 = iRam201194e0;
          }
          if (*(int *)(iVar1 + 4) != 0) {
            aod_alarm_cb();
            *(undefined4 *)(iRam201194e0 + iVar5 + 4) = 0;
            iVar1 = iRam201194e0 + iVar5;
            iVar2 = iRam201194e0;
          }
          if (*(int *)(iVar1 + 8) == 0) break;
          aod_alarm_cb();
          uVar4 = uVar4 + 1;
          *(undefined4 *)(iRam201194e0 + iVar5 + 8) = 0;
          iVar2 = iRam201194e0;
          if (uRam201194dc <= uVar4) {
            if (iRam201194e0 != 0) goto LAB_0c52cd7c;
            goto LAB_0c52cd18;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uRam201194dc);
      if (iVar2 == 0) goto LAB_0c52cd18;
    }
LAB_0c52cd7c:
    aod_alarm_cb(iVar2);
    iRam201194e0 = 0;
  }
LAB_0c52cd18:
  if (iRam201194c8 != 0) {
    iVar2 = iRam201194c8;
    if (uRam201194c4 != 0) {
      uVar3 = 0;
      uVar4 = uRam201194c4;
      do {
        while (*(int *)(iVar2 + uVar3 * 4) == 0) {
          uVar3 = uVar3 + 1;
          if (uVar4 <= uVar3) {
            if (iVar2 != 0) goto LAB_0c52cd74;
            goto LAB_0c52cd40;
          }
        }
        aod_alarm_cb();
        *(undefined4 *)(iRam201194c8 + uVar3 * 4) = 0;
        uVar3 = uVar3 + 1;
        uVar4 = uRam201194c4;
        iVar2 = iRam201194c8;
      } while (uVar3 < uRam201194c4);
      if (iRam201194c8 == 0) goto LAB_0c52cd40;
    }
LAB_0c52cd74:
    aod_alarm_cb(iVar2);
  }
LAB_0c52cd40:
  func_0x0c4c8980(0x20119478,0,0x6c);
  return;
}


