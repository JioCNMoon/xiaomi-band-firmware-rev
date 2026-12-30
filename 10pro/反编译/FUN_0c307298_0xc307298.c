// FUN_0c307298 @ 0xc307298  (thumb)

void FUN_0c307298(undefined4 *param_1)

{
  int iVar1;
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
  iVar1 = iRam200ca7c0;
  if (iRam200ca7c0 != 0x200ca7bc) {
    do {
      if ((uint)*(ushort *)((int)param_1 + 10) == *(uint *)(iVar1 + 0x10)) {
        FUN_0c2f1624(*param_1,uRam20105118,param_1 + 1,(uint)*(ushort *)((int)param_1 + 10));
        FUN_0c2e8f68(param_1 + 1,&uStack_24);
        FUN_0c12a810(0x2cb5a2b4,0x2cd003f8,&uStack_24,*(undefined2 *)((int)param_1 + 10));
        aod_alarm_cb(param_1);
        return;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0x200ca7bc);
  }
  FUN_0c12a810(0x2cb5a204);
  aod_alarm_cb(param_1);
  return;
}


