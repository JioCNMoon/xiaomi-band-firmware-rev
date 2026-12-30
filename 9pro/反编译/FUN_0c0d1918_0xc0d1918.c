// FUN_0c0d1918 @ 0xc0d1918  (thumb)

void FUN_0c0d1918(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_a0 [132];
  
  iVar1 = FUN_0c06e7a6(param_1,0);
  if (iVar1 < 0) {
    FUN_0c068350(auStack_a0,0x80,param_1);
    puVar5 = auStack_a0;
    while( true ) {
      puVar2 = (undefined1 *)FUN_0c0667a4(puVar5,0x2f);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
      iVar1 = FUN_0c2fe248(auStack_a0,0x1ff);
      if ((iVar1 < 0) && (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 != 0x11)) {
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar6 = *puVar4;
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(4,0x2c63ad4a,uVar6,auStack_a0,*puVar4);
        return;
      }
      if (puVar2 == (undefined1 *)0x0) break;
      puVar5 = puVar2 + 1;
      *puVar2 = 0x2f;
    }
    if (-1 < iVar1) {
      puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(4,0x2c63ad68,*puVar4,param_1);
    }
  }
  return;
}


