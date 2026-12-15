// FUN_0c4fb68c @ 0xc4fb68c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c4fb68c(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar8 = *(int **)(param_2 + 8);
  do {
    if (piVar8 == (int *)(param_2 + 0xc)) {
      return param_1;
    }
    piVar6 = (int *)param_1[1];
    piVar5 = (int *)param_1[2];
    if (piVar6 == piVar5) {
      piVar3 = (int *)*param_1;
      uVar9 = (int)piVar6 - (int)piVar3;
      uVar1 = (int)uVar9 >> 2;
      if (0x3fffffff < uVar1 + 1) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar9 < 0x7ffffff9) {
        if (uVar1 * 2 < uVar1 + 1) {
          iVar12 = uVar9 + 4;
          goto LAB_0c4fb712;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar12 = uVar1 << 3;
          goto LAB_0c4fb712;
        }
        iVar4 = 0;
        iVar12 = 0;
      }
      else {
        iVar12 = -4;
LAB_0c4fb712:
        iVar4 = FUN_0c9c1e5c(iVar12);
        piVar6 = (int *)param_1[1];
        piVar3 = (int *)*param_1;
        piVar5 = (int *)param_1[2];
        iVar12 = iVar4 + iVar12;
      }
      piVar13 = (int *)(iVar4 + uVar9);
      if (piVar13 != (int *)0x0) {
        *(int *)(iVar4 + uVar9) = piVar8[4];
      }
      piVar10 = piVar13 + 1;
      piVar2 = piVar6;
      piVar11 = piVar13;
      if (piVar6 != piVar3) {
        do {
          piVar7 = piVar2;
          piVar2 = piVar7 + -1;
          piVar11[-1] = *piVar2;
          piVar11 = piVar11 + -1;
        } while (piVar3 != piVar2);
        piVar13 = (int *)((int)piVar13 + ~((int)piVar6 - (int)piVar7 & 0xfffffffcU ^ 3));
      }
      *param_1 = (int)piVar13;
      param_1[1] = (int)piVar10;
      param_1[2] = iVar12;
      if (piVar3 != (int *)0x0) {
        FUN_0c9c1eac(piVar3,(int)piVar5 - (int)piVar3);
      }
    }
    else {
      if (piVar6 != (int *)0x0) {
        *piVar6 = piVar8[4];
      }
      param_1[1] = (int)(piVar6 + 1);
    }
    piVar5 = (int *)piVar8[1];
    if ((int *)piVar8[1] == (int *)0x0) {
      do {
        piVar5 = (int *)piVar8[2];
        bVar14 = piVar8 == (int *)*piVar5;
        piVar8 = piVar5;
        if (bVar14) break;
        piVar8 = (int *)piVar5[2];
      } while (piVar5 != (int *)*piVar8);
    }
    else {
      do {
        piVar8 = piVar5;
        piVar5 = (int *)*piVar8;
      } while ((int *)*piVar8 != (int *)0x0);
    }
  } while( true );
}


