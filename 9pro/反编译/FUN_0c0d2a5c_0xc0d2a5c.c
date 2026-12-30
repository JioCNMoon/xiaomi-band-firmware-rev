// FUN_0c0d2a5c @ 0xc0d2a5c  (thumb)

undefined4 FUN_0c0d2a5c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_280 [8];
  uint uStack_278;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [256];
  
  if (param_1 == 0) {
    FUN_0c0d2228(0x2c63b2da);
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_0c064138();
    if (iVar1 == 0) {
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c63b2e5,0x2c74f275,param_1,*puVar5);
      FUN_0c0d2228(0x2c63b2da);
      uVar3 = 0;
    }
    else {
      while (iVar2 = FUN_0c064198(iVar1), iVar2 != 0) {
        iVar2 = iVar2 + 1;
        func_0x0c4349c0(auStack_220,0,0x100);
        iVar6 = iVar2;
        FUN_0c068350(auStack_120,0x100,0x2c70ab86,param_1,iVar2);
        FUN_0c06b0e8(3,0x2c63b308,auStack_120);
        iVar4 = maxSize(auStack_120,auStack_280);
        if (iVar4 < 0) {
          puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c63b315,auStack_120,*puVar5);
        }
        else {
          if ((uStack_278 & 0xf000) == 0x4000) {
LAB_0c0d2b24:
            FUN_0c068350(auStack_220,0x100,0x2c70ab86,param_1,iVar2);
          }
          else {
            if ((uStack_278 & 0xf000) != 0x8000) {
              FUN_0c06b0e8(3,0x2c63b349,iVar2);
              goto LAB_0c0d2b24;
            }
            iVar2 = FUN_0c068350(auStack_220,0x100,0x2c63b338,auStack_120,iVar6);
            if (iVar2 < 0) {
              FUN_0c06b0e8(3,0x2c63b33d);
            }
          }
          FUN_0c0d2228(0x2c706304,auStack_220);
          FUN_0c06e82c(10000);
        }
      }
      tms_cityConfig_update_data(iVar1);
      FUN_0c0d2228(0x2c63b363);
      uVar3 = 1;
    }
  }
  return uVar3;
}


