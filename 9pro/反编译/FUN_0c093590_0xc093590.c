// FUN_0c093590 @ 0xc093590  (thumb)

void FUN_0c093590(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int unaff_r5;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 *unaff_r11;
  int iStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int iStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  
  if (*(int *)(param_1 + 0x68) < 0) {
    uVar4 = 0x37a;
    goto LAB_0c0935d2;
  }
  unaff_r9 = 0;
  iStack_8c = param_1 + 0x6c;
  unaff_r11 = &uStack_68;
LAB_0c0935ae:
  unaff_r5 = *(int *)(param_1 + 0x6c);
  if (unaff_r5 == iStack_8c) {
    return;
  }
  unaff_r10 = unaff_r5 + -0x2c;
  if (param_1 == *(int *)(unaff_r5 + -4)) goto LAB_0c0935d8;
  uVar4 = 0x382;
LAB_0c0935d2:
  while( true ) {
    FUN_0c064b8a(0x2c62468a,uVar4,0);
LAB_0c0935d8:
    puVar7 = (undefined4 *)(*(int *)(unaff_r5 + 0xc) + *(int *)(unaff_r5 + 8) * 8);
    iVar9 = *(int *)(unaff_r5 + 0x10) - *(int *)(unaff_r5 + 8);
    iVar6 = *(int *)(unaff_r5 + -8);
    if (iVar6 == 0) break;
    if ((*(uint *)(iVar6 + 0x2c) & 3) != 0) {
      uVar2 = 0xfffffff7;
      goto LAB_0c0935f8;
    }
    cVar1 = *(char *)(iVar6 + 8);
    if (cVar1 == '\f') {
LAB_0c09361c:
      iVar6 = *(int *)(iVar6 + 0x68);
    }
    else if (cVar1 == '\x0f') {
      iVar6 = *(int *)(iVar6 + 100);
    }
    else {
      if (cVar1 == '\a') goto LAB_0c09361c;
      iVar6 = -1;
    }
    func_0x0c4349c0(unaff_r11,0,0x40);
    if (-1 < iVar6) {
      uStack_64 = 1;
      uStack_60 = 1;
      uStack_70 = 0x10;
      uStack_68 = 0x10;
      uStack_84 = unaff_r9;
      uStack_80 = unaff_r9;
      puStack_7c = puVar7;
      iStack_78 = iVar9;
      puStack_74 = unaff_r11;
      uStack_6c = unaff_r9;
      iStack_5c = iVar6;
      do {
        uVar2 = FUN_0c45f2d2(*(undefined4 *)(param_1 + 0x68),&uStack_84);
        if (uVar2 != 0xffffffff) goto LAB_0c0936c0;
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      } while (*piVar3 == 4);
      goto LAB_0c093678;
    }
    uVar4 = 0x34c;
  }
  do {
    if (iVar9 == 1) {
      uVar2 = FUN_0c2ff0fc(*(undefined4 *)(param_1 + 0x68),*puVar7,puVar7[1]);
    }
    else {
      uVar2 = FUN_0c06e754(*(undefined4 *)(param_1 + 0x68),puVar7,iVar9);
    }
    if (uVar2 != 0xffffffff) goto LAB_0c0936c0;
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar3 == 4);
  goto LAB_0c093678;
LAB_0c0936c0:
  if ((int)uVar2 < 0) {
LAB_0c093678:
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    if (((*piVar3 == 0xb) || (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 == 0xb)) ||
       (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 == 0x69)) goto LAB_0c093682;
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar6 = *piVar3;
    uVar2 = -iVar6;
    if (0 < iVar6) {
      if (iVar6 != 0xb) {
LAB_0c0935f8:
        *(uint *)(unaff_r5 + 0x14) = uVar2;
        FUN_0c092040(unaff_r10);
        FUN_0c092b88(*(undefined4 *)(param_1 + 4),param_1 + 0x44,4);
        return;
      }
      goto LAB_0c093682;
    }
  }
  *(undefined4 *)(unaff_r5 + -8) = unaff_r9;
  if (uVar2 <= *(uint *)(param_1 + 0x30)) goto LAB_0c0936fe;
  uVar4 = 0x2e7;
  goto LAB_0c0935d2;
LAB_0c0936fe:
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) - uVar2;
  piVar3 = (int *)(*(int *)(unaff_r5 + 0xc) + *(int *)(unaff_r5 + 8) * 8);
  do {
    uVar5 = piVar3[1];
    uVar8 = uVar5;
    if (uVar2 <= uVar5) {
      uVar8 = uVar2;
    }
    piVar3[1] = uVar5 - uVar8;
    uVar2 = uVar2 - uVar8;
    *piVar3 = *piVar3 + uVar8;
    piVar3 = piVar3 + (uint)(uVar5 - uVar8 == 0) * 2;
  } while (uVar2 != 0);
  iVar6 = (int)piVar3 - *(int *)(unaff_r5 + 0xc) >> 3;
  *(int *)(unaff_r5 + 8) = iVar6;
  if (iVar6 == *(int *)(unaff_r5 + 0x10)) {
    FUN_0c092040(unaff_r10);
    return;
  }
LAB_0c093682:
  if (-1 < *(int *)(param_1 + 0x2c) << 0xb) {
    FUN_0c092a44(*(undefined4 *)(param_1 + 4),param_1 + 0x44,4);
    return;
  }
  goto LAB_0c0935ae;
}


