// on_pressure_destroy @ 0xc196c4c  (thumb)

int on_pressure_destroy(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auStack_418 [8];
  int iStack_410;
  undefined1 auStack_318 [256];
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [256];
  
  if (*(char *)(*(int *)(param_1 + 0x108) + 8) != '\0') {
    iVar6 = param_1 + 100;
    app_watchface_get_support_data_cb(iVar6);
    FUN_0c18aaa4(iVar6,extraout_r1,0,0,0);
    FUN_0c1895bc(iVar6,param_1 + 0x50c,8);
  }
  day_data_get(param_1);
  puVar4 = *(undefined1 **)(param_1 + 0xc4);
  iVar6 = *(int *)(param_1 + 0xc0);
  uVar5 = *(undefined4 *)(param_1 + 0xbc);
  iVar7 = param_1 + 0x10c;
  FUN_0c06b0e8(6,0x2c673ea5,0x2c670e35,0x2c674d59,*(undefined4 *)(param_1 + 0x544),uVar5,iVar6,
               puVar4,*(undefined4 *)(param_1 + 200));
  FUN_0c196c08(param_2,3);
  func_0x0c4349c0(auStack_318,0,0x300);
  FUN_0c0e0ec4(*(undefined4 *)(param_1 + 0x108),auStack_318,0);
  iVar1 = FUN_0c2ff490(iVar7,auStack_318);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c673f07,0x2c670e35,0x2c674d59,auStack_318);
    uVar10 = param_2[1];
    uVar8 = param_2[2];
    if (uVar8 <= uVar10) {
      iVar7 = *param_2;
      iVar1 = -0x55555555;
      uVar10 = ((int)(uVar10 - iVar7) >> 2) * -0x55555555 + 1;
      uVar11 = CONCAT44(0x15555555,uVar10);
      if (uVar10 < 0x15555556) goto LAB_0c196e5e;
      goto LAB_0c196e5a;
    }
    if (uVar10 != 0) {
      uVar9 = func_0x0c434888(auStack_318);
      FUN_0c0781a8(uVar10,auStack_318,uVar9);
    }
    param_2[1] = uVar10 + 0xc;
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar9 = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    puVar4 = auStack_318;
    FUN_0c06b0e8(3,0x2c673ee1,0x2c670e35,0x2c674d59,uVar9,uVar5,iVar7,puVar4);
    iVar6 = iVar7;
  }
  do {
    iVar1 = param_1 + 0x20c;
    iVar7 = FUN_0c2ff490(iVar1,auStack_218);
    if (iVar7 == 0) {
      FUN_0c06b0e8(6,0x2c673f4b,0x2c670e35,0x2c674d59,auStack_218,uVar5,iVar6,puVar4);
      uVar10 = param_2[1];
      uVar8 = param_2[2];
      if (uVar10 < uVar8) {
        iVar1 = iVar6;
        if (uVar10 != 0) {
          uVar9 = func_0x0c434888(auStack_218);
          FUN_0c0781a8(uVar10,auStack_218,uVar9);
          iVar1 = iVar6;
        }
        param_2[1] = uVar10 + 0xc;
        goto LAB_0c196d56;
      }
      iVar1 = ((int)(uVar10 - *param_2) >> 2) * -0x55555555;
      uVar10 = iVar1 + 1;
      if (uVar10 < 0x15555556) {
        uVar8 = uVar8 - *param_2;
        uVar3 = 0x15555555;
        if ((uVar8 < 0x7fffffed) && (uVar3 = ((int)uVar8 >> 2) * 0x55555556, uVar3 < uVar10)) {
          uVar3 = uVar10;
        }
        FUN_0c187e34(auStack_418,uVar3,iVar1,param_2 + 2);
        iVar7 = iStack_410;
        iVar1 = iVar6;
        if (iStack_410 != 0) {
          uVar9 = func_0x0c434888(auStack_218);
          FUN_0c0781a8(iVar7,auStack_218,uVar9);
          iVar1 = iVar6;
        }
        iStack_410 = iVar7 + 0xc;
        FUN_0c187908(param_2,auStack_418);
        FUN_0c1878e0(auStack_418);
        goto LAB_0c196d56;
      }
    }
    else {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar9 = *puVar2;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      puVar4 = auStack_218;
      FUN_0c06b0e8(3,0x2c673f25,0x2c670e35,0x2c674d59,uVar9,uVar5,iVar1,puVar4);
LAB_0c196d56:
      if (*(char *)(*(int *)(param_1 + 0x108) + 8) == '\0') goto LAB_0c196d9a;
      iVar6 = FUN_0c2ff490(param_1 + 0x30c,auStack_118);
      if (iVar6 != 0) {
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar9 = *puVar2;
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = CURL_SSLVERSION_TLSv1_3(*puVar2);
        FUN_0c06b0e8(3,0x2c673f69,0x2c670e35,0x2c674d59,uVar9,uVar5,param_1 + 0x30c,auStack_118);
        goto LAB_0c196d9a;
      }
      FUN_0c06b0e8(6,0x2c673f95,0x2c670e35,0x2c674d59,auStack_118,uVar5,iVar1,puVar4);
      uVar10 = param_2[1];
      uVar8 = param_2[2];
      if (uVar10 < uVar8) {
        if (uVar10 != 0) {
          uVar5 = func_0x0c434888(auStack_118);
          FUN_0c0781a8(uVar10,auStack_118,uVar5);
        }
        param_2[1] = uVar10 + 0xc;
        goto LAB_0c196d9a;
      }
      uVar10 = ((int)(uVar10 - *param_2) >> 2) * -0x55555555 + 1;
      iVar6 = iVar1;
      if (uVar10 < 0x15555556) {
        uVar8 = uVar8 - *param_2;
        uVar3 = 0x15555555;
        if ((uVar8 < 0x7fffffed) && (uVar3 = ((int)uVar8 >> 2) * 0x55555556, uVar3 < uVar10)) {
          uVar3 = uVar10;
        }
        FUN_0c187e34(auStack_418,uVar3);
        iVar6 = iStack_410;
        if (iStack_410 != 0) {
          uVar5 = func_0x0c434888(auStack_118);
          FUN_0c0781a8(iVar6,auStack_118,uVar5);
        }
        iStack_410 = iVar6 + 0xc;
        FUN_0c187908(param_2,auStack_418);
        FUN_0c1878e0(auStack_418);
LAB_0c196d9a:
        iVar6 = param_1 + 0xcc;
        func_0x0c4349c0(auStack_418,0,0x100);
        FUN_0c0e0ab4(iVar6,auStack_418);
        if (*(char *)(*(int *)(param_1 + 0x108) + 8) != '\0') {
          iVar1 = FUN_0c2ff490(param_1 + 0x40c,auStack_418);
          if (iVar1 == 0) {
            FUN_0c06b0e8(6,0x2c673fe1,0x2c670e35,0x2c674d59,auStack_418);
          }
          else {
            puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar9 = *puVar2;
            puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar5 = CURL_SSLVERSION_TLSv1_3(*puVar2);
            FUN_0c06b0e8(3,0x2c673fb4,0x2c670e35,0x2c674d59,uVar9,uVar5,param_1 + 0x40c,auStack_418)
            ;
          }
        }
        FUN_0c0e5ad0(iVar6);
        return iVar6;
      }
    }
LAB_0c196e5a:
    iVar1 = -0x55555555;
    iVar7 = 0xc196e5f;
    uVar11 = FUN_0c064b80();
LAB_0c196e5e:
    uVar10 = (uint)((ulonglong)uVar11 >> 0x20);
    if ((uVar8 - iVar7 < 0x7fffffed) &&
       (uVar10 = iVar1 * ((int)(uVar8 - iVar7) >> 2) * 2, uVar10 < (uint)uVar11)) {
      uVar10 = (uint)uVar11;
    }
    FUN_0c187e34(auStack_418,uVar10);
    iVar1 = iStack_410;
    if (iStack_410 != 0) {
      uVar9 = func_0x0c434888(auStack_318);
      FUN_0c0781a8(iVar1,auStack_318,uVar9);
    }
    iStack_410 = iVar1 + 0xc;
    FUN_0c187908(param_2,auStack_418);
    FUN_0c1878e0(auStack_418);
  } while( true );
}


