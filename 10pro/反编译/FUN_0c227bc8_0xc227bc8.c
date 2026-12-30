// FUN_0c227bc8 @ 0xc227bc8  (thumb)

undefined4 FUN_0c227bc8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
LAB_0c227cbc:
    FUN_0c227154(*(undefined4 *)(param_1 + 8));
    aod_alarm_cb(*(undefined4 *)(param_1 + 4));
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar5 = 0;
      do {
        aod_alarm_cb(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4));
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x10));
    }
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x14));
    aod_alarm_cb(param_1);
    return 0;
  }
  do {
    puVar2 = puVar1;
    puVar1 = (undefined4 *)puVar2[5];
  } while ((undefined4 *)puVar2[5] != (undefined4 *)0x0);
  puVar1 = (undefined4 *)puVar2[6];
  if ((undefined4 *)puVar2[6] == (undefined4 *)0x0) goto LAB_0c227c7c;
  do {
    do {
      puVar6 = puVar1;
      puVar1 = (undefined4 *)puVar6[5];
      puVar4 = puVar2;
    } while (puVar1 != (undefined4 *)0x0);
LAB_0c227bfa:
    puVar2 = puVar6;
    FUN_0c112444(puVar4[1]);
    aod_alarm_cb(puVar4[1]);
    aod_alarm_cb(*puVar4);
    if (0 < (int)puVar4[3]) {
      iVar5 = 0;
      do {
        while( true ) {
          iVar3 = *(int *)(puVar4[4] + iVar5 * 4);
          if (*(undefined4 **)(iVar3 + 0x10) != puVar4) {
            aod_alarm_cb((*(undefined4 **)(iVar3 + 0x10))[1]);
            aod_alarm_cb(**(undefined4 **)(iVar3 + 0x10));
            aod_alarm_cb(*(undefined4 *)(iVar3 + 0x10));
          }
          if (*(int *)(iVar3 + 0x14) == 0) break;
          FUN_0c2239dc();
          FUN_0c21b874(*(undefined4 *)(iVar3 + 0x14),&UNK_0c2e7255);
          FUN_0c226c30(*(undefined4 *)(iVar3 + 0xc));
          aod_alarm_cb(iVar3);
          iVar5 = iVar5 + 1;
          if ((int)puVar4[3] <= iVar5) goto LAB_0c227c5a;
        }
        FUN_0c226c30(*(undefined4 *)(iVar3 + 0xc));
        aod_alarm_cb(iVar3);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)puVar4[3]);
    }
LAB_0c227c5a:
    aod_alarm_cb(puVar4[4]);
    FUN_0c2272ac(param_1 + 0xc,puVar4);
    aod_alarm_cb(puVar4);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c227cbc;
    puVar1 = (undefined4 *)puVar2[6];
  } while ((undefined4 *)puVar2[6] != (undefined4 *)0x0);
LAB_0c227c7c:
  puVar6 = (undefined4 *)puVar2[7];
  puVar4 = puVar2;
  if ((puVar6 != (undefined4 *)0x0) && ((undefined4 *)puVar6[5] != puVar2)) {
    for (; (puVar6 != (undefined4 *)0x0 && (puVar2 == (undefined4 *)puVar6[6]));
        puVar6 = (undefined4 *)puVar6[7]) {
      puVar2 = puVar6;
    }
  }
  goto LAB_0c227bfa;
}


