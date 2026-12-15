// FUN_0c1c6698 @ 0xc1c6698  (thumb)

int FUN_0c1c6698(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iStack_98;
  undefined1 auStack_90 [32];
  undefined4 uStack_70;
  
  piVar6 = *(int **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x24) == 0) {
    if (0 < *piVar6) {
      FUN_0ca2661c();
      *piVar6 = 0;
    }
    iVar4 = piVar6[2];
    piVar6[2] = iVar4 + 1;
    iVar4 = *(int *)(piVar6[1] + iVar4 * 4);
    if (iVar4 == 0) {
      return -2;
    }
    iVar1 = FUN_0ca29b30(iVar4,auStack_90);
    if (-1 < iVar1) {
      iVar1 = FUN_0ca284b8(iVar4,1);
      *piVar6 = iVar1;
      if (-1 < iVar1) {
        uVar2 = FUN_0ca40f68(iVar4);
        FUN_0ca4ecfc(param_1 + 0x28,uVar2,0x100);
        *(undefined4 *)(param_1 + 0x128) = uStack_70;
        return 0;
      }
    }
    piVar6 = (int *)FUN_0ca40254();
    return -*piVar6;
  }
  if (*(int *)(param_1 + 0x24) != 1) {
    return 0;
  }
  uVar8 = *(uint *)(param_1 + 0x128);
  uVar7 = *(uint *)(param_1 + 0x20);
  if (uVar8 <= uVar7) {
    func_0x0c596e18(*(int *)(param_1 + 0x1c) + uVar8,0x1a,uVar7 - uVar8);
    uVar7 = uVar8;
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  if (piVar6[0x15] == 0) {
    uVar8 = 0;
    if (uVar7 != 0) {
      do {
        iVar1 = FUN_0ca28e80(*piVar6,uVar8 + iVar4,uVar7 - uVar8);
        if (iVar1 < 0) {
          piVar6 = (int *)FUN_0ca40254();
          iVar4 = *piVar6;
          goto LAB_0c1c6768;
        }
        uVar8 = uVar8 + iVar1;
      } while (uVar8 < uVar7);
    }
  }
  else {
    piVar5 = piVar6 + 8;
    FUN_0ca4584c(piVar5);
    if (uVar7 != 0) {
      if (iVar4 != 0) {
        uVar9 = 0;
        uVar8 = uVar7;
        iVar1 = iVar4;
        while( true ) {
          iVar3 = FUN_0ca42108(piVar6 + 3,piVar6[6],iVar1,uVar8);
          piVar6[6] = piVar6[6] + iVar3;
          if (iVar3 < 0) {
            FUN_0ca458a8(piVar5);
            return iVar3;
          }
          if ((iVar3 == 0) && (iVar3 = FUN_0ca28e80(*piVar6,iVar1,uVar8), iVar3 < 0)) break;
          uVar9 = uVar9 + iVar3;
          if (uVar7 <= uVar9) goto LAB_0c1c6802;
          iVar1 = iVar4 + uVar9;
          uVar8 = uVar7 - uVar9;
        }
        FUN_0ca458a8(piVar5);
        piVar6 = (int *)FUN_0ca40254();
        iVar4 = *piVar6;
LAB_0c1c6768:
        if (0 < iVar4) {
          return -iVar4;
        }
        goto LAB_0c1c676c;
      }
      FUN_0ca3dfe4(0x2cbc18d8,0x152,0);
      param_1 = iStack_98;
    }
LAB_0c1c6802:
    FUN_0ca45378(piVar6 + 0xf);
    FUN_0ca458a8(piVar5);
  }
LAB_0c1c676c:
  *(uint *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) - uVar7;
  return 0;
}


