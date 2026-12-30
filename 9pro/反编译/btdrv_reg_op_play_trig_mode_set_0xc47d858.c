// btdrv_reg_op_play_trig_mode_set @ 0xc47d858  (thumb)

void btdrv_reg_op_play_trig_mode_set(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  if (iRam200ba3f8 != 0) {
    FUN_0c2718d4();
  }
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  FUN_0c45c9dc(&uStack_68);
  if ((char)uStack_68 == '\0') {
    FUN_0c06b0e8(3,0x2c79ca2f,0x2c63f68f,0x2c79ea71);
  }
  else {
    uVar8 = clearExcept(&uStack_68,0x401);
    iVar2 = (int)uVar8;
    if (iVar2 < 0) {
      FUN_0c06b0e8(6,0x2c79ca4e,0x2c63f68f,0x2c79ea71,&uStack_68);
      uRam200ba3e8 = 0;
      goto LAB_0c47d8bc;
    }
    FUN_0c2fe1f4(iVar2,(int)((ulonglong)uVar8 >> 0x20),0,0,0);
    iVar3 = FUN_0c2ff458(iVar2,&uStack_70,8);
    if (iVar3 != 8) {
      FUN_0c06b0e8(6,0x2c79ca63,0x2c63f68f,0x2c79ea71,iVar3,8);
    }
    FUN_0c2fdba4(iVar2);
    FUN_0c06b0e8(6,0x2c79ca85,0x2c63f68f,0x2c79ea71,&uStack_68,iVar3,uStack_70,uStack_6c & 0xff,
                 uStack_6c >> 8 & 0xff);
    uRam200ba3e8 = uStack_70;
    if (-1 < iVar3) goto LAB_0c47d8bc;
  }
  uRam200ba3e8 = 0;
LAB_0c47d8bc:
  if (uRam200ba3e8 == 0) {
    FUN_0c06b0e8(4,0x2c79cabf,0x2c63f68f,0x2c79eacc);
  }
  else {
    uVar6 = uRam200ba3e8 * 0x3c;
    iVar2 = FUN_0c07112c(uVar6);
    uVar1 = uRam200ba3e8;
    iRam200ba3f8 = iVar2;
    if (iVar2 == 0) {
      uVar5 = 0x2c6b2209;
    }
    else {
      uStack_68 = 0;
      func_0x0c4349c0(auStack_64,0,0x3c);
      FUN_0c45c9dc(&uStack_68);
      iVar3 = clearExcept(&uStack_68,0x401);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar7 = *puVar4;
        puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = CURL_SSLVERSION_TLSv1_3(*puVar4);
        FUN_0c06b0e8(3,0x2c79cadd,0x2c63f7f5,0x2c79ea19,uVar7,uVar5);
        uVar6 = 0;
      }
      else {
        uStack_70 = 0;
        uStack_6c = 0;
        uVar8 = FUN_0c2ff458(iVar3,&uStack_70,8);
        if ((int)uVar8 == 8) {
          uVar6 = uStack_70;
          if (uStack_70 != 0) {
            if (uVar1 <= uStack_70) {
              uVar6 = uVar1;
            }
            FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar8 >> 0x20),8,0,0);
            iVar2 = FUN_0c2ff458(iVar3,iVar2,uVar6 * 0x3c);
            if (uVar6 * 0x3c - iVar2 != 0) {
              puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar7 = *puVar4;
              puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar5 = CURL_SSLVERSION_TLSv1_3(*puVar4);
              FUN_0c06b0e8(3,0x2c79cb1e,0x2c63f7f5,0x2c79ea19,uVar7,uVar5);
            }
          }
        }
        else {
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar7 = *puVar4;
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar5 = CURL_SSLVERSION_TLSv1_3(*puVar4);
          FUN_0c06b0e8(3,0x2c79cafd,0x2c63f7f5,0x2c79ea19,uVar7,uVar5);
          uVar6 = 0;
        }
        FUN_0c2fdba4(iVar3);
      }
      if (uVar6 == uRam200ba3e8) {
        uRam200ba3f4 = uVar6;
        uRam200ba3ec = FUN_0c0e3538(iRam200ba3f8,uVar6);
        uRam200ba3f0 = 0;
        FUN_0c06b0e8(6,0x2c79cb62,0x2c63f68f,0x2c79eacc,uRam200ba3e8,uRam200ba3ec,0);
        return;
      }
      uVar5 = 0x2c79cb3c;
    }
    FUN_0c06b0e8(3,uVar5,0x2c63f68f,0x2c79eacc,uVar6);
    FUN_0c2718d4();
  }
  return;
}


