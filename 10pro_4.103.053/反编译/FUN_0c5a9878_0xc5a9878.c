// FUN_0c5a9878 @ 0xc5a9878  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5a9878(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  int iStack_30;
  
  if (*param_2 != param_2[1]) {
    FUN_0ca4ef40(3,0,0x2cc37a1c,0x2cc37010,param_2[1] - *param_2 >> 4);
    return;
  }
  piVar11 = *(int **)(param_1 + 100);
  do {
    if ((int *)(param_1 + 0x68) == piVar11) {
      return;
    }
    if ((int *)piVar11[5] == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc37a38,0x2cc37010,*(undefined4 *)piVar11[4]);
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*(int *)piVar11[5] + 0x34))();
      puVar16 = (undefined4 *)param_2[1];
      puVar9 = (undefined4 *)param_2[2];
      if (puVar16 < puVar9) {
        if (puVar16 != (undefined4 *)0x0) {
          uVar4 = puVar2[1];
          uVar5 = puVar2[2];
          uVar6 = puVar2[3];
          *puVar16 = *puVar2;
          puVar16[1] = uVar4;
          puVar16[2] = uVar5;
          puVar16[3] = uVar6;
        }
        param_2[1] = (int)(puVar16 + 4);
      }
      else {
        puVar15 = (undefined4 *)*param_2;
        iVar14 = (int)puVar16 - (int)puVar15;
        uVar8 = (iVar14 >> 4) + 1;
        if (0xfffffff < uVar8) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar1 = (int)puVar9 - (int)puVar15 >> 4;
        if ((uint)((int)puVar9 - (int)puVar15) < 0x7fffffe1) {
          if (uVar1 * 2 < uVar8) {
            iStack_30 = iVar14 + 0x10;
            goto LAB_0c5a9924;
          }
          if ((uVar1 & 0x7fffffff) != 0) {
            iStack_30 = uVar1 << 5;
            goto LAB_0c5a9924;
          }
          iVar3 = 0;
          iStack_30 = 0;
        }
        else {
          iStack_30 = -0x10;
LAB_0c5a9924:
          iVar3 = FUN_0c9c1e5c(iStack_30);
          puVar15 = (undefined4 *)*param_2;
          puVar16 = (undefined4 *)param_2[1];
          iStack_30 = iVar3 + iStack_30;
          puVar9 = (undefined4 *)param_2[2];
        }
        puVar13 = (undefined4 *)(iVar3 + iVar14);
        if (puVar13 != (undefined4 *)0x0) {
          uVar4 = puVar2[1];
          uVar5 = puVar2[2];
          uVar6 = puVar2[3];
          *puVar13 = *puVar2;
          puVar13[1] = uVar4;
          puVar13[2] = uVar5;
          puVar13[3] = uVar6;
        }
        puVar2 = puVar13 + 4;
        if (puVar16 != puVar15) {
          puVar12 = puVar13;
          puVar17 = puVar16;
          do {
            puVar10 = puVar12 + -4;
            uVar4 = puVar17[-3];
            uVar5 = puVar17[-2];
            uVar6 = puVar17[-1];
            *puVar10 = puVar17[-4];
            puVar12[-3] = uVar4;
            puVar12[-2] = uVar5;
            puVar12[-1] = uVar6;
            puVar12 = puVar10;
            puVar17 = puVar17 + -4;
          } while ((undefined4 *)(((int)puVar13 - (int)puVar16) + (int)puVar15) != puVar10);
          puVar13 = (undefined4 *)
                    ((int)puVar13 + ~((int)puVar16 + (-0x10 - (int)puVar15) & 0xfffffff0U ^ 0xf));
        }
        *param_2 = (int)puVar13;
        param_2[1] = (int)puVar2;
        param_2[2] = iStack_30;
        if (puVar15 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar15,(int)puVar9 - (int)puVar15);
        }
      }
    }
    piVar7 = (int *)piVar11[1];
    if ((int *)piVar11[1] == (int *)0x0) {
      do {
        piVar7 = (int *)piVar11[2];
        bVar18 = piVar11 == (int *)*piVar7;
        piVar11 = piVar7;
        if (bVar18) break;
        piVar11 = (int *)piVar7[2];
      } while (piVar7 != (int *)*piVar11);
    }
    else {
      do {
        piVar11 = piVar7;
        piVar7 = (int *)*piVar11;
      } while (piVar7 != (int *)0x0);
    }
  } while( true );
}


