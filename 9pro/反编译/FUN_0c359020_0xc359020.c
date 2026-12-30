// FUN_0c359020 @ 0xc359020  (thumb)

void FUN_0c359020(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar7;
  int unaff_r7;
  int unaff_r8;
  char in_NG;
  char in_OV;
  undefined8 uVar8;
  
code_r0x0c359020:
  *(undefined4 *)(unaff_r4 + 0x50) = in_r3;
  if (in_NG != in_OV) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    CURL_SSLVERSION_TLSv1_3(*puVar1);
    FUN_0c35e5e0(3,0x2c70b19c,0x2c70b14a,0x140);
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *(int *)(unaff_r4 + 0x44) = -*piVar2;
    return;
  }
  do {
    iVar5 = *(int *)(unaff_r4 + 0x54);
    if (iVar5 == -1) {
      iVar5 = 0;
    }
    *(int *)(unaff_r4 + 0x54) = iVar5;
    FUN_0c35e5e0(1,0x2c70b1ca,0x2c70b14a,0x148);
    if ((unaff_r8 != 1) && (iVar5 = FUN_0c352ffc(), iVar5 == 0)) {
      *(undefined4 *)(unaff_r4 + 0x44) = 0xffffffe4;
      FUN_0c35e5e0(3,0x2c70b1fb,0x2c70b14a,0x14b);
      return;
    }
    uVar8 = clearExcept(*(undefined4 *)(unaff_r4 + 0x60),*(undefined4 *)(unaff_r4 + 0x48),0x1ff);
    if (-1 < (int)uVar8) {
LAB_0c359132:
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar7 = (undefined4)uVar8;
      if (unaff_r8 == 1) {
        iVar5 = FUN_0c2fe1f4(uVar7,uVar6,*(undefined4 *)(unaff_r4 + 0x54));
        *(int *)(unaff_r4 + 0x44) = iVar5;
        if (iVar5 < 0) {
          piVar2 = (int *)nfc_app_bridge_sem_timedwait();
          unaff_r5 = -*piVar2;
          CURL_SSLVERSION_TLSv1_3(unaff_r5);
          uVar6 = 0x164;
          goto LAB_0c359164;
        }
        uVar6 = FUN_0c071170(*(undefined4 *)(unaff_r4 + 0x50));
        *(undefined4 *)(unaff_r4 + 100) = uVar6;
        unaff_r5 = FUN_0c2ff458(uVar7,uVar6,*(undefined4 *)(unaff_r4 + 0x50));
        *(int *)(unaff_r4 + 0x50) = unaff_r5;
        if (-1 < unaff_r5) goto LAB_0c3591a8;
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
        unaff_r5 = -*piVar2;
        CURL_SSLVERSION_TLSv1_3(unaff_r5);
        uVar6 = 0x16b;
        uVar4 = 0x2c70b294;
      }
      else {
        if ((*(int *)(unaff_r4 + 100) == 0) || (*(int *)(unaff_r4 + 0x50) == 0)) goto LAB_0c3591a8;
        iVar5 = FUN_0c2fe1f4(uVar7,uVar6,*(undefined4 *)(unaff_r4 + 0x54));
        *(int *)(unaff_r4 + 0x44) = iVar5;
        if (iVar5 < 0) {
          piVar2 = (int *)nfc_app_bridge_sem_timedwait();
          iVar5 = *piVar2;
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          CURL_SSLVERSION_TLSv1_3(*puVar1);
          unaff_r5 = -iVar5;
          uVar6 = 0x173;
        }
        else {
          unaff_r5 = FUN_0c2ff0fc(uVar7,*(undefined4 *)(unaff_r4 + 100),
                                  *(undefined4 *)(unaff_r4 + 0x50));
          if (-1 < unaff_r5) goto LAB_0c3591a8;
          piVar2 = (int *)nfc_app_bridge_sem_timedwait();
          iVar5 = *piVar2;
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          CURL_SSLVERSION_TLSv1_3(*puVar1);
          unaff_r5 = -iVar5;
          uVar6 = 0x178;
        }
LAB_0c359164:
        uVar4 = 0x2c70b25f;
      }
      FUN_0c35e5e0(3,uVar4,0x2c70b14a,uVar6);
LAB_0c3591a8:
      FUN_0c2fdba4(uVar7);
      *(int *)(unaff_r4 + 0x44) = unaff_r5;
      return;
    }
    *(undefined4 *)(unaff_r4 + 0x48) = 1;
    FUN_0c0675c0();
    puVar3 = (undefined1 *)FUN_0c066682();
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      FUN_0c358f40();
      uVar8 = clearExcept(*(undefined4 *)(unaff_r4 + 0x60),unaff_r8,0x1ff);
      if ((int)uVar8 < 0) {
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
        *(int *)(unaff_r4 + 0x44) = -*piVar2;
        puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        CURL_SSLVERSION_TLSv1_3(*puVar1);
        FUN_0c35e5e0(3,0x2c70b25f,0x2c70b14a,0x15b);
        return;
      }
      goto LAB_0c359132;
    }
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70b14a,0x155);
    FUN_0c064b8a(0x2c70a95b,0x155,0);
    unaff_r8 = *(int *)(unaff_r4 + 0x48);
    if (*(int *)(unaff_r4 + 0x50) == -1) break;
    unaff_r5 = 0;
  } while( true );
  unaff_r5 = maxSize(*(undefined4 *)(unaff_r4 + 0x60));
  in_r3 = *(undefined4 *)(unaff_r7 + 0x18);
  in_NG = unaff_r5 < 0;
  in_OV = '\0';
  goto code_r0x0c359020;
}


