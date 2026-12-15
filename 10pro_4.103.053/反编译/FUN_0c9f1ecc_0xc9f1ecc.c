// FUN_0c9f1ecc @ 0xc9f1ecc  (thumb)

uint * FUN_0c9f1ecc(uint *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  
  uVar9 = param_1[5];
  if (param_3 < 4) {
    return (uint *)0xffffffea;
  }
  puVar7 = (uint *)(uVar9 + 8);
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  uVar2 = *puVar7;
  puVar1 = param_1;
  while( true ) {
    bVar10 = uVar2 == 0x7fffffff;
    if (bVar10) {
      bVar10 = (bool)hasExclusiveAccess(puVar7);
      if (bVar10) {
        *puVar7 = uVar5;
      }
      puVar1 = (uint *)(uint)!bVar10;
      bVar10 = puVar1 == (uint *)0x0;
    }
    uVar11 = CONCAT44(uVar2,puVar1);
    if (bVar10) break;
    uVar11 = FUN_0ca67ca8(puVar7);
    puVar1 = (uint *)uVar11;
    if (-1 < (int)puVar1) break;
    if ((puVar1 != (uint *)0xfffffffc) && (puVar1 != (uint *)0xffffff83)) {
      return puVar1;
    }
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar7;
  }
  piVar8 = (int *)(uVar9 + 0x18);
  do {
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    iVar4 = (int)uVar11;
    iVar6 = *(int *)(uVar9 + 0x28);
    if (iVar6 != 0) {
LAB_0c9f1fa8:
      *param_2 = iVar6;
      *(undefined4 *)(uVar9 + 0x28) = 0;
      ExclusiveAccess(puVar7);
      bVar10 = *puVar7 != (*puVar7 & 0x7fffffff);
      if (!bVar10) {
        *puVar7 = 0x7fffffff;
        iVar4 = 0;
      }
      if (bVar10 || iVar4 != 0) {
        FUN_0ca67ffc(puVar7);
      }
      return (uint *)0x4;
    }
    ExclusiveAccess(puVar7);
    bVar10 = *puVar7 != (*puVar7 & 0x7fffffff);
    if (!bVar10) {
      *puVar7 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar10 || iVar3 != 0) {
      FUN_0ca67ffc(puVar7);
    }
    if ((*param_1 & 0x40) != 0) {
      return (uint *)0xfffffff5;
    }
    iVar4 = *piVar8;
    iVar6 = *(int *)(uVar9 + 0x1c);
    iVar3 = iVar6 << 0x1d;
    if (iVar3 < 0) {
      iVar4 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0,iVar6,param_4);
      goto LAB_0c9f1fa8;
    }
    if (iVar4 < 1) {
LAB_0c9f1f90:
      uVar11 = FUN_0ca67ca8(piVar8);
      if ((int)(uint *)uVar11 < 0) {
        return (uint *)uVar11;
      }
    }
    else {
      iVar6 = *piVar8;
      if (iVar6 == iVar4) {
        bVar10 = (bool)hasExclusiveAccess(piVar8);
        iVar3 = 1;
        if (bVar10) {
          iVar3 = 0;
          *piVar8 = iVar4 + -1;
        }
      }
      uVar11 = CONCAT44(iVar4,iVar3);
      if (iVar6 != iVar4 || iVar3 != 0) goto LAB_0c9f1f90;
    }
    uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
    bVar10 = *puVar7 == 0x7fffffff;
    if (bVar10) {
      bVar10 = (bool)hasExclusiveAccess(puVar7);
      if (bVar10) {
        *puVar7 = *(uint *)(iRam200b8060 + 0x34);
      }
      uVar5 = (uint)!bVar10;
      bVar10 = uVar5 == 0;
    }
    uVar11 = CONCAT44(uVar5,(int)uVar11);
    if (!bVar10) {
      do {
        uVar11 = FUN_0ca67ca8(puVar7);
        puVar1 = (uint *)uVar11;
        if (-1 < (int)puVar1) break;
        if ((puVar1 != (uint *)0xfffffffc) && (puVar1 != (uint *)0xffffff83)) {
          return puVar1;
        }
        uVar5 = *puVar7;
        if (uVar5 == 0x7fffffff) {
          bVar10 = (bool)hasExclusiveAccess(puVar7);
          puVar1 = (uint *)0x1;
          if (bVar10) {
            puVar1 = (uint *)0x0;
            *puVar7 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        uVar11 = CONCAT44(uVar5,puVar1);
      } while (uVar5 != 0x7fffffff || puVar1 != (uint *)0x0);
    }
  } while( true );
}


