// FUN_0c0d2b58 @ 0xc0d2b58  (thumb)

undefined4 FUN_0c0d2b58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_r7;
  
  do {
    FUN_0c06b0e8(param_1,param_2);
    do {
      while( true ) {
        FUN_0c0d2228();
        FUN_0c06e82c(10000);
        while( true ) {
          iVar1 = FUN_0c064198();
          if (iVar1 == 0) {
            tms_cityConfig_update_data();
            FUN_0c0d2228(0x2c63b363);
            return 1;
          }
          func_0x0c4349c0(unaff_r7 + 0x60,0,0x100);
          FUN_0c068350(unaff_r7 + 0x160,0x100);
          FUN_0c06b0e8(3);
          iVar2 = maxSize(unaff_r7 + 0x160);
          if (-1 < iVar2) break;
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c63b315,unaff_r7 + 0x160,*puVar3);
        }
        uVar4 = *(uint *)(unaff_r7 + 8) & 0xf000;
        if (uVar4 != 0x4000) break;
LAB_0c0d2b24:
        FUN_0c068350(unaff_r7 + 0x60,0x100);
      }
      if (uVar4 != 0x8000) {
        FUN_0c06b0e8(3,0x2c63b349,iVar1 + 1);
        goto LAB_0c0d2b24;
      }
      iVar1 = FUN_0c068350(unaff_r7 + 0x60,0x100,0x2c63b338,unaff_r7 + 0x160);
    } while (-1 < iVar1);
    param_1 = 3;
    param_2 = 0x2c63b33d;
  } while( true );
}


