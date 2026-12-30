// algo_wrist_tilt @ 0xc09bce0  (thumb)

uint algo_wrist_tilt(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined4 uStack_2048;
  undefined4 uStack_2044;
  uint uStack_2040;
  undefined1 auStack_2030 [8196];
  
  uVar11 = *(uint *)(param_1 + 0xd0);
  iVar14 = *(int *)(param_1 + 0xd4);
  uVar10 = 0;
  bVar1 = true;
  uVar7 = *(uint *)(param_1 + 0x108);
  uVar8 = *(undefined4 *)(param_1 + 0xc0);
  uVar9 = *(undefined4 *)(param_1 + 0xbc);
LAB_0c09bd10:
  if (uVar7 <= uVar10) {
LAB_0c09bd56:
    if (uVar10 != 0xffffffff) {
      *(uint *)(param_1 + 0xd0) = uVar11;
      *(int *)(param_1 + 0xd4) = iVar14;
    }
    return uVar10;
  }
  uVar12 = uVar7 - uVar10;
  uVar2 = uVar7;
  if (0x1fff < uVar12) {
    uVar12 = 0x2000;
  }
  do {
    if (bVar1) {
      uVar2 = FUN_0c2ff3c0(uVar8,auStack_2030,uVar12,uVar2,uVar11,iVar14);
    }
    else {
      uVar2 = FUN_0c2ff458(uVar8,auStack_2030,uVar12);
    }
    if (uVar2 != 0xffffffff) {
      if (uVar2 == 0) goto LAB_0c09bd56;
      iVar13 = 0;
      goto LAB_0c09bdc0;
    }
    puVar3 = (uint *)nfc_app_bridge_sem_timedwait();
    uVar2 = *puVar3;
  } while (uVar2 == 4);
  if (bVar1) {
    if (uVar10 != 0) goto LAB_0c09bd56;
    piVar4 = (int *)nfc_app_bridge_sem_timedwait();
    if ((*piVar4 == 5) || (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 == 0x1d)) {
      bVar1 = false;
      goto LAB_0c09bd10;
    }
  }
  else if (uVar10 != 0) goto LAB_0c09bd56;
  return 0xffffffff;
LAB_0c09bdc0:
  if (iVar13 < (int)uVar2) {
    do {
      iVar5 = FUN_0c2ff0fc(uVar9);
      if (iVar5 != -1) {
        iVar13 = iVar13 + iVar5;
        goto LAB_0c09bdc0;
      }
      piVar4 = (int *)nfc_app_bridge_sem_timedwait();
    } while (*piVar4 == 4);
    piVar4 = (int *)nfc_app_bridge_sem_timedwait();
    if ((*piVar4 != 0xb) && (piVar4 = (int *)nfc_app_bridge_sem_timedwait(), *piVar4 != 0xb)) {
      return 0xffffffff;
    }
    uStack_2044 = 4;
    uStack_2040 = 0;
    uStack_2048 = uVar9;
    while (iVar5 = FUN_0c2fe34c(&uStack_2048,1,0xffffffff), iVar5 == -1) {
      piVar4 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar4 != 4) goto LAB_0c09be28;
    }
    if ((uStack_2040 & 0xfffffffb) != 0) {
LAB_0c09be28:
      puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar6 = 5;
      return 0xffffffff;
    }
    goto LAB_0c09bdc0;
  }
  bVar15 = CARRY4(uVar2,uVar11);
  uVar11 = uVar2 + uVar11;
  iVar14 = iVar14 + ((int)uVar2 >> 0x1f) + (uint)bVar15;
  uVar10 = uVar2 + uVar10;
  goto LAB_0c09bd10;
}


