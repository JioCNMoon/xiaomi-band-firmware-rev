// FUN_0c630bec @ 0xc630bec  (thumb)

int FUN_0c630bec(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint auStack_12c [66];
  
  piVar9 = *(int **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar1 = *piVar9;
    if (0 < iVar1) {
      if (piVar9[0x16] != 0) {
        piVar5 = piVar9 + 10;
        FUN_0c129b1c(piVar5);
        if (*piVar9 < 1) {
          FUN_0c144f08(piVar5);
          iVar1 = *piVar9;
        }
        else {
          piVar3 = piVar9 + 5;
          while (iVar1 = FUN_0c126350(piVar3), iVar1 != 0) {
            iVar1 = FUN_0c1266d4(piVar3,auStack_12c);
            if (auStack_12c[0] != 0) {
              uVar10 = 0;
              do {
                iVar2 = FUN_0c112640(*piVar9,iVar1 + uVar10,auStack_12c[0] - uVar10);
                uVar10 = uVar10 + iVar2;
                if (iVar2 < 0) {
                  piVar3 = (int *)FUN_0c1245bc();
                  iVar1 = *piVar3;
                  FUN_0c144f08(piVar5);
                  if (0 < iVar1) goto LAB_0c630dfc;
                  goto LAB_0c630c6c;
                }
              } while (uVar10 < auStack_12c[0]);
            }
            FUN_0c126730(piVar3,auStack_12c[0]);
            if (*piVar9 < 1) break;
          }
          FUN_0c144f08(piVar5);
LAB_0c630c6c:
          iVar1 = *piVar9;
        }
      }
      FUN_0c0f9e48(iVar1);
    }
    iVar1 = piVar9[3];
    puVar11 = (uint *)(param_1 + 0x28);
    if (iVar1 != 0) {
      iVar2 = func_0x0c4c85b0(iVar1);
      iVar1 = FUN_0c130c48(puVar11,iVar1,iVar2);
      if (iVar1 == 0) {
        puVar11 = (uint *)((int)puVar11 + iVar2);
      }
    }
    iVar1 = piVar9[4];
    if (iVar1 != 0) {
      uVar10 = func_0x0c4c85b0(puVar11);
      uVar4 = func_0x0c4c85b0(iVar1);
      if (uVar4 < uVar10) {
        iVar1 = func_0x0c4c9518((int)puVar11 + (uVar10 - uVar4),iVar1);
        if (iVar1 == 0) {
          *(undefined1 *)((int)puVar11 + (uVar10 - uVar4)) = 0;
        }
      }
    }
    if (piVar9[1] != 0) {
      FUN_0c12a8bc(auStack_12c,0x101,0x2cb5c644,piVar9[1],puVar11);
      puVar11 = auStack_12c;
    }
    iVar1 = FUN_0c110a98(puVar11,6,0x1ff);
    *piVar9 = iVar1;
    if (iVar1 < 0) {
      piVar9 = (int *)FUN_0c1245bc();
      return -*piVar9;
    }
    uVar10 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x24) != 1) {
      return 0;
    }
    uVar12 = *(uint *)(param_1 + 0x20);
    uVar4 = *(uint *)(param_1 + 0x128);
    uVar8 = piVar9[2] + uVar12;
    uVar10 = uVar8;
    if (uVar4 < uVar8) {
      uVar10 = uVar4;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (uVar4 < uVar8) {
      uVar12 = uVar4 - piVar9[2];
    }
    if (piVar9[0x16] == 0) {
      uVar4 = 0;
      if (uVar12 != 0) {
        do {
          iVar2 = FUN_0c112640(*piVar9,iVar1 + uVar4,uVar12 - uVar4);
          uVar4 = uVar4 + iVar2;
          if (iVar2 < 0) {
            piVar5 = (int *)FUN_0c1245bc();
            iVar1 = *piVar5;
            if (0 < iVar1) {
LAB_0c630dfc:
              return -iVar1;
            }
            break;
          }
        } while (uVar4 < uVar12);
        uVar10 = piVar9[2] + uVar12;
      }
    }
    else {
      piVar5 = piVar9 + 10;
      FUN_0c129b1c(piVar5);
      if (uVar12 != 0) {
        uVar10 = 0;
        piVar3 = piVar9 + 5;
        do {
          iVar2 = FUN_0c12654c(piVar3,iVar1 + uVar10,uVar12 - uVar10);
          if (iVar2 < 0) {
            FUN_0c144f08(piVar5);
            return iVar2;
          }
          if (iVar2 == 0) {
            while ((0 < *piVar9 && (iVar2 = FUN_0c126350(piVar3), iVar2 != 0))) {
              iVar2 = FUN_0c1266d4(piVar3,auStack_12c);
              if (auStack_12c[0] != 0) {
                uVar4 = 0;
                do {
                  iVar6 = FUN_0c112640(*piVar9,iVar2 + uVar4,auStack_12c[0] - uVar4);
                  uVar4 = uVar4 + iVar6;
                  if (iVar6 < 0) {
                    piVar7 = (int *)FUN_0c1245bc();
                    iVar2 = *piVar7;
                    if (0 < iVar2) {
                      FUN_0c144f08(piVar5);
                      return -iVar2;
                    }
                    goto LAB_0c630d86;
                  }
                } while (uVar4 < auStack_12c[0]);
              }
              FUN_0c126730(piVar3,auStack_12c[0]);
            }
          }
          else {
            uVar10 = uVar10 + iVar2;
          }
LAB_0c630d86:
        } while (uVar10 < uVar12);
      }
      uVar10 = FUN_0c126350(piVar9 + 5);
      if ((uint)piVar9[0x17] < uVar10) {
        FUN_0c144fa0(piVar9 + 0x11);
      }
      FUN_0c144f08(piVar5);
      uVar10 = piVar9[2] + uVar12;
    }
  }
  piVar9[2] = uVar10;
  return 0;
}


