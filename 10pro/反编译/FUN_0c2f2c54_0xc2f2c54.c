// FUN_0c2f2c54 @ 0xc2f2c54  (thumb)

void FUN_0c2f2c54(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  if ((param_1 != (undefined4 *)0x0) && (param_3 != 0)) {
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0xa4);
    if (param_2 == param_3 * 0xa0) {
      iVar1 = FUN_0c3042a4(7);
      if (iVar1 != 0) {
        FUN_0c130d20(7,0x2cb53728);
      }
      iVar5 = (int)puVar2 + 7;
      iVar1 = 0;
      do {
        while( true ) {
          *puVar2 = *param_1;
          *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
          *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)((int)param_1 + 6);
          FUN_0c130ab8(iVar5,(int)param_1 + 7,0x41);
          FUN_0c130ab8(puVar2 + 0x12,(int)param_1 + 0x47,0x41);
          puVar2[0x23] = param_1[0x22];
          puVar2[0x24] = param_1[0x23];
          puVar2[0x25] = param_1[0x24];
          puVar2[0x26] = param_1[0x25];
          puVar2[0x27] = param_1[0x26];
          *(undefined1 *)(puVar2 + 0x28) = *(undefined1 *)(param_1 + 0x27);
          *(undefined1 *)((int)puVar2 + 0xa1) = *(undefined1 *)((int)param_1 + 0x9d);
          uVar3 = FUN_0c2f77bc(puVar2);
          FUN_0c2f7934(uVar3,iVar5);
          FUN_0c2f7ab4(uVar3,puVar2 + 0x12);
          FUN_0c2f7978(uVar3,puVar2[0x23]);
          FUN_0c2f7908(uVar3,*(undefined1 *)((int)puVar2 + 0xa1));
          FUN_0c2f7ba4(uVar3,puVar2 + 0x24);
          FUN_0c2f7be8(uVar3,*(undefined1 *)(puVar2 + 0x28));
          FUN_0c2f7b78(uVar3,2);
          FUN_0c2e9268(uRam20103c0c,uVar3);
          FUN_0c2e8f68(puVar2,&uStack_3c);
          iVar4 = FUN_0c3042a4(7);
          if (iVar4 != 0) break;
          iVar1 = iVar1 + 1;
          FUN_0c2fbbd0(puVar2);
          param_1 = param_1 + 0x28;
          if (iVar1 == param_3) goto LAB_0c2f2d9c;
        }
        iVar4 = iVar1 + 1;
        param_1 = param_1 + 0x28;
        FUN_0c130d20(7,0x2cb53660,iVar1,iVar5,&uStack_3c,*(undefined1 *)(puVar2 + 0x28),
                     *(undefined1 *)(puVar2 + 0x24),*(undefined1 *)((int)puVar2 + 0x91),
                     *(undefined1 *)((int)puVar2 + 0x92),*(undefined1 *)((int)puVar2 + 0x93),
                     *(undefined1 *)(puVar2 + 0x25),*(undefined1 *)((int)puVar2 + 0x95),
                     *(undefined1 *)((int)puVar2 + 0x96),*(undefined1 *)((int)puVar2 + 0x97),
                     *(undefined1 *)(puVar2 + 0x26),*(undefined1 *)((int)puVar2 + 0x99),
                     *(undefined1 *)((int)puVar2 + 0x9a),*(undefined1 *)((int)puVar2 + 0x9b),
                     *(undefined1 *)(puVar2 + 0x27),*(undefined1 *)((int)puVar2 + 0x9d),
                     *(undefined1 *)((int)puVar2 + 0x9e),*(undefined1 *)((int)puVar2 + 0x9f));
        FUN_0c2fbbd0(puVar2);
        iVar1 = iVar4;
      } while (param_3 != iVar4);
LAB_0c2f2d9c:
      aod_alarm_cb(puVar2);
    }
    else {
      aod_alarm_cb();
      iVar1 = FUN_0c3042a4(7);
      if (iVar1 != 0) {
        FUN_0c130d20(7,0x2cb53728);
      }
      iVar1 = 0;
      do {
        uVar3 = FUN_0c2f77bc(param_1);
        FUN_0c2f7934(uVar3,(int)param_1 + 7);
        FUN_0c2f7ab4(uVar3,param_1 + 0x12);
        FUN_0c2f7978(uVar3,param_1[0x23]);
        FUN_0c2f7908(uVar3,*(undefined1 *)((int)param_1 + 0xa1));
        FUN_0c2f7ba4(uVar3,param_1 + 0x24);
        FUN_0c2f7be8(uVar3,*(undefined1 *)(param_1 + 0x28));
        FUN_0c2f7b78(uVar3,2);
        FUN_0c2e9268(uRam20103c0c,uVar3);
        FUN_0c2e8f68(param_1,&uStack_3c);
        iVar5 = FUN_0c3042a4(7);
        if (iVar5 != 0) {
          FUN_0c130d20(7,0x2cb53660,iVar1,(int)param_1 + 7,&uStack_3c,
                       *(undefined1 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x24),
                       *(undefined1 *)((int)param_1 + 0x91),*(undefined1 *)((int)param_1 + 0x92),
                       *(undefined1 *)((int)param_1 + 0x93),*(undefined1 *)(param_1 + 0x25),
                       *(undefined1 *)((int)param_1 + 0x95),*(undefined1 *)((int)param_1 + 0x96),
                       *(undefined1 *)((int)param_1 + 0x97),*(undefined1 *)(param_1 + 0x26),
                       *(undefined1 *)((int)param_1 + 0x99),*(undefined1 *)((int)param_1 + 0x9a),
                       *(undefined1 *)((int)param_1 + 0x9b),*(undefined1 *)(param_1 + 0x27),
                       *(undefined1 *)((int)param_1 + 0x9d),*(undefined1 *)((int)param_1 + 0x9e),
                       *(undefined1 *)((int)param_1 + 0x9f));
        }
        iVar1 = iVar1 + 1;
        FUN_0c2fbbd0(param_1);
        param_1 = param_1 + 0x29;
      } while (param_3 != iVar1);
    }
  }
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    FUN_0c130d20(7,0x2cb536f4,param_3);
  }
  FUN_0c2f7678(uRam20103aec,4,0);
  return;
}


