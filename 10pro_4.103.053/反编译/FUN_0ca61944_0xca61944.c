// FUN_0ca61944 @ 0xca61944  (thumb)

undefined4 FUN_0ca61944(uint param_1,uint *param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  bool bVar12;
  
  if (param_2 == (uint *)0x0) {
    return 0xffffffea;
  }
  if ((param_1 == 2) || (param_1 == 5)) {
    FUN_0ca61c8c(param_2);
    bVar2 = 0;
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      uVar11 = getBasePriority();
      bVar2 = (byte)uVar11;
    }
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      setBasePriority(0x80);
    }
    puVar5 = (uint *)0x201348d8;
  }
  else {
    if (param_1 != 1) {
      if (1 < (param_1 & 7) - 3) {
        return 0xffffffea;
      }
      iVar10 = (int)param_1 >> 3;
      iVar4 = iRam200b8060;
      if (iVar10 != 0) {
        iVar4 = FUN_0ca6682c(iVar10);
      }
      if (iVar4 != 0) {
        if ((param_1 & 7) == 3) {
          bVar2 = 0;
          bVar12 = (bool)isCurrentModePrivileged();
          if (bVar12) {
            uVar11 = getBasePriority();
            bVar2 = (byte)uVar11;
          }
          bVar12 = (bool)isCurrentModePrivileged();
          if (bVar12) {
            setBasePriority(0x80);
          }
          piVar9 = *(int **)(*(int *)(iVar4 + 8) + 0xc);
          if (piVar9 == (int *)0x0) {
            uVar3 = 0;
            iVar6 = 0;
          }
          else {
            uVar3 = 0;
            iVar6 = 0;
            do {
              bVar12 = CARRY4(uVar3,piVar9[0x2d]);
              uVar3 = uVar3 + piVar9[0x2d];
              piVar1 = piVar9 + 0x2e;
              piVar9 = (int *)*piVar9;
              iVar6 = iVar6 + *piVar1 + (uint)bVar12;
            } while (piVar9 != (int *)0x0);
          }
          bVar12 = (bool)isCurrentModePrivileged();
          if (bVar12) {
            setBasePriority((uint)bVar2);
          }
          FUN_0c9fdf24(uVar3,iVar6,param_2,(uint)bVar2);
        }
        else {
          FUN_0c9fdf24(*(undefined4 *)(iVar4 + 0xc0),*(undefined4 *)(iVar4 + 0xc4),param_2);
        }
        if (iVar10 == 0) {
          return 0;
        }
        FUN_0ca668c4(iVar4);
        return 0;
      }
      return 0xffffffea;
    }
    FUN_0ca61c8c(param_2);
    bVar2 = 0;
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      uVar11 = getBasePriority();
      bVar2 = (byte)uVar11;
    }
    bVar12 = (bool)isCurrentModePrivileged();
    if (bVar12) {
      setBasePriority(0x80);
    }
    puVar5 = (uint *)0x201348e8;
  }
  uVar8 = *puVar5 + *param_2;
  uVar7 = puVar5[2] + param_2[2];
  uVar3 = puVar5[1] + param_2[1] + (uint)CARRY4(*puVar5,*param_2);
  if (999999999 < (int)uVar7) {
    bVar12 = 0xfffffffe < uVar8;
    uVar8 = uVar8 + 1;
    uVar7 = uVar7 + 0xc4653600;
    uVar3 = uVar3 + bVar12;
  }
  *param_2 = uVar8;
  param_2[1] = uVar3;
  param_2[2] = uVar7;
  bVar12 = (bool)isCurrentModePrivileged();
  if (bVar12) {
    setBasePriority((uint)bVar2);
  }
  return 0;
}


