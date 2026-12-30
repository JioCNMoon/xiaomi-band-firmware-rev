// FUN_0c8a0004 @ 0xc8a0004  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8a0004(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  uint uVar22;
  int iVar23;
  undefined4 *puVar24;
  bool bVar25;
  undefined3 uStack_2c;
  
  iVar19 = *(int *)(param_1 + 0x25c);
  if (iVar19 != 0) {
    iVar1 = func_0x0c4c8b08(iVar19);
    iVar14 = *(int *)(param_1 + 0x2a0);
    if (*(int *)(param_1 + 0x2a4) != iVar14) {
      uVar18 = 0;
      do {
        puVar15 = (undefined4 *)(iVar14 + uVar18 * 0x1c);
        if (iVar1 == 2) {
          puVar9 = (undefined4 *)puVar15[3];
          puVar3 = (undefined4 *)puVar15[4];
          uStack_2c = (undefined3)puVar15[1];
          puVar11 = *(undefined4 **)(param_1 + 0x26c);
          puVar2 = (undefined4 *)((int)puVar3 - (int)puVar9 >> 2);
          bVar25 = puVar11 < puVar2;
          if ((int)puVar2 < (int)puVar11) {
            if (puVar2 < puVar11) {
              uVar16 = (int)puVar11 - (int)puVar2;
              if ((uint)(puVar15[5] - (int)puVar3 >> 2) < uVar16) {
                if ((undefined4 *)0x3fffffff < puVar11) {
                  heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                uVar22 = puVar15[5] - (int)puVar9;
                if (uVar22 < 0x7ffffff9) {
                  puVar2 = (undefined4 *)(((int)uVar22 >> 2) << 1);
                  if (puVar2 < puVar11) {
                    puVar2 = puVar11;
                  }
                  iVar14 = (int)puVar2 << 2;
                }
                else {
                  iVar14 = -4;
                }
                iVar20 = FUN_0c689664(iVar14);
                puVar9 = (undefined4 *)(iVar20 + ((int)puVar3 - (int)puVar9));
                puVar3 = puVar9 + uVar16;
                for (puVar2 = puVar9; puVar2 != puVar3; puVar2 = puVar2 + 1) {
                  if (puVar2 != (undefined4 *)0x0) {
                    *puVar2 = 0x7fffffff;
                  }
                }
                puVar21 = (undefined4 *)puVar15[3];
                puVar24 = (undefined4 *)puVar15[4];
                puVar2 = puVar24;
                puVar11 = puVar9;
                if (puVar24 != puVar21) {
                  do {
                    puVar6 = puVar2;
                    puVar2 = puVar6 + -1;
                    puVar11[-1] = *puVar2;
                    puVar11 = puVar11 + -1;
                  } while (puVar21 != puVar2);
                  puVar9 = (undefined4 *)
                           ((int)puVar9 + ~((int)puVar24 - (int)puVar6 & 0xfffffffcU ^ 3));
                }
                iVar10 = puVar15[5];
                puVar15[3] = puVar9;
                puVar15[4] = puVar3;
                puVar15[5] = iVar20 + iVar14;
                if (puVar21 != (undefined4 *)0x0) {
                  FUN_0c688864(puVar21,iVar10 - (int)puVar21);
                  puVar9 = (undefined4 *)puVar15[3];
                }
              }
              else {
                puVar2 = puVar3 + uVar16;
                if (puVar3 != puVar2) {
                  if (puVar3 == (undefined4 *)0x0) {
                    if (puVar2 == (undefined4 *)0x4) goto LAB_0c8a0346;
                    puVar3 = (undefined4 *)0x4;
                  }
                  do {
                    puVar9 = puVar3 + 1;
                    *puVar3 = 0x7fffffff;
                    puVar3 = puVar9;
                  } while (puVar2 != puVar9);
                  puVar9 = (undefined4 *)puVar15[3];
                }
LAB_0c8a0346:
                puVar15[4] = puVar2;
              }
            }
            else {
              if (bVar25) {
                puVar11 = puVar9 + (int)puVar11;
              }
              if (bVar25) {
                puVar15[4] = puVar11;
              }
            }
          }
          func_0x0c4c8700(iVar19,*puVar15,puVar9);
          func_0x0c4c8650(iVar19,*(undefined4 *)(param_1 + 0x26c));
        }
        else {
          iVar14 = *(int *)(param_1 + 0x268);
          uStack_2c = *(undefined3 *)((int)puVar15 + 7);
          if (iVar14 < 0) {
            iVar14 = ((int)(puVar15[4] - puVar15[3]) >> 2) + -1;
            *(int *)(param_1 + 0x268) = iVar14;
          }
          uVar16 = (uint)(short)((1 - (short)*(undefined4 *)(param_1 + 0x264)) + (short)iVar14);
          if ((int)uVar16 < 1) {
            uVar16 = 1;
          }
          func_0x0c4c8650(iVar19,uVar16);
          puVar2 = (undefined4 *)func_0x0c4c7fb0(iVar19,*puVar15);
          iVar14 = puVar15[3];
          iVar20 = puVar15[4];
          if (*(char *)(param_1 + 0x290) == '\0') {
            iVar5 = *(int *)(param_1 + 0x264);
            puVar3 = puVar2 + -1;
            iVar10 = 0;
            while( true ) {
              if (iVar10 + iVar5 < iVar20 - iVar14 >> 2) {
                puVar3[1] = *(undefined4 *)((int)puVar3 + (iVar5 * 4 - (int)puVar2) + iVar14 + 4);
              }
              else {
                puVar3[1] = 0x7fffffff;
              }
              if ((int)uVar16 <= iVar10 + 1) break;
              puVar3 = puVar3 + 1;
              iVar10 = iVar10 + 1;
              iVar14 = puVar15[3];
              iVar20 = puVar15[4];
            }
          }
          else {
            iVar20 = iVar20 - iVar14;
            iVar10 = *(int *)(param_1 + 0x264);
            if (iVar20 * 0x4000 >> 0x10 < (int)uVar16) {
              puVar3 = puVar2 + -1;
              iVar5 = 0;
              while( true ) {
                if (iVar5 + iVar10 < iVar20 >> 2) {
                  puVar3[1] = *(undefined4 *)((int)puVar3 + (iVar10 * 4 - (int)puVar2) + iVar14 + 4)
                  ;
                }
                else {
                  puVar3[1] = 0x7fffffff;
                }
                if ((int)uVar16 <= iVar5 + 1) break;
                puVar3 = puVar3 + 1;
                iVar5 = iVar5 + 1;
                iVar14 = puVar15[3];
                iVar20 = puVar15[4] - iVar14;
              }
            }
            else {
              uVar22 = (uint)(iVar20 >> 2) / uVar16;
              iVar20 = (iVar20 >> 2) - uVar16 * uVar22;
              iVar5 = uVar16 * (uVar22 - 1);
              if (iVar20 == 0) {
                iVar20 = 0;
                puVar3 = puVar2;
                while( true ) {
                  iVar20 = iVar20 + 1;
                  *puVar3 = *(undefined4 *)
                             (iVar14 + ((iVar10 + iVar5) * 4 - (int)puVar2) + (int)puVar3);
                  if ((int)uVar16 <= iVar20) break;
                  iVar14 = puVar15[3];
                  puVar3 = puVar3 + 1;
                }
              }
              else {
                if (iVar10 < iVar20) {
                  iVar13 = iVar10 + uVar16;
                  if (iVar20 <= (int)(iVar10 + uVar16)) {
                    iVar13 = iVar20;
                  }
                  iVar23 = iVar10;
                  puVar3 = puVar2;
                  while( true ) {
                    if (iVar23 < (int)((uint)*(ushort *)(param_1 + 0x292) + iVar20)) {
                      uVar7 = *(undefined4 *)
                               ((int)puVar3 + ((uVar16 + iVar5 + iVar10) * 4 - (int)puVar2) + iVar14
                               );
                    }
                    else {
                      uVar7 = *(undefined4 *)
                               ((int)puVar3 + ((iVar5 + iVar10) * 4 - (int)puVar2) + iVar14);
                    }
                    iVar12 = iVar23 + 1;
                    *puVar3 = uVar7;
                    puVar3 = puVar3 + 1;
                    if (iVar13 <= iVar12) break;
                    iVar14 = puVar15[3];
                    iVar23 = iVar12;
                  }
                  iVar23 = (1 - iVar10) + iVar23;
                  iVar10 = iVar12;
                  if ((int)uVar16 <= iVar23) goto LAB_0c8a00e2;
                }
                else {
                  iVar23 = 0;
                }
                iVar14 = iVar23 * -4;
                iVar13 = iVar10 - iVar23;
                piVar4 = puVar2 + iVar23;
                do {
                  iVar17 = iVar13 + iVar23;
                  iVar12 = (uint)*(ushort *)(param_1 + 0x292) + iVar20;
                  if (iVar17 < iVar12) {
                    iVar8 = 0x7fffffff;
                  }
                  else {
                    iVar8 = puVar15[3];
                  }
                  iVar23 = iVar23 + 1;
                  if (iVar12 <= iVar17) {
                    iVar8 = *(int *)((int)piVar4 +
                                    (((iVar5 + iVar10) * 4 + iVar14) - (int)puVar2) + iVar8);
                  }
                  *piVar4 = iVar8;
                  piVar4 = piVar4 + 1;
                } while (iVar23 < (int)uVar16);
              }
            }
          }
        }
LAB_0c8a00e2:
        func_0x0c4c8e90(iVar19,*(undefined4 *)(*(int *)(param_1 + 0x2a0) + uVar18 * 0x1c),uStack_2c)
        ;
        iVar14 = *(int *)(param_1 + 0x2a0);
        uVar18 = uVar18 + 1;
      } while (uVar18 < (uint)((*(int *)(param_1 + 0x2a4) - iVar14 >> 2) * -0x49249249));
    }
  }
  return;
}


