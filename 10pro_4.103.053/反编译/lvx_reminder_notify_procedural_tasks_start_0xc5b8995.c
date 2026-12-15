// lvx_reminder_notify_procedural_tasks_start @ 0xc5b8995  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_reminder_notify_procedural_tasks_start(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  bool bVar15;
  undefined4 uStack_24;
  
  func_0x0ca4ef40(6,0,_DAT_0c5b8b94,_DAT_0c5b8b90);
  uStack_24 = 0;
  uVar4 = func_0x0c287824(_DAT_0c5b8b98,0,&uStack_24,1,0);
  *(undefined4 *)(param_1 + 8) = uVar4;
  func_0x0c5b83f4();
  puVar1 = _DAT_0c5b8ba0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  uVar14 = *puVar1;
  *(undefined1 *)(param_1 + 0x10) = 8;
  if (uVar14 == 0) {
    uVar14 = func_0x0c9c1e5c(0x98);
    if (uVar14 != 0) {
      func_0x0c55d7f8(uVar14,_DAT_0c5b8b9c);
    }
    piVar2 = _DAT_0c5b8ba4;
    *puVar1 = uVar14;
    piVar13 = (int *)piVar2[1];
    if (piVar13 == (int *)0x0) {
      piVar13 = piVar2 + 1;
      piVar7 = piVar13;
    }
    else {
      uVar9 = piVar13[4];
      piVar7 = piVar2 + 1;
      bVar15 = true;
      if (uVar9 <= uVar14) goto LAB_0c5b8a28;
      while( true ) {
        piVar10 = (int *)*piVar13;
        piVar7 = piVar13;
        if (piVar10 == (int *)0x0) break;
        while( true ) {
          uVar9 = piVar10[4];
          bVar15 = uVar9 <= uVar14;
          piVar13 = piVar10;
          if (!bVar15) break;
LAB_0c5b8a28:
          if (!bVar15 || uVar14 == uVar9) {
            if (*piVar7 == 0) goto LAB_0c5b8a40;
            goto LAB_0c5b89d2;
          }
          piVar10 = (int *)piVar13[1];
          piVar7 = piVar13 + 1;
          if (piVar10 == (int *)0x0) {
            piVar7 = piVar13 + 1;
            goto LAB_0c5b8a40;
          }
        }
      }
    }
LAB_0c5b8a40:
    piVar10 = (int *)func_0x0c9c1e5c(0x14);
    piVar10[4] = uVar14;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar13;
    *piVar7 = (int)piVar10;
    if (*(int *)*piVar2 != 0) {
      *piVar2 = *(int *)*piVar2;
      piVar10 = (int *)*piVar7;
    }
    piVar13 = (int *)piVar2[1];
    *(bool *)(piVar10 + 3) = piVar13 == piVar10;
    if (piVar13 != piVar10) {
      while (piVar7 = (int *)piVar10[2], (char)piVar7[3] == '\0') {
        piVar11 = (int *)piVar7[2];
        piVar6 = (int *)*piVar11;
        if (piVar7 == piVar6) {
          piVar6 = (int *)piVar11[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            if (piVar10 != (int *)*piVar7) {
              piVar13 = (int *)piVar7[1];
              iVar5 = *piVar13;
              piVar7[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar7;
                piVar11 = (int *)piVar7[2];
              }
              piVar13[2] = (int)piVar11;
              if (piVar7 == (int *)*piVar11) {
                *piVar11 = (int)piVar13;
              }
              else {
                piVar11[1] = (int)piVar13;
              }
              *piVar13 = (int)piVar7;
              piVar7[2] = (int)piVar13;
              piVar11 = (int *)piVar13[2];
              piVar7 = piVar13;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar5 = *(int *)(iVar12 + 4);
            *piVar11 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar11;
            }
            piVar13 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar13;
            if ((int *)*piVar13 == piVar11) {
              *piVar13 = iVar12;
            }
            else {
              piVar13[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          piVar13 = (int *)*piVar7;
          if (piVar10 == piVar13) {
            iVar5 = piVar13[1];
            *piVar7 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar7;
              piVar11 = (int *)piVar7[2];
            }
            piVar13[2] = (int)piVar11;
            if (piVar7 == (int *)*piVar11) {
              *piVar11 = (int)piVar13;
            }
            else {
              piVar11[1] = (int)piVar13;
            }
            piVar13[1] = (int)piVar7;
            piVar7[2] = (int)piVar13;
            piVar11 = (int *)piVar13[2];
            piVar7 = piVar13;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar13 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar5 = *piVar13;
          piVar11[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar11;
          }
          puVar8 = (undefined4 *)piVar11[2];
          piVar13[2] = (int)puVar8;
          if ((int *)*puVar8 == piVar11) {
            *puVar8 = piVar13;
          }
          else {
            puVar8[1] = piVar13;
          }
          *piVar13 = (int)piVar11;
          piVar11[2] = (int)piVar13;
          break;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar13 == piVar11;
        *(undefined1 *)(piVar6 + 3) = 1;
        if (piVar13 == piVar11) break;
        piVar10 = piVar11;
      }
    }
    uVar14 = *puVar1;
    piVar2[2] = piVar2[2] + 1;
  }
LAB_0c5b89d2:
  uVar3 = func_0x0c55e7d0(uVar14,0x18);
  *(undefined1 *)(param_1 + 0x19) = uVar3;
  func_0x0c56197c();
  uVar4 = func_0x0c561990();
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  return 0;
}


