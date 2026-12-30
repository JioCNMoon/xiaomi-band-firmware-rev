// FUN_0c0e5ad0 @ 0xc0e5ad0  (thumb)

void FUN_0c0e5ad0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int aiStack_60 [3];
  undefined1 auStack_54 [60];
  
  aiStack_60[2] = 0;
  func_0x0c4349c0(auStack_54,0,0x3c);
  FUN_0c45c9dc(aiStack_60 + 2);
  uVar7 = clearExcept(aiStack_60 + 2,0x403,0x1b6);
  iVar1 = (int)uVar7;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c640361,0x2c63f7f5,0x2c6414ba,uVar3,*puVar2);
    return;
  }
  aiStack_60[0] = 0;
  aiStack_60[1] = 0;
  FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
  uVar7 = FUN_0c2ff458(iVar1,aiStack_60,8);
  if ((int)uVar7 == 8) {
    aiStack_60[0] = aiStack_60[0] + 1;
    FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,0);
    uVar7 = FUN_0c2ff0fc(iVar1,aiStack_60,8);
    if ((int)uVar7 == 8) {
      FUN_0c2fe1f4(iVar1,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
      iVar4 = FUN_0c2ff0fc(iVar1,param_1,0x3c);
      if (iVar4 == 0x3c) goto LAB_0c0e5b70;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar6 = *puVar2;
      uVar5 = 0x2c6403c4;
    }
    else {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar6 = *puVar2;
      uVar5 = 0x2c6403a2;
    }
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar6 = *puVar2;
    uVar5 = 0x2c640381;
  }
  FUN_0c06b0e8(3,uVar5,0x2c63f7f5,0x2c6414ba,uVar3,uVar6);
LAB_0c0e5b70:
  FUN_0c2fdba4(iVar1);
  return;
}


