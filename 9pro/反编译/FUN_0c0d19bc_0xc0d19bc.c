// FUN_0c0d19bc @ 0xc0d19bc  (thumb)

int FUN_0c0d19bc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_188 [8];
  uint uStack_180;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];
  
  if (param_3 < 5) {
    if (param_4 != 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(4,0x2c63ad96,*puVar1,param_1);
    }
    if (param_3 < 1) {
      return 1;
    }
    iVar2 = FUN_0c064138(param_1);
    if (iVar2 != 0) {
      do {
        while( true ) {
          do {
            iVar3 = FUN_0c064198(iVar2);
            if (iVar3 == 0) {
              iVar3 = 1;
              goto LAB_0c0d1ace;
            }
            iVar3 = iVar3 + 1;
            iVar4 = func_0x0c434c78(iVar3,0x2c62b00f);
          } while ((iVar4 == 0) || (iVar4 = func_0x0c434c78(iVar3,0x2c6f6a08), iVar4 == 0));
          iVar4 = FUN_0c068350(auStack_a8,0x80,0x2c70ab86,param_1,iVar3);
          if (0x80 < iVar4) {
            puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            FUN_0c06b0e8(4,0x2c63adb8,*puVar1);
          }
          iVar3 = FUN_0c068350(auStack_128,0x80,0x2c70ab86,param_2,iVar3);
          if (0x80 < iVar3) {
            puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            FUN_0c06b0e8(4,0x2c63add9,*puVar1);
          }
          FUN_0c2ffc56(auStack_a8,auStack_188);
          if ((uStack_180 & 0xf000) != 0x4000) break;
          FUN_0c0d1918(auStack_128);
          FUN_0c0d19bc(auStack_a8,auStack_128,param_3 + 1,param_4);
        }
        iVar3 = FUN_0c0d0dec(auStack_128,auStack_a8);
      } while (iVar3 != 0);
LAB_0c0d1ace:
      tms_cityConfig_update_data(iVar2);
      return iVar3;
    }
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar6 = *puVar1;
    uVar5 = 0x2c63ada0;
  }
  else {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar6 = *puVar1;
    uVar5 = 0x2c63ad7c;
  }
  FUN_0c06b0e8(4,uVar5,uVar6,param_1);
  return 0;
}


