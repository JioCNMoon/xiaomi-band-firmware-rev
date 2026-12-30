// FUN_0c0821c8 @ 0xc0821c8  (thumb)

undefined4 FUN_0c0821c8(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_64;
  
  bVar1 = false;
  iVar10 = 0;
  while (iVar2 = FUN_0c06e7d6(param_2,param_3,0x2c5e8ed5), iVar2 != -1) {
    if (iVar2 == 0x73) {
      piVar6 = (int *)FUN_0c06f508();
      iVar10 = *piVar6;
    }
    else {
      if (iVar2 != 0x75) {
        uVar9 = 0x2c5ea266;
        goto LAB_0c0823de;
      }
      bVar1 = true;
    }
  }
  iVar2 = FUN_0c06f508();
  if (*(int *)(iVar2 + 8) < param_2) {
    uVar9 = 0x2c5ea3d2;
LAB_0c0823de:
    (**(code **)(param_1 + 0x14))(param_1,uVar9,*param_3);
    return 0xffffffff;
  }
  uVar9 = *param_3;
  if (iVar10 != 0) {
    func_0x0c4349c0(&uStack_78,0,0x2c);
    iVar10 = FUN_0c066952(iVar10,0x2c5e8ed9,auStack_b8);
    if (iVar10 != 0) {
      iVar2 = 0;
      puVar5 = (undefined4 *)0x2c5ea22c;
      do {
        iVar3 = FUN_0c0665d8(*puVar5,iVar10,3);
        if (iVar3 == 0) goto LAB_0c08224a;
        iVar2 = iVar2 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar2 != 0xc);
      iVar2 = -1;
LAB_0c08224a:
      iStack_68 = iVar2;
      if ((((((iVar2 != -1) && (iVar10 = FUN_0c066952(0,0x2c5e8ed9,auStack_b8), iVar10 != 0)) &&
            (iVar10 = FUN_0c065a9c(iVar10,0,10), iVar10 - 1U < 0x1f)) &&
           ((iStack_6c = iVar10, iVar10 = FUN_0c066952(0,0x2c5e8edc,auStack_b8), iVar10 != 0 &&
            (uVar4 = FUN_0c065a9c(iVar10,0,10), uVar4 < 0x18)))) &&
          ((uStack_70 = uVar4, iVar10 = FUN_0c066952(0,0x2c5e8edc,auStack_b8), iVar10 != 0 &&
           ((uVar4 = FUN_0c065a9c(iVar10,0,10), uVar4 < 0x3c &&
            (uStack_74 = uVar4, iVar10 = FUN_0c066952(0,0x2c5e8edc,auStack_b8), iVar10 != 0)))))) &&
         ((uVar4 = FUN_0c065a9c(iVar10,0,10), uVar4 < 0x3e &&
          (uStack_78 = uVar4, iVar10 = FUN_0c066952(0,0x2c5e8ed9,auStack_b8), iVar10 != 0)))) {
        iVar10 = FUN_0c065a9c(iVar10,0,10);
        uStack_64 = iVar10 - 0x76c;
        if (uStack_64 < 0xc9) {
          if (bVar1) {
            uStack_a8 = FUN_0c06e73c();
          }
          else {
            uStack_a8 = FUN_0c0712f4(&uStack_78);
          }
          uStack_a0 = 0;
          iVar10 = FUN_0c45f188(&uStack_a8);
          if (-1 < iVar10) {
            return 0;
          }
          pcVar11 = *(code **)(param_1 + 0x14);
          puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar7 = *puVar5;
          uVar8 = 0x2c5e8ee0;
          goto LAB_0c082318;
        }
      }
    }
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,uVar9);
    return 0xffffffff;
  }
  iVar10 = FUN_0c03b094(0,auStack_b8);
  if (iVar10 < 0) {
    pcVar11 = *(code **)(param_1 + 0x14);
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar7 = *puVar5;
    uVar8 = 0x2c5e8eb7;
  }
  else {
    if (bVar1) {
      iVar10 = FUN_0c06e72c();
      if (iVar10 == 0) {
        pcVar11 = *(code **)(param_1 + 0x14);
        puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar7 = *puVar5;
        uVar8 = 0x2c5e8eee;
        goto LAB_0c082318;
      }
    }
    else {
      iVar10 = FUN_0c0712d4(auStack_b8,&uStack_a8);
      if (iVar10 == 0) {
        pcVar11 = *(code **)(param_1 + 0x14);
        puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar7 = *puVar5;
        uVar8 = 0x2c5e8ef7;
        goto LAB_0c082318;
      }
    }
    iVar10 = FUN_0c068780(&uStack_78,0x50,0x2c5e8f03,&uStack_a8);
    if (-1 < iVar10) {
      (**(code **)(param_1 + 0x18))(param_1,0x2c706304,&uStack_78);
      return 0;
    }
    pcVar11 = *(code **)(param_1 + 0x14);
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar7 = *puVar5;
    uVar8 = 0x2c5e8f19;
  }
LAB_0c082318:
  (*pcVar11)(param_1,0x2c5ea2c5,uVar9,uVar8,uVar7);
  return 0xffffffff;
}


