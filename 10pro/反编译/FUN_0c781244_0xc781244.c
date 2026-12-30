// FUN_0c781244 @ 0xc781244  (thumb)

void FUN_0c781244(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0c780ff4(1,0x2cc83f48,0x2cc840bc,0xe6,0x2cc83f68,0x2cc840bc);
  piVar1 = (int *)app_weather_get_local_weather_des(param_2);
  for (piVar5 = (int *)piVar1[1]; piVar1 != piVar5; piVar5 = (int *)piVar5[1]) {
    while( true ) {
      iVar2 = (int)piVar5 + 9;
      if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) {
        iVar2 = piVar5[4];
      }
      FUN_0c78b560(iVar2);
      uVar3 = enable_charger(param_2);
      if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) {
        iVar2 = piVar5[4];
      }
      else {
        iVar2 = (int)piVar5 + 9;
      }
      iVar2 = FUN_0c7a2548(uVar3,iVar2);
      if (iVar2 == 0) break;
      charger_chg_proc_algostop(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
      charger_chg_proc_algostop(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x14));
      charger_chg_proc_algostop(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x18));
      charger_chg_proc_algostop(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x1c));
      get_charger_state(uVar3,*(undefined4 *)(iVar2 + 8),0);
      aod_alarm_cb(*(undefined4 *)(iVar2 + 8));
      aod_alarm_cb(iVar2);
      piVar5 = (int *)piVar5[1];
      if (piVar1 == piVar5) goto LAB_0c7812d8;
    }
  }
LAB_0c7812d8:
  if (piVar1[2] != 0) {
    piVar5 = (int *)piVar1[1];
    piVar4 = *(int **)(*piVar1 + 4);
    *(int **)(*piVar5 + 4) = piVar4;
    *piVar4 = *piVar5;
    piVar1[2] = 0;
    while (piVar1 != piVar5) {
      piVar4 = (int *)piVar5[1];
      if ((int)((uint)*(byte *)(piVar5 + 2) << 0x1f) < 0) {
        FUN_0c688864(piVar5[4],piVar5[2] & 0xfffffffe);
      }
      FUN_0c688864(piVar5,0x14);
      piVar5 = piVar4;
    }
  }
  FUN_0c688864(piVar1,0xc);
  FUN_0c7a1eac(param_2,0);
  return;
}


