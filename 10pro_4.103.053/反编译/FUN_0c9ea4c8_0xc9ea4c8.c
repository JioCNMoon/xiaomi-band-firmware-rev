// FUN_0c9ea4c8 @ 0xc9ea4c8  (thumb)

void FUN_0c9ea4c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  uVar3 = FUN_0c9ead68(param_1 + 0x78,0);
  uVar4 = FUN_0c9ead68(param_1 + 0x78,1);
  uVar2 = uVar4;
  if ((uVar4 < uVar3) && (uVar2 = uVar3, **(int **)(param_1 + 0x6c) != 0)) {
    uVar2 = uVar4;
    uVar3 = uVar4;
  }
  puVar5 = *(uint **)(param_1 + 0x70);
  uVar4 = *puVar5;
  if (uVar4 != 0xfffffffe) {
    iVar6 = 0;
    uVar9 = uVar4;
    puVar8 = puVar5;
    do {
      if ((uVar9 != 0xffffffff) && (uVar3 <= uVar9)) {
        *(uint *)(param_1 + 0x9c) = puVar5[iVar6];
        uVar4 = *puVar5;
        if (uVar4 == 0xfffffffe) goto FUN_0c9ea244;
        break;
      }
      puVar8 = puVar8 + 1;
      uVar9 = *puVar8;
      iVar6 = iVar6 + 1;
    } while (uVar9 != 0xfffffffe);
    iVar10 = 0;
    iVar6 = -2;
    puVar8 = puVar5;
    do {
      iVar7 = iVar6;
      if ((uVar4 != 0xffffffff) && (iVar7 = iVar10, uVar2 < uVar4)) break;
      puVar8 = puVar8 + 1;
      uVar4 = *puVar8;
      iVar10 = iVar10 + 1;
      iVar6 = iVar7;
    } while (uVar4 != 0xfffffffe);
    if (-1 < iVar6) {
      uVar4 = puVar5[iVar6];
    }
    if (-1 < iVar6) {
      *(uint *)(param_1 + 0xa0) = uVar4;
    }
  }
FUN_0c9ea244:
  if (((*(char *)(param_1 + 0xa4) == '\0') && (*(int *)(param_1 + 0x68) != 0)) &&
     (pcVar11 = *(code **)(*(int *)(param_1 + 0x68) + 0x70), pcVar11 != (code *)0x0)) {
    uVar2 = (*pcVar11)();
    puVar5 = *(uint **)(param_1 + 0x70);
    uVar3 = *puVar5;
    if (uVar3 != 0xfffffffe) {
      iVar6 = 0;
      puVar8 = puVar5;
      while ((uVar3 == 0xffffffff || (uVar3 < uVar2))) {
        puVar8 = puVar8 + 1;
        uVar3 = *puVar8;
        iVar6 = iVar6 + 1;
        if (uVar3 == 0xfffffffe) {
          return;
        }
      }
      uVar3 = puVar5[iVar6];
      uVar2 = (**(code **)(*(int *)(param_1 + 0x6c) + 0xc))(param_1);
      if (uVar3 == uVar2) {
        return;
      }
      uStack_30 = uVar2;
      uStack_2c = uVar3;
      if (*(int *)(param_1 + 0x98) != 0) {
        puVar5 = (uint *)(param_1 + 0x88);
        uVar4 = *(uint *)(iRam200b8060 + 0x34);
        bVar13 = *puVar5 == 0x7fffffff;
        if (!bVar13) goto LAB_0c9ea2bc;
LAB_0c9ea2b6:
        bVar13 = (bool)hasExclusiveAccess(puVar5);
        if (bVar13) {
          *puVar5 = uVar4;
        }
        uVar2 = (uint)!bVar13;
        bVar13 = uVar2 == 0;
LAB_0c9ea2bc:
        if ((bVar13) || (uVar2 = FUN_0ca67ca8(puVar5), -1 < (int)uVar2)) {
          puVar1 = *(undefined4 **)(param_1 + 0x98);
          while (puVar1 != (undefined4 *)0x0) {
            puVar12 = (undefined4 *)puVar1[1];
            uVar2 = (*(code *)*puVar1)(puVar1,0,&uStack_30);
            puVar1 = puVar12;
          }
          ExclusiveAccess(puVar5);
          bVar13 = *puVar5 != (*puVar5 & 0x7fffffff);
          if (!bVar13) {
            *puVar5 = 0x7fffffff;
            uVar2 = 0;
          }
          if (bVar13 || uVar2 != 0) {
            FUN_0ca67ffc(puVar5);
          }
        }
        else if ((uVar2 == 0xfffffffc) || (uVar2 == 0xffffff83)) goto LAB_0c9ea45a;
      }
      uVar2 = (**(code **)(*(int *)(param_1 + 0x6c) + 8))(param_1,iVar6);
      if (*(int *)(param_1 + 0x98) != 0) {
        puVar5 = (uint *)(param_1 + 0x88);
        uVar9 = *(uint *)(iRam200b8060 + 0x34);
        bVar13 = *puVar5 == 0x7fffffff;
        uVar4 = uVar2;
        if (!bVar13) goto LAB_0c9ea326;
LAB_0c9ea320:
        bVar13 = (bool)hasExclusiveAccess(puVar5);
        if (bVar13) {
          *puVar5 = uVar9;
        }
        uVar4 = (uint)!bVar13;
        bVar13 = uVar4 == 0;
LAB_0c9ea326:
        uVar9 = uVar4;
        if ((bVar13) || (uVar9 = FUN_0ca67ca8(puVar5), -1 < (int)uVar9)) {
          puVar1 = *(undefined4 **)(param_1 + 0x98);
          while (puVar1 != (undefined4 *)0x0) {
            puVar12 = (undefined4 *)puVar1[1];
            uVar9 = (*(code *)*puVar1)(puVar1,1,&uStack_30);
            puVar1 = puVar12;
          }
          ExclusiveAccess(puVar5);
          bVar13 = *puVar5 != (*puVar5 & 0x7fffffff);
          if (!bVar13) {
            *puVar5 = 0x7fffffff;
            uVar9 = 0;
          }
          if (bVar13 || uVar9 != 0) {
            FUN_0ca67ffc(puVar5);
          }
        }
        else {
          uVar4 = uVar9 + 4;
          if ((uVar4 == 0) || (uVar9 == 0xffffff83)) goto LAB_0c9ea4ae;
        }
      }
      if (-1 < (int)uVar2) {
        return;
      }
      uStack_30 = uVar3;
      uVar2 = (**(code **)(*(int *)(param_1 + 0x6c) + 0xc))(param_1);
      if (*(int *)(param_1 + 0x98) == 0) {
        return;
      }
      puVar5 = (uint *)(param_1 + 0x88);
      uStack_2c = uVar2;
LAB_0c9ea384:
      bVar13 = *puVar5 == 0x7fffffff;
      if (bVar13) {
        bVar13 = (bool)hasExclusiveAccess(puVar5);
        if (bVar13) {
          *puVar5 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar2 = (uint)!bVar13;
        bVar13 = uVar2 == 0;
      }
      if ((bVar13) || (uVar2 = FUN_0ca67ca8(puVar5), -1 < (int)uVar2)) {
        puVar1 = *(undefined4 **)(param_1 + 0x98);
        while (puVar1 != (undefined4 *)0x0) {
          puVar12 = (undefined4 *)puVar1[1];
          uVar2 = (*(code *)*puVar1)(puVar1,0,&uStack_30);
          puVar1 = puVar12;
        }
        ExclusiveAccess(puVar5);
        bVar13 = *puVar5 != (*puVar5 & 0x7fffffff);
        if (!bVar13) {
          *puVar5 = 0x7fffffff;
          uVar2 = 0;
        }
        if (bVar13 || uVar2 != 0) {
          uVar2 = FUN_0ca67ffc(puVar5);
        }
      }
      else if ((uVar2 == 0xfffffffc) || (uVar2 == 0xffffff83)) goto LAB_0c9ea384;
      if (*(int *)(param_1 + 0x98) == 0) {
        return;
      }
      while( true ) {
        bVar13 = *puVar5 == 0x7fffffff;
        if (bVar13) {
          bVar13 = (bool)hasExclusiveAccess(puVar5);
          if (bVar13) {
            *puVar5 = *(uint *)(iRam200b8060 + 0x34);
          }
          uVar2 = (uint)!bVar13;
          bVar13 = uVar2 == 0;
        }
        if ((bVar13) || (uVar2 = FUN_0ca67ca8(puVar5), -1 < (int)uVar2)) break;
        if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
          return;
        }
      }
      puVar1 = *(undefined4 **)(param_1 + 0x98);
      while (puVar1 != (undefined4 *)0x0) {
        puVar12 = (undefined4 *)puVar1[1];
        uVar2 = (*(code *)*puVar1)(puVar1,1,&uStack_30);
        puVar1 = puVar12;
      }
      ExclusiveAccess(puVar5);
      bVar13 = *puVar5 == (*puVar5 & 0x7fffffff);
      if (bVar13) {
        *puVar5 = 0x7fffffff;
        uVar2 = 0;
      }
      if (!bVar13 || uVar2 != 0) {
        FUN_0ca67ffc(puVar5);
      }
    }
  }
  return;
LAB_0c9ea45a:
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  bVar13 = *puVar5 == 0x7fffffff;
  if (bVar13) goto LAB_0c9ea2b6;
  goto LAB_0c9ea2bc;
LAB_0c9ea4ae:
  uVar9 = *(uint *)(iRam200b8060 + 0x34);
  bVar13 = *puVar5 == 0x7fffffff;
  if (bVar13) goto LAB_0c9ea320;
  goto LAB_0c9ea326;
}


