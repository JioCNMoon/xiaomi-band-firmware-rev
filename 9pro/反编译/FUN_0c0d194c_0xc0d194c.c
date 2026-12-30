// FUN_0c0d194c @ 0xc0d194c  (thumb)

void FUN_0c0d194c(undefined1 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  
  do {
    *param_1 = unaff_r8;
    param_1 = unaff_r4;
    do {
      iVar1 = FUN_0c2fe248(unaff_r7 + 8,0x1ff);
      if ((iVar1 < 0) && (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 != 0x11)) {
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *(undefined4 *)(unaff_r7 + 4) = *puVar3;
        nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(4,0x2c63ad4a,*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 8);
        return;
      }
      if (param_1 == (undefined1 *)0x0) {
        if (-1 < iVar1) {
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(4,0x2c63ad68,*puVar3);
        }
        return;
      }
      *param_1 = unaff_r6;
      param_1 = (undefined1 *)FUN_0c0667a4(param_1 + 1,0x2f);
      unaff_r4 = param_1;
    } while (param_1 == (undefined1 *)0x0);
  } while( true );
}


