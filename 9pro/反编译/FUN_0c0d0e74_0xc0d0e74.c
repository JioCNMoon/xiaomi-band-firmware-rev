// FUN_0c0d0e74 @ 0xc0d0e74  (thumb)

undefined4 FUN_0c0d0e74(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r9;
  int unaff_r10;
  
  FUN_0c2fe1f4();
  iVar1 = clearExcept();
  if (iVar1 < 0) {
    FUN_0c2fdba4();
    FUN_0c0707a4();
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c63a6a6,*puVar2);
  }
  else {
    for (; unaff_r9 < unaff_r10; unaff_r9 = unaff_r9 + iVar3) {
      iVar3 = FUN_0c2ff458();
      if (iVar3 < 1) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = 0x2c63a6c5;
        uVar6 = *puVar2;
LAB_0c0d0ede:
        FUN_0c06b0e8(4,uVar5,uVar6,unaff_r9);
        FUN_0c2fdba4();
        FUN_0c2fdba4(iVar1);
        FUN_0c0707a4();
        return 0;
      }
      iVar4 = FUN_0c0cf910(iVar1);
      if (iVar3 != iVar4) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar6 = *puVar2;
        uVar5 = 0x2c63a6ec;
        goto LAB_0c0d0ede;
      }
    }
    FUN_0c2fdba4();
    FUN_0c2fdba4(iVar1);
    FUN_0c0707a4();
  }
  return 1;
}


