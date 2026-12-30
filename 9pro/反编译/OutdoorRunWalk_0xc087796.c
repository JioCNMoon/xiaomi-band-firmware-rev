// OutdoorRunWalk @ 0xc087796  (thumb)

undefined4 OutdoorRunWalk(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  int iStack_20;
  
  uStack_2c = param_2;
  func_0x0c4349c0(auStack_28,param_2,0x10);
  iVar1 = screen_status(0x2c5eba94,auStack_28,&uStack_2c,0x32);
  if (iVar1 < 0) {
    uRam200b8b29 = 1;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = FUN_0c086df4(0x2c5eae92,*puVar2);
  }
  else {
    iVar4 = 0x1f;
    iStack_20 = iStack_20 + 1;
    do {
      iVar5 = 0x21;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        app_data_update(0x2c5eba94,iVar1,auStack_28);
        iStack_20 = iStack_20 + 1;
      }
      FUN_0c06e82c(20000);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iRam200b8b18 = iStack_20;
    FUN_0c06e82c(100000);
    uRam200b8b29 = 1;
    FUN_0c083436(iVar1);
    uVar3 = 0;
  }
  return uVar3;
}


