// FUN_0c971d68 @ 0xc971d68  (thumb)

undefined4 FUN_0c971d68(int param_1,uint *param_2,int param_3)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  
  puVar3 = *(undefined4 **)(param_1 + 0x7c);
  if ((puVar3 == (undefined4 *)0x0) || (piVar14 = (int *)*puVar3, piVar14 == (int *)0x0)) {
    return 0xffffffea;
  }
  uVar12 = *param_2;
  uVar15 = (uint)*(byte *)((int)puVar3 + 0x2e);
  uVar18 = (uint)*(byte *)((int)puVar3 + 0x2f);
  if (uVar12 < uVar15) {
LAB_0c971dbc:
    if (param_3 == 0) {
      if (uVar12 == 0) goto LAB_0c971d96;
      sVar1 = *(short *)((int)puVar3 + uVar12 * 2 + 0x20);
      if (sVar1 == 0) {
        uVar7 = (uint)*(byte *)((int)puVar3 + 0x2f);
        uVar15 = uVar7;
        if (uVar7 == uVar12) goto LAB_0c971f50;
      }
      else {
        *(short *)((int)puVar3 + uVar12 * 2 + 0x20) = sVar1 + -1;
        puVar3 = *(undefined4 **)(param_1 + 0x7c);
        uVar7 = (uint)*(byte *)((int)puVar3 + 0x2f);
        uVar15 = uVar7;
        if (((*param_2 == uVar7) && (uVar7 != 0)) &&
           (uVar12 = uVar7, *(short *)((int)puVar3 + (uVar7 + 0x10) * 2) == 0)) {
LAB_0c971f50:
          uVar7 = uVar12;
          if (*(short *)(puVar3 + 10) == 0) {
            if (*(short *)((int)puVar3 + 0x26) == 0) {
              if (*(short *)(puVar3 + 9) == 0) {
                if (*(short *)((int)puVar3 + 0x22) == 0) {
                  uVar12 = 0;
                  if (*(short *)(puVar3 + 8) != 0) goto LAB_0c971dde;
                }
                else {
                  uVar18 = 1;
                }
              }
              else {
                uVar18 = 2;
              }
            }
            else {
              uVar18 = 3;
            }
          }
          else {
            uVar18 = 4;
          }
        }
      }
      goto LAB_0c971d9c;
    }
    if (uVar12 == 0) goto LAB_0c971d96;
    *(short *)((int)puVar3 + uVar12 * 2 + 0x20) = *(short *)((int)puVar3 + uVar12 * 2 + 0x20) + 1;
    puVar3 = *(undefined4 **)(param_1 + 0x7c);
    uVar12 = *param_2;
    uVar7 = (uint)*(byte *)((int)puVar3 + 0x2f);
    uVar15 = uVar7;
    if (uVar12 <= uVar7) goto LAB_0c971d9c;
  }
  else {
    if (uVar15 != 0) {
      uVar12 = uVar15 - 1;
      *param_2 = uVar12;
      puVar3 = *(undefined4 **)(param_1 + 0x7c);
      goto LAB_0c971dbc;
    }
    *param_2 = 0;
    puVar3 = *(undefined4 **)(param_1 + 0x7c);
LAB_0c971d96:
    uVar7 = (uint)*(byte *)((int)puVar3 + 0x2f);
    uVar15 = uVar7;
LAB_0c971d9c:
    uVar12 = uVar18;
    if (uVar12 == uVar7) goto LAB_0c971da2;
  }
LAB_0c971dde:
  if ((uVar12 < *(byte *)((int)puVar3 + 0x2e)) && (puVar3[1] != 0)) {
    piVar16 = *(int **)(puVar3[1] + uVar12 * 4);
    piVar17 = *(int **)*puVar3;
    iVar13 = *piVar17;
    iVar8 = piVar17[1];
    iVar5 = piVar17[2];
    iVar9 = piVar17[0xd];
    if (((iVar13 != 0) && ((iVar8 != 0 && (iVar5 != 0)))) && (iVar9 != 0)) {
      piVar2 = piVar17;
      piVar11 = piVar16;
      do {
        piVar10 = piVar11;
        piVar6 = piVar2;
        iVar20 = piVar10[1];
        iVar19 = piVar10[2];
        iVar4 = piVar10[3];
        piVar11 = piVar10 + 4;
        *piVar6 = *piVar10;
        piVar6[1] = iVar20;
        piVar6[2] = iVar19;
        piVar6[3] = iVar4;
        piVar2 = piVar6 + 4;
      } while (piVar11 != piVar16 + 0xc);
      iVar4 = piVar10[5];
      iVar19 = piVar10[6];
      piVar6[4] = *piVar11;
      piVar6[6] = iVar19;
      piVar6[5] = iVar4;
      uVar18 = (uint)*(byte *)(piVar16 + 0xe);
      if ((int)(uVar18 << 0x1d) < 0) {
        iVar4 = 0x1c;
      }
      else {
        iVar4 = (uint)*(byte *)((int)piVar16 + 0x3a) * 0x1c;
      }
      if ((int)(uVar18 << 0x1c) < 0) {
        iVar19 = 6;
      }
      else {
        iVar19 = (uint)*(byte *)((int)piVar16 + 0x3a) * 6;
      }
      bVar21 = (int)(uVar18 << 0x1b) < 0;
      if (bVar21) {
        iVar20 = 6;
      }
      else {
        iVar20 = (uint)*(byte *)((int)piVar16 + 0x3a) * 3;
      }
      if (!bVar21) {
        iVar20 = iVar20 << 1;
      }
      func_0x0c595e30(iVar13,*piVar16,iVar4);
      func_0x0c595e30(iVar8,piVar16[1],iVar19);
      func_0x0c595e30(iVar5,piVar16[2],iVar20);
      func_0x0c595e30(iVar9,piVar16[0xd],*(undefined1 *)((int)piVar16 + 0x3a));
      piVar17[2] = iVar5;
      *piVar17 = iVar13;
      piVar17[0xd] = iVar9;
      piVar17[1] = iVar8;
      puVar3 = *(undefined4 **)(param_1 + 0x7c);
    }
  }
  *(char *)((int)puVar3 + 0x2f) = (char)uVar12;
  if (*(char *)(*piVar14 + 0x3a) != '\0') {
    iVar5 = 0;
    do {
      *(byte *)(piVar14[10] + iVar5) = *(byte *)(piVar14[10] + iVar5) | 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(byte *)(*piVar14 + 0x3a));
  }
  uVar15 = (uint)*(byte *)(*(int *)(param_1 + 0x7c) + 0x2f);
LAB_0c971da2:
  FUN_0c96b58c(0x2ccee16c,*(undefined1 *)(*(int *)(param_1 + 0x28) + 10),uVar15);
  return 0;
}


