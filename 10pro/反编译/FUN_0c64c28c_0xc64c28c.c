// FUN_0c64c28c @ 0xc64c28c  (thumb)

void FUN_0c64c28c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = FUN_0c2e8f98();
  FUN_0c130d20(6,0x2cc14714,0x2cb9da58,0x2cd4abd0,uVar1);
  iVar2 = FUN_0c64d9c8(param_1);
  iVar3 = FUN_0c64deac(param_1);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cc14734,0x2cb9da58,0x2cd4abd0,iVar3);
    FUN_0c650a10();
    FUN_0c64df18(param_1,0);
    FUN_0c641600(param_1,4,iVar3,0);
    if (*(char *)(iVar2 + 0x3a) == '\0') {
      FUN_0c64b280(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                   *(undefined1 *)(iVar2 + 0x3e));
    }
    else {
      if (iVar3 == 9) {
        uVar1 = 1;
      }
      else {
        uVar1 = 3;
      }
      FUN_0c64be00(*(undefined1 *)(iVar2 + 0x3e),uVar1,iVar3);
    }
    iVar3 = *(int *)(iVar2 + 0x5c);
    if (iVar3 != 0) {
      uVar4 = (uint)*(byte *)(iVar2 + 0x58);
      if (uVar4 != 0) {
        iVar5 = 0;
        do {
          while (*(int *)(iVar3 + iVar5 * 0x1c + 0x18) == 0) {
            iVar5 = iVar5 + 1;
            if ((int)uVar4 <= iVar5) goto LAB_0c64c322;
          }
          aod_alarm_cb();
          uVar4 = (uint)*(byte *)(iVar2 + 0x58);
          iVar5 = iVar5 + 1;
          iVar3 = *(int *)(iVar2 + 0x5c);
        } while (iVar5 < (int)uVar4);
      }
LAB_0c64c322:
      aod_alarm_cb(iVar3);
    }
    aod_alarm_cb(iVar2);
  }
  return;
}


