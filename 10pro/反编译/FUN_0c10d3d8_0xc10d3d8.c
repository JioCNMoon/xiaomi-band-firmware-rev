// FUN_0c10d3d8 @ 0xc10d3d8  (thumb)

int FUN_0c10d3d8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  char *pcStack_38;
  int iStack_34;
  int aiStack_2c [2];
  
  iVar1 = FUN_0c1306d8(param_2);
  if (iVar1 == 0) {
    return -0xc;
  }
  pcVar6 = (char *)0x2cb31d9c;
  iVar7 = 0x2cb31d9c;
  pcStack_38 = (char *)0x2cb31d9c;
  iStack_34 = 0x2cb31d9c;
  puVar4 = (undefined4 *)0x2cc2b850;
  puVar5 = (undefined4 *)0x2cb26e90;
  aiStack_2c[0] = iVar1;
LAB_0c10d404:
  iVar2 = FUN_0c1309f4(aiStack_2c,0x2cc2b850);
  if (iVar2 != 0) {
    while (iVar3 = FUN_0c130c48(iVar2,0x2cb26e90,8), iVar3 != 0) {
      iVar3 = FUN_0c130c48(iVar2,0x2cb26e9c,8);
      if (iVar3 == 0) {
        pcStack_38 = (char *)(iVar2 + 8);
        goto LAB_0c10d404;
      }
      iVar3 = FUN_0c130c48(iVar2,0x2cb26ea8,8);
      if (iVar3 == 0) {
        iStack_34 = iVar2 + 8;
        goto LAB_0c10d404;
      }
      iVar3 = FUN_0c130c48(iVar2,0x2cb26eb4,8);
      if (iVar3 != 0) goto LAB_0c10d404;
      iVar3 = FUN_0c1309f4(aiStack_2c,0x2cc2b850);
      pcVar6 = (char *)(iVar2 + 8);
      iVar2 = iVar3;
      if (iVar3 == 0) goto LAB_0c10d45c;
    }
    iVar7 = iVar2 + 8;
    goto LAB_0c10d404;
  }
LAB_0c10d45c:
  if (((iVar7 == 0) || (iStack_34 == 0)) || (param_3 == (undefined4 *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0xa24,0);
LAB_0c10d4fe:
    iVar2 = FUN_0c1306d8(pcStack_38);
    puVar4[1] = iVar2;
    if (iVar2 != 0) {
LAB_0c10d4aa:
      if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
        iVar2 = FUN_0c1306d8(pcVar6);
        puVar4[3] = iVar2;
        if (iVar2 == 0) {
          FUN_0c130d20(3,0x2cb26f90,0x2ccbfd30);
          if (puVar4[1] != 0) {
            aod_alarm_cb();
          }
          goto LAB_0c10d562;
        }
      }
      iVar2 = 0;
      FUN_0c0fa824(iVar7);
      FUN_0c0fa824(iStack_34);
      *param_3 = puVar4;
      goto LAB_0c10d4cc;
    }
    FUN_0c130d20(3,0x2cb26f64,0x2ccbfd30);
LAB_0c10d562:
    FUN_0c0fa7e4(puVar4[2]);
    iVar2 = -0xc;
LAB_0c10d522:
    FUN_0c0fa7e4(*puVar4);
  }
  else {
    puVar4 = (undefined4 *)screen_init(0x24);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb26ec0,0x2ccbfd30);
      iVar2 = -0xc;
      goto LAB_0c10d4cc;
    }
    puVar5 = puVar4 + 4;
    cache_add_internal_no_lock(puVar5);
    iVar2 = FUN_0c10d368(iVar7,puVar4);
    if (-1 < iVar2) {
      iVar2 = FUN_0c10d368(iStack_34,puVar4 + 2);
      if (-1 < iVar2) {
        if ((pcStack_38 != (char *)0x0) && (*pcStack_38 != '\0')) goto LAB_0c10d4fe;
        goto LAB_0c10d4aa;
      }
      FUN_0c130d20(3,0x2cb26f30,0x2ccbfd30,iVar2);
      goto LAB_0c10d522;
    }
    FUN_0c130d20(3,0x2cb26efc,0x2ccbfd30,iVar2);
  }
  lv_cache_create(puVar5);
  aod_alarm_cb(puVar4);
LAB_0c10d4cc:
  aod_alarm_cb(iVar1);
  return iVar2;
}


