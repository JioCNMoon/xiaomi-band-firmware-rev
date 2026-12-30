// FUN_0c358fd4 @ 0xc358fd4  (thumb)

void FUN_0c358fd4(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auStack_118 [24];
  undefined4 uStack_100;
  
  iVar10 = *param_1;
  if (iVar10 != 0) goto LAB_0c35900a;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70b14a,0x135,0x2c70b18b,0x2c70b15e,0x2c5e8ede,0x2c70a906);
  uVar7 = 0x135;
  while( true ) {
    FUN_0c064b8a(0x2c70a95b,uVar7,0);
LAB_0c35900a:
    iVar12 = *(int *)(iVar10 + 0x48);
    if (*(int *)(iVar10 + 0x50) == -1) {
      iVar1 = maxSize(*(undefined4 *)(iVar10 + 0x60),auStack_118);
      *(undefined4 *)(iVar10 + 0x50) = uStack_100;
      if (iVar1 < 0) {
        uVar11 = *(undefined4 *)(iVar10 + 0x60);
        puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar7 = CURL_SSLVERSION_TLSv1_3(*puVar2);
        FUN_0c35e5e0(3,0x2c70b19c,0x2c70b14a,0x140,uVar11,uVar7);
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        *(int *)(iVar10 + 0x44) = -*piVar3;
        return;
      }
    }
    else {
      iVar1 = 0;
    }
    iVar9 = *(int *)(iVar10 + 0x54);
    if (iVar9 == -1) {
      iVar9 = 0;
    }
    *(int *)(iVar10 + 0x54) = iVar9;
    uVar7 = *(undefined4 *)(iVar10 + 0x48);
    uVar11 = *(undefined4 *)(iVar10 + 0x60);
    FUN_0c35e5e0(1,0x2c70b1ca,0x2c70b14a,0x148,uVar11,uVar7,iVar9);
    if ((iVar12 != 1) && (iVar4 = FUN_0c352ffc(), iVar4 == 0)) {
      *(undefined4 *)(iVar10 + 0x44) = 0xffffffe4;
      FUN_0c35e5e0(3,0x2c70b1fb,0x2c70b14a,0x14b,uVar11,uVar7,iVar9);
      return;
    }
    uVar14 = clearExcept(*(undefined4 *)(iVar10 + 0x60),*(undefined4 *)(iVar10 + 0x48),0x1ff);
    if (-1 < (int)uVar14) goto LAB_0c359132;
    *(undefined4 *)(iVar10 + 0x48) = 1;
    FUN_0c0675c0(auStack_118,*(undefined4 *)(iVar10 + 0x60),0xff);
    puVar5 = (undefined1 *)FUN_0c066682(auStack_118,0x2f);
    if (puVar5 != (undefined1 *)0x0) break;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70b14a,0x155,0x2c70b24e,0x2c70b15e,0x2c5e8ede,0x2c70b23c);
    uVar7 = 0x155;
  }
  *puVar5 = 0;
  FUN_0c358f40(auStack_118,iVar10);
  uVar14 = clearExcept(*(undefined4 *)(iVar10 + 0x60),iVar12,0x1ff);
  if ((int)uVar14 < 0) {
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    *(int *)(iVar10 + 0x44) = -*piVar3;
    uVar11 = *(undefined4 *)(iVar10 + 0x60);
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar7 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c35e5e0(3,0x2c70b25f,0x2c70b14a,0x15b,uVar11,uVar7);
    return;
  }
LAB_0c359132:
  uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar11 = (undefined4)uVar14;
  if (iVar12 == 1) {
    iVar12 = FUN_0c2fe1f4(uVar11,uVar7,*(undefined4 *)(iVar10 + 0x54),0,0);
    *(int *)(iVar10 + 0x44) = iVar12;
    if (iVar12 < 0) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      uVar13 = *(undefined4 *)(iVar10 + 0x60);
      iVar1 = -*piVar3;
      uVar6 = CURL_SSLVERSION_TLSv1_3(iVar1);
      uVar7 = 0x164;
      goto LAB_0c359164;
    }
    uVar7 = FUN_0c071170(*(undefined4 *)(iVar10 + 0x50));
    *(undefined4 *)(iVar10 + 100) = uVar7;
    iVar1 = FUN_0c2ff458(uVar11,uVar7,*(undefined4 *)(iVar10 + 0x50));
    *(int *)(iVar10 + 0x50) = iVar1;
    if (-1 < iVar1) goto LAB_0c3591a8;
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    uVar13 = *(undefined4 *)(iVar10 + 0x60);
    iVar1 = -*piVar3;
    uVar6 = CURL_SSLVERSION_TLSv1_3(iVar1);
    uVar7 = 0x16b;
    uVar8 = 0x2c70b294;
  }
  else {
    if ((*(int *)(iVar10 + 100) == 0) || (*(int *)(iVar10 + 0x50) == 0)) goto LAB_0c3591a8;
    iVar12 = FUN_0c2fe1f4(uVar11,uVar7,*(undefined4 *)(iVar10 + 0x54),0,0);
    *(int *)(iVar10 + 0x44) = iVar12;
    if (iVar12 < 0) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      uVar13 = *(undefined4 *)(iVar10 + 0x60);
      iVar1 = *piVar3;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar6 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      iVar1 = -iVar1;
      uVar7 = 0x173;
    }
    else {
      iVar1 = FUN_0c2ff0fc(uVar11,*(undefined4 *)(iVar10 + 100),*(undefined4 *)(iVar10 + 0x50));
      if (-1 < iVar1) goto LAB_0c3591a8;
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      uVar13 = *(undefined4 *)(iVar10 + 0x60);
      iVar1 = *piVar3;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar6 = CURL_SSLVERSION_TLSv1_3(*puVar2);
      iVar1 = -iVar1;
      uVar7 = 0x178;
    }
LAB_0c359164:
    uVar8 = 0x2c70b25f;
  }
  FUN_0c35e5e0(3,uVar8,0x2c70b14a,uVar7,uVar13,uVar6);
LAB_0c3591a8:
  FUN_0c2fdba4(uVar11);
  *(int *)(iVar10 + 0x44) = iVar1;
  return;
}


