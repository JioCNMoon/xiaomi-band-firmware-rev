// FUN_0c03d324 @ 0xc03d324  (thumb)

undefined4 FUN_0c03d324(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffea;
  }
  else if (*(byte *)((int)param_1 + 6) < 2) {
    FUN_0c03c938(param_1 + 4);
    FUN_0c03ac38(param_1 + 0xe);
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
      bVar5 = (byte)uVar2;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (puRam200af810 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puRam200af810;
      puVar4 = puRam200af810;
      if (param_1 == puRam200af810) {
        puRam200af810 = puVar3;
        if (param_1 == puRam200af814) {
          puRam200af814 = (undefined4 *)0x0;
        }
      }
      else {
        do {
          if (param_1 == (undefined4 *)*puVar4) {
            FUN_0c478604(puVar4,0x200af810);
          }
          puVar4 = (undefined4 *)*puVar4;
        } while (puVar4 != (undefined4 *)0x0);
      }
    }
    if ((*(byte *)((int)param_1 + 5) & 1) == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      FUN_0c0707a4(param_1);
    }
    else {
      *param_1 = 0;
      puVar4 = param_1;
      if (puRam200afb40 != (undefined4 *)0x0) {
        *puRam200afb44 = param_1;
        puVar4 = puRam200afb40;
      }
      puRam200afb40 = puVar4;
      bVar1 = (bool)isCurrentModePrivileged();
      puRam200afb44 = param_1;
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
    }
    uVar2 = 0;
  }
  else {
    *(byte *)((int)param_1 + 6) = *(byte *)((int)param_1 + 6) - 1;
    uVar2 = 1;
  }
  return uVar2;
}


