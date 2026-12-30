// FUN_0c0949f8 @ 0xc0949f8  (thumb)

int FUN_0c0949f8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 auStack_a0 [8];
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int aiStack_50 [2];
  int iStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar4 = (int *)param_1[6];
  uStack_98 = 0;
  iStack_94 = 0;
  uVar9 = clearExcept(*param_1,1);
  iVar7 = (int)uVar9;
  if (0 < iVar7) goto LAB_0c094a6e;
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
  uVar10 = 0x2c624b20;
  uVar3 = 0xae;
LAB_0c094a2a:
  http_code(0x2c624736,uVar2,0x2c624655,uVar3,uVar10);
  do {
    FUN_0c2fdba4(iVar7);
    iVar7 = iStack_88;
    iStack_70 = iStack_90;
    iStack_6c = iStack_8c;
    iStack_68 = iStack_88;
    uStack_64 = uStack_84;
    piVar4 = &iStack_60;
    iStack_60 = iStack_80;
    iStack_5c = iStack_7c;
    iStack_58 = iStack_78;
    iStack_54 = iStack_74;
    if (iStack_88 != 0) {
      iStack_70 = 0;
      iStack_6c = 0;
      func_0x0c4349f0(&iStack_70,iStack_88,8);
      func_0x0c4349f0(auStack_a0,iVar7 + 8,4);
      sport_fitness(iVar7 + 0xc,&iStack_88);
      sport_fitness(iStack_88,&iStack_70);
      uVar2 = sport_fitness(iStack_70,&iStack_68);
      uVar2 = sport_fitness(uVar2,&iStack_60);
      sport_fitness(uVar2,&iStack_58);
      sport_fitness(iStack_68,aiStack_50);
      func_0x0c4349f0(&iStack_48,aiStack_50[0] + 4);
      uVar2 = sport_fitness(aiStack_50[0] + 8,auStack_44);
      sport_fitness(uVar2,&uStack_3c);
      sport_fitness(uStack_3c,&uStack_3c);
      sport_fitness(iStack_60,&uStack_30);
      func_0x0c4349f0(&iStack_34,uStack_30,4);
      sport_fitness(iStack_60 + 8,&uStack_30);
      uVar2 = FUN_0c071170(uStack_38);
      iVar7 = 0;
      param_1[10] = uStack_38;
      param_1[9] = uVar2;
      func_0x0c4349f0(uVar2,uStack_3c);
      uStack_98 = 0;
      iStack_94 = 0;
      iVar8 = FUN_0c0a3740(&uStack_98,iStack_58,iStack_54);
      if (iVar8 == 0) {
        iVar7 = FUN_0c071170(0x20);
        if (iVar7 == 0) {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
          uVar10 = 0x2c624c93;
          uVar2 = 0x108;
          goto LAB_0c094c72;
        }
        iVar8 = draw_buf_rotate(0x2c626188,iStack_68,uStack_64,iVar7);
        if (iVar8 != 0) {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
          uVar10 = 0x2c624cc6;
          uVar2 = 0x10b;
          goto LAB_0c094c72;
        }
        iVar8 = FUN_0c452114(&uStack_98,6,iVar7,0x20,uStack_30,uStack_2c);
        if (iVar8 != 0) {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
          uVar10 = 0x2c624d0c;
          uVar2 = 0x10e;
          goto LAB_0c094c72;
        }
      }
      else {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
        uVar10 = 0x2c624c47;
        uVar2 = 0x104;
LAB_0c094c72:
        http_code(0x2c624736,uVar3,0x2c624655,uVar2,uVar10);
      }
      FUN_0c070790(iVar7);
      lv_disp_flush_dcache(&uStack_98);
      if (iVar8 == 0) {
        if (iStack_48 == iStack_34) {
          iVar7 = FUN_0c071170(0x20);
          if (iVar7 == 0) {
            puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
            http_code(0x2c624736,uVar2,0x2c624655,0x120,0x2c624e6b);
            iVar6 = -1;
          }
          else {
            iVar6 = 0;
          }
          FUN_0c070790(iVar7);
          if (iVar6 == 0) goto LAB_0c094ca8;
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
          uVar10 = 0x2c624e94;
          uVar2 = 0x148;
        }
        else {
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
          uVar10 = 0x2c624e12;
          uVar2 = 0x145;
        }
      }
      else {
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar1);
        uVar10 = 0x2c624d92;
        uVar2 = 0x141;
      }
      http_code(0x2c624736,uVar3,0x2c624655,uVar2,uVar10);
LAB_0c094ca8:
      FUN_0c070790(iStack_90);
      return iVar8;
    }
    uVar9 = FUN_0c064b8a(0x2c624655,0x98,0);
    iVar7 = 0;
LAB_0c094a6e:
    uVar5 = -(int)piVar4 - 6;
    FUN_0c2fe1f4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar5,(int)uVar5 >> 0x1f,2);
    uVar9 = FUN_0c2ff458(iVar7,&uStack_98,4);
    if ((int)uVar9 < 1) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
      uVar10 = 0x2c624b44;
      uVar3 = 0xb3;
      goto LAB_0c094a2a;
    }
    FUN_0c2fe1f4(iVar7,(int)((ulonglong)uVar9 >> 0x20),uStack_98 - 0x18,
                 iStack_94 - (uint)(uStack_98 < 0x18),0);
    uVar9 = FUN_0c2ff458(iVar7,&uStack_84,4);
    if ((int)uVar9 < 1) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
      uVar10 = 0x2c624b6f;
      uVar3 = 0xb8;
      goto LAB_0c094a2a;
    }
    iVar8 = uStack_98 - uStack_84;
    FUN_0c2fe1f4(iVar7,(int)((ulonglong)uVar9 >> 0x20),iVar8,
                 iStack_94 - (uint)(uStack_98 < uStack_84),0);
    iStack_88 = FUN_0c071170(uStack_84);
    if (iStack_88 == 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
      uVar10 = 0x2c624ba2;
      uVar3 = 0xbd;
      goto LAB_0c094a2a;
    }
    uVar9 = FUN_0c2ff458(iVar7,iStack_88,uStack_84);
    if ((int)uVar9 < 1) break;
    iVar6 = -(int)piVar4 + -0x16;
    FUN_0c2fe1f4(iVar7,(int)((ulonglong)uVar9 >> 0x20),iVar6,
                 ((int)uVar5 >> 0x1f) - (uint)(uVar5 < 0x10),2);
    iStack_74 = -iVar6;
    uVar9 = FUN_0c2fe1f4(iVar7,extraout_r1,0,0,1);
    iStack_78 = (int)uVar9;
    iStack_80 = FUN_0c2fe1f4(iVar7,(int)((ulonglong)uVar9 >> 0x20),uStack_98,iStack_94,0);
    iStack_7c = (int)uVar9 - uStack_98;
    iStack_90 = iStack_88;
    iStack_8c = iVar8;
  } while( true );
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar2 = CURL_SSLVERSION_TLSv1_3(*puVar1);
  uVar10 = 0x2c624bf6;
  uVar3 = 0xbf;
  goto LAB_0c094a2a;
}


