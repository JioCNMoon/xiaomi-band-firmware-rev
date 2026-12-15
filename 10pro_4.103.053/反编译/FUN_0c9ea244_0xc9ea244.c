// FUN_0c9ea244 @ 0xc9ea244  (thumb)

void FUN_0c9ea244(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  uint uStack_30;
  uint uStack_2c;
  
  if (((*(char *)(param_1 + 0xa4) == '\0') && (*(int *)(param_1 + 0x68) != 0)) &&
     (pcVar7 = *(code **)(*(int *)(param_1 + 0x68) + 0x70), pcVar7 != (code *)0x0)) {
    uVar2 = (*pcVar7)();
    puVar3 = *(uint **)(param_1 + 0x70);
    uVar8 = *puVar3;
    if (uVar8 != 0xfffffffe) {
      iVar9 = 0;
      puVar4 = puVar3;
      while ((uVar8 == 0xffffffff || (uVar8 < uVar2))) {
        puVar4 = puVar4 + 1;
        uVar8 = *puVar4;
        iVar9 = iVar9 + 1;
        if (uVar8 == 0xfffffffe) {
          return;
        }
      }
      uVar8 = puVar3[iVar9];
      uVar2 = (**(code **)(*(int *)(param_1 + 0x6c) + 0xc))(param_1);
      if (uVar8 == uVar2) {
        return;
      }
      uStack_30 = uVar2;
      uStack_2c = uVar8;
      if (*(int *)(param_1 + 0x98) != 0) {
        puVar3 = (uint *)(param_1 + 0x88);
        uVar5 = *(uint *)(iRam200b8060 + 0x34);
        bVar11 = *puVar3 == 0x7fffffff;
        if (!bVar11) goto LAB_0c9ea2bc;
LAB_0c9ea2b6:
        bVar11 = (bool)hasExclusiveAccess(puVar3);
        if (bVar11) {
          *puVar3 = uVar5;
        }
        uVar2 = (uint)!bVar11;
        bVar11 = uVar2 == 0;
LAB_0c9ea2bc:
        if ((bVar11) || (uVar2 = FUN_0ca67ca8(puVar3), -1 < (int)uVar2)) {
          puVar1 = *(undefined4 **)(param_1 + 0x98);
          while (puVar1 != (undefined4 *)0x0) {
            puVar10 = (undefined4 *)puVar1[1];
            uVar2 = (*(code *)*puVar1)(puVar1,0,&uStack_30);
            puVar1 = puVar10;
          }
          ExclusiveAccess(puVar3);
          bVar11 = *puVar3 != (*puVar3 & 0x7fffffff);
          if (!bVar11) {
            *puVar3 = 0x7fffffff;
            uVar2 = 0;
          }
          if (bVar11 || uVar2 != 0) {
            FUN_0ca67ffc(puVar3);
          }
        }
        else if ((uVar2 == 0xfffffffc) || (uVar2 == 0xffffff83)) goto LAB_0c9ea45a;
      }
      uVar2 = (**(code **)(*(int *)(param_1 + 0x6c) + 8))(param_1,iVar9);
      if (*(int *)(param_1 + 0x98) != 0) {
        puVar3 = (uint *)(param_1 + 0x88);
        uVar6 = *(uint *)(iRam200b8060 + 0x34);
        bVar11 = *puVar3 == 0x7fffffff;
        uVar5 = uVar2;
        if (!bVar11) goto LAB_0c9ea326;
LAB_0c9ea320:
        bVar11 = (bool)hasExclusiveAccess(puVar3);
        if (bVar11) {
          *puVar3 = uVar6;
        }
        uVar5 = (uint)!bVar11;
        bVar11 = uVar5 == 0;
LAB_0c9ea326:
        uVar6 = uVar5;
        if ((bVar11) || (uVar6 = FUN_0ca67ca8(puVar3), -1 < (int)uVar6)) {
          puVar1 = *(undefined4 **)(param_1 + 0x98);
          while (puVar1 != (undefined4 *)0x0) {
            puVar10 = (undefined4 *)puVar1[1];
            uVar6 = (*(code *)*puVar1)(puVar1,1,&uStack_30);
            puVar1 = puVar10;
          }
          ExclusiveAccess(puVar3);
          bVar11 = *puVar3 != (*puVar3 & 0x7fffffff);
          if (!bVar11) {
            *puVar3 = 0x7fffffff;
            uVar6 = 0;
          }
          if (bVar11 || uVar6 != 0) {
            FUN_0ca67ffc(puVar3);
          }
        }
        else {
          uVar5 = uVar6 + 4;
          if ((uVar5 == 0) || (uVar6 == 0xffffff83)) goto LAB_0c9ea4ae;
        }
      }
      if (-1 < (int)uVar2) {
        return;
      }
      uStack_30 = uVar8;
      uVar2 = (**(code **)(*(int *)(param_1 + 0x6c) + 0xc))(param_1);
      if (*(int *)(param_1 + 0x98) == 0) {
        return;
      }
      puVar3 = (uint *)(param_1 + 0x88);
      uStack_2c = uVar2;
LAB_0c9ea384:
      bVar11 = *puVar3 == 0x7fffffff;
      if (bVar11) {
        bVar11 = (bool)hasExclusiveAccess(puVar3);
        if (bVar11) {
          *puVar3 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar2 = (uint)!bVar11;
        bVar11 = uVar2 == 0;
      }
      if ((bVar11) || (uVar2 = FUN_0ca67ca8(puVar3), -1 < (int)uVar2)) {
        puVar1 = *(undefined4 **)(param_1 + 0x98);
        while (puVar1 != (undefined4 *)0x0) {
          puVar10 = (undefined4 *)puVar1[1];
          uVar2 = (*(code *)*puVar1)(puVar1,0,&uStack_30);
          puVar1 = puVar10;
        }
        ExclusiveAccess(puVar3);
        bVar11 = *puVar3 != (*puVar3 & 0x7fffffff);
        if (!bVar11) {
          *puVar3 = 0x7fffffff;
          uVar2 = 0;
        }
        if (bVar11 || uVar2 != 0) {
          uVar2 = FUN_0ca67ffc(puVar3);
        }
      }
      else if ((uVar2 == 0xfffffffc) || (uVar2 == 0xffffff83)) goto LAB_0c9ea384;
      if (*(int *)(param_1 + 0x98) == 0) {
        return;
      }
      while( true ) {
        bVar11 = *puVar3 == 0x7fffffff;
        if (bVar11) {
          bVar11 = (bool)hasExclusiveAccess(puVar3);
          if (bVar11) {
            *puVar3 = *(uint *)(iRam200b8060 + 0x34);
          }
          uVar2 = (uint)!bVar11;
          bVar11 = uVar2 == 0;
        }
        if ((bVar11) || (uVar2 = FUN_0ca67ca8(puVar3), -1 < (int)uVar2)) break;
        if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
          return;
        }
      }
      puVar1 = *(undefined4 **)(param_1 + 0x98);
      while (puVar1 != (undefined4 *)0x0) {
        puVar10 = (undefined4 *)puVar1[1];
        uVar2 = (*(code *)*puVar1)(puVar1,1,&uStack_30);
        puVar1 = puVar10;
      }
      ExclusiveAccess(puVar3);
      bVar11 = *puVar3 == (*puVar3 & 0x7fffffff);
      if (bVar11) {
        *puVar3 = 0x7fffffff;
        uVar2 = 0;
      }
      if (!bVar11 || uVar2 != 0) {
        FUN_0ca67ffc(puVar3);
      }
    }
  }
  return;
LAB_0c9ea45a:
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  bVar11 = *puVar3 == 0x7fffffff;
  if (bVar11) goto LAB_0c9ea2b6;
  goto LAB_0c9ea2bc;
LAB_0c9ea4ae:
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  bVar11 = *puVar3 == 0x7fffffff;
  if (bVar11) goto LAB_0c9ea320;
  goto LAB_0c9ea326;
}


