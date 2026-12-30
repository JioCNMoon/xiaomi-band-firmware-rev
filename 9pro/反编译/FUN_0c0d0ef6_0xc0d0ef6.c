// FUN_0c0d0ef6 @ 0xc0d0ef6  (thumb)

undefined4 FUN_0c0d0ef6(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r6;
  int unaff_r9;
  int unaff_r10;
  
  do {
    iVar1 = FUN_0c0cf910();
    if (unaff_r9 != iVar1) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar4 = *puVar2;
      uVar3 = 0x2c63a6ec;
      goto LAB_0c0d0ede;
    }
    unaff_r6 = unaff_r6 + unaff_r9;
    if (unaff_r10 <= unaff_r6) {
      FUN_0c2fdba4();
      FUN_0c2fdba4();
      FUN_0c0707a4();
      return 1;
    }
    unaff_r9 = FUN_0c2ff458();
  } while (0 < unaff_r9);
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar3 = 0x2c63a6c5;
  uVar4 = *puVar2;
LAB_0c0d0ede:
  FUN_0c06b0e8(4,uVar3,uVar4,unaff_r6);
  FUN_0c2fdba4();
  FUN_0c2fdba4();
  FUN_0c0707a4();
  return 0;
}


