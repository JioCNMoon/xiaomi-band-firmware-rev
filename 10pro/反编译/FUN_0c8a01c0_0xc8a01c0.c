// FUN_0c8a01c0 @ 0xc8a01c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8a01c0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int unaff_r4;
  uint uVar15;
  undefined4 *puVar16;
  int *unaff_r7;
  int iVar17;
  int iVar18;
  uint unaff_r9;
  int unaff_r10;
  uint uVar19;
  undefined4 *in_r12;
  uint uVar20;
  bool bVar21;
  
  do {
    *(undefined4 **)(unaff_r4 + 0xc) = param_3;
    *(undefined4 **)(unaff_r4 + 0x10) = param_4;
    *(int *)(unaff_r4 + 0x14) = param_1;
    if (in_r12 != (undefined4 *)0x0) {
      FUN_0c688864(in_r12,param_2 - (int)in_r12);
    }
LAB_0c8a01d8:
    do {
      func_0x0c4c8700();
      func_0x0c4c8650();
LAB_0c8a00e2:
      func_0x0c4c8e90();
      unaff_r9 = unaff_r9 + 1;
      if ((uint)((*(int *)(unaff_r10 + 0x2a4) - *(int *)(unaff_r10 + 0x2a0) >> 2) * -0x49249249) <=
          unaff_r9) {
        return;
      }
      unaff_r4 = *(int *)(unaff_r10 + 0x2a0) + unaff_r9 * 0x1c;
      if (unaff_r7[6] != 2) {
        iVar13 = *(int *)(unaff_r10 + 0x268);
        uVar1 = *(undefined1 *)(unaff_r4 + 9);
        *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r4 + 7);
        *(undefined1 *)((int)unaff_r7 + 0x26) = uVar1;
        if (iVar13 < 0) {
          iVar13 = (*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0xc) >> 2) + -1;
          *(int *)(unaff_r10 + 0x268) = iVar13;
        }
        uVar15 = (uint)(short)((1 - (short)*(undefined4 *)(unaff_r10 + 0x264)) + (short)iVar13);
        if ((int)uVar15 < 1) {
          uVar15 = 1;
        }
        func_0x0c4c8650();
        puVar3 = (undefined4 *)func_0x0c4c7fb0();
        iVar11 = *(int *)(unaff_r4 + 0xc);
        iVar13 = *(int *)(unaff_r4 + 0x10);
        cVar2 = *(char *)(unaff_r10 + 0x290);
        unaff_r7[7] = iVar11;
        if (cVar2 == '\0') {
          iVar6 = *(int *)(unaff_r10 + 0x264);
          puVar4 = puVar3 + -1;
          iVar14 = 0;
          while( true ) {
            if (iVar14 + iVar6 < iVar13 - iVar11 >> 2) {
              puVar4[1] = *(undefined4 *)((int)puVar4 + (iVar6 * 4 - (int)puVar3) + iVar11 + 4);
            }
            else {
              puVar4[1] = 0x7fffffff;
            }
            if ((int)uVar15 <= iVar14 + 1) break;
            puVar4 = puVar4 + 1;
            iVar14 = iVar14 + 1;
            iVar11 = *(int *)(unaff_r4 + 0xc);
            iVar13 = *(int *)(unaff_r4 + 0x10);
          }
        }
        else {
          iVar13 = iVar13 - iVar11;
          iVar14 = *(int *)(unaff_r10 + 0x264);
          if ((int)uVar15 <= iVar13 * 0x4000 >> 0x10) {
            uVar20 = (uint)(iVar13 >> 2) / uVar15;
            iVar13 = (iVar13 >> 2) - uVar15 * uVar20;
            iVar11 = uVar15 * (uVar20 - 1);
            unaff_r7[5] = iVar13;
            if (iVar13 == 0) {
              iVar6 = unaff_r7[7];
              iVar13 = 0;
              puVar4 = puVar3;
              while( true ) {
                iVar13 = iVar13 + 1;
                *puVar4 = *(undefined4 *)
                           (iVar6 + ((iVar14 + iVar11) * 4 - (int)puVar3) + (int)puVar4);
                if ((int)uVar15 <= iVar13) break;
                iVar6 = *(int *)(unaff_r4 + 0xc);
                puVar4 = puVar4 + 1;
              }
              goto LAB_0c8a00e2;
            }
            if (iVar14 < iVar13) {
              unaff_r7[3] = (uVar15 + iVar11 + iVar14) * 4 - (int)puVar3;
              iVar6 = iVar14 + uVar15;
              if (iVar13 <= (int)(iVar14 + uVar15)) {
                iVar6 = iVar13;
              }
              *unaff_r7 = (int)puVar3;
              unaff_r7[1] = uVar15;
              iVar17 = (iVar11 + iVar14) * 4 - (int)puVar3;
              iVar12 = unaff_r7[5];
              iVar13 = unaff_r7[7];
              unaff_r7[2] = iVar14;
              unaff_r7[4] = iVar14;
              while( true ) {
                if (iVar14 < (int)((uint)*(ushort *)(unaff_r10 + 0x292) + iVar12)) {
                  uVar8 = *(undefined4 *)((int)puVar3 + unaff_r7[3] + iVar13);
                }
                else {
                  uVar8 = *(undefined4 *)((int)puVar3 + iVar17 + iVar13);
                }
                iVar14 = iVar14 + 1;
                *puVar3 = uVar8;
                puVar3 = puVar3 + 1;
                if (iVar6 <= iVar14) break;
                iVar13 = *(int *)(unaff_r4 + 0xc);
                unaff_r7[4] = iVar14;
              }
              puVar3 = (undefined4 *)*unaff_r7;
              uVar15 = unaff_r7[1];
              unaff_r7[5] = iVar12;
              iVar13 = (1 - unaff_r7[2]) + unaff_r7[4];
              if ((int)uVar15 <= iVar13) goto LAB_0c8a00e2;
            }
            else {
              iVar13 = 0;
            }
            iVar6 = iVar13 * -4;
            iVar12 = unaff_r7[5];
            iVar17 = iVar14 - iVar13;
            piVar5 = puVar3 + iVar13;
            do {
              iVar18 = iVar17 + iVar13;
              iVar9 = (uint)*(ushort *)(unaff_r10 + 0x292) + iVar12;
              if (iVar18 < iVar9) {
                iVar10 = 0x7fffffff;
              }
              else {
                iVar10 = *(int *)(unaff_r4 + 0xc);
              }
              iVar13 = iVar13 + 1;
              if (iVar9 <= iVar18) {
                iVar10 = *(int *)((int)piVar5 +
                                 (((iVar11 + iVar14) * 4 + iVar6) - (int)puVar3) + iVar10);
              }
              *piVar5 = iVar10;
              piVar5 = piVar5 + 1;
            } while (iVar13 < (int)uVar15);
            goto LAB_0c8a00e2;
          }
          puVar4 = puVar3 + -1;
          iVar6 = 0;
          while( true ) {
            if (iVar6 + iVar14 < iVar13 >> 2) {
              puVar4[1] = *(undefined4 *)((int)puVar4 + (iVar14 * 4 - (int)puVar3) + iVar11 + 4);
            }
            else {
              puVar4[1] = 0x7fffffff;
            }
            if ((int)uVar15 <= iVar6 + 1) break;
            puVar4 = puVar4 + 1;
            iVar6 = iVar6 + 1;
            iVar11 = *(int *)(unaff_r4 + 0xc);
            iVar13 = *(int *)(unaff_r4 + 0x10) - iVar11;
          }
        }
        goto LAB_0c8a00e2;
      }
      uVar8 = *(undefined4 *)(unaff_r4 + 4);
      iVar13 = *(int *)(unaff_r4 + 0xc);
      puVar3 = *(undefined4 **)(unaff_r4 + 0x10);
      *(short *)(unaff_r7 + 9) = (short)uVar8;
      *(char *)((int)unaff_r7 + 0x26) = (char)((uint)uVar8 >> 0x10);
      uVar20 = *(uint *)(unaff_r10 + 0x26c);
      uVar15 = (int)puVar3 - iVar13 >> 2;
      bVar21 = uVar20 < uVar15;
      unaff_r7[7] = iVar13;
    } while ((int)uVar20 <= (int)uVar15);
    if (uVar20 <= uVar15) {
      if (bVar21) {
        uVar20 = iVar13 + uVar20 * 4;
      }
      if (bVar21) {
        *(uint *)(unaff_r4 + 0x10) = uVar20;
      }
      goto LAB_0c8a01d8;
    }
    uVar15 = uVar20 - uVar15;
    if (uVar15 <= (uint)(*(int *)(unaff_r4 + 0x14) - (int)puVar3 >> 2)) {
      puVar4 = puVar3 + uVar15;
      if (puVar3 != puVar4) {
        if (puVar3 == (undefined4 *)0x0) {
          if (puVar4 == (undefined4 *)0x4) goto LAB_0c8a0346;
          puVar3 = (undefined4 *)0x4;
        }
        do {
          puVar16 = puVar3 + 1;
          *puVar3 = 0x7fffffff;
          puVar3 = puVar16;
        } while (puVar4 != puVar16);
        unaff_r7[7] = *(int *)(unaff_r4 + 0xc);
      }
LAB_0c8a0346:
      *(undefined4 **)(unaff_r4 + 0x10) = puVar4;
      goto LAB_0c8a01d8;
    }
    if (0x3fffffff < uVar20) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar19 = *(int *)(unaff_r4 + 0x14) - iVar13;
    if (uVar19 < 0x7ffffff9) {
      uVar19 = ((int)uVar19 >> 2) << 1;
      if (uVar19 < uVar20) {
        uVar19 = uVar20;
      }
      iVar11 = uVar19 << 2;
    }
    else {
      iVar11 = -4;
    }
    unaff_r7[7] = iVar11;
    param_1 = FUN_0c689664(iVar11);
    param_3 = (undefined4 *)(param_1 + ((int)puVar3 - iVar13));
    param_1 = param_1 + unaff_r7[7];
    param_4 = param_3 + uVar15;
    for (puVar3 = param_3; puVar3 != param_4; puVar3 = puVar3 + 1) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0x7fffffff;
      }
    }
    in_r12 = *(undefined4 **)(unaff_r4 + 0xc);
    puVar3 = *(undefined4 **)(unaff_r4 + 0x10);
    if (puVar3 != in_r12) {
      unaff_r7[7] = unaff_r4;
      puVar4 = puVar3;
      puVar16 = param_3;
      do {
        puVar7 = puVar4;
        puVar4 = puVar7 + -1;
        puVar16 = puVar16 + -1;
        *puVar16 = *puVar4;
      } while (in_r12 != puVar4);
      unaff_r4 = unaff_r7[7];
      param_3 = (undefined4 *)((int)param_3 + ~((int)puVar3 - (int)puVar7 & 0xfffffffcU ^ 3));
    }
    param_2 = *(int *)(unaff_r4 + 0x14);
  } while( true );
}


