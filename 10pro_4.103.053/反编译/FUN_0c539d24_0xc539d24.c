// FUN_0c539d24 @ 0xc539d24  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c539d24(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  
  piVar7 = *(int **)(param_1 + 0x10);
  piVar10 = *(int **)(param_1 + 0x14);
  iVar12 = *param_2;
  if (piVar7 == piVar10) {
    piVar10 = *(int **)(param_1 + 0x18);
    piVar11 = piVar7;
    if (piVar10 <= piVar7) {
LAB_0c539d60:
      iVar12 = (int)piVar11 - (int)piVar7;
      uVar4 = (iVar12 >> 2) + 1;
      if (0x3fffffff < uVar4) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar1 = (int)piVar10 - (int)piVar7 >> 2;
      if ((uint)((int)piVar10 - (int)piVar7) < 0x7ffffff9) {
        if (uVar1 * 2 < uVar4) {
          iVar9 = iVar12 + 4;
          goto LAB_0c539e9e;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar9 = uVar1 << 3;
          goto LAB_0c539e9e;
        }
        iVar3 = 0;
        iVar9 = 0;
      }
      else {
        iVar9 = -4;
LAB_0c539e9e:
        iVar3 = FUN_0c9c1e5c(iVar9);
        iVar9 = iVar9 + iVar3;
      }
      piVar7 = (int *)(iVar3 + iVar12);
      if (piVar7 != (int *)0x0) {
        iVar6 = *param_2;
        *param_2 = 0;
        *(int *)(iVar3 + iVar12) = iVar6;
      }
      piVar11 = *(int **)(param_1 + 0x10);
      piVar10 = *(int **)(param_1 + 0x14);
      if (piVar10 == piVar11) {
        *(int **)(param_1 + 0x10) = piVar7;
        *(int **)(param_1 + 0x14) = piVar7 + 1;
        iVar12 = *(int *)(param_1 + 0x18);
        *(int *)(param_1 + 0x18) = iVar9;
LAB_0c539ec4:
        if (piVar11 == (int *)0x0) goto LAB_0c539e34;
      }
      else {
        piVar5 = piVar7;
        piVar8 = piVar10;
        do {
          piVar8 = piVar8 + -1;
          iVar12 = *piVar8;
          *piVar8 = 0;
          piVar5 = piVar5 + -1;
          *piVar5 = iVar12;
        } while ((int *)(((int)piVar11 - (int)piVar10) + (int)piVar7) != piVar5);
        iVar3 = -4 - (int)piVar11;
        iVar12 = *(int *)(param_1 + 0x18);
        *(int *)(param_1 + 0x18) = iVar9;
        piVar11 = *(int **)(param_1 + 0x10);
        piVar8 = *(int **)(param_1 + 0x14);
        *(int **)(param_1 + 0x14) = piVar7 + 1;
        *(uint *)(param_1 + 0x10) = ~((int)piVar10 + iVar3 & 0xfffffffcU ^ 3) + (int)piVar7;
        if (piVar11 == piVar8) goto LAB_0c539ec4;
        do {
          piVar8 = piVar8 + -1;
          iVar9 = *piVar8;
          *piVar8 = 0;
          if (iVar9 != 0) {
            if (*(int *)(iVar9 + 0x134) != 0) {
              FUN_0ca57f88();
            }
            FUN_0c9c1eac(iVar9,0x188);
          }
        } while (piVar8 != piVar11);
      }
      FUN_0c9c1eac(piVar11,iVar12 - (int)piVar11);
      goto LAB_0c539e34;
    }
    if (piVar7 != (int *)0x0) goto LAB_0c539e26;
    piVar10 = (int *)0x4;
  }
  else {
    do {
      piVar8 = piVar7 + 1;
      iVar9 = func_0x0c597140(iVar12,*piVar7);
      piVar11 = piVar7;
      if (iVar9 == 0) break;
      piVar7 = piVar8;
      piVar11 = piVar8;
    } while (piVar10 != piVar8);
    if (*(int **)(param_1 + 0x14) != piVar11) {
      iVar12 = FUN_0c5338e4(*piVar11,*param_2);
      if (iVar12 == 0) {
        *(undefined1 *)(param_1 + 0xc) = 1;
      }
      FUN_0ca57f88(*(undefined4 *)(*piVar11 + 0x134));
      func_0x0c595e30(*piVar11,*param_2,0x188);
      uVar2 = FUN_0ca57fd4(*(int *)(*param_2 + 0x130) * 0x50);
      *(undefined4 *)(*piVar11 + 0x134) = uVar2;
      func_0x0c595e30(*(undefined4 *)(*piVar11 + 0x134),*(undefined4 *)(*param_2 + 0x134),
                      *(int *)(*param_2 + 0x130) * 0x50);
      return 1;
    }
    piVar10 = *(int **)(param_1 + 0x18);
    piVar7 = piVar11;
    if (piVar10 <= piVar11) {
      piVar7 = *(int **)(param_1 + 0x10);
      goto LAB_0c539d60;
    }
LAB_0c539e26:
    piVar10 = piVar7 + 1;
    iVar12 = *param_2;
    *param_2 = 0;
    *piVar7 = iVar12;
  }
  *(int **)(param_1 + 0x14) = piVar10;
LAB_0c539e34:
  *(undefined1 *)(param_1 + 0xc) = 1;
  return 1;
}


