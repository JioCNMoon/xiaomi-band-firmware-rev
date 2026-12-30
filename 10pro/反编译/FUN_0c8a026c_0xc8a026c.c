// FUN_0c8a026c @ 0xc8a026c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8a026c(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  int unaff_r4;
  undefined4 *puVar15;
  uint unaff_r5;
  int *unaff_r7;
  int iVar16;
  int iVar17;
  uint unaff_r9;
  int unaff_r10;
  uint uVar18;
  uint uVar19;
  int in_r12;
  int iVar20;
  undefined4 *puVar21;
  int in_lr;
  bool bVar22;
  
code_r0x0c8a026c:
  unaff_r7[3] = in_r12 * 4 - (int)param_1;
  iVar20 = param_4 + unaff_r5;
  if (param_2 <= (int)(param_4 + unaff_r5)) {
    iVar20 = param_2;
  }
  *unaff_r7 = (int)param_1;
  unaff_r7[1] = unaff_r5;
  iVar16 = (in_lr + param_4) * 4 - (int)param_1;
  iVar12 = unaff_r7[5];
  iVar7 = unaff_r7[7];
  unaff_r7[2] = param_4;
  unaff_r7[4] = param_4;
  while( true ) {
    if (param_4 < (int)((uint)*(ushort *)(unaff_r10 + 0x292) + iVar12)) {
      uVar8 = *(undefined4 *)((int)param_1 + unaff_r7[3] + iVar7);
    }
    else {
      uVar8 = *(undefined4 *)((int)param_1 + iVar16 + iVar7);
    }
    param_4 = param_4 + 1;
    *param_1 = uVar8;
    param_1 = param_1 + 1;
    if (iVar20 <= param_4) break;
    iVar7 = *(int *)(unaff_r4 + 0xc);
    unaff_r7[4] = param_4;
  }
  param_1 = (undefined4 *)*unaff_r7;
  unaff_r5 = unaff_r7[1];
  unaff_r7[5] = iVar12;
  iVar20 = (1 - unaff_r7[2]) + unaff_r7[4];
  if ((int)unaff_r5 <= iVar20) goto LAB_0c8a00e2;
  do {
    iVar7 = iVar20 * -4;
    iVar12 = unaff_r7[5];
    iVar16 = param_4 - iVar20;
    piVar5 = param_1 + iVar20;
    do {
      iVar17 = iVar16 + iVar20;
      iVar9 = (uint)*(ushort *)(unaff_r10 + 0x292) + iVar12;
      if (iVar17 < iVar9) {
        iVar10 = 0x7fffffff;
      }
      else {
        iVar10 = *(int *)(unaff_r4 + 0xc);
      }
      iVar20 = iVar20 + 1;
      if (iVar9 <= iVar17) {
        iVar10 = *(int *)((int)piVar5 + (((in_lr + param_4) * 4 + iVar7) - (int)param_1) + iVar10);
      }
      *piVar5 = iVar10;
      piVar5 = piVar5 + 1;
    } while (iVar20 < (int)unaff_r5);
LAB_0c8a00e2:
    while( true ) {
      func_0x0c4c8e90();
      unaff_r9 = unaff_r9 + 1;
      if ((uint)((*(int *)(unaff_r10 + 0x2a4) - *(int *)(unaff_r10 + 0x2a0) >> 2) * -0x49249249) <=
          unaff_r9) {
        return;
      }
      unaff_r4 = *(int *)(unaff_r10 + 0x2a0) + unaff_r9 * 0x1c;
      if (unaff_r7[6] != 2) break;
      uVar8 = *(undefined4 *)(unaff_r4 + 4);
      iVar20 = *(int *)(unaff_r4 + 0xc);
      puVar4 = *(undefined4 **)(unaff_r4 + 0x10);
      *(short *)(unaff_r7 + 9) = (short)uVar8;
      *(char *)((int)unaff_r7 + 0x26) = (char)((uint)uVar8 >> 0x10);
      uVar13 = *(uint *)(unaff_r10 + 0x26c);
      uVar19 = (int)puVar4 - iVar20 >> 2;
      bVar22 = uVar13 < uVar19;
      unaff_r7[7] = iVar20;
      if ((int)uVar19 < (int)uVar13) {
        if (uVar19 < uVar13) {
          uVar19 = uVar13 - uVar19;
          if ((uint)(*(int *)(unaff_r4 + 0x14) - (int)puVar4 >> 2) < uVar19) {
            if (0x3fffffff < uVar13) {
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar18 = *(int *)(unaff_r4 + 0x14) - iVar20;
            if (uVar18 < 0x7ffffff9) {
              uVar18 = ((int)uVar18 >> 2) << 1;
              if (uVar18 < uVar13) {
                uVar18 = uVar13;
              }
              iVar7 = uVar18 << 2;
            }
            else {
              iVar7 = -4;
            }
            unaff_r7[7] = iVar7;
            iVar7 = FUN_0c689664(iVar7);
            iVar12 = unaff_r7[7];
            puVar11 = (undefined4 *)(iVar7 + ((int)puVar4 - iVar20));
            puVar14 = puVar11 + uVar19;
            for (puVar4 = puVar11; puVar4 != puVar14; puVar4 = puVar4 + 1) {
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = 0x7fffffff;
              }
            }
            puVar4 = *(undefined4 **)(unaff_r4 + 0xc);
            puVar21 = *(undefined4 **)(unaff_r4 + 0x10);
            if (puVar21 != puVar4) {
              unaff_r7[7] = unaff_r4;
              puVar3 = puVar21;
              puVar15 = puVar11;
              do {
                puVar6 = puVar3;
                puVar3 = puVar6 + -1;
                puVar15 = puVar15 + -1;
                *puVar15 = *puVar3;
              } while (puVar4 != puVar3);
              unaff_r4 = unaff_r7[7];
              puVar11 = (undefined4 *)
                        ((int)puVar11 + ~((int)puVar21 - (int)puVar6 & 0xfffffffcU ^ 3));
            }
            iVar20 = *(int *)(unaff_r4 + 0x14);
            *(undefined4 **)(unaff_r4 + 0xc) = puVar11;
            *(undefined4 **)(unaff_r4 + 0x10) = puVar14;
            *(int *)(unaff_r4 + 0x14) = iVar7 + iVar12;
            if (puVar4 != (undefined4 *)0x0) {
              FUN_0c688864(puVar4,iVar20 - (int)puVar4);
            }
          }
          else {
            puVar11 = puVar4 + uVar19;
            if (puVar4 != puVar11) {
              if (puVar4 == (undefined4 *)0x0) {
                if (puVar11 == (undefined4 *)0x4) goto LAB_0c8a0346;
                puVar4 = (undefined4 *)0x4;
              }
              do {
                puVar14 = puVar4 + 1;
                *puVar4 = 0x7fffffff;
                puVar4 = puVar14;
              } while (puVar11 != puVar14);
              unaff_r7[7] = *(int *)(unaff_r4 + 0xc);
            }
LAB_0c8a0346:
            *(undefined4 **)(unaff_r4 + 0x10) = puVar11;
          }
        }
        else {
          if (bVar22) {
            uVar13 = iVar20 + uVar13 * 4;
          }
          if (bVar22) {
            *(uint *)(unaff_r4 + 0x10) = uVar13;
          }
        }
      }
      func_0x0c4c8700();
      func_0x0c4c8650();
    }
    iVar20 = *(int *)(unaff_r10 + 0x268);
    uVar1 = *(undefined1 *)(unaff_r4 + 9);
    *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r4 + 7);
    *(undefined1 *)((int)unaff_r7 + 0x26) = uVar1;
    if (iVar20 < 0) {
      iVar20 = (*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0xc) >> 2) + -1;
      *(int *)(unaff_r10 + 0x268) = iVar20;
    }
    unaff_r5 = (uint)(short)((1 - (short)*(undefined4 *)(unaff_r10 + 0x264)) + (short)iVar20);
    if ((int)unaff_r5 < 1) {
      unaff_r5 = 1;
    }
    func_0x0c4c8650();
    param_1 = (undefined4 *)func_0x0c4c7fb0();
    iVar7 = *(int *)(unaff_r4 + 0xc);
    iVar20 = *(int *)(unaff_r4 + 0x10);
    cVar2 = *(char *)(unaff_r10 + 0x290);
    unaff_r7[7] = iVar7;
    if (cVar2 == '\0') {
      iVar16 = *(int *)(unaff_r10 + 0x264);
      puVar4 = param_1 + -1;
      iVar12 = 0;
      while( true ) {
        if (iVar12 + iVar16 < iVar20 - iVar7 >> 2) {
          puVar4[1] = *(undefined4 *)((int)puVar4 + (iVar16 * 4 - (int)param_1) + iVar7 + 4);
        }
        else {
          puVar4[1] = 0x7fffffff;
        }
        if ((int)unaff_r5 <= iVar12 + 1) break;
        puVar4 = puVar4 + 1;
        iVar12 = iVar12 + 1;
        iVar7 = *(int *)(unaff_r4 + 0xc);
        iVar20 = *(int *)(unaff_r4 + 0x10);
      }
      goto LAB_0c8a00e2;
    }
    iVar20 = iVar20 - iVar7;
    param_4 = *(int *)(unaff_r10 + 0x264);
    if (iVar20 * 0x4000 >> 0x10 < (int)unaff_r5) {
      puVar4 = param_1 + -1;
      iVar12 = 0;
      while( true ) {
        if (iVar12 + param_4 < iVar20 >> 2) {
          puVar4[1] = *(undefined4 *)((int)puVar4 + (param_4 * 4 - (int)param_1) + iVar7 + 4);
        }
        else {
          puVar4[1] = 0x7fffffff;
        }
        if ((int)unaff_r5 <= iVar12 + 1) break;
        puVar4 = puVar4 + 1;
        iVar12 = iVar12 + 1;
        iVar7 = *(int *)(unaff_r4 + 0xc);
        iVar20 = *(int *)(unaff_r4 + 0x10) - iVar7;
      }
      goto LAB_0c8a00e2;
    }
    uVar19 = (uint)(iVar20 >> 2) / unaff_r5;
    param_2 = (iVar20 >> 2) - unaff_r5 * uVar19;
    in_lr = unaff_r5 * (uVar19 - 1);
    unaff_r7[5] = param_2;
    if (param_2 == 0) {
      iVar7 = unaff_r7[7];
      iVar20 = 0;
      puVar4 = param_1;
      while( true ) {
        iVar20 = iVar20 + 1;
        *puVar4 = *(undefined4 *)(iVar7 + ((param_4 + in_lr) * 4 - (int)param_1) + (int)puVar4);
        if ((int)unaff_r5 <= iVar20) break;
        iVar7 = *(int *)(unaff_r4 + 0xc);
        puVar4 = puVar4 + 1;
      }
      goto LAB_0c8a00e2;
    }
    if (param_4 < param_2) break;
    iVar20 = 0;
  } while( true );
  in_r12 = unaff_r5 + in_lr + param_4;
  goto code_r0x0c8a026c;
}


