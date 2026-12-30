// FUN_0c1369f4 @ 0xc1369f4  (thumb)

uint * FUN_0c1369f4(uint *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar6;
  
  while( true ) {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
    }
    uVar10 = uVar5 & 0xff;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    puVar7 = (uint *)param_1[10];
    if (puVar7 != (uint *)0x0) goto LAB_0c136a10;
    uVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getCurrentExceptionNumber();
      uVar9 = uVar9 & 0x1f;
    }
    if (uVar9 != 0) break;
    uVar5 = *param_1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar10);
    }
    if (uVar5 + 4 <= param_1[3]) {
      uVar9 = param_1[3] - 4;
      uVar11 = uVar9 / uVar5;
      iVar13 = uVar11 * uVar5;
      iVar2 = (*(code *)param_1[6])(param_1,iVar13 + 4);
      if (iVar2 == 0) {
        return (uint *)0x0;
      }
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar4 = (byte)uVar6;
      }
      uVar10 = (uint)bVar4;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar12 = uVar11 - 1;
      if (uVar5 <= uVar9) {
        puVar3 = (undefined4 *)((iVar13 - uVar5) + iVar2);
        do {
          *puVar3 = 0;
          if (param_1[10] == 0) {
            param_1[10] = (uint)puVar3;
            param_1[0xb] = (uint)puVar3;
          }
          else {
            *(undefined4 **)param_1[0xb] = puVar3;
            param_1[0xb] = (uint)puVar3;
          }
          puVar3 = (undefined4 *)((int)puVar3 - uVar5);
          iVar12 = iVar12 + -1;
        } while (iVar12 != -1);
      }
      *(undefined4 *)(iVar2 + iVar13) = 0;
      uVar5 = iVar2 + iVar13;
      if (param_1[0xe] == 0) {
        param_1[0xe] = uVar5;
      }
      else {
        *(uint *)param_1[0xf] = uVar5;
      }
      puVar7 = (uint *)param_1[10];
      param_1[0xf] = uVar5;
      if (puVar7 != (uint *)0x0) {
LAB_0c136a10:
        uVar5 = *puVar7;
        param_1[10] = uVar5;
        if (uVar5 == 0) {
          param_1[0xb] = 0;
        }
        else {
          (*(code *)param_1[8])(param_1);
        }
        *puVar7 = 0;
      }
LAB_0c136a20:
      param_1[0x10] = param_1[0x10] + 1;
LAB_0c136a26:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar10);
      }
      return puVar7;
    }
    if ((char)param_1[4] == '\0') {
      return (uint *)0x0;
    }
    iVar2 = FUN_0c146a98(param_1 + 0x12);
    if (iVar2 < 0) {
      return (uint *)0x0;
    }
  }
  puVar8 = (uint *)param_1[0xc];
  if (puVar8 == (uint *)0x0) goto LAB_0c136a26;
  uVar9 = *puVar8;
  param_1[0xc] = uVar9;
  if (uVar9 == 0) {
    param_1[0xd] = 0;
  }
  else {
    (*(code *)param_1[8])(param_1,uVar9,uVar5);
  }
  *puVar8 = 0;
  puVar7 = puVar8;
  goto LAB_0c136a20;
}


