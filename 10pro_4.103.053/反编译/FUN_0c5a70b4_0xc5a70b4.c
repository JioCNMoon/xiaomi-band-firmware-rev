// FUN_0c5a70b4 @ 0xc5a70b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5a70b4(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  int iStack_3c;
  
  if (*(int *)(param_5 + 4) != *(int *)(param_5 + 8)) {
    *(int *)(param_5 + 8) = *(int *)(param_5 + 4);
  }
  piVar13 = *(int **)(param_1 + 100);
  do {
    if (piVar13 == (int *)(param_1 + 0x68)) {
      *(undefined4 *)(param_5 + 0x10) = 0;
      *(uint *)(param_5 + 0x14) = *(uint *)(param_5 + 0x14) & 0xe0000000;
      puVar14 = *(uint **)(param_1 + 0x5c);
      puVar2 = *(uint **)(param_1 + 0x58);
      while( true ) {
        if (puVar2 == puVar14) {
          return;
        }
        uVar11 = *puVar2;
        if (0x3c < uVar11) break;
        *(uint *)(param_5 + 0x10 + (uVar11 >> 5) * 4) =
             *(uint *)(param_5 + 0x10 + (uVar11 >> 5) * 4) | 1 << (uVar11 & 0x1f);
        puVar2 = puVar2 + 1;
      }
LAB_0c5a7258:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar3 = (int *)piVar13[5];
    if ((piVar3 != (int *)0x0) &&
       (iVar4 = (**(code **)(*piVar3 + param_3))(piVar3,param_2), iVar4 != 0)) {
      puVar5 = (undefined4 *)(**(code **)(*(int *)piVar13[5] + 0x34))();
      puVar18 = *(undefined4 **)(param_5 + 8);
      puVar17 = *(undefined4 **)(param_5 + 0xc);
      if (puVar18 < puVar17) {
        if (puVar18 != (undefined4 *)0x0) {
          uVar7 = puVar5[1];
          uVar8 = puVar5[2];
          uVar10 = puVar5[3];
          *puVar18 = *puVar5;
          puVar18[1] = uVar7;
          puVar18[2] = uVar8;
          puVar18[3] = uVar10;
        }
        *(undefined4 **)(param_5 + 8) = puVar18 + 4;
      }
      else {
        puVar15 = *(undefined4 **)(param_5 + 4);
        iVar4 = (int)puVar18 - (int)puVar15;
        uVar11 = (iVar4 >> 4) + 1;
        if (0xfffffff < uVar11) goto LAB_0c5a7258;
        uVar1 = (int)puVar17 - (int)puVar15 >> 4;
        if ((uint)((int)puVar17 - (int)puVar15) < 0x7fffffe1) {
          if (uVar1 * 2 < uVar11) {
            iStack_3c = iVar4 + 0x10;
            goto LAB_0c5a71c0;
          }
          if ((uVar1 & 0x7fffffff) != 0) {
            iStack_3c = uVar1 << 5;
            goto LAB_0c5a71c0;
          }
          iVar6 = 0;
          iStack_3c = 0;
        }
        else {
          iStack_3c = -0x10;
LAB_0c5a71c0:
          iVar6 = FUN_0c9c1e5c(iStack_3c);
          puVar15 = *(undefined4 **)(param_5 + 4);
          puVar18 = *(undefined4 **)(param_5 + 8);
          puVar17 = *(undefined4 **)(param_5 + 0xc);
          iStack_3c = iVar6 + iStack_3c;
        }
        puVar16 = (undefined4 *)(iVar6 + iVar4);
        if (puVar16 != (undefined4 *)0x0) {
          uVar7 = puVar5[1];
          uVar8 = puVar5[2];
          uVar10 = puVar5[3];
          *puVar16 = *puVar5;
          puVar16[1] = uVar7;
          puVar16[2] = uVar8;
          puVar16[3] = uVar10;
        }
        puVar9 = puVar16 + 4;
        puVar5 = puVar18;
        puVar19 = puVar16;
        if (puVar18 != puVar15) {
          do {
            puVar12 = puVar5 + -4;
            uVar7 = puVar5[-3];
            uVar8 = puVar5[-2];
            uVar10 = puVar5[-1];
            puVar19[-4] = *puVar12;
            puVar19[-3] = uVar7;
            puVar19[-2] = uVar8;
            puVar19[-1] = uVar10;
            puVar5 = puVar12;
            puVar19 = puVar19 + -4;
          } while (puVar12 != puVar15);
          puVar16 = (undefined4 *)
                    ((int)puVar16 + ~((int)puVar18 + (-0x10 - (int)puVar15) & 0xfffffff0U ^ 0xf));
        }
        *(undefined4 **)(param_5 + 4) = puVar16;
        *(undefined4 **)(param_5 + 8) = puVar9;
        *(int *)(param_5 + 0xc) = iStack_3c;
        if (puVar15 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puVar15,(int)puVar17 - (int)puVar15);
        }
      }
    }
    piVar3 = (int *)piVar13[1];
    if ((int *)piVar13[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar13[2];
        bVar20 = piVar13 == (int *)*piVar3;
        piVar13 = piVar3;
        if (bVar20) break;
        piVar13 = (int *)piVar3[2];
      } while (piVar3 != (int *)*piVar13);
    }
    else {
      do {
        piVar13 = piVar3;
        piVar3 = (int *)*piVar13;
      } while (piVar3 != (int *)0x0);
    }
  } while( true );
}


