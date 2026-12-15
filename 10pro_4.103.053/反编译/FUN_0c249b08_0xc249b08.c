// FUN_0c249b08 @ 0xc249b08  (thumb)

undefined8 FUN_0c249b08(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *unaff_r4;
  uint uVar8;
  int unaff_r5;
  undefined4 uVar9;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r10;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint uStack00000008;
  
  uStack00000008 = param_2;
  uVar13 = FUN_0c23d2cc();
  iVar12 = (int)((ulonglong)uVar13 >> 0x20);
  unaff_r7[0x10] = unaff_r7[0x18];
  unaff_r7[0x11] = iVar12;
  unaff_r7[0x19] = (int)uVar13;
  if (iVar12 == 6) {
    uVar5 = 3;
    uVar14 = 0x300000000;
    unaff_r7[0x15] = 6;
    unaff_r7[0x16] = 0;
    uVar10 = 6;
    goto LAB_0c249d2c;
  }
  **(int **)(unaff_r10 + 0x24) = **(int **)(unaff_r10 + 0x24) + 1;
  uVar13 = FUN_0c2473f0();
  uVar1 = (uint)((ulonglong)uVar13 >> 0x20);
  uVar10 = unaff_r7[0x11];
  unaff_r7[0x16] = (int)uVar13;
  unaff_r7[0x15] = uVar1;
  if (uVar1 == 6) {
    uVar5 = 3;
    uVar14 = 0x300000000;
    unaff_r7[0x16] = 0;
    goto LAB_0c249d2c;
  }
  if (*(uint *)(unaff_r5 + 0xc) == 3) {
    iVar12 = -1;
    unaff_r7[0x1a] = 0xffffffff;
LAB_0c249b6e:
    uVar5 = *(uint *)(unaff_r7[0x17] + 4) & 0x7fffffff;
    unaff_r7[0xf] = uVar5;
    if (uVar5 != 0) {
      unaff_r7[2] = unaff_r4;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = unaff_r6;
      uVar14 = 0x300000000;
      uVar8 = 0;
      uVar9 = unaff_r7[0x11];
      unaff_r7[0xe] = 0;
      unaff_r7[0xc] = 0;
      unaff_r7[1] = iVar12;
      unaff_r7[3] = uVar10;
LAB_0c249b9c:
      uVar5 = (uint)(uVar14 >> 0x20);
      piVar3 = (int *)uVar14;
      uStack00000008 = uVar8;
      iVar12 = FUN_0c23b1cc(unaff_r10,uVar1,unaff_r7[0x19],uVar9);
      if (iVar12 < 0) {
        uVar10 = unaff_r7[3];
        unaff_r4 = (int *)unaff_r7[2];
        goto LAB_0c249e02;
      }
      if ((0xfffffff4ffffffff < uVar14) &&
         (iVar12 = *piVar3, *piVar3 = iVar12 + -1, iVar12 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(unaff_r10 + 0x10),uVar5,piVar3,uVar5);
        uVar5 = extraout_r1_00;
      }
      uVar14 = FUN_0c2492d8(unaff_r10,uVar5,unaff_r7[0x19],uVar9);
      uVar5 = (uint)(uVar14 >> 0x20);
      if (uVar5 != 6) {
        if (uVar5 == 2) {
          uVar1 = 2;
          if (((unaff_r7[0xb] == -1) ||
              (iVar12 = unaff_r7[0x17], (*(uint *)(iVar12 + 4) & 0x7fffffff) <= uVar8)) ||
             (-1 < *(char *)(iVar12 + 7))) {
LAB_0c249c0e:
            uVar8 = uVar8 + 1;
          }
          else {
LAB_0c249cb2:
            unaff_r7[0x1b] = uVar8;
            FUN_0c20f604(iVar12,unaff_r7 + 0x1b);
            uVar8 = unaff_r7[0x1b];
            uVar1 = extraout_r1;
          }
LAB_0c249c10:
          uVar6 = unaff_r7[0xf];
          if (uVar6 <= uVar8) goto code_r0x0c249c16;
          goto LAB_0c249b9c;
        }
        uStack00000008 = unaff_r7[0x19];
        uVar13 = FUN_0c223e3c(unaff_r10,uVar5,uStack00000008,uVar9);
        iVar12 = FUN_0c222334(unaff_r10,unaff_r7 + 0x1c,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20)
                             );
        if (iVar12 != 0) goto LAB_0c249df8;
        uVar10 = unaff_r7[0xf];
        unaff_r7[0xd] = unaff_r7[0x1c];
        iVar12 = unaff_r7[0x1d];
        if (-iVar12 < (int)(uint)(uVar10 < (uint)unaff_r7[0x1c])) {
          unaff_r7[0x1c] = uVar10;
          unaff_r7[0x1d] = 0;
          unaff_r7[0xd] = uVar10;
          iVar12 = 0;
        }
        uVar1 = unaff_r7[0xd];
        if (iVar12 == 0 && unaff_r7[10] == uVar1) {
          if (((unaff_r7[0xb] != -1) &&
              (iVar12 = unaff_r7[0x17], uVar8 < (*(uint *)(iVar12 + 4) & 0x7fffffff))) &&
             (*(char *)(iVar12 + 7) < '\0')) goto LAB_0c249cb2;
          goto LAB_0c249c0e;
        }
        uVar13 = FUN_0c235200(unaff_r10,unaff_r7[0x17],unaff_r7[10],uVar8);
        iVar12 = (int)((ulonglong)uVar13 >> 0x20);
        unaff_r7[10] = (int)uVar13;
        if (iVar12 != 6) {
          uVar1 = unaff_r7[0xe];
          iVar4 = unaff_r7[0xc];
          uVar10 = uVar1 + 1;
          iVar11 = iVar4 + (uint)(0xfffffffe < uVar1);
          if (iVar4 != (int)uVar1 >> 0x1f) {
            uVar13 = FUN_0ca9d3b0(uVar1,iVar4);
            iVar12 = (0x7ff00000 - ((uint)((ulonglong)uVar13 >> 0x20) & 0x7fffffff)) -
                     (uint)((int)uVar13 != 0);
          }
          uStack00000008 = unaff_r7[10];
          iVar12 = FUN_0c225a80(unaff_r10,iVar12,unaff_r7[0x16],unaff_r7[0x15]);
          if (-1 < iVar12) {
            if (iVar11 == 0 && uVar10 == unaff_r7[1]) {
              uVar10 = unaff_r7[3];
              unaff_r4 = (int *)unaff_r7[2];
              goto LAB_0c249d2c;
            }
            unaff_r7[10] = unaff_r7[0xd];
            iVar12 = FUN_0c2244bc(unaff_r10,unaff_r7 + 0x1e,(int)uVar14,uVar5);
            if (iVar12 == 0) {
              uVar8 = unaff_r7[0x1e];
              iVar12 = unaff_r7[0x1f];
              uVar1 = iVar12 - (uint)(uVar8 < 2);
              if (iVar12 < (int)(uint)(uVar8 < 2)) {
                uVar8 = unaff_r7[10];
                unaff_r7[0xe] = uVar10;
                unaff_r7[0xc] = iVar11;
              }
              else {
                uVar1 = unaff_r7[0xe];
                unaff_r7[8] = uVar5;
                unaff_r7[9] = (int)uVar14;
                unaff_r7[5] = uVar1 + uVar8;
                unaff_r7[7] = unaff_r7[1] + -1;
                unaff_r7[6] = (unaff_r7[1] != 0) - 1;
                unaff_r7[4] = unaff_r7[0xc] + iVar12 + (uint)CARRY4(uVar1,uVar8);
                unaff_r7[0xe] = 1;
                *unaff_r7 = uVar9;
                do {
                  uVar14 = FUN_0c232de4(unaff_r10,uVar1,unaff_r7[9],unaff_r7[8]);
                  uVar9 = (undefined4)(uVar14 >> 0x20);
                  piVar3 = (int *)uVar14;
                  uVar13 = FUN_0c21a550(unaff_r10,uVar9,piVar3,uVar9);
                  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
                  unaff_r7[0xc] = (int)uVar13;
                  iVar12 = iVar4;
                  if ((0xfffffff4ffffffff < uVar14) &&
                     (iVar7 = *piVar3, *piVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(unaff_r10 + 0x10),iVar4,piVar3,uVar9);
                    iVar12 = extraout_r1_01;
                  }
                  if (iVar4 == 6) {
LAB_0c24a07c:
                    uVar5 = unaff_r7[8];
                    uVar14 = CONCAT44(uVar5,unaff_r7[9]);
                    uVar10 = unaff_r7[3];
                    unaff_r4 = (int *)unaff_r7[2];
                    unaff_r7[0x11] = *unaff_r7;
                    goto LAB_0c249e02;
                  }
                  uVar5 = uVar10 + 1;
                  iVar4 = iVar11 + (uint)(0xfffffffe < uVar10);
                  if (iVar11 != (int)uVar10 >> 0x1f) {
                    FUN_0ca9d3b0(uVar10,iVar11);
                    iVar12 = 0x7ff00000;
                  }
                  uStack00000008 = unaff_r7[0xc];
                  uVar13 = FUN_0c225a80(unaff_r10,iVar12,unaff_r7[0x16],unaff_r7[0x15]);
                  uVar1 = (uint)((ulonglong)uVar13 >> 0x20);
                  if ((int)uVar13 < 0) goto LAB_0c24a07c;
                  if (unaff_r7[6] == iVar11 && unaff_r7[7] == uVar10) {
                    uVar5 = unaff_r7[8];
                    uVar14 = CONCAT44(uVar5,unaff_r7[9]);
                    uVar10 = unaff_r7[3];
                    unaff_r4 = (int *)unaff_r7[2];
                    unaff_r7[0x11] = *unaff_r7;
                    goto LAB_0c249d2c;
                  }
                  unaff_r7[0xe] = unaff_r7[0xe] + 1;
                  uVar10 = uVar5;
                  iVar11 = iVar4;
                } while (unaff_r7[4] != iVar4 || unaff_r7[5] != uVar5);
                uVar14 = CONCAT44(unaff_r7[8],unaff_r7[9]);
                uVar9 = *unaff_r7;
                uVar8 = unaff_r7[0xd];
                unaff_r7[0xe] = uVar5;
                unaff_r7[0xc] = iVar4;
              }
              goto LAB_0c249c10;
            }
          }
        }
      }
LAB_0c249df8:
      uVar10 = unaff_r7[3];
      unaff_r4 = (int *)unaff_r7[2];
      goto LAB_0c249e02;
    }
    uVar14 = FUN_0c2492d8();
    uVar5 = (uint)(uVar14 >> 0x20);
    if (uVar5 != 6) {
      if (uVar5 != 2) goto LAB_0c249d2c;
      uVar6 = unaff_r7[0xf];
      unaff_r7[0xe] = uVar6;
      unaff_r7[0xc] = uVar6;
      goto LAB_0c249ffe;
    }
  }
  else {
    if (0xfffffff4 < *(uint *)(unaff_r5 + 0xc)) {
      **(int **)(unaff_r5 + 8) = **(int **)(unaff_r5 + 8) + 1;
    }
    uVar13 = FUN_0c221c0c();
    uVar1 = (uint)((ulonglong)uVar13 >> 0x20);
    if (-1 < (int)uVar13) {
      iVar12 = unaff_r7[0x1a];
      if (iVar12 == 0) {
        uVar5 = 3;
        uVar14 = 0x300000000;
        goto LAB_0c249d2c;
      }
      goto LAB_0c249b6e;
    }
    uVar5 = 3;
    uVar14 = 0x300000000;
  }
  goto LAB_0c249e02;
code_r0x0c249c16:
  if ((uint)unaff_r7[10] <= uVar6) {
    uVar6 = unaff_r7[10];
  }
  uVar10 = unaff_r7[3];
  unaff_r4 = (int *)unaff_r7[2];
LAB_0c249ffe:
  uVar5 = (uint)(uVar14 >> 0x20);
  uVar13 = FUN_0c235200(unaff_r10,unaff_r7[0x17],uVar6);
  if ((int)((ulonglong)uVar13 >> 0x20) != 6) {
    unaff_r7[0xf] = uVar5;
    uStack00000008 = (uint)uVar13;
    iVar12 = FUN_0c2257d0(unaff_r10,uVar5,unaff_r7[0x16],unaff_r7[0x15]);
    uVar5 = unaff_r7[0xf];
    if (-1 < iVar12) goto LAB_0c249d2c;
  }
LAB_0c249e02:
  if (0xfffffff4 < (uint)unaff_r7[0x15]) {
    piVar3 = (int *)unaff_r7[0x16];
    iVar12 = *piVar3;
    *piVar3 = iVar12 + -1;
    if (iVar12 + -1 < 1) {
      uVar9 = *(undefined4 *)(unaff_r10 + 0x10);
      unaff_r7[0xf] = uVar5;
      FUN_0c2149a4(uVar9,uVar5,piVar3,unaff_r7[0x15]);
      uVar5 = unaff_r7[0xf];
    }
  }
  unaff_r7[0x15] = 6;
  unaff_r7[0x16] = 0;
LAB_0c249d2c:
  piVar3 = (int *)uVar14;
  if (0xfffffff4 < (uint)unaff_r7[0x14]) {
    piVar2 = (int *)unaff_r7[0x17];
    iVar12 = *piVar2;
    *piVar2 = iVar12 + -1;
    if (iVar12 + -1 < 1) {
      uVar9 = *(undefined4 *)(unaff_r10 + 0x10);
      unaff_r7[0xf] = uVar5;
      FUN_0c2149a4(uVar9,uVar5,piVar2,unaff_r7[0x14]);
      uVar5 = unaff_r7[0xf];
    }
  }
  if (0xfffffff4 < (uint)unaff_r7[0x13]) {
    piVar2 = (int *)unaff_r7[0x12];
    iVar12 = *piVar2;
    *piVar2 = iVar12 + -1;
    if (iVar12 + -1 < 1) {
      uVar9 = *(undefined4 *)(unaff_r10 + 0x10);
      unaff_r7[0x17] = uVar5;
      FUN_0c2149a4(uVar9,uVar5,piVar2,unaff_r7[0x13]);
      uVar5 = unaff_r7[0x17];
    }
  }
  if (0xfffffff4 < uVar10) {
    piVar2 = (int *)unaff_r7[0x19];
    iVar12 = *piVar2;
    *piVar2 = iVar12 + -1;
    if (iVar12 + -1 < 1) {
      uVar9 = *(undefined4 *)(unaff_r10 + 0x10);
      unaff_r7[0x17] = uVar5;
      FUN_0c2149a4(uVar9,uVar5,piVar2,unaff_r7[0x11]);
      uVar5 = unaff_r7[0x17];
    }
  }
  if ((0xfffffff4 < (uint)unaff_r7[0x10]) &&
     (iVar12 = *unaff_r4, *unaff_r4 = iVar12 + -1, iVar12 + -1 < 1)) {
    uVar9 = *(undefined4 *)(unaff_r10 + 0x10);
    unaff_r7[0x19] = uVar5;
    FUN_0c2149a4(uVar9,uVar5,unaff_r4,unaff_r7[0x18]);
    uVar5 = unaff_r7[0x19];
  }
  if ((0xfffffff3 < uVar5 && uVar5 + 0xc != 0) &&
     (iVar12 = *piVar3, *piVar3 = iVar12 + -1, iVar12 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(unaff_r10 + 0x10),uVar5 + 0xc,piVar3,(int)(uVar14 >> 0x20));
  }
  return CONCAT44(unaff_r7[0x15],unaff_r7[0x16]);
}


