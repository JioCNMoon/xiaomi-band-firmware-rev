// set_wm_def_remind @ 0xc194c40  (thumb)

void set_wm_def_remind(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  int iVar9;
  int unaff_r7;
  int *unaff_r9;
  int iVar10;
  
  iVar1 = clearExcept(unaff_r4 + 0x10c,1);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *(undefined4 *)(unaff_r7 + 0xc) = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    CURL_SSLVERSION_TLSv1_3(*puVar2);
    uVar3 = 3;
    iVar1 = *(int *)(unaff_r7 + 0xc);
    uVar7 = 0x2c6737dd;
  }
  else {
    iVar9 = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    iVar4 = FUN_0c2ff458(iVar1,unaff_r7 + 0x10,8);
    if (iVar4 != 8) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *(undefined4 *)(unaff_r7 + 0xc) = *puVar2;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      CURL_SSLVERSION_TLSv1_3(*puVar2);
      FUN_0c06b0e8(3,0x2c6737f4,0x2c670e35,*(undefined4 *)(unaff_r7 + 0xc));
      FUN_0c2fdba4(iVar1);
      return;
    }
    iVar4 = FUN_0c17fd9c(800);
    func_0x0c4349f0(unaff_r7 + 0x18,unaff_r9 + 0x158,0x50);
    iVar10 = 0;
    while (uVar5 = FUN_0c2ff458(iVar1,iVar4,800), 0 < (int)uVar5) {
      *(uint *)(unaff_r7 + 0xc) = uVar5 / 0x50;
      *(uint *)(unaff_r7 + 8) = (uVar5 / 0x50) * 0x50 + iVar4;
      iVar6 = unaff_r7 + 0x18;
      iVar8 = iVar4;
      while (*(int *)(unaff_r7 + 8) != iVar8) {
        iVar6 = *unaff_r9;
        *(int *)(unaff_r7 + 4) = iVar8;
        (**(code **)(iVar6 + 0x38))();
        iVar6 = *(int *)(unaff_r7 + 4);
        iVar8 = iVar6 + 0x50;
      }
      iVar9 = iVar9 + *(int *)(unaff_r7 + 0xc);
      if (uVar5 == 800) {
        func_0x0c4349f0(unaff_r7 + 0x18,iVar6,0x50);
      }
      iVar10 = iVar10 + uVar5;
    }
    FUN_0c17fdac(iVar4);
    FUN_0c2fdba4(iVar1);
    if (*(int *)(unaff_r7 + 0x10) * 0x50 - iVar10 != 0) {
      FUN_0c06b0e8(4,0x2c67380c,0x2c670e35);
    }
    iVar1 = *(int *)(unaff_r7 + 0x10);
    if (iVar1 == iVar9) {
      return;
    }
    uVar3 = 4;
    uVar7 = 0x2c67381e;
  }
  FUN_0c06b0e8(uVar3,uVar7,0x2c670e35,iVar1);
  return;
}


