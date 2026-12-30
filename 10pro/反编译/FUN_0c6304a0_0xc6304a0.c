// FUN_0c6304a0 @ 0xc6304a0  (thumb)

int FUN_0c6304a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_90 [32];
  undefined4 uStack_70;
  
  piVar6 = *(int **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x24) == 0) {
    if (0 < *piVar6) {
      FUN_0c0f9e48();
      *piVar6 = 0;
    }
    iVar3 = piVar6[2];
    piVar6[2] = iVar3 + 1;
    iVar3 = *(int *)(piVar6[1] + iVar3 * 4);
    if (iVar3 != 0) {
      iVar1 = FUN_0c111e9c(iVar3,auStack_90);
      if (-1 < iVar1) {
        iVar1 = FUN_0c110a98(iVar3,1);
        *piVar6 = iVar1;
        if (-1 < iVar1) {
          uVar2 = FUN_0c1252e8(iVar3);
          FUN_0c130ab8(param_1 + 0x28,uVar2,0x100);
          *(undefined4 *)(param_1 + 0x128) = uStack_70;
          return 0;
        }
      }
      piVar6 = (int *)FUN_0c1245bc();
      return -*piVar6;
    }
    return -2;
  }
  if (*(int *)(param_1 + 0x24) == 1) {
    uVar8 = *(uint *)(param_1 + 0x128);
    uVar7 = *(uint *)(param_1 + 0x20);
    if (uVar8 <= uVar7) {
      func_0x0c4c8980(*(int *)(param_1 + 0x1c) + uVar8,0x1a,uVar7 - uVar8);
      uVar7 = uVar8;
    }
    iVar3 = *(int *)(param_1 + 0x1c);
    if (piVar6[0x14] == 0) {
      uVar8 = 0;
      if (uVar7 != 0) {
LAB_0c630548:
        iVar1 = FUN_0c11129c(*piVar6,uVar8 + iVar3,uVar7 - uVar8);
        uVar8 = uVar8 + iVar1;
        if (-1 < iVar1) goto LAB_0c630542;
        piVar6 = (int *)FUN_0c1245bc();
        iVar3 = *piVar6;
LAB_0c630560:
        if (0 < iVar3) {
          return -iVar3;
        }
      }
    }
    else {
      piVar4 = piVar6 + 8;
      FUN_0c129b1c(piVar4);
      if (uVar7 != 0) {
        uVar8 = 0;
        do {
          iVar5 = iVar3 + uVar8;
          iVar1 = FUN_0c1264a8(piVar6 + 3,iVar5,uVar7 - uVar8);
          if (iVar1 < 0) {
            FUN_0c144f08(piVar4);
            return iVar1;
          }
          if ((iVar1 == 0) && (iVar1 = FUN_0c11129c(*piVar6,iVar5,uVar7 - uVar8), iVar1 < 0)) {
            FUN_0c144f08(piVar4);
            piVar6 = (int *)FUN_0c1245bc();
            iVar3 = *piVar6;
            goto LAB_0c630560;
          }
          uVar8 = uVar8 + iVar1;
        } while (uVar8 < uVar7);
      }
      FUN_0c144fa0(piVar6 + 0xf);
      FUN_0c144f08(piVar4);
    }
LAB_0c630564:
    *(uint *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) - uVar7;
  }
  return 0;
LAB_0c630542:
  if (uVar7 <= uVar8) goto LAB_0c630564;
  goto LAB_0c630548;
}


