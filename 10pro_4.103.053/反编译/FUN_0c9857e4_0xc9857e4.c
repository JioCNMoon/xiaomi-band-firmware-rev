// FUN_0c9857e4 @ 0xc9857e4  (thumb)

uint FUN_0c9857e4(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  
  piVar4 = (int *)FUN_0c957e70(0x2cbd7d1c);
  if (piVar4 == (int *)0x0) {
    return 0xffffffed;
  }
  if (param_1 != (int *)0x0) {
    iVar5 = *param_1;
    while (iVar5 != 0) {
      iVar5 = FUN_0c54c948(iVar5,0xffffffff);
      if (-1 < iVar5) {
        puVar8 = (uint *)(piVar4 + 0x12);
        uVar6 = *(uint *)(iRam200b8060 + 0x34);
        uVar7 = *puVar8;
        while( true ) {
          bVar10 = uVar7 == 0x7fffffff;
          if ((bVar10) && (bVar10 = (bool)hasExclusiveAccess(puVar8), bVar10)) {
            *puVar8 = uVar6;
          }
          if (((bVar10) || (uVar7 = FUN_0ca67ca8(puVar8), -1 < (int)uVar7)) ||
             ((uVar7 != 0xfffffffc && (uVar7 != 0xffffff83)))) break;
          uVar6 = *(uint *)(iRam200b8060 + 0x34);
          uVar7 = *puVar8;
        }
        *piVar4 = iVar5;
        ExclusiveAccess(puVar8);
        bVar10 = *puVar8 != (*puVar8 & 0x7fffffff);
        if (!bVar10) {
          *puVar8 = 0x7fffffff;
          uVar7 = 0;
        }
        if (bVar10 || uVar7 != 0) {
          FUN_0ca67ffc(puVar8);
        }
        FUN_0ca4ef40(6,0,0x2ccf0348,0x2ce0f720,0x2ccf014c,*param_1,iVar5);
        goto FUN_0c9855dc;
      }
      param_1 = param_1 + 1;
      iVar5 = *param_1;
    }
    FUN_0ca4ef40(6,0,0x2ccf0370,0x2ce0f720,0x2ccf014c,*piVar4);
  }
FUN_0c9855dc:
  puVar8 = (uint *)(piVar4 + 0x12);
  uVar7 = *(uint *)(iRam200b8060 + 0x34);
  uVar6 = *puVar8;
  piVar1 = piVar4;
  while( true ) {
    bVar10 = uVar6 == 0x7fffffff;
    if (bVar10) {
      bVar10 = (bool)hasExclusiveAccess(puVar8);
      if (bVar10) {
        *puVar8 = uVar7;
      }
      piVar1 = (int *)(uint)!bVar10;
      bVar10 = piVar1 == (int *)0x0;
    }
    if (((bVar10) || (piVar3 = (int *)FUN_0ca67ca8(puVar8), piVar1 = piVar3, -1 < (int)piVar3)) ||
       ((piVar1 = piVar3 + 1, piVar1 != (int *)0x0 && (piVar3 != (int *)0xffffff83)))) break;
    uVar7 = *(uint *)(iRam200b8060 + 0x34);
    uVar6 = *puVar8;
  }
  uVar7 = piVar4[0x1d];
  piVar4[0x1c] = 0xc985769;
  piVar4[0x1d] = 0;
  ExclusiveAccess(puVar8);
  bVar10 = *puVar8 != (*puVar8 & 0x7fffffff);
  if (!bVar10) {
    *puVar8 = 0x7fffffff;
    piVar1 = (int *)0x0;
  }
  if (bVar10 || piVar1 != (int *)0x0) {
    FUN_0ca67ffc(puVar8);
  }
  uVar9 = 0;
  FUN_0ca4ef40(6,0,0x2ccf025c,0x2ce0f6bc,0x2ccf014c,uVar7);
  uVar6 = 0;
  iVar5 = 0x2ce0f700;
  do {
    if (((int)((uint)*(byte *)(iVar5 + 7) << 0x1e) < 0) &&
       (((int)((uint)*(byte *)(iVar5 + 7) << 0x1f) < 0 || ((1 << (uVar9 & 0xff) & uVar7) != 0)))) {
      uVar2 = FUN_0c985144(piVar4,iVar5,0xc985769);
      uVar6 = uVar6 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar6 = uVar2;
      }
    }
    uVar9 = uVar9 + 1;
    iVar5 = iVar5 + 8;
  } while (uVar9 != 4);
  return uVar6;
}


