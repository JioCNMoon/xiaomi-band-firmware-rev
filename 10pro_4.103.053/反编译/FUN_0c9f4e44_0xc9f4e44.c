// FUN_0c9f4e44 @ 0xc9f4e44  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c9f4e44(int param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  byte bVar5;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint in_r12;
  bool bVar11;
  undefined4 uVar6;
  
  if (param_1 != 0) {
    uVar10 = 0;
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      uVar10 = getBasePriority();
    }
    bVar11 = (bool)isCurrentModePrivileged();
    if (bVar11) {
      setBasePriority(0x80);
    }
    piVar7 = piRam200ee4c8;
    if (piRam200ee4c8 == (int *)0x200ee4c8) {
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority(uVar10 & 0xff);
      }
    }
    else {
      do {
        piVar8 = piVar7 + -8;
        if ((*(int *)*piVar8 != 0) && (iVar1 = func_0x0cbbb310(*(int *)*piVar8,param_1), iVar1 == 0)
           ) goto LAB_0c9f4e86;
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x200ee4c8);
      piVar8 = (int *)0x0;
LAB_0c9f4e86:
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority(uVar10 & 0xff);
      }
      if ((piVar8 != (int *)0x0) && (iVar1 = FUN_0ca58054(0x30), iVar1 != 0)) {
        if ((*(int *)(*piVar8 + 0x50) != 0) && (piVar8[0xc] == 0)) {
          iVar9 = FUN_0c9f4e44();
          if (iVar9 == 0) {
            FUN_0ca57f88(iVar1);
            return 0;
          }
          if (*(int *)(*piVar8 + 0x4c) == 0) {
            piVar7 = piVar8 + 4;
            iVar4 = *(int *)(iRam200b8060 + 0x34);
            iVar2 = *piVar7;
            while( true ) {
              bVar11 = iVar2 == 0x7fffffff;
              if (bVar11) {
                bVar11 = (bool)hasExclusiveAccess(piVar7);
                if (bVar11) {
                  *piVar7 = iVar4;
                }
                in_r12 = (uint)!bVar11;
                bVar11 = in_r12 == 0;
              }
              if (((bVar11) || (iVar4 = FUN_0ca67ca8(piVar7), -1 < iVar4)) ||
                 ((iVar4 != -4 && (iVar4 != -0x7d)))) break;
              iVar4 = *(int *)(iRam200b8060 + 0x34);
              iVar2 = *piVar7;
            }
            uVar10 = 0;
          }
          else {
            bVar5 = 0;
            bVar11 = (bool)isCurrentModePrivileged();
            if (bVar11) {
              uVar6 = getBasePriority();
              bVar5 = (byte)uVar6;
            }
            uVar10 = (uint)bVar5;
            bVar11 = (bool)isCurrentModePrivileged();
            if (bVar11) {
              setBasePriority(0x80);
            }
          }
          if (piVar8[0xc] == 0) {
            piVar8[0xc] = iVar9;
            if (*(int *)(*piVar8 + 0x4c) == 0) {
              puVar3 = (uint *)(piVar8 + 4);
              ExclusiveAccess(puVar3);
              bVar11 = *puVar3 == (*puVar3 & 0x7fffffff);
              if (bVar11) {
                *puVar3 = 0x7fffffff;
                iVar9 = 0;
              }
              if (!bVar11 || iVar9 != 0) {
                FUN_0ca67ffc();
              }
            }
            else {
              bVar11 = (bool)isCurrentModePrivileged();
              if (bVar11) {
                setBasePriority(uVar10);
              }
            }
          }
          else {
            if (*(int *)(*piVar8 + 0x4c) == 0) {
              puVar3 = (uint *)(piVar8 + 4);
              ExclusiveAccess(puVar3);
              bVar11 = *puVar3 == (*puVar3 & 0x7fffffff);
              if (bVar11) {
                *puVar3 = 0x7fffffff;
                in_r12 = 0;
              }
              if (!bVar11 || in_r12 != 0) {
                FUN_0ca67ffc();
              }
            }
            else {
              bVar11 = (bool)isCurrentModePrivileged();
              if (bVar11) {
                setBasePriority(uVar10);
              }
            }
            FUN_0c9f4cb4(iVar9);
          }
        }
        iVar9 = iVar1 + 0x20;
        *(int *)(iVar1 + 0x20) = iVar9;
        *(int *)(iVar1 + 0x24) = iVar9;
        *(int **)(iVar1 + 0x28) = piVar8;
        if (*(int *)(*piVar8 + 0x4c) == 0) {
          piVar7 = piVar8 + 4;
          iVar4 = *(int *)(iRam200b8060 + 0x34);
          iVar2 = *piVar7;
          while( true ) {
            bVar11 = iVar2 == 0x7fffffff;
            if ((bVar11) && (bVar11 = (bool)hasExclusiveAccess(piVar7), bVar11)) {
              *piVar7 = iVar4;
            }
            if (((bVar11) || (iVar4 = FUN_0ca67ca8(piVar7), -1 < iVar4)) ||
               ((iVar4 != -4 && (iVar4 != -0x7d)))) break;
            iVar4 = *(int *)(iRam200b8060 + 0x34);
            iVar2 = *piVar7;
          }
          uVar10 = 0;
        }
        else {
          bVar5 = 0;
          bVar11 = (bool)isCurrentModePrivileged();
          if (bVar11) {
            uVar6 = getBasePriority();
            bVar5 = (byte)uVar6;
          }
          uVar10 = (uint)bVar5;
          bVar11 = (bool)isCurrentModePrivileged();
          if (bVar11) {
            setBasePriority(0x80);
          }
        }
        piVar8[3] = piVar8[3] + 1;
        *(int *)(iVar1 + 0x24) = piVar8[0xb];
        *(int **)(iVar1 + 0x20) = piVar8 + 10;
        *(int *)piVar8[0xb] = iVar9;
        piVar8[0xb] = iVar9;
        if (*(int *)(*piVar8 + 0x4c) == 0) {
          puVar3 = (uint *)(piVar8 + 4);
          ExclusiveAccess(puVar3);
          bVar11 = *puVar3 == (*puVar3 & 0x7fffffff);
          if (bVar11) {
            *puVar3 = 0x7fffffff;
            piVar8 = (int *)0x0;
          }
          if (!bVar11 || piVar8 != (int *)0x0) {
            FUN_0ca67ffc();
            return iVar1;
          }
          return iVar1;
        }
        bVar11 = (bool)isCurrentModePrivileged();
        if (bVar11) {
          setBasePriority(uVar10);
          return iVar1;
        }
        return iVar1;
      }
    }
  }
  return 0;
}


