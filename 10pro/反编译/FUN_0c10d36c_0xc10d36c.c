// FUN_0c10d36c @ 0xc10d36c  (thumb)

int FUN_0c10d36c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  char *pcStack_68;
  int iStack_64;
  int aiStack_5c [2];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined1 uStack_14;
  
  uStack_14 = SUB41(param_4,0);
  uStack_2c = param_3;
  puStack_28 = param_4;
  puStack_24 = param_4;
  puStack_20 = param_4;
  puStack_1c = param_4;
  puStack_18 = param_4;
  iVar1 = FUN_0c0fa06c(&uStack_2c);
  if (iVar1 < 0) {
LAB_0c10d3b8:
    if (puStack_18 == (undefined4 *)0x0) {
      return iVar1;
    }
    aod_alarm_cb();
    return iVar1;
  }
  if (puStack_28 != (undefined4 *)0x0) {
    if ((*(ushort *)((int)puStack_28 + 0xe) & 0xf) == 3) {
      *param_2 = puStack_28;
      if (puStack_18 != (undefined4 *)0x0) {
        aod_alarm_cb();
      }
      return 0;
    }
    FUN_0c0fa7e4(puStack_28);
    iVar1 = -0x16;
    goto LAB_0c10d3b8;
  }
  puVar4 = puStack_28;
  FUN_0c124180(0x2cb26e6c,0x9fa);
  uStack_54 = param_2[0x19];
  puStack_50 = param_2;
  iVar1 = FUN_0c1306d8(extraout_r1);
  if (iVar1 == 0) {
    return -0xc;
  }
  pcVar7 = (char *)0x2cb31d9c;
  iVar8 = 0x2cb31d9c;
  pcStack_68 = (char *)0x2cb31d9c;
  iStack_64 = 0x2cb31d9c;
  puVar5 = (undefined4 *)0x2cc2b850;
  puVar6 = (undefined4 *)0x2cb26e90;
  aiStack_5c[0] = iVar1;
LAB_0c10d404:
  iVar2 = FUN_0c1309f4(aiStack_5c,0x2cc2b850);
  if (iVar2 != 0) {
    while (iVar3 = FUN_0c130c48(iVar2,0x2cb26e90,8), iVar3 != 0) {
      iVar3 = FUN_0c130c48(iVar2,0x2cb26e9c,8);
      if (iVar3 == 0) {
        pcStack_68 = (char *)(iVar2 + 8);
        goto LAB_0c10d404;
      }
      iVar3 = FUN_0c130c48(iVar2,0x2cb26ea8,8);
      if (iVar3 == 0) {
        iStack_64 = iVar2 + 8;
        goto LAB_0c10d404;
      }
      iVar3 = FUN_0c130c48(iVar2,0x2cb26eb4,8);
      if (iVar3 != 0) goto LAB_0c10d404;
      iVar3 = FUN_0c1309f4(aiStack_5c,0x2cc2b850);
      pcVar7 = (char *)(iVar2 + 8);
      iVar2 = iVar3;
      if (iVar3 == 0) goto LAB_0c10d45c;
    }
    iVar8 = iVar2 + 8;
    goto LAB_0c10d404;
  }
LAB_0c10d45c:
  if (((iVar8 == 0) || (iStack_64 == 0)) || (puVar4 == (undefined4 *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0xa24,0);
LAB_0c10d4fe:
    iVar2 = FUN_0c1306d8(pcStack_68);
    puVar5[1] = iVar2;
    if (iVar2 != 0) {
LAB_0c10d4aa:
      if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
        iVar2 = FUN_0c1306d8(pcVar7);
        puVar5[3] = iVar2;
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cb26f90,0x2ccbfd30);
          if (puVar5[1] != 0) {
            aod_alarm_cb();
          }
          goto LAB_0c10d562;
        }
      }
      iVar2 = 0;
      FUN_0c0fa824(iVar8);
      FUN_0c0fa824(iStack_64);
      *puVar4 = puVar5;
      goto LAB_0c10d4cc;
    }
    FUN_0c130d20(3,0x2cb26f64,0x2ccbfd30);
LAB_0c10d562:
    FUN_0c0fa7e4(puVar5[2]);
    iVar2 = -0xc;
LAB_0c10d522:
    FUN_0c0fa7e4(*puVar5);
  }
  else {
    puVar5 = (undefined4 *)screen_init(0x24);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb26ec0,0x2ccbfd30);
      iVar2 = -0xc;
      goto LAB_0c10d4cc;
    }
    puVar6 = puVar5 + 4;
    cache_add_internal_no_lock(puVar6);
    iVar2 = FUN_0c10d368(iVar8,puVar5);
    if (-1 < iVar2) {
      iVar2 = FUN_0c10d368(iStack_64,puVar5 + 2);
      if (-1 < iVar2) {
        if ((pcStack_68 != (char *)0x0) && (*pcStack_68 != '\0')) goto LAB_0c10d4fe;
        goto LAB_0c10d4aa;
      }
      FUN_0c130d20(3,0x2cb26f30,0x2ccbfd30,iVar2);
      goto LAB_0c10d522;
    }
    FUN_0c130d20(3,0x2cb26efc,0x2ccbfd30,iVar2);
  }
  lv_cache_create(puVar6);
  aod_alarm_cb(puVar5);
LAB_0c10d4cc:
  aod_alarm_cb(iVar1);
  return iVar2;
}


