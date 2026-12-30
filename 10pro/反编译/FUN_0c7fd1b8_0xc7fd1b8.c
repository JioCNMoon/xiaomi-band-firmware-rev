// FUN_0c7fd1b8 @ 0xc7fd1b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7fd1b8(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int *piVar24;
  undefined4 auStack_48 [3];
  undefined4 auStack_3c [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  auStack_3c[0] = uRam2cda75ec;
  auStack_3c[1] = uRam2cda75f0;
  auStack_3c[2] = uRam2cda75f4;
  auStack_3c[3] = uRam2cda75f8;
  uStack_2c = uRam2cda75fc;
  auStack_48[0] = uRam2cda7600;
  auStack_48[1] = uRam2cda7604;
  auStack_48[2] = uRam2cda7608;
  puVar11 = auStack_3c;
  do {
    while( true ) {
      puVar16 = puVar11 + 1;
      iVar4 = FUN_0c7d6dfc(param_2,*puVar11);
      piVar10 = *(int **)(param_1 + 0x74);
      piVar9 = *(int **)(param_1 + 0x78);
      puVar11 = puVar16;
      if (piVar9 <= piVar10) break;
      if (piVar10 != (int *)0x0) {
        *piVar10 = iVar4;
      }
      *(int **)(param_1 + 0x74) = piVar10 + 1;
LAB_0c7fd1f0:
      if (&uStack_28 == puVar16) goto LAB_0c7fd290;
    }
    piVar5 = *(int **)(param_1 + 0x70);
    iVar15 = (int)piVar10 - (int)piVar5;
    uVar20 = (iVar15 >> 2) + 1;
    if (0x3fffffff < uVar20) goto LAB_0c7fd394;
    uVar1 = (int)piVar9 - (int)piVar5 >> 2;
    if ((uint)((int)piVar9 - (int)piVar5) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar20) {
        iVar18 = iVar15 + 4;
        goto LAB_0c7fd238;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar18 = uVar1 << 3;
        goto LAB_0c7fd238;
      }
      iVar6 = 0;
      iVar18 = 0;
    }
    else {
      iVar18 = -4;
LAB_0c7fd238:
      iVar6 = FUN_0c689664(iVar18);
      piVar5 = *(int **)(param_1 + 0x70);
      piVar10 = *(int **)(param_1 + 0x74);
      piVar9 = *(int **)(param_1 + 0x78);
      iVar18 = iVar18 + iVar6;
    }
    piVar24 = (int *)(iVar6 + iVar15);
    if (piVar24 != (int *)0x0) {
      *(int *)(iVar6 + iVar15) = iVar4;
    }
    piVar21 = piVar24 + 1;
    piVar3 = piVar10;
    piVar14 = piVar24;
    if (piVar5 != piVar10) {
      do {
        piVar12 = piVar3;
        piVar3 = piVar12 + -1;
        piVar14[-1] = *piVar3;
        piVar14 = piVar14 + -1;
      } while (piVar5 != piVar3);
      piVar24 = (int *)((int)piVar24 + ~((int)piVar10 - (int)piVar12 & 0xfffffffcU ^ 3));
    }
    *(int **)(param_1 + 0x70) = piVar24;
    *(int **)(param_1 + 0x74) = piVar21;
    *(int *)(param_1 + 0x78) = iVar18;
    if (piVar5 == (int *)0x0) goto LAB_0c7fd1f0;
    FUN_0c688864(piVar5,(int)piVar9 - (int)piVar5);
  } while (&uStack_28 != puVar16);
LAB_0c7fd290:
  iVar4 = 0x7ffffff8;
  puVar11 = auStack_48;
  do {
    puVar16 = puVar11 + 1;
    uVar7 = FUN_0c7d6dfc(param_2,*puVar11);
    puVar11 = *(undefined4 **)(param_1 + 0x80);
    puVar19 = *(undefined4 **)(param_1 + 0x84);
    if (puVar11 < puVar19) {
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = uVar7;
      }
      *(undefined4 **)(param_1 + 0x80) = puVar11 + 1;
    }
    else {
      puVar8 = *(undefined4 **)(param_1 + 0x7c);
      iVar15 = (int)puVar11 - (int)puVar8;
      uVar20 = (iVar15 >> 2) + 1;
      if (0x3fffffff < uVar20) {
LAB_0c7fd394:
        heapcheck();
        *(char *)(iVar4 + 0x17) = (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar1 = (int)puVar19 - (int)puVar8 >> 2;
      if ((uint)((int)puVar19 - (int)puVar8) < 0x7ffffff9) {
        if (uVar1 * 2 < uVar20) {
          iVar18 = iVar15 + 4;
          goto LAB_0c7fd312;
        }
        if ((uVar1 & 0x7fffffff) != 0) {
          iVar18 = uVar1 << 3;
          goto LAB_0c7fd312;
        }
        iVar6 = 0;
        iVar18 = 0;
      }
      else {
        iVar18 = -4;
LAB_0c7fd312:
        iVar6 = FUN_0c689664(iVar18);
        puVar8 = *(undefined4 **)(param_1 + 0x7c);
        puVar11 = *(undefined4 **)(param_1 + 0x80);
        puVar19 = *(undefined4 **)(param_1 + 0x84);
        iVar18 = iVar18 + iVar6;
      }
      puVar22 = (undefined4 *)(iVar6 + iVar15);
      if (puVar22 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar6 + iVar15) = uVar7;
      }
      puVar17 = puVar22 + 1;
      puVar2 = puVar11;
      puVar23 = puVar22;
      if (puVar8 != puVar11) {
        do {
          puVar13 = puVar2;
          puVar2 = puVar13 + -1;
          puVar23[-1] = *puVar2;
          puVar23 = puVar23 + -1;
        } while (puVar8 != puVar2);
        puVar22 = (undefined4 *)((int)puVar22 + ~((int)puVar11 - (int)puVar13 & 0xfffffffcU ^ 3));
      }
      *(undefined4 **)(param_1 + 0x7c) = puVar22;
      *(undefined4 **)(param_1 + 0x80) = puVar17;
      *(int *)(param_1 + 0x84) = iVar18;
      if (puVar8 != (undefined4 *)0x0) {
        FUN_0c688864(puVar8,(int)puVar19 - (int)puVar8);
      }
    }
    puVar11 = puVar16;
    if (auStack_3c == puVar16) {
      uVar7 = FUN_0c7d6dfc(param_2,0x2cb31d9c);
      *(undefined4 *)(param_1 + 0x88) = uVar7;
      uVar7 = FUN_0c7d6dfc(param_2,0x2cb315d4);
      *(undefined4 *)(param_1 + 0x8c) = uVar7;
      return;
    }
  } while( true );
}


