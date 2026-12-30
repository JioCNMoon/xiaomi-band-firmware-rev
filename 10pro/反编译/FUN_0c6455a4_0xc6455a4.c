// FUN_0c6455a4 @ 0xc6455a4  (thumb)

int FUN_0c6455a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *unaff_r4;
  undefined4 uVar4;
  undefined4 uStack_20;
  undefined2 *puStack_1c;
  
  FUN_0c130d20(3,0x2cc1261c,0x2cb9da58,0x2cd49eb4,param_3);
  iVar1 = report_screen_on_count_power_event(0x200);
  if (iVar1 == 0) {
    puVar2 = (undefined2 *)FUN_0c124180(0x2cc1263c,0x3b,0);
  }
  else {
    puVar2 = (undefined2 *)report_screen_on_count_power_event(6);
    unaff_r4 = puVar2;
    if (puVar2 != (undefined2 *)0x0) {
      *(undefined4 *)(puVar2 + 1) = param_3;
      *puVar2 = 4;
      uStack_20 = 5;
      puStack_1c = puVar2;
      iVar3 = FUN_0c9fdf38(7,9,&uStack_20,8,iVar1,0x200);
      aod_alarm_cb(puVar2);
      if (iVar3 != 0) {
        FUN_0c648a1c(0xb,iVar1,iVar3);
        iVar1 = aod_alarm_cb(iVar1);
        return iVar1;
      }
      iVar1 = aod_alarm_cb(iVar1);
      return iVar1;
    }
  }
  uVar4 = 0xc645645;
  FUN_0c124180(0x2cc1263c,0x3d,puVar2);
  if (0xd3 < (int)unaff_r4) {
    FUN_0c648a1c(0xb);
    aod_alarm_cb();
    if ((iRam20126368 != 0) && (iVar3 = parse_protobuf(0x2012636c), iVar3 != 0)) {
      uVar4 = FUN_0c2e8f98(0x2012636c);
      FUN_0c130d20(3,0x2cc126a4,0x2cb9da58,0x2cd49ef0,uVar4);
      FUN_0c64aca4();
      uVar4 = FUN_0c64a3cc(0x2012636c,1);
      FUN_0c71948c(uVar4,0x2cb905e8,1,0xc70e625);
      FUN_0c223b84(iRam20126368,&UNK_0c7057c5,10000,0,0);
      return iVar1;
    }
    return iVar1;
  }
  iVar1 = FUN_0c130d20(3,0x2cc12674,0x2cb9da58,0x2cd49e9c,&uStack_20,uVar4);
  uRam2012636c = 0;
  uRam20126370 = 0;
  return iVar1;
}


