// FUN_0c8a0278 @ 0xc8a0278  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8a0278(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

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
  int iVar15;
  int unaff_r4;
  undefined4 *puVar16;
  uint unaff_r5;
  int *unaff_r7;
  int iVar17;
  int iVar18;
  uint unaff_r9;
  int unaff_r10;
  uint uVar19;
  uint uVar20;
  int in_r12;
  undefined4 *puVar21;
  int in_lr;
  char in_NG;
  char in_OV;
  bool bVar22;
  
code_r0x0c8a0278:
  if (in_NG == in_OV) {
    in_r12 = param_2;
  }
  *unaff_r7 = (int)param_1;
  unaff_r7[1] = unaff_r5;
  iVar17 = (in_lr + param_4) * 4 - (int)param_1;
  iVar12 = unaff_r7[5];
  iVar7 = unaff_r7[7];
  unaff_r7[2] = param_4;
  unaff_r7[4] = param_4;
  while( true ) {
    if (param_4 < (int)((uint)*(ushort *)(unaff_r10 + 0x292) + iVar12)) {
      uVar8 = *(undefined4 *)((int)param_1 + unaff_r7[3] + iVar7);
    }
    else {
      uVar8 = *(undefined4 *)((int)param_1 + iVar17 + iVar7);
    }
    param_4 = param_4 + 1;
    *param_1 = uVar8;
    param_1 = param_1 + 1;
    if (in_r12 <= param_4) break;
    iVar7 = *(int *)(unaff_r4 + 0xc);
    unaff_r7[4] = param_4;
  }
  param_1 = (undefined4 *)*unaff_r7;
  unaff_r5 = unaff_r7[1];
  unaff_r7[5] = iVar12;
  iVar7 = (1 - unaff_r7[2]) + unaff_r7[4];
  if ((int)unaff_r5 <= iVar7) goto LAB_0c8a00e2;
  do {
    iVar12 = iVar7 * -4;
    iVar17 = unaff_r7[5];
    iVar15 = param_4 - iVar7;
    piVar5 = param_1 + iVar7;
    do {
      iVar18 = iVar15 + iVar7;
      iVar9 = (uint)*(ushort *)(unaff_r10 + 0x292) + iVar17;
      if (iVar18 < iVar9) {
        iVar10 = 0x7fffffff;
      }
      else {
        iVar10 = *(int *)(unaff_r4 + 0xc);
      }
      iVar7 = iVar7 + 1;
      if (iVar9 <= iVar18) {
        iVar10 = *(int *)((int)piVar5 + (((in_lr + param_4) * 4 + iVar12) - (int)param_1) + iVar10);
      }
      *piVar5 = iVar10;
      piVar5 = piVar5 + 1;
    } while (iVar7 < (int)unaff_r5);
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
      iVar7 = *(int *)(unaff_r4 + 0xc);
      puVar4 = *(undefined4 **)(unaff_r4 + 0x10);
      *(short *)(unaff_r7 + 9) = (short)uVar8;
      *(char *)((int)unaff_r7 + 0x26) = (char)((uint)uVar8 >> 0x10);
      uVar13 = *(uint *)(unaff_r10 + 0x26c);
      uVar20 = (int)puVar4 - iVar7 >> 2;
      bVar22 = uVar13 < uVar20;
      unaff_r7[7] = iVar7;
      if ((int)uVar20 < (int)uVar13) {
        if (uVar20 < uVar13) {
          uVar20 = uVar13 - uVar20;
          if ((uint)(*(int *)(unaff_r4 + 0x14) - (int)puVar4 >> 2) < uVar20) {
            if (0x3fffffff < uVar13) {
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar19 = *(int *)(unaff_r4 + 0x14) - iVar7;
            if (uVar19 < 0x7ffffff9) {
              uVar19 = ((int)uVar19 >> 2) << 1;
              if (uVar19 < uVar13) {
                uVar19 = uVar13;
              }
              iVar12 = uVar19 << 2;
            }
            else {
              iVar12 = -4;
            }
            unaff_r7[7] = iVar12;
            iVar12 = FUN_0c689664(iVar12);
            iVar17 = unaff_r7[7];
            puVar11 = (undefined4 *)(iVar12 + ((int)puVar4 - iVar7));
            puVar14 = puVar11 + uVar20;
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
              puVar16 = puVar11;
              do {
                puVar6 = puVar3;
                puVar3 = puVar6 + -1;
                puVar16 = puVar16 + -1;
                *puVar16 = *puVar3;
              } while (puVar4 != puVar3);
              unaff_r4 = unaff_r7[7];
              puVar11 = (undefined4 *)
                        ((int)puVar11 + ~((int)puVar21 - (int)puVar6 & 0xfffffffcU ^ 3));
            }
            iVar7 = *(int *)(unaff_r4 + 0x14);
            *(undefined4 **)(unaff_r4 + 0xc) = puVar11;
            *(undefined4 **)(unaff_r4 + 0x10) = puVar14;
            *(int *)(unaff_r4 + 0x14) = iVar12 + iVar17;
            if (puVar4 != (undefined4 *)0x0) {
              FUN_0c688864(puVar4,iVar7 - (int)puVar4);
            }
          }
          else {
            puVar11 = puVar4 + uVar20;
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
            uVar13 = iVar7 + uVar13 * 4;
          }
          if (bVar22) {
            *(uint *)(unaff_r4 + 0x10) = uVar13;
          }
        }
      }
      func_0x0c4c8700();
      func_0x0c4c8650();
    }
    iVar7 = *(int *)(unaff_r10 + 0x268);
    uVar1 = *(undefined1 *)(unaff_r4 + 9);
    *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r4 + 7);
    *(undefined1 *)((int)unaff_r7 + 0x26) = uVar1;
    if (iVar7 < 0) {
      iVar7 = (*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0xc) >> 2) + -1;
      *(int *)(unaff_r10 + 0x268) = iVar7;
    }
    unaff_r5 = (uint)(short)((1 - (short)*(undefined4 *)(unaff_r10 + 0x264)) + (short)iVar7);
    if ((int)unaff_r5 < 1) {
      unaff_r5 = 1;
    }
    func_0x0c4c8650();
    param_1 = (undefined4 *)func_0x0c4c7fb0();
    iVar12 = *(int *)(unaff_r4 + 0xc);
    iVar7 = *(int *)(unaff_r4 + 0x10);
    cVar2 = *(char *)(unaff_r10 + 0x290);
    unaff_r7[7] = iVar12;
    if (cVar2 == '\0') {
      iVar15 = *(int *)(unaff_r10 + 0x264);
      puVar4 = param_1 + -1;
      iVar17 = 0;
      while( true ) {
        if (iVar17 + iVar15 < iVar7 - iVar12 >> 2) {
          puVar4[1] = *(undefined4 *)((int)puVar4 + (iVar15 * 4 - (int)param_1) + iVar12 + 4);
        }
        else {
          puVar4[1] = 0x7fffffff;
        }
        if ((int)unaff_r5 <= iVar17 + 1) break;
        puVar4 = puVar4 + 1;
        iVar17 = iVar17 + 1;
        iVar12 = *(int *)(unaff_r4 + 0xc);
        iVar7 = *(int *)(unaff_r4 + 0x10);
      }
      goto LAB_0c8a00e2;
    }
    iVar7 = iVar7 - iVar12;
    param_4 = *(int *)(unaff_r10 + 0x264);
    if (iVar7 * 0x4000 >> 0x10 < (int)unaff_r5) {
      puVar4 = param_1 + -1;
      iVar17 = 0;
      while( true ) {
        if (iVar17 + param_4 < iVar7 >> 2) {
          puVar4[1] = *(undefined4 *)((int)puVar4 + (param_4 * 4 - (int)param_1) + iVar12 + 4);
        }
        else {
          puVar4[1] = 0x7fffffff;
        }
        if ((int)unaff_r5 <= iVar17 + 1) break;
        puVar4 = puVar4 + 1;
        iVar17 = iVar17 + 1;
        iVar12 = *(int *)(unaff_r4 + 0xc);
        iVar7 = *(int *)(unaff_r4 + 0x10) - iVar12;
      }
      goto LAB_0c8a00e2;
    }
    uVar20 = (uint)(iVar7 >> 2) / unaff_r5;
    param_2 = (iVar7 >> 2) - unaff_r5 * uVar20;
    in_lr = unaff_r5 * (uVar20 - 1);
    unaff_r7[5] = param_2;
    if (param_2 == 0) {
      iVar12 = unaff_r7[7];
      iVar7 = 0;
      puVar4 = param_1;
      while( true ) {
        iVar7 = iVar7 + 1;
        *puVar4 = *(undefined4 *)(iVar12 + ((param_4 + in_lr) * 4 - (int)param_1) + (int)puVar4);
        if ((int)unaff_r5 <= iVar7) break;
        iVar12 = *(int *)(unaff_r4 + 0xc);
        puVar4 = puVar4 + 1;
      }
      goto LAB_0c8a00e2;
    }
    if (param_4 < param_2) break;
    iVar7 = 0;
  } while( true );
  in_r12 = param_4 + unaff_r5;
  in_OV = SBORROW4(in_r12,param_2);
  in_NG = in_r12 - param_2 < 0;
  unaff_r7[3] = (unaff_r5 + in_lr + param_4) * 4 - (int)param_1;
  goto code_r0x0c8a0278;
}


