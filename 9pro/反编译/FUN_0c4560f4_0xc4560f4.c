// FUN_0c4560f4 @ 0xc4560f4  (thumb)

uint FUN_0c4560f4(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uStack_47c;
  uint auStack_474 [3];
  undefined2 uStack_468;
  uint uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  char cStack_457;
  undefined1 auStack_428 [256];
  undefined1 auStack_328 [256];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];
  
  iVar1 = clearExcept(0x2c77d7d1,0x407,0x1b6);
  uVar9 = 0;
  if (iVar1 < 0) {
    uVar6 = 0x2c77d776;
LAB_0c4563c8:
    iVar3 = 0;
    iVar2 = -1;
  }
  else {
    auStack_474[0] = 0;
    auStack_474[1] = 0;
    iVar2 = FUN_0c2ff458(iVar1,auStack_474,8);
    if (iVar2 != 8) {
      uVar6 = 0x2c77d77e;
      goto LAB_0c4563c8;
    }
    if (auStack_474[0] < 0x65) {
      uVar7 = 1;
      iVar3 = 0;
      iVar2 = -1;
      goto LAB_0c4561f8;
    }
    uVar11 = clearExcept(0x2c77d7f8,0x406,0x1b6);
    iVar2 = (int)uVar11;
    if (iVar2 < 0) {
      uVar6 = 0x2c77d788;
LAB_0c456402:
      iVar3 = 0;
    }
    else {
      lVar12 = FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar11 >> 0x20),(auStack_474[0] - 100) * 0x3c + 8
                            ,0,0);
      if (lVar12 == -1) {
        uVar6 = 0x2c77d791;
        goto LAB_0c456402;
      }
      iVar3 = FUN_0c071170(6000);
      if (iVar3 == 0) {
        uVar6 = 0x2c77d799;
      }
      else {
        iVar4 = FUN_0c2ff458(iVar1,iVar3,6000);
        if (iVar4 == 6000) {
          auStack_474[2] = 100;
          uStack_468 = 0x23c;
          iVar4 = FUN_0c2ff0fc(iVar2,auStack_474 + 2,8);
          if (iVar4 == 8) {
            uVar11 = FUN_0c2ff0fc(iVar2,iVar3,6000);
            if ((int)uVar11 == 6000) {
              lVar12 = FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar11 >> 0x20),8,0,0);
              if (lVar12 != -1) {
                uVar9 = auStack_474[0] - 100;
                for (uStack_47c = 0; uStack_47c < uVar9; uStack_47c = uStack_47c + 1) {
                  func_0x0c4349c0(&uStack_464,0,0x3c);
                  iVar4 = FUN_0c2ff458(iVar1,&uStack_464,0x3c);
                  if (iVar4 == 0x3c) {
                    FUN_0c06b0e8(6,0x2c77d840,0x2c63f7f5,0x2c77e394,uStack_460,uStack_464 & 0xffffff
                                 ,uStack_45c,(int)cStack_457);
                    func_0x0c4349c0(auStack_328,0,0x300);
                    FUN_0c0e0f60(&uStack_45c,auStack_328);
                    iVar4 = FUN_0c064a70(auStack_328);
                    if (iVar4 < 0) {
                      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      uVar6 = CURL_SSLVERSION_TLSv1_3(*puVar5);
                      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      FUN_0c06b0e8(3,0x2c77d85f,0x2c63f7f5,0x2c77e394,auStack_328,uVar6,*puVar5);
                    }
                    iVar4 = FUN_0c064a70(auStack_228);
                    if (iVar4 < 0) {
                      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      uVar6 = CURL_SSLVERSION_TLSv1_3(*puVar5);
                      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      FUN_0c06b0e8(3,0x2c77d85f,0x2c63f7f5,0x2c77e394,auStack_228,uVar6,*puVar5);
                    }
                    iVar4 = FUN_0c064a70(auStack_128);
                    if (iVar4 < 0) {
                      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      uVar6 = CURL_SSLVERSION_TLSv1_3(*puVar5);
                      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      FUN_0c06b0e8(3,0x2c77d85f,0x2c63f7f5,0x2c77e394,auStack_128,uVar6,*puVar5);
                    }
                    func_0x0c4349f0(auStack_428,0x2c77e285,0x100);
                    FUN_0c0e0ab4(&uStack_464,auStack_428);
                    iVar4 = FUN_0c064a70(auStack_428);
                    if (iVar4 < 0) {
                      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      uVar6 = CURL_SSLVERSION_TLSv1_3(*puVar5);
                      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                      FUN_0c06b0e8(3,0x2c77d85f,0x2c63f7f5,0x2c77e394,auStack_428,uVar6,*puVar5);
                    }
                  }
                  else {
                    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                    uVar8 = *puVar5;
                    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                    uVar6 = CURL_SSLVERSION_TLSv1_3(*puVar5);
                    FUN_0c06b0e8(3,0x2c77d823,0x2c63f7f5,0x2c77e394,uVar8,uVar6);
                  }
                }
                uVar7 = 1;
                goto LAB_0c4561f8;
              }
              uVar6 = 0x2c77d7c7;
            }
            else {
              uVar6 = 0x2c77d7b9;
            }
          }
          else {
            uVar6 = 0x2c77d7ae;
          }
        }
        else {
          uVar6 = 0x2c77d7a1;
        }
      }
    }
  }
  puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar10 = *puVar5;
  puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar8 = CURL_SSLVERSION_TLSv1_3(*puVar5);
  FUN_0c06b0e8(3,0x2c77d87f,0x2c63f7f5,0x2c77e394,uVar6,uVar10,uVar8);
  uVar7 = 0;
  uVar9 = uVar7;
LAB_0c4561f8:
  *param_1 = (char)uVar7;
  FUN_0c070790(iVar3);
  FUN_0c2fdba4(iVar1);
  FUN_0c2fdba4(iVar2);
  if (((*param_1 != '\0') && (uVar9 != 0)) &&
     (iVar1 = FUN_0c2ff490(0x2c77d7f8,0x2c77d7d1), iVar1 != 0)) {
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar8 = *puVar5;
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar6 = CURL_SSLVERSION_TLSv1_3(*puVar5);
    FUN_0c06b0e8(3,0x2c77d892,0x2c63f7f5,0x2c77e394,0x2c77d7f8,0x2c77d7d1,uVar8,uVar6);
    *param_1 = '\0';
  }
  return uVar9;
}


