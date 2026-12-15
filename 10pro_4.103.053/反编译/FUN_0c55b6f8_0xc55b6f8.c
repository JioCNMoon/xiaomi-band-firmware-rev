// FUN_0c55b6f8 @ 0xc55b6f8  (thumb)

void FUN_0c55b6f8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x98);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0x2cc2f334;
    *puVar1 = 0x2cdbc3fc;
    func_0x0c596e18(puVar1 + 2,0,0x74);
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x24] = 0;
    puVar1[0x25] = 0;
    *(undefined1 *)(puVar1 + 0x1f) = 0;
    puVar1[0x22] = 0;
  }
  puRam20104198 = puVar1;
  if (piRam20104224 == (int *)0x0) {
    piVar3 = (int *)0x20104224;
    piVar10 = piVar3;
  }
  else {
    puVar6 = (undefined4 *)piRam20104224[4];
    piVar10 = (int *)0x20104224;
    bVar11 = puVar6 <= puVar1;
    piVar3 = piRam20104224;
    if (bVar11) goto LAB_0c55b758;
    while (piVar7 = (int *)*piVar3, piVar10 = piVar3, piVar7 != (int *)0x0) {
      while( true ) {
        puVar6 = (undefined4 *)piVar7[4];
        bVar11 = puVar6 <= puVar1;
        piVar3 = piVar7;
        if (!bVar11) break;
LAB_0c55b758:
        if (!bVar11 || puVar1 == puVar6) {
          if (*piVar10 != 0) {
            return;
          }
          goto LAB_0c55b764;
        }
        piVar7 = (int *)piVar3[1];
        piVar10 = piVar3 + 1;
        if (piVar7 == (int *)0x0) {
          piVar10 = piVar3 + 1;
          goto LAB_0c55b764;
        }
      }
    }
  }
LAB_0c55b764:
  piVar7 = (int *)FUN_0c9c1e5c(0x14);
  piVar7[4] = (int)puVar1;
  *piVar7 = 0;
  piVar7[1] = 0;
  piVar7[2] = (int)piVar3;
  *piVar10 = (int)piVar7;
  piVar3 = piRam20104224;
  piVar8 = (int *)*piRam20104220;
  if (piVar8 != (int *)0x0) {
    piVar7 = (int *)*piVar10;
    piRam20104220 = piVar8;
  }
  bVar11 = piRam20104224 == piVar7;
  if (bVar11) {
    piVar8 = (int *)0x1;
  }
  uVar5 = SUB41(piVar8,0);
  if (!bVar11) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar5;
  if (!bVar11) {
    do {
      piVar10 = (int *)piVar7[2];
      if ((char)piVar10[3] != '\0') break;
      piVar9 = (int *)piVar10[2];
      piVar8 = (int *)*piVar9;
      if (piVar10 == piVar8) {
        iVar2 = piVar9[1];
        if ((iVar2 == 0) || (*(char *)(iVar2 + 0xc) != '\0')) {
          if ((int *)*piVar10 != piVar7) {
            piVar3 = (int *)piVar10[1];
            iVar2 = *piVar3;
            piVar10[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
              piVar9 = (int *)piVar10[2];
            }
            piVar3[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar10 == piVar7) {
              *piVar9 = (int)piVar3;
            }
            if (piVar10 != piVar7) {
              piVar9[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar10;
            piVar10[2] = (int)piVar3;
            piVar9 = (int *)piVar3[2];
            piVar10 = piVar3;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar4 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar2 = *(int *)(iVar4 + 4);
          *piVar9 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          piVar10 = (int *)piVar9[2];
          *(int **)(iVar4 + 8) = piVar10;
          piVar3 = (int *)*piVar10;
          if (piVar3 == piVar9) {
            *piVar10 = iVar4;
          }
          if (piVar3 != piVar9) {
            piVar10[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar9;
          piVar9[2] = iVar4;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar3 == piVar9;
        *(undefined1 *)(iVar2 + 0xc) = 1;
      }
      else {
        if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          if ((int *)*piVar10 == piVar7) {
            iVar2 = piVar7[1];
            *piVar10 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar10;
              piVar9 = (int *)piVar10[2];
            }
            piVar7[2] = (int)piVar9;
            piVar3 = (int *)*piVar9;
            if (piVar10 == piVar3) {
              *piVar9 = (int)piVar7;
            }
            if (piVar10 != piVar3) {
              piVar9[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar10;
            piVar10[2] = (int)piVar7;
            piVar9 = (int *)piVar7[2];
            piVar10 = piVar7;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar3 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar2 = *piVar3;
          piVar9[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          puVar1 = (undefined4 *)piVar9[2];
          piVar3[2] = (int)puVar1;
          piVar10 = (int *)*puVar1;
          if (piVar10 == piVar9) {
            *puVar1 = piVar3;
          }
          if (piVar10 != piVar9) {
            puVar1[1] = piVar3;
          }
          *piVar3 = (int)piVar9;
          piVar9[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar3 == piVar9;
        *(undefined1 *)(piVar8 + 3) = 1;
      }
      piVar7 = piVar9;
    } while (piVar3 != piVar9);
  }
  iRam20104228 = iRam20104228 + 1;
  return;
}


