// FUN_0c56585c @ 0xc56585c  (thumb)

uint FUN_0c56585c(undefined4 param_1,uint *param_2,undefined4 param_3,uint *param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint uStack_42c;
  undefined1 auStack_428 [1032];
  
  if (param_5 == 0) {
    return 0;
  }
  puVar5 = param_2;
  if (param_2 != (uint *)0x0) {
    uVar9 = *param_2;
    uVar11 = param_2[1];
    iVar7 = 10;
    while( true ) {
      lVar12 = FUN_0ca27eb8(param_1,puVar5,uVar9,uVar11,0);
      puVar5 = (uint *)((ulonglong)lVar12 >> 0x20);
      if (lVar12 != -1) break;
      uVar13 = FUN_0ca40254();
      puVar5 = (uint *)((ulonglong)uVar13 >> 0x20);
      if (*(int *)uVar13 != 4) {
        return 0xffffffff;
      }
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) {
        return 0xffffffff;
      }
    }
    if (lVar12 < 0) {
      return 0xffffffff;
    }
  }
  if (param_4 != (uint *)0x0) {
    uVar9 = *param_4;
    uVar11 = param_4[1];
    iVar7 = 10;
    while (lVar12 = FUN_0ca27eb8(param_3,puVar5,uVar9,uVar11,0), lVar12 == -1) {
      uVar13 = FUN_0ca40254();
      puVar5 = (uint *)((ulonglong)uVar13 >> 0x20);
      if (*(int *)uVar13 != 4) {
        return 0xffffffff;
      }
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) {
        return 0xffffffff;
      }
    }
    if (lVar12 < 0) {
      return 0xffffffff;
    }
  }
  func_0x0c596e18(auStack_428,0,0x400);
  if (param_5 == 0) {
    return 0;
  }
  uStack_42c = 0;
  do {
    iVar7 = 0;
    uVar9 = param_5 - uStack_42c;
    if (0x3ff < uVar9) {
      uVar9 = 0x400;
    }
    puVar8 = auStack_428;
    uVar11 = uVar9;
    while( true ) {
      iVar1 = FUN_0ca28e80(param_1,puVar8,uVar11);
      while (0 < iVar1) {
        uVar11 = uVar11 - iVar1;
        puVar8 = puVar8 + iVar1;
        if (uVar11 == 0) goto LAB_0c565754;
        iVar1 = FUN_0ca28e80(param_1,puVar8,uVar11);
        iVar7 = 0;
      }
      if (iVar1 == 0) break;
      piVar2 = (int *)FUN_0ca40254();
      iVar7 = iVar7 + 1;
      if ((*piVar2 != 4) || (iVar7 == 10)) goto LAB_0c565736;
    }
    uVar9 = uVar9 - uVar11;
    if (uVar9 == 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      *puVar4 = 0;
      return uStack_42c;
    }
    if ((int)uVar9 < 0) {
LAB_0c565736:
      if (uStack_42c == 0) {
        return 0xffffffff;
      }
      return uStack_42c;
    }
LAB_0c565754:
    uVar11 = 0;
    do {
      iVar10 = uVar9 - uVar11;
      iVar1 = 0;
      puVar8 = auStack_428 + uVar11;
      iVar7 = iVar10;
      while( true ) {
        iVar3 = FUN_0ca2a76c(param_3,puVar8,iVar7);
        while (0 < iVar3) {
          iVar7 = iVar7 - iVar3;
          puVar8 = puVar8 + iVar3;
          if (iVar7 == 0) goto LAB_0c5657f2;
          iVar3 = FUN_0ca2a76c(param_3,puVar8,iVar7);
          iVar1 = 0;
        }
        if (iVar3 == 0) break;
        piVar2 = (int *)FUN_0ca40254();
        iVar1 = iVar1 + 1;
        if ((*piVar2 != 4) || (iVar1 == 10)) goto LAB_0c5657a2;
      }
      iVar10 = iVar10 - iVar7;
      if (iVar10 < 0) break;
LAB_0c5657f2:
      uVar11 = uVar11 + iVar10;
    } while ((int)uVar11 < (int)uVar9);
LAB_0c5657a2:
    uStack_42c = uStack_42c + uVar11;
    if (param_2 != (uint *)0x0) {
      uVar6 = *param_2;
      *param_2 = uVar6 + uVar9;
      param_2[1] = param_2[1] + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar6,uVar9);
    }
    if (param_4 != (uint *)0x0) {
      uVar9 = *param_4;
      *param_4 = uVar9 + uVar11;
      param_4[1] = param_4[1] + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar9,uVar11);
    }
    if (param_5 <= uStack_42c) {
      return uStack_42c;
    }
  } while( true );
}


