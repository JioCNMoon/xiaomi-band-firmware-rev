// FUN_0c0946ac @ 0xc0946ac  (thumb)

int FUN_0c0946ac(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined1 auStack_180 [32];
  undefined4 uStack_160;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
    iVar6 = -1;
    http_code(0x2c624736,uVar2,0x2c624655,0x193,0x2c6248c3);
    iVar9 = -1;
    iVar8 = 0;
    goto LAB_0c0946dc;
  }
  iVar8 = *(int *)(param_1 + 8);
  if (iVar8 == 0) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
    http_code(0x2c624736,uVar2,0x2c624655,0x194,0x2c6248d3);
LAB_0c094714:
    iVar8 = 0;
    iVar6 = -1;
    iVar9 = iVar6;
  }
  else {
    uVar7 = 0;
    uVar5 = *(uint *)(iVar8 + 0x38);
    iVar9 = *(int *)(iVar8 + 0x3c);
    FUN_0c477086(iVar8);
    FUN_0c0669b4(auStack_128,*(undefined4 *)(param_1 + 4));
    iVar8 = func_0x0c434888(*(undefined4 *)(param_1 + 4));
    iVar6 = 0;
    auStack_128[iVar8] = 0x2f;
    auStack_128[iVar8 + 1] = 0;
    while (uVar2 = *(undefined4 *)(param_1 + 8), iVar6 != iVar9 || uVar7 != uVar5) {
      iVar3 = func_0x0c434888(auStack_128);
      iVar3 = nandflash_read_page(uVar2,auStack_180,0,auStack_128 + iVar8 + 1,0x100 - iVar3);
      if (iVar3 != 0) {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar1);
        uVar11 = 0x2c624916;
        uVar2 = 0x19e;
        goto LAB_0c09478c;
      }
      iVar3 = func_0x0c434c78(param_2,auStack_128 + iVar8 + 1);
      bVar10 = 0xfffffffe < uVar7;
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + (uint)bVar10;
      if (iVar3 == 0) break;
      FUN_0c47700e(*(undefined4 *)(param_1 + 8));
    }
    iVar8 = algo_wear_angle(*(undefined4 *)(param_1 + 8));
    if (iVar8 != 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar1);
      uVar11 = 0x2c624995;
      uVar2 = 0x1aa;
LAB_0c09478c:
      http_code(0x2c624736,uVar4,0x2c624655,uVar2,uVar11);
      goto LAB_0c094714;
    }
    iVar6 = algo_pedometer(auStack_128);
    iVar9 = iVar6;
    if (iVar6 < 1) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
      http_code(0x2c624736,uVar2,0x2c624655,0x1ab,0x2c624814);
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_0c071170(uStack_160);
      if (iVar8 == 0) {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
        http_code(0x2c624736,uVar2,0x2c624655,0x1ae,0x2c624832);
      }
      else {
        iVar3 = FUN_0c09b724(*(undefined4 *)(param_1 + 8),iVar8,uStack_160);
        if (iVar3 < 0) {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar1);
          uVar11 = 0x2c6249ca;
          uVar2 = 0x1b0;
        }
        else {
          iVar3 = FUN_0c2ff0fc(iVar6,iVar8,iVar3);
          iVar9 = 0;
          if (0 < iVar3) goto LAB_0c0947fa;
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar4 = CURL_SSLVERSION_TLSv1_3(*puVar1);
          uVar11 = 0x2c62489e;
          uVar2 = 0x1b2;
        }
        http_code(0x2c624736,uVar4,0x2c624655,uVar2,uVar11);
        iVar9 = iVar3;
      }
    }
  }
LAB_0c0947fa:
  FUN_0c476fb8(*(undefined4 *)(param_1 + 8));
LAB_0c0946dc:
  FUN_0c070790(iVar8);
  FUN_0c2fdba4(iVar6);
  return iVar9;
}


