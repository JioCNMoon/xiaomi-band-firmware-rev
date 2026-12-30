// page_setting_layout @ 0xc110170  (thumb)

undefined4 page_setting_layout(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  FUN_0c03b094(0,&uStack_20);
  FUN_0c03b094(0,&uStack_20);
  iStack_18 = (param_2 % 1000) * 1000000 + iStack_18;
  uVar1 = iStack_18 / 1000000000;
  bVar7 = CARRY4(param_2 / 1000,uStack_20);
  uVar6 = param_2 / 1000 + uStack_20;
  iStack_18 = iStack_18 % 1000000000;
  uStack_20 = uVar6 + uVar1;
  iStack_1c = iStack_1c + (uint)bVar7 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar6,uVar1);
  if (param_1 == 0) {
    uVar5 = 1;
  }
  else {
    do {
      iVar2 = FUN_0c03d81e(param_1,&uStack_20);
      if (iVar2 != -1) {
        if (iVar2 == 0) {
          return 0;
        }
        break;
      }
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    } while (*piVar3 == 4);
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(7,0x2c64d367,0x2c64effe,0xf2,*puVar4,iStack_18);
    uVar5 = 0xf2;
  }
  return uVar5;
}


