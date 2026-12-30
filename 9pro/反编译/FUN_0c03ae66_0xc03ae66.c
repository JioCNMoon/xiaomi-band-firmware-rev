// FUN_0c03ae66 @ 0xc03ae66  (thumb)

void FUN_0c03ae66(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint *puVar5;
  byte bVar6;
  undefined4 uVar7;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar8;
  
  puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  uVar7 = *puVar4;
  uVar2 = *(undefined2 *)(param_1 + 0x22);
  while( true ) {
    bVar6 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar8 = getBasePriority();
      bVar6 = (byte)uVar8;
    }
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority(0x80);
    }
    uVar1 = *(ushort *)(param_1 + 0x1e);
    if (((uVar1 & 0x200) != 0) ||
       (puVar5 = (uint *)FUN_0c064898(param_1 + 0x58), puVar5 == (uint *)0x0)) break;
    *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) | 0x200;
    *puVar5 = uVar1 & 0x200;
    if (*(int *)(param_1 + 0x60) == 0) {
      *(uint **)(param_1 + 0x60) = puVar5;
    }
    else {
      **(int **)(param_1 + 100) = (int)puVar5;
    }
    *(uint **)(param_1 + 100) = puVar5;
    uVar12 = *(uint *)(param_1 + 0x50);
    uVar10 = puVar5[2];
    *(uint *)(param_1 + 0x50) = uVar12 | uVar10;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority((uint)bVar6);
    }
    (*(code *)puVar5[1])((char)puVar5[3],puVar5 + 3,0);
    uVar9 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar9 = getBasePriority();
    }
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority(0x80);
    }
    *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) & 0xfdff;
    puVar11 = *(uint **)(param_1 + 0x60);
    *(uint *)(param_1 + 0x50) =
         (*(uint *)(param_1 + 0x50) ^ uVar12) & (*(uint *)(param_1 + 0x50) ^ (uVar12 | uVar10)) ^
         uVar12;
    if (puVar11 != (uint *)0x0) {
      if (puVar11 == puVar5) {
        *(uint *)(param_1 + 0x60) = *puVar5;
        if (*(uint **)(param_1 + 100) == puVar5) {
          *(undefined4 *)(param_1 + 100) = 0;
        }
      }
      else {
        do {
          if ((uint *)*puVar11 == puVar5) {
            FUN_0c478604(puVar11,param_1 + 0x60);
          }
          puVar11 = (uint *)*puVar11;
        } while (puVar11 != (uint *)0x0);
      }
    }
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority(uVar9 & 0xff);
    }
    FUN_0c47dea0();
    FUN_0c03a7b8(puVar5);
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority((uint)bVar6);
  }
  puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar4 = uVar7;
  *(undefined2 *)(param_1 + 0x22) = uVar2;
  return;
}


