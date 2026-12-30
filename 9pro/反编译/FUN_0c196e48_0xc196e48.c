// FUN_0c196e48 @ 0xc196e48  (thumb)

int FUN_0c196e48(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int iVar4;
  int unaff_r7;
  int unaff_r8;
  uint uVar5;
  int in_r12;
  int in_lr;
  
  if (in_r12 * (unaff_r8 - in_lr >> 2) + 1U < 0x15555556) goto LAB_0c196e78;
LAB_0c196e5a:
  do {
    FUN_0c064b80();
LAB_0c196e78:
    FUN_0c187e34();
    iVar4 = *(int *)(unaff_r7 + 8);
    if (iVar4 != 0) {
      uVar3 = func_0x0c434888(unaff_r7 + 0x100);
      FUN_0c0781a8(iVar4,unaff_r7 + 0x100,uVar3);
    }
    *(int *)(unaff_r7 + 8) = iVar4 + 0xc;
    FUN_0c187908();
    FUN_0c1878e0();
    iVar4 = FUN_0c2ff490(unaff_r4 + 0x20c,unaff_r7 + 0x200);
    if (iVar4 == 0) {
      FUN_0c06b0e8(6,0x2c673f4b,0x2c670e35,0x2c674d59);
      uVar5 = unaff_r5[1];
      if (uVar5 < (uint)unaff_r5[2]) {
        if (uVar5 != 0) {
          uVar3 = func_0x0c434888(unaff_r7 + 0x200);
          FUN_0c0781a8(uVar5,unaff_r7 + 0x200,uVar3);
        }
        unaff_r5[1] = uVar5 + 0xc;
      }
      else {
        if (0x15555555 < ((int)(uVar5 - *unaff_r5) >> 2) * -0x55555555 + 1U) goto LAB_0c196e5a;
        FUN_0c187e34();
        iVar4 = *(int *)(unaff_r7 + 8);
        if (iVar4 != 0) {
          uVar3 = func_0x0c434888(unaff_r7 + 0x200);
          FUN_0c0781a8(iVar4,unaff_r7 + 0x200,uVar3);
        }
        *(int *)(unaff_r7 + 8) = iVar4 + 0xc;
        FUN_0c187908();
        FUN_0c1878e0();
      }
    }
    else {
      nfc_app_bridge_sem_timedwait();
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      CURL_SSLVERSION_TLSv1_3(*puVar1);
      FUN_0c06b0e8(3,0x2c673f25,0x2c670e35,0x2c674d59);
    }
    if (*(char *)(*(int *)(unaff_r4 + 0x108) + 8) == '\0') goto LAB_0c196d9a;
    iVar4 = FUN_0c2ff490(unaff_r4 + 0x30c,unaff_r7 + 0x300);
    if (iVar4 != 0) {
      nfc_app_bridge_sem_timedwait();
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      CURL_SSLVERSION_TLSv1_3(*puVar1);
      FUN_0c06b0e8(3,0x2c673f69,0x2c670e35,0x2c674d59);
      goto LAB_0c196d9a;
    }
    FUN_0c06b0e8(6,0x2c673f95,0x2c670e35,0x2c674d59);
    uVar5 = unaff_r5[1];
    if (uVar5 < (uint)unaff_r5[2]) {
      if (uVar5 != 0) {
        uVar3 = func_0x0c434888(unaff_r7 + 0x300);
        FUN_0c0781a8(uVar5,unaff_r7 + 0x300,uVar3);
      }
      unaff_r5[1] = uVar5 + 0xc;
      goto LAB_0c196d9a;
    }
    if (((int)(uVar5 - *unaff_r5) >> 2) * -0x55555555 + 1U < 0x15555556) {
      FUN_0c187e34();
      iVar4 = *(int *)(unaff_r7 + 8);
      if (iVar4 != 0) {
        uVar3 = func_0x0c434888(unaff_r7 + 0x300);
        FUN_0c0781a8(iVar4,unaff_r7 + 0x300,uVar3);
      }
      *(int *)(unaff_r7 + 8) = iVar4 + 0xc;
      FUN_0c187908();
      FUN_0c1878e0();
LAB_0c196d9a:
      iVar4 = unaff_r4 + 0xcc;
      func_0x0c4349c0();
      FUN_0c0e0ab4(iVar4);
      if (*(char *)(*(int *)(unaff_r4 + 0x108) + 8) != '\0') {
        iVar2 = FUN_0c2ff490(unaff_r4 + 0x40c);
        if (iVar2 == 0) {
          FUN_0c06b0e8(6,0x2c673fe1,0x2c670e35,0x2c674d59);
        }
        else {
          nfc_app_bridge_sem_timedwait();
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          CURL_SSLVERSION_TLSv1_3(*puVar1);
          FUN_0c06b0e8(3,0x2c673fb4,0x2c670e35,0x2c674d59);
        }
      }
      FUN_0c0e5ad0(iVar4);
      return iVar4;
    }
  } while( true );
}


