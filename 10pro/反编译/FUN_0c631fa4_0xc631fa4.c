// FUN_0c631fa4 @ 0xc631fa4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c631fa4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_130;
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [260];
  int iStack_24;
  undefined4 uStack_20;
  
  FUN_0c12a810(0x2cc08d20,uRam20125654);
  FUN_0c12a810(0x2cc08d58,uRam20125654);
  aod_alarm_cb(param_1);
  FUN_0c12bd08(0xffffffff);
  iStack_24 = (int)*(char *)(param_3 + extraout_r1);
  uStack_20 = 0x20125654;
  uVar5 = _FUN_0c632180;
  if (iRam20125648 == 0) {
    uVar5 = 0;
  }
  iVar6 = iRam20125650;
  if (iRam20125650 != 0) {
    iVar6 = 1;
  }
  uVar4 = uRam2012564c;
  if (uRam2012564c != 0) {
    uVar4 = 1;
  }
  iVar6 = FUN_0c2cc6f8(&uStack_130,*(undefined2 *)(param_4 + 0x2a),uVar5,6,0x1a4,uVar4 | iVar6 << 1)
  ;
  if (iVar6 == -1) {
    uVar5 = FUN_0c12bc8c(2);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    FUN_0c12b9ac(uVar5,0x2cc08d90,uVar3);
  }
  else {
    FUN_0c2ccfe8(auStack_12c);
    if (extraout_r1 == 0) {
      do {
        iVar6 = FUN_0c2cd118(param_3,auStack_12c);
        if (iVar6 == 0) goto LAB_0c6320fa;
        pcVar1 = (char *)FUN_0c2ccff8(auStack_12c);
        FUN_0c130ab8(auStack_128,pcVar1,0x100);
        iVar6 = FUN_0c2ccd1c(uStack_130,auStack_128,pcVar1);
      } while (iVar6 == 0);
    }
    else {
LAB_0c632056:
      do {
        iVar6 = FUN_0c2cd118(param_3,auStack_12c);
        if (iVar6 == 0) {
LAB_0c6320fa:
          iVar6 = applayout(uStack_130);
          if (iVar6 != 0) {
            uVar5 = FUN_0c12bc8c(2);
            puVar2 = (undefined4 *)FUN_0c1245bc();
            uVar3 = FUN_0c1306fc(*puVar2);
            FUN_0c12b9ac(uVar5,0x2cc08dc4,uVar3);
            FUN_0c2cc7c4(uStack_130);
            return 0xffffffff;
          }
          iVar6 = FUN_0c2cc7c4(uStack_130);
          if (iVar6 != 0) {
            uVar5 = FUN_0c12bc8c(2);
            puVar2 = (undefined4 *)FUN_0c1245bc();
            uVar3 = FUN_0c1306fc(*puVar2);
            FUN_0c12b9ac(uVar5,0x2cc08ddc,uVar3);
            return 0xffffffff;
          }
          return 0;
        }
        pcVar1 = (char *)FUN_0c2ccff8(auStack_12c);
        if (*pcVar1 == '/') {
          FUN_0c130ab8(auStack_128,pcVar1,0x100);
          iVar6 = FUN_0c2ccd1c(uStack_130,auStack_128,pcVar1);
          if (iVar6 != 0) break;
          goto LAB_0c632056;
        }
        FUN_0c12a8bc(auStack_128,0x100,0x2cb5c644,extraout_r1,pcVar1);
        iVar6 = FUN_0c2ccd1c(uStack_130,auStack_128,pcVar1);
      } while (iVar6 == 0);
    }
    uVar5 = FUN_0c12bc8c(2);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    FUN_0c12b9ac(uVar5,0x2cc08da0,auStack_128,pcVar1,uVar3);
    FUN_0c2cc7c4(uStack_130);
  }
  return 0xffffffff;
}


