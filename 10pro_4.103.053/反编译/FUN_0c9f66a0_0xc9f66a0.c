// FUN_0c9f66a0 @ 0xc9f66a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9f66a0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  puVar8 = *(uint **)(uVar1 + 0x20);
  if (param_2 != 0xa89) {
    if (param_2 != 0xa90) {
      return 0xffffffe7;
    }
    while( true ) {
      bVar9 = *puVar8 == 0x7fffffff;
      if (bVar9) {
        bVar9 = (bool)hasExclusiveAccess(puVar8);
        if (bVar9) {
          *puVar8 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar1 = (uint)!bVar9;
        bVar9 = uVar1 == 0;
      }
      if ((bVar9) || (uVar1 = FUN_0ca67ca8(puVar8), -1 < (int)uVar1)) break;
      if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
        return uVar1;
      }
    }
    puVar7 = (uint *)puVar8[4];
    while( true ) {
      if (puVar8 + 4 == puVar7) {
        ExclusiveAccess(puVar8);
        bVar9 = *puVar8 != (*puVar8 & 0x7fffffff);
        if (!bVar9) {
          *puVar8 = 0x7fffffff;
          uVar1 = 0;
        }
        if (bVar9 || uVar1 != 0) {
          FUN_0ca67ffc(puVar8);
        }
        return 0xfffffffe;
      }
      uVar1 = func_0x0cbbb310(param_3,puVar7 + 0x23);
      if (uVar1 == 0) break;
      puVar7 = (uint *)*puVar7;
    }
    ExclusiveAccess(puVar8);
    if (*puVar8 == (*puVar8 & 0x7fffffff)) {
      *puVar8 = 0x7fffffff;
    }
    else {
      FUN_0ca67ffc(puVar8);
    }
    uVar1 = FUN_0c9f65a4(puVar7 + 2,param_3);
    if (-1 < (int)uVar1) {
      puVar8 = (uint *)puVar7[1];
      *(uint **)(*puVar7 + 4) = puVar8;
      *puVar8 = *puVar7;
      FUN_0ca57f88(puVar7);
      return 0;
    }
    FUN_0ca4ef40(0x2903,0,0x2ccf7c68,0x2ce25ba8,puVar7 + 0x23,uVar1);
    return uVar1;
  }
  iVar2 = func_0x0cbbb1f8(param_3);
  puVar3 = (undefined4 *)FUN_0ca58054(iVar2 + 0x90);
  if (puVar3 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  puVar3[3] = *(undefined4 *)(param_3 + 100);
  iVar6 = *(int *)(param_3 + 200);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  puVar3[4] = 0x2ce25bbc;
  *(char *)(puVar3 + 10) = (char)iVar6;
  FUN_0ca4ecfc(puVar3 + 0x23,param_3,iVar2 + 1);
  func_0x0cbbb388(puVar3 + 0xb,param_3 + 0x68,0x60);
  uVar1 = FUN_0c9f63f4(puVar3 + 2,puVar3 + 0x23,*(undefined4 *)(param_3 + 0x60));
  if (-1 < (int)uVar1) {
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar4 = *puVar8;
    do {
      bVar9 = uVar4 == 0x7fffffff;
      if (bVar9) {
        bVar9 = (bool)hasExclusiveAccess(puVar8);
        if (bVar9) {
          *puVar8 = uVar5;
        }
        uVar1 = (uint)!bVar9;
        bVar9 = uVar1 == 0;
      }
      if (bVar9) {
        uVar5 = 0;
LAB_0c9f67de:
        uVar4 = puVar8[5];
        *puVar3 = puVar8 + 4;
        puVar3[1] = uVar4;
        *(undefined4 **)puVar8[5] = puVar3;
        puVar8[5] = (uint)puVar3;
        ExclusiveAccess(puVar8);
        bVar9 = *puVar8 == (*puVar8 & 0x7fffffff);
        if (bVar9) {
          *puVar8 = 0x7fffffff;
          uVar1 = 0;
        }
        if (bVar9 && uVar1 == 0) {
          return uVar5;
        }
        FUN_0ca67ffc(puVar8);
        return uVar5;
      }
      uVar1 = FUN_0ca67ca8(puVar8);
      uVar5 = uVar1;
      if (-1 < (int)uVar1) goto LAB_0c9f67de;
      if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) goto LAB_0c9f6832;
      uVar5 = *(uint *)(iRam200b8060 + 0x34);
      uVar4 = *puVar8;
    } while( true );
  }
LAB_0c9f683a:
  FUN_0ca57f88(puVar3);
  return uVar1;
LAB_0c9f6832:
  FUN_0c9f65a4(puVar3 + 2,param_3);
  goto LAB_0c9f683a;
}


