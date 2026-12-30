// FUN_0c64cb10 @ 0xc64cb10  (thumb)

void FUN_0c64cb10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  FUN_0c64db3c();
  FUN_0c130d20(6,0x2cc14b70,0x2cb9da58,0x2cd4a9e0);
  service_bt_lc_proto_init(&UNK_0c70c90d);
  iVar1 = FUN_0c64b8a4();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc14ba8,0x2cb9da58,0x2cd4aa00);
    return;
  }
  iVar2 = FUN_0c64d9f8(iVar1,param_1);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c130d20(3,0x2cc147f4,0x2cb9da58,0x2cd4aa00);
  iVar2 = *(int *)(iVar1 + 0x5c);
  if (iVar2 != 0) {
    uVar3 = (uint)*(byte *)(iVar1 + 0x58);
    if (uVar3 != 0) {
      iVar4 = 0;
      do {
        while (*(int *)(iVar2 + iVar4 * 0x1c + 0x18) != 0) {
          aod_alarm_cb();
          uVar3 = (uint)*(byte *)(iVar1 + 0x58);
          iVar4 = iVar4 + 1;
          iVar2 = *(int *)(iVar1 + 0x5c);
          if ((int)uVar3 <= iVar4) goto LAB_0c64cb72;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar3);
    }
LAB_0c64cb72:
    aod_alarm_cb(iVar2);
  }
  aod_alarm_cb(iVar1);
  return;
}


