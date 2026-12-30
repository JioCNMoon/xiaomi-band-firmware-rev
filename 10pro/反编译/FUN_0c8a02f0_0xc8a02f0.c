// FUN_0c8a02f0 @ 0xc8a02f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8a02f0(int *param_1,uint param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int unaff_r4;
  undefined4 *puVar14;
  uint unaff_r5;
  int *unaff_r7;
  int iVar15;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  uint uVar16;
  uint uVar17;
  int in_r12;
  undefined4 *puVar18;
  int in_lr;
  bool bVar19;
  
  do {
    if (unaff_r8 < (int)(param_2 + param_3)) {
      iVar8 = 0x7fffffff;
    }
    else {
      iVar8 = *(int *)(unaff_r4 + 0xc);
    }
    in_r12 = in_r12 + 1;
    if ((int)(param_2 + param_3) <= unaff_r8) {
      iVar8 = *(int *)((int)param_1 + in_lr + iVar8);
    }
    *param_1 = iVar8;
    param_1 = param_1 + 1;
    if ((int)unaff_r5 <= in_r12) {
LAB_0c8a00e2:
      do {
        while( true ) {
          func_0x0c4c8e90();
          unaff_r9 = unaff_r9 + 1;
          if ((uint)((*(int *)(unaff_r10 + 0x2a4) - *(int *)(unaff_r10 + 0x2a0) >> 2) * -0x49249249)
              <= unaff_r9) {
            return;
          }
          unaff_r4 = *(int *)(unaff_r10 + 0x2a0) + unaff_r9 * 0x1c;
          if (unaff_r7[6] != 2) break;
          uVar7 = *(undefined4 *)(unaff_r4 + 4);
          iVar8 = *(int *)(unaff_r4 + 0xc);
          puVar4 = *(undefined4 **)(unaff_r4 + 0x10);
          *(short *)(unaff_r7 + 9) = (short)uVar7;
          *(char *)((int)unaff_r7 + 0x26) = (char)((uint)uVar7 >> 0x10);
          uVar12 = *(uint *)(unaff_r10 + 0x26c);
          uVar17 = (int)puVar4 - iVar8 >> 2;
          bVar19 = uVar12 < uVar17;
          unaff_r7[7] = iVar8;
          if ((int)uVar17 < (int)uVar12) {
            if (uVar17 < uVar12) {
              uVar17 = uVar12 - uVar17;
              if ((uint)(*(int *)(unaff_r4 + 0x14) - (int)puVar4 >> 2) < uVar17) {
                if (0x3fffffff < uVar12) {
                  heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                uVar16 = *(int *)(unaff_r4 + 0x14) - iVar8;
                if (uVar16 < 0x7ffffff9) {
                  uVar16 = ((int)uVar16 >> 2) << 1;
                  if (uVar16 < uVar12) {
                    uVar16 = uVar12;
                  }
                  iVar9 = uVar16 << 2;
                }
                else {
                  iVar9 = -4;
                }
                unaff_r7[7] = iVar9;
                iVar9 = FUN_0c689664(iVar9);
                iVar5 = unaff_r7[7];
                puVar10 = (undefined4 *)(iVar9 + ((int)puVar4 - iVar8));
                puVar13 = puVar10 + uVar17;
                for (puVar4 = puVar10; puVar4 != puVar13; puVar4 = puVar4 + 1) {
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = 0x7fffffff;
                  }
                }
                puVar4 = *(undefined4 **)(unaff_r4 + 0xc);
                puVar18 = *(undefined4 **)(unaff_r4 + 0x10);
                if (puVar18 != puVar4) {
                  unaff_r7[7] = unaff_r4;
                  puVar3 = puVar18;
                  puVar14 = puVar10;
                  do {
                    puVar6 = puVar3;
                    puVar3 = puVar6 + -1;
                    puVar14 = puVar14 + -1;
                    *puVar14 = *puVar3;
                  } while (puVar4 != puVar3);
                  unaff_r4 = unaff_r7[7];
                  puVar10 = (undefined4 *)
                            ((int)puVar10 + ~((int)puVar18 - (int)puVar6 & 0xfffffffcU ^ 3));
                }
                iVar8 = *(int *)(unaff_r4 + 0x14);
                *(undefined4 **)(unaff_r4 + 0xc) = puVar10;
                *(undefined4 **)(unaff_r4 + 0x10) = puVar13;
                *(int *)(unaff_r4 + 0x14) = iVar9 + iVar5;
                if (puVar4 != (undefined4 *)0x0) {
                  FUN_0c688864(puVar4,iVar8 - (int)puVar4);
                }
              }
              else {
                puVar10 = puVar4 + uVar17;
                if (puVar4 != puVar10) {
                  if (puVar4 == (undefined4 *)0x0) {
                    if (puVar10 == (undefined4 *)0x4) goto LAB_0c8a0346;
                    puVar4 = (undefined4 *)0x4;
                  }
                  do {
                    puVar13 = puVar4 + 1;
                    *puVar4 = 0x7fffffff;
                    puVar4 = puVar13;
                  } while (puVar10 != puVar13);
                  unaff_r7[7] = *(int *)(unaff_r4 + 0xc);
                }
LAB_0c8a0346:
                *(undefined4 **)(unaff_r4 + 0x10) = puVar10;
              }
            }
            else {
              if (bVar19) {
                uVar12 = iVar8 + uVar12 * 4;
              }
              if (bVar19) {
                *(uint *)(unaff_r4 + 0x10) = uVar12;
              }
            }
          }
          func_0x0c4c8700();
          func_0x0c4c8650();
        }
        iVar8 = *(int *)(unaff_r10 + 0x268);
        uVar1 = *(undefined1 *)(unaff_r4 + 9);
        *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r4 + 7);
        *(undefined1 *)((int)unaff_r7 + 0x26) = uVar1;
        if (iVar8 < 0) {
          iVar8 = (*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0xc) >> 2) + -1;
          *(int *)(unaff_r10 + 0x268) = iVar8;
        }
        unaff_r5 = (uint)(short)((1 - (short)*(undefined4 *)(unaff_r10 + 0x264)) + (short)iVar8);
        if ((int)unaff_r5 < 1) {
          unaff_r5 = 1;
        }
        func_0x0c4c8650();
        puVar4 = (undefined4 *)func_0x0c4c7fb0();
        iVar9 = *(int *)(unaff_r4 + 0xc);
        iVar8 = *(int *)(unaff_r4 + 0x10);
        cVar2 = *(char *)(unaff_r10 + 0x290);
        unaff_r7[7] = iVar9;
        if (cVar2 == '\0') {
          iVar11 = *(int *)(unaff_r10 + 0x264);
          puVar10 = puVar4 + -1;
          iVar5 = 0;
          while( true ) {
            if (iVar5 + iVar11 < iVar8 - iVar9 >> 2) {
              puVar10[1] = *(undefined4 *)((int)puVar10 + (iVar11 * 4 - (int)puVar4) + iVar9 + 4);
            }
            else {
              puVar10[1] = 0x7fffffff;
            }
            if ((int)unaff_r5 <= iVar5 + 1) break;
            puVar10 = puVar10 + 1;
            iVar5 = iVar5 + 1;
            iVar9 = *(int *)(unaff_r4 + 0xc);
            iVar8 = *(int *)(unaff_r4 + 0x10);
          }
          goto LAB_0c8a00e2;
        }
        iVar8 = iVar8 - iVar9;
        param_4 = *(int *)(unaff_r10 + 0x264);
        if (iVar8 * 0x4000 >> 0x10 < (int)unaff_r5) {
          puVar10 = puVar4 + -1;
          iVar5 = 0;
          while( true ) {
            if (iVar5 + param_4 < iVar8 >> 2) {
              puVar10[1] = *(undefined4 *)((int)puVar10 + (param_4 * 4 - (int)puVar4) + iVar9 + 4);
            }
            else {
              puVar10[1] = 0x7fffffff;
            }
            if ((int)unaff_r5 <= iVar5 + 1) break;
            puVar10 = puVar10 + 1;
            iVar5 = iVar5 + 1;
            iVar9 = *(int *)(unaff_r4 + 0xc);
            iVar8 = *(int *)(unaff_r4 + 0x10) - iVar9;
          }
          goto LAB_0c8a00e2;
        }
        uVar17 = (uint)(iVar8 >> 2) / unaff_r5;
        iVar8 = (iVar8 >> 2) - unaff_r5 * uVar17;
        iVar9 = unaff_r5 * (uVar17 - 1);
        unaff_r7[5] = iVar8;
        if (iVar8 == 0) {
          iVar5 = unaff_r7[7];
          iVar8 = 0;
          puVar10 = puVar4;
          while( true ) {
            iVar8 = iVar8 + 1;
            *puVar10 = *(undefined4 *)(iVar5 + ((param_4 + iVar9) * 4 - (int)puVar4) + (int)puVar10)
            ;
            if ((int)unaff_r5 <= iVar8) break;
            iVar5 = *(int *)(unaff_r4 + 0xc);
            puVar10 = puVar10 + 1;
          }
          goto LAB_0c8a00e2;
        }
        if (iVar8 <= param_4) {
          in_r12 = 0;
          break;
        }
        unaff_r7[3] = (unaff_r5 + iVar9 + param_4) * 4 - (int)puVar4;
        iVar5 = param_4 + unaff_r5;
        if (iVar8 <= (int)(param_4 + unaff_r5)) {
          iVar5 = iVar8;
        }
        *unaff_r7 = (int)puVar4;
        unaff_r7[1] = unaff_r5;
        iVar15 = (iVar9 + param_4) * 4 - (int)puVar4;
        iVar11 = unaff_r7[5];
        iVar8 = unaff_r7[7];
        unaff_r7[2] = param_4;
        unaff_r7[4] = param_4;
        while( true ) {
          if (param_4 < (int)((uint)*(ushort *)(unaff_r10 + 0x292) + iVar11)) {
            uVar7 = *(undefined4 *)((int)puVar4 + unaff_r7[3] + iVar8);
          }
          else {
            uVar7 = *(undefined4 *)((int)puVar4 + iVar15 + iVar8);
          }
          param_4 = param_4 + 1;
          *puVar4 = uVar7;
          puVar4 = puVar4 + 1;
          if (iVar5 <= param_4) break;
          iVar8 = *(int *)(unaff_r4 + 0xc);
          unaff_r7[4] = param_4;
        }
        puVar4 = (undefined4 *)*unaff_r7;
        unaff_r5 = unaff_r7[1];
        unaff_r7[5] = iVar11;
        in_r12 = (1 - unaff_r7[2]) + unaff_r7[4];
      } while ((int)unaff_r5 <= in_r12);
      param_3 = unaff_r7[5];
      in_lr = ((iVar9 + param_4) * 4 + in_r12 * -4) - (int)puVar4;
      param_4 = param_4 - in_r12;
      param_1 = puVar4 + in_r12;
    }
    param_2 = (uint)*(ushort *)(unaff_r10 + 0x292);
    unaff_r8 = param_4 + in_r12;
  } while( true );
}


