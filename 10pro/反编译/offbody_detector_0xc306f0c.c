// offbody_detector @ 0xc306f0c  (thumb)

void offbody_detector(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c2e8f68(param_1 + 4,&uStack_24);
  FUN_0c12a810(0x2cb5a148,0x2cd00458,&uStack_24,*(undefined2 *)(param_1 + 0xc),
               *(undefined2 *)(param_1 + 10),*(undefined4 *)(param_1 + 0x1c));
  iVar1 = screen_init(0x14);
  if (iVar1 == 0) {
    FUN_0c12a810(0x2cb5a17c,0x2cd00458);
    return;
  }
  *(uint *)(iVar1 + 0x10) = (uint)*(ushort *)(param_1 + 10);
  iVar2 = FUN_0c2e9cac(0x20104ea8,*(undefined4 *)(param_1 + 0x1c),&UNK_0c3c6fb5,iVar1);
  *(int *)(iVar1 + 8) = iVar2;
  if (iVar2 != 0) {
    aod_alarm_cb(param_1);
    return;
  }
  FUN_0c12a810(0x2cb5a19c,0x2cd00458);
  aod_alarm_cb(param_1);
  aod_alarm_cb(iVar1);
  return;
}


