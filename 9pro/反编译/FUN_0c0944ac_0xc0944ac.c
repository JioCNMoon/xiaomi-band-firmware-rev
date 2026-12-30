// FUN_0c0944ac @ 0xc0944ac  (thumb)

int FUN_0c0944ac(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uVar12;
  int iStack_184;
  undefined1 auStack_180 [32];
  int iStack_160;
  int iStack_15c;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    http_code(0x2c624736,uVar3,0x2c624655,0x159,0x2c624750);
  }
  else {
    uVar10 = 0;
    iVar8 = 0;
    uVar5 = *(uint *)(param_1 + 0x38);
    iVar6 = *(int *)(param_1 + 0x3c);
    FUN_0c477086();
    for (iStack_184 = 0; iStack_184 != iVar6 || uVar10 != uVar5;
        iStack_184 = iStack_184 + (uint)bVar11) {
      FUN_0c0669b4(auStack_128,param_2);
      iVar4 = func_0x0c434888(param_2);
      auStack_128[iVar4] = 0x2f;
      auStack_128[iVar4 + 1] = 0;
      iVar9 = func_0x0c434888(auStack_128);
      iVar4 = nandflash_read_page(param_1,auStack_180,0,auStack_128 + iVar4 + 1,0x100 - iVar9);
      iVar1 = iStack_160;
      if (iVar4 != 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
        uVar12 = 0x2c624782;
        uVar7 = 0x165;
LAB_0c09455e:
        http_code(0x2c624736,uVar3,0x2c624655,uVar7,uVar12);
        iVar4 = 0;
        iVar9 = -1;
        goto LAB_0c09456e;
      }
      if (iStack_15c != 0 || iStack_160 != 0) {
        iVar4 = algo_wear_angle(param_1);
        if (iVar4 != 0) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
          uVar12 = 0x2c6247f0;
          uVar7 = 0x16d;
          goto LAB_0c09455e;
        }
        iVar9 = algo_pedometer(auStack_128);
        if (iVar9 < 1) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar7 = CURL_SSLVERSION_TLSv1_3(*puVar2);
          uVar12 = 0x2c624814;
          uVar3 = 0x16f;
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0c071170(iVar1);
          if (iVar4 != 0) {
            iVar8 = FUN_0c09b724(param_1,iVar4,iVar1);
            if (iVar8 < 0) {
              puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
              uVar12 = 0x2c62485a;
              uVar7 = 0x175;
            }
            else {
              iVar8 = FUN_0c2ff0fc(iVar9,iVar4,iVar8);
              if (0 < iVar8) goto LAB_0c09459a;
              puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
              uVar12 = 0x2c62489e;
              uVar7 = 0x177;
            }
            http_code(0x2c624736,uVar3,0x2c624655,uVar7,uVar12);
            goto LAB_0c09456e;
          }
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar7 = CURL_SSLVERSION_TLSv1_3(*puVar2);
          uVar12 = 0x2c624832;
          uVar3 = 0x172;
        }
        http_code(0x2c624736,uVar7,0x2c624655,uVar3,uVar12);
        iVar8 = iVar9;
        goto LAB_0c09456e;
      }
      FUN_0c47ea60(auStack_128);
      iVar9 = -1;
      iVar4 = 0;
LAB_0c09459a:
      FUN_0c476fb8(param_1);
      FUN_0c47700e(param_1);
      FUN_0c2fdba4(iVar9);
      FUN_0c070790(iVar4);
      bVar11 = 0xfffffffe < uVar10;
      uVar10 = uVar10 + 1;
    }
  }
  iVar4 = 0;
  iVar9 = -1;
  iVar8 = iVar4;
LAB_0c09456e:
  FUN_0c070790(iVar4);
  FUN_0c2fdba4(iVar9);
  return iVar8;
}


