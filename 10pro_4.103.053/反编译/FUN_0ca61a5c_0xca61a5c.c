// FUN_0ca61a5c @ 0xca61a5c  (thumb)

undefined4 FUN_0ca61a5c(uint param_1,uint *param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  bool bVar13;
  
  if (param_2 == (uint *)0x0) {
LAB_0ca61b52:
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
    return 0xffffffff;
  }
  if ((param_1 == 2) || (param_1 == 5)) {
    FUN_0ca61c8c(param_2);
    bVar2 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar12 = getBasePriority();
      bVar2 = (byte)uVar12;
    }
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      setBasePriority(0x80);
    }
    puVar6 = (uint *)0x201348d8;
  }
  else {
    if (param_1 != 1) {
      if ((param_1 & 7) - 3 < 2) {
        iVar11 = (int)param_1 >> 3;
        iVar4 = iRam200b8060;
        if (iVar11 != 0) {
          iVar4 = FUN_0ca6682c(iVar11);
        }
        if (iVar4 != 0) {
          if ((param_1 & 7) == 3) {
            bVar2 = 0;
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              uVar12 = getBasePriority();
              bVar2 = (byte)uVar12;
            }
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(0x80);
            }
            piVar10 = *(int **)(*(int *)(iVar4 + 8) + 0xc);
            if (piVar10 == (int *)0x0) {
              uVar3 = 0;
              iVar7 = 0;
            }
            else {
              uVar3 = 0;
              iVar7 = 0;
              do {
                bVar13 = CARRY4(uVar3,piVar10[0x2d]);
                uVar3 = uVar3 + piVar10[0x2d];
                piVar1 = piVar10 + 0x2e;
                piVar10 = (int *)*piVar10;
                iVar7 = iVar7 + *piVar1 + (uint)bVar13;
              } while (piVar10 != (int *)0x0);
            }
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority((uint)bVar2);
            }
            FUN_0c9fdf24(uVar3,iVar7,param_2,(uint)bVar2);
          }
          else {
            FUN_0c9fdf24(*(undefined4 *)(iVar4 + 0xc0),*(undefined4 *)(iVar4 + 0xc4),param_2);
          }
          if (iVar11 == 0) {
            return 0;
          }
          FUN_0ca668c4(iVar4);
          return 0;
        }
      }
      goto LAB_0ca61b52;
    }
    FUN_0ca61c8c(param_2);
    bVar2 = 0;
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      uVar12 = getBasePriority();
      bVar2 = (byte)uVar12;
    }
    bVar13 = (bool)isCurrentModePrivileged();
    if (bVar13) {
      setBasePriority(0x80);
    }
    puVar6 = (uint *)0x201348e8;
  }
  uVar9 = *puVar6 + *param_2;
  uVar8 = puVar6[2] + param_2[2];
  uVar3 = puVar6[1] + param_2[1] + (uint)CARRY4(*puVar6,*param_2);
  if (999999999 < (int)uVar8) {
    bVar13 = 0xfffffffe < uVar9;
    uVar9 = uVar9 + 1;
    uVar8 = uVar8 + 0xc4653600;
    uVar3 = uVar3 + bVar13;
  }
  *param_2 = uVar9;
  param_2[1] = uVar3;
  param_2[2] = uVar8;
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar2);
  }
  return 0;
}


