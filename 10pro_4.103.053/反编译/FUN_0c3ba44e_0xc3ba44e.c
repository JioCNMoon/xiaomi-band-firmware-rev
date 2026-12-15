// FUN_0c3ba44e @ 0xc3ba44e  (thumb)

undefined4 FUN_0c3ba44e(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar13;
  int unaff_r7;
  int *piVar14;
  int *piVar15;
  int *unaff_r10;
  int *piVar16;
  int *unaff_r11;
  bool bVar17;
  undefined8 uVar18;
  
code_r0x0c3ba44e:
  uVar3 = *(uint *)(unaff_r7 + 0x40);
  uVar7 = (int)unaff_r10 - (int)unaff_r11;
  piVar15 = (int *)((int)uVar7 >> 2);
  piVar16 = unaff_r10;
  if (uVar3 != 0) {
    *(uint *)(unaff_r7 + 0x40) = uVar3 - 1;
    iVar11 = unaff_r11[uVar3 / 0x55];
    *(int **)(unaff_r7 + 0x34) = unaff_r11 + uVar3 / 0x55;
    goto LAB_0c3ba476;
  }
  if (unaff_r11 != unaff_r10) {
    piVar15 = (int *)((int)piVar15 * 0x55);
    *(int *)(unaff_r7 + 0x40) = (int)piVar15 + -1;
  }
  piVar12 = unaff_r11;
  if (0x54 < (uint)(*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x44))) {
    piVar16 = unaff_r10 + -1;
    piVar15 = (int *)*piVar16;
    if (*(int **)(unaff_r7 + 0x28) == unaff_r11) goto LAB_0c3baa9e;
    goto LAB_0c3ba8c0;
  }
  uVar3 = *(int *)(unaff_r7 + 0x20) - (int)*(int **)(unaff_r7 + 0x28);
  iVar11 = (int)uVar3 >> 2;
  if (uVar3 <= uVar7) {
    if (iVar11 << 1 == 0) {
      iVar11 = 4;
    }
    else {
      if (0x3fffffff < (uint)(iVar11 << 1)) goto FUN_0c3baa9a;
      iVar11 = iVar11 << 3;
    }
    *(uint *)(unaff_r7 + 0x40) = uVar3;
    puVar4 = (undefined4 *)FUN_0c9c1e5c(iVar11);
    *(undefined4 **)(unaff_r7 + 8) = puVar4;
    *(int *)(unaff_r7 + 0x20) = (int)puVar4 + iVar11;
    uVar5 = FUN_0c9c1e5c(0xff0);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
    if (puVar4 == (undefined4 *)0x0) {
      if (unaff_r11 != unaff_r10) {
        piVar16 = (int *)0x4;
        goto LAB_0c3babf4;
      }
      unaff_r11 = *(int **)(unaff_r7 + 8);
      piVar15 = (int *)0x1;
      *(int **)(unaff_r7 + 0x34) = unaff_r11;
      piVar16 = (int *)0x4;
      uVar3 = 0x2a;
      *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
    }
    else {
      piVar16 = puVar4 + 1;
      *puVar4 = uVar5;
      if (unaff_r11 == unaff_r10) {
        unaff_r11 = *(int **)(unaff_r7 + 8);
        piVar15 = (int *)0x1;
        *(int **)(unaff_r7 + 0x34) = unaff_r11;
        uVar3 = 0x2a;
        *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
      }
      else {
LAB_0c3babf4:
        piVar2 = *(int **)(unaff_r7 + 8);
        *(int **)(unaff_r7 + 0x34) = unaff_r5;
        piVar13 = *(int **)(unaff_r7 + 0x20);
        *(undefined4 *)(unaff_r7 + 8) = uVar6;
        *(int **)(unaff_r7 + 4) = unaff_r4;
        piVar14 = piVar16;
        piVar15 = unaff_r11;
        piVar12 = piVar2;
        do {
          piVar9 = piVar2;
          unaff_r11 = piVar12;
          if (piVar14 == piVar13) {
            if (piVar2 < piVar12) {
              iVar11 = (int)piVar13 - (int)piVar12;
              unaff_r11 = piVar12 + -(((int)piVar12 - (int)piVar2 >> 2) + 1 >> 1);
              if (iVar11 != 0) {
                unaff_r11 = (int *)func_0x0c595c58(unaff_r11,piVar12,iVar11);
              }
              piVar14 = (int *)(iVar11 + (int)unaff_r11);
              goto LAB_0c3bac04;
            }
            unaff_r4 = (int *)((int)piVar14 - (int)piVar2);
            unaff_r5 = (int *)((int)unaff_r4 >> 2);
            uVar3 = (int)unaff_r5 << 1;
            if (uVar3 == 0) {
              iVar11 = 4;
              uVar3 = 0;
            }
            else {
              piVar16 = unaff_r10;
              if (0x3fffffff < uVar3) goto FUN_0c3baa9a;
              iVar11 = (int)unaff_r5 << 3;
              uVar3 = uVar3 & 0xfffffffc;
            }
            *(uint *)(unaff_r7 + 0x40) = uVar3;
            uVar18 = FUN_0c9c1e5c(iVar11);
            piVar9 = (int *)uVar18;
            unaff_r11 = (int *)(*(int *)(unaff_r7 + 0x40) + (int)piVar9);
            piVar14 = (int *)(((int)piVar14 - (int)piVar12) + (int)unaff_r11);
            bVar17 = unaff_r11 != piVar14;
            piVar16 = (int *)((ulonglong)uVar18 >> 0x20);
            if (bVar17) {
              piVar16 = unaff_r11;
            }
            piVar13 = (int *)(iVar11 + (int)piVar9);
            while (bVar17) {
              if (piVar16 != (int *)0x0) {
                *piVar16 = *piVar12;
              }
              piVar16 = piVar16 + 1;
              bVar17 = piVar16 != piVar14;
              piVar12 = piVar12 + 1;
            }
            if (piVar2 != (int *)0x0) {
              *(int **)(unaff_r7 + 0x20) = unaff_r11;
              *(int **)(unaff_r7 + 0x40) = piVar9;
              FUN_0c9c1eac(piVar2,unaff_r4);
              unaff_r11 = *(int **)(unaff_r7 + 0x20);
              piVar9 = *(int **)(unaff_r7 + 0x40);
            }
            if (piVar14 != (int *)0x0) goto LAB_0c3bac04;
            piVar16 = (int *)0x4;
          }
          else {
LAB_0c3bac04:
            piVar16 = piVar14 + 1;
            *piVar14 = *piVar15;
          }
          piVar15 = piVar15 + 1;
          piVar2 = piVar9;
          piVar14 = piVar16;
          piVar12 = unaff_r11;
        } while (piVar15 != unaff_r10);
        uVar6 = *(undefined4 *)(unaff_r7 + 8);
        *(int **)(unaff_r7 + 0x20) = piVar13;
        unaff_r4 = *(int **)(unaff_r7 + 4);
        unaff_r5 = *(int **)(unaff_r7 + 0x34);
        *(int **)(unaff_r7 + 8) = piVar9;
        if ((int)piVar16 - (int)unaff_r11 == 4) {
          piVar15 = (int *)0x1;
          uVar3 = 0x2a;
          *(int **)(unaff_r7 + 0x34) = unaff_r11;
          *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
        }
        else {
          uVar3 = 0x55;
          *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
          piVar15 = (int *)((int)piVar16 - (int)unaff_r11 >> 2);
          *(int **)(unaff_r7 + 0x34) = unaff_r11 + 1;
        }
      }
    }
    if (*(int *)(unaff_r7 + 0x28) != 0) {
      FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar6);
    }
    param_2 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 8);
    iVar11 = **(int **)(unaff_r7 + 0x34);
    goto LAB_0c3ba476;
  }
  if (*(int **)(unaff_r7 + 0x28) == unaff_r11) {
    *(uint *)(unaff_r7 + 0x34) = uVar7;
    *(uint *)(unaff_r7 + 0x40) = uVar3;
    iVar8 = FUN_0c9c1e5c(0xff0);
    if (unaff_r10 == *(int **)(unaff_r7 + 0x20)) {
      piVar15 = (int *)(iVar11 << 1);
      if (piVar15 == (int *)0x0) {
        iVar11 = 4;
      }
      else {
        if ((int *)0x3fffffff < piVar15) goto FUN_0c3baa9a;
        iVar11 = iVar11 << 3;
        piVar15 = (int *)((uint)piVar15 & 0xfffffffc);
      }
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x34);
      *(int *)(unaff_r7 + 8) = iVar8;
      *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
      piVar16 = (int *)FUN_0c9c1e5c(iVar11);
      piVar12 = (int *)((int)piVar16 + (int)piVar15);
      unaff_r10 = (int *)((int)piVar12 + *(int *)(unaff_r7 + 0x20));
      *(int **)(unaff_r7 + 0x34) = piVar12;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
      iVar8 = *(int *)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 0x20) = (int)piVar16 + iVar11;
      if (piVar12 != unaff_r10) {
        piVar12 = *(int **)(unaff_r7 + 0x34);
        do {
          if (piVar12 != (int *)0x0) {
            *piVar12 = *unaff_r11;
          }
          piVar12 = piVar12 + 1;
          unaff_r11 = unaff_r11 + 1;
        } while (piVar12 != unaff_r10);
      }
      if (*(int *)(unaff_r7 + 0x28) != 0) {
        *(int *)(unaff_r7 + 0x40) = iVar8;
        FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar5);
        iVar8 = *(int *)(unaff_r7 + 0x40);
      }
      iVar11 = iRam00000000;
      if (unaff_r10 != (int *)0x0) {
        *(int **)(unaff_r7 + 0x28) = piVar16;
        goto LAB_0c3bae86;
      }
      if (piVar16 == *(int **)(unaff_r7 + 0x34)) {
        piVar12 = *(int **)(unaff_r7 + 0x20);
        *(int **)(unaff_r7 + 0x28) = piVar16;
        goto LAB_0c3bb112;
      }
LAB_0c3bb1b2:
      *(int **)(unaff_r7 + 0x28) = piVar16;
    }
    else {
      iVar11 = iRam00000000;
      if (unaff_r10 == (int *)0x0) {
LAB_0c3bb10c:
        piVar12 = *(int **)(unaff_r7 + 0x20);
        piVar16 = unaff_r11;
        if (piVar12 <= unaff_r10) {
          iVar10 = (int)piVar12 - *(int *)(unaff_r7 + 0x28);
          iVar8 = iVar10 >> 2;
          *(int *)(unaff_r7 + 0x40) = iVar10;
          uVar3 = iVar8 * 2;
          if (uVar3 == 0) {
            uVar7 = 4;
            uVar3 = uVar7;
          }
          else {
            piVar16 = unaff_r10;
            piVar12 = unaff_r11;
            if (0x3fffffff < uVar3) goto FUN_0c3baa9a;
            uVar7 = uVar3 + 3 & 0xfffffffc;
            uVar3 = iVar8 << 3;
          }
          *(int *)(unaff_r7 + 0x20) = iVar11;
          piVar16 = (int *)FUN_0c9c1e5c(uVar3);
          iVar8 = (int)unaff_r10 - (int)unaff_r11;
          piVar15 = (int *)((int)piVar16 + uVar7);
          unaff_r10 = (int *)((int)piVar15 + iVar8);
          *(int **)(unaff_r7 + 0x34) = piVar15;
          iVar11 = *(int *)(unaff_r7 + 0x20);
          if (piVar15 != unaff_r10) {
            uVar7 = iVar8 - 4;
            if ((uVar7 < 0x19) || (piVar15 = *(int **)(unaff_r7 + 0x34), piVar15 == unaff_r11 + 1))
            {
              piVar15 = unaff_r11 + -1;
              piVar12 = *(int **)(unaff_r7 + 0x34);
              do {
                piVar15 = piVar15 + 1;
                piVar2 = piVar12 + 1;
                *piVar12 = *piVar15;
                piVar12 = piVar2;
              } while (unaff_r10 != piVar2);
            }
            else {
              uVar7 = (uVar7 >> 2) + 1;
              piVar2 = piVar15 + (uVar7 & 0xfffffffe);
              piVar12 = unaff_r11;
              do {
                iVar8 = piVar12[1];
                *piVar15 = *piVar12;
                piVar15[1] = iVar8;
                piVar15 = piVar15 + 2;
                piVar12 = piVar12 + 2;
              } while (piVar15 != piVar2);
              if ((int)(uVar7 * -0x80000000) < 0) {
                *(int *)(*(int *)(unaff_r7 + 0x34) + (uVar7 & 0xfffffffe) * 4) =
                     unaff_r11[uVar7 & 0xfffffffe];
              }
            }
          }
          if (*(int *)(unaff_r7 + 0x28) != 0) {
            *(int *)(unaff_r7 + 0x20) = iVar11;
            FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x40));
            iVar11 = *(int *)(unaff_r7 + 0x20);
          }
          *(uint *)(unaff_r7 + 0x20) = (int)piVar16 + uVar3;
          goto LAB_0c3bb1b2;
        }
LAB_0c3bb112:
        iVar8 = ((int)piVar12 - (int)unaff_r10 >> 2) + 1 >> 1;
        *(int **)(unaff_r7 + 0x34) = piVar16 + iVar8;
        if (unaff_r10 == piVar16) {
          unaff_r10 = unaff_r10 + iVar8;
        }
        else {
          *(int *)(unaff_r7 + 0x40) = iVar11;
          unaff_r10 = unaff_r10 + iVar8;
          func_0x0c595c58(*(undefined4 *)(unaff_r7 + 0x34),piVar16);
          iVar11 = *(int *)(unaff_r7 + 0x40);
        }
      }
      else {
        piVar16 = *(int **)(unaff_r7 + 0x28);
        *(int **)(unaff_r7 + 0x34) = piVar16;
LAB_0c3bae86:
        iVar11 = iVar8;
        unaff_r11 = piVar16;
        if (piVar16 == *(int **)(unaff_r7 + 0x34)) goto LAB_0c3bb10c;
      }
    }
    unaff_r11 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
    *unaff_r11 = iVar11;
    piVar16 = unaff_r10;
  }
  else {
    iVar11 = FUN_0c9c1e5c(0xff0);
    *(int **)(unaff_r7 + 0x34) = unaff_r11;
    unaff_r11 = unaff_r11 + -1;
    *unaff_r11 = iVar11;
  }
  param_2 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
  if ((int)piVar16 - (int)unaff_r11 == 4) {
    piVar15 = (int *)0x1;
    uVar3 = 0x2a;
    *(int **)(unaff_r7 + 0x34) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x40) = 0x29;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
    uVar3 = 0x55;
    iVar11 = **(int **)(unaff_r7 + 0x34);
    piVar15 = (int *)((int)piVar16 - (int)unaff_r11 >> 2);
  }
LAB_0c3ba476:
  piVar12 = unaff_r11;
  if (piVar16 == unaff_r11) goto LAB_0c3ba8ea;
LAB_0c3ba47c:
  iVar8 = iVar11 + (uVar3 % 0x55) * 0x30;
  unaff_r10 = piVar16;
  unaff_r11 = piVar12;
  if (iVar8 == iVar11) goto LAB_0c3ba8f2;
LAB_0c3ba49c:
  iVar11 = unaff_r5[1];
  *(undefined4 *)(iVar8 + -0x30) = param_2;
  *(int *)(iVar8 + -0x2c) = iVar11;
  *(int *)(iVar8 + -0x28) = unaff_r5[2];
  *(int *)(iVar8 + -0x24) = unaff_r5[3];
  *(undefined4 *)(iVar8 + -0x18) = 0;
  *(int *)(iVar8 + -0x20) = unaff_r5[4];
  unaff_r5[4] = 0;
  *(int *)(iVar8 + -0x1c) = unaff_r5[5];
  unaff_r5[5] = 0;
  *(int *)(iVar8 + -0x18) = unaff_r5[6];
  unaff_r5[6] = 0;
  *(undefined4 *)(iVar8 + -0xc) = 0;
  unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40));
  *(int *)(iVar8 + -0x14) = unaff_r5[7];
  unaff_r5[7] = 0;
  *(int *)(iVar8 + -0x10) = unaff_r5[8];
  unaff_r5[8] = 0;
  *(int *)(iVar8 + -0xc) = unaff_r5[9];
  unaff_r5[9] = 0;
  *(int *)(iVar8 + -8) = unaff_r5[10];
  *(short *)(iVar8 + -4) = (short)unaff_r5[0xb];
  *(undefined1 *)(iVar8 + -2) = *(undefined1 *)((int)unaff_r5 + 0x2e);
  unaff_r5 = (int *)(unaff_r11[(uint)unaff_r4 / 0x55] + ((uint)unaff_r4 % 0x55) * 0x30);
  iVar11 = unaff_r5[7];
  if (iVar11 != 0) {
    unaff_r5[8] = iVar11;
    FUN_0c9c1eac(iVar11,unaff_r5[9] - iVar11);
  }
  iVar11 = unaff_r5[4];
  if (iVar11 != 0) {
    unaff_r5[5] = iVar11;
    FUN_0c9c1eac(iVar11,unaff_r5[6] - iVar11);
  }
  if (unaff_r10 == unaff_r11) {
    iVar11 = 0;
  }
  else {
    iVar11 = (int)piVar15 * 0x55 + -1;
  }
  piVar15 = (int *)(iVar11 - (int)unaff_r4);
  if ((int *)0xa9 < piVar15) {
    unaff_r10 = unaff_r10 + -1;
    FUN_0c9c1eac(*unaff_r10,0xff0);
  }
FUN_0c3ba2fa:
  uVar3 = *(int *)(unaff_r7 + 0x3c) + 1;
  *(uint *)(unaff_r7 + 0x3c) = uVar3;
  piVar16 = unaff_r10;
  piVar12 = unaff_r11;
  if (((uVar3 & 0xfff) == 0) && (*(int *)(unaff_r7 + 0x30) <= (int)uVar3 >> 0xc)) goto FUN_0c3baa9a;
  iVar11 = *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44);
  uVar3 = iVar11 - 1;
  *(int *)(unaff_r7 + 0x34) = iVar11;
  uVar7 = uVar3 / 0x55;
  uVar3 = uVar3 % 0x55;
  unaff_r5 = (int *)(unaff_r11[uVar7] + uVar3 * 0x30);
  piVar2 = (int *)unaff_r5[10];
  *(int *)(unaff_r7 + 0x38) = unaff_r11[uVar7];
  piVar15 = unaff_r11 + uVar7;
  unaff_r4 = (int *)(uVar3 * 0x30);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2,unaff_r5);
  }
  param_2 = *(undefined4 *)(*(int *)(unaff_r7 + 0x38) + (int)unaff_r4);
  switch(param_2) {
  case 0xfffffc18:
    iVar11 = unaff_r5[2];
    if (((*(int *)(unaff_r7 + 0x14) != 0) && (*(int *)(unaff_r7 + 0x24) == iVar11)) ||
       ((*(int *)(unaff_r7 + 0x10) != 0 && (*(int *)(unaff_r7 + 0x1c) != iVar11))))
    goto FUN_0c3ba3a8;
    if ((*(int *)(unaff_r7 + 0x2c) == 0) || (*(int *)(unaff_r7 + 0x18) < iVar11 - unaff_r5[1])) {
      *(int *)(unaff_r7 + 0x18) = iVar11 - unaff_r5[1];
      if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) goto code_r0x0c3ba7ac;
    }
    else if (*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x30)) {
code_r0x0c3ba7ac:
      if (unaff_r11 == unaff_r10) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(unaff_r7 + 0x34);
        uVar7 = *(uint *)(unaff_r7 + 0x40) / 0x55;
        iVar8 = unaff_r11[uVar3 / 0x55];
        iVar11 = unaff_r11[uVar7] + (*(uint *)(unaff_r7 + 0x40) % 0x55) * 0x30;
        piVar16 = unaff_r11 + uVar7;
        while (iVar11 != iVar8 + (uVar3 % 0x55) * 0x30) {
          iVar10 = *(int *)(iVar11 + 0x1c);
          if (iVar10 != 0) {
            *(int *)(iVar11 + 0x20) = iVar10;
            FUN_0c9c1eac(iVar10,*(int *)(iVar11 + 0x24) - iVar10);
          }
          iVar10 = *(int *)(iVar11 + 0x10);
          if (iVar10 != 0) {
            *(int *)(iVar11 + 0x14) = iVar10;
            FUN_0c9c1eac(iVar10,*(int *)(iVar11 + 0x18) - iVar10);
          }
          iVar11 = iVar11 + 0x30;
          if (iVar11 - *piVar16 == 0xff0) {
            iVar11 = piVar16[1];
            piVar16 = piVar16 + 1;
          }
        }
        for (; uVar3 = (int)unaff_r10 - (int)unaff_r11, 8 < uVar3; unaff_r11 = unaff_r11 + 1) {
          FUN_0c9c1eac(*unaff_r11,0xff0);
        }
      }
LAB_0c3ba842:
      piVar16 = *(int **)(unaff_r7 + 0xc);
      iVar8 = *(int *)(unaff_r7 + 0x24);
      iVar11 = *(int *)(unaff_r7 + 0x30);
      *(int *)*piVar16 = iVar8;
      *(int *)(*piVar16 + 4) = iVar11 + iVar8;
      iVar11 = *piVar16;
      *(undefined4 *)(unaff_r7 + 0x2c) = 1;
      *(undefined1 *)(iVar11 + 8) = 1;
LAB_0c3ba41c:
      while (8 < uVar3) {
        FUN_0c9c1eac(*unaff_r11,0xff0);
        uVar3 = (int)unaff_r10 - (int)(unaff_r11 + 1);
        unaff_r11 = unaff_r11 + 1;
      }
      for (; unaff_r10 != unaff_r11; unaff_r11 = unaff_r11 + 1) {
        FUN_0c9c1eac(*unaff_r11,0xff0);
      }
      iVar11 = *(int *)(unaff_r7 + 0x28);
      if (iVar11 == 0) {
        return *(undefined4 *)(unaff_r7 + 0x2c);
      }
      FUN_0c9c1eac(iVar11,*(int *)(unaff_r7 + 0x20) - iVar11);
      return *(undefined4 *)(unaff_r7 + 0x2c);
    }
    unaff_r4 = (int *)((int)unaff_r4 + *piVar15);
    iVar11 = unaff_r4[7];
    if (iVar11 != 0) {
      unaff_r4[8] = iVar11;
      FUN_0c9c1eac(iVar11,unaff_r4[9] - iVar11);
    }
    iVar11 = unaff_r4[4];
    if (iVar11 != 0) {
      unaff_r4[5] = iVar11;
      FUN_0c9c1eac(iVar11,unaff_r4[6] - iVar11);
    }
    *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -1;
    if (unaff_r11 == unaff_r10) {
      iVar11 = 0;
    }
    else {
      iVar11 = (((int)unaff_r10 - (int)unaff_r11 & 0xfffffffcU) +
               ((int)unaff_r10 - (int)unaff_r11 >> 2)) * 0x11 + -1;
    }
    if ((uint)(iVar11 - (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44))) < 0xaa) {
      *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    }
    else {
      unaff_r10 = unaff_r10 + -1;
      FUN_0c9c1eac(*unaff_r10,0xff0);
      *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    }
    break;
  case 0xfffffc19:
  case 0xfffffc1e:
  case 0xfffffc21:
    goto FUN_0c3ba2fa;
  default:
    goto FUN_0c3baa9a;
  case 0xfffffc1d:
    goto code_r0x0c3ba44e;
  case 0xfffffc1f:
FUN_0c3ba3a8:
    unaff_r4 = (int *)((int)unaff_r4 + *piVar15);
    iVar11 = unaff_r4[7];
    if (iVar11 != 0) {
      unaff_r4[8] = iVar11;
      FUN_0c9c1eac(iVar11,unaff_r4[9] - iVar11);
    }
    iVar11 = unaff_r4[4];
    if (iVar11 != 0) {
      unaff_r4[5] = iVar11;
      FUN_0c9c1eac(iVar11,unaff_r4[6] - iVar11);
    }
    *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + -1;
    if (unaff_r11 == unaff_r10) {
      uVar3 = -(*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
    }
    else {
      uVar3 = ((((int)unaff_r10 - (int)unaff_r11 & 0xfffffffcU) +
               ((int)unaff_r10 - (int)unaff_r11 >> 2)) * 0x11 + -1) -
              (*(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x44));
    }
    if (0xa9 < uVar3) {
      unaff_r10 = unaff_r10 + -1;
      FUN_0c9c1eac(*unaff_r10,0xff0);
    }
    break;
  case 0xfffffc20:
    *(undefined4 *)(unaff_r7 + 0x48) = 0xfffffc20;
    *(int *)(unaff_r7 + 0x50) = unaff_r5[2];
    *(int *)(unaff_r7 + 0x54) = unaff_r5[3];
    *(int *)(unaff_r7 + 0x4c) = unaff_r5[1];
    *(undefined4 *)(unaff_r7 + 0x60) = 0;
    piVar2 = (int *)unaff_r5[4];
    unaff_r4 = (int *)unaff_r5[5];
    piVar15 = (int *)((int)unaff_r4 - (int)piVar2);
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    if (piVar15 != (int *)0x0) {
      if ((int)piVar15 < 0) goto FUN_0c3baa9a;
      piVar14 = (int *)FUN_0c9c1e5c(piVar15);
      *(int *)(unaff_r7 + 0x60) = (int)piVar14 + (int)piVar15;
      *(int **)(unaff_r7 + 0x58) = piVar14;
      if (piVar2 != unaff_r4) {
        piVar15 = piVar2;
        piVar13 = piVar14;
        if (piVar14 == (int *)0x0) {
          if (unaff_r4 != piVar2 + 3) {
            piVar15 = piVar2 + 3;
            piVar13 = (int *)0xc;
            goto code_r0x0c3ba65a;
          }
        }
        else {
code_r0x0c3ba65a:
          do {
            iVar11 = piVar15[1];
            iVar8 = piVar15[2];
            piVar9 = piVar15 + 3;
            *piVar13 = *piVar15;
            piVar13[1] = iVar11;
            piVar13[2] = iVar8;
            piVar15 = piVar9;
            piVar13 = piVar13 + 3;
          } while (unaff_r4 != piVar9);
        }
        piVar14 = piVar14 + ((((uint)((int)unaff_r4 + (-0xc - (int)piVar2)) >> 2) * 0x2aaaaaab &
                             0x3fffffff) + 1) * 3;
      }
      *(int **)(unaff_r7 + 0x5c) = piVar14;
    }
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    unaff_r4 = (int *)unaff_r5[7];
    piVar15 = (int *)unaff_r5[8];
    iVar11 = (int)piVar15 - (int)unaff_r4;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    *(undefined4 *)(unaff_r7 + 0x68) = 0;
    if (iVar11 != 0) {
      if (iVar11 < 0) goto FUN_0c3baa9a;
      piVar2 = (int *)FUN_0c9c1e5c(iVar11);
      piVar14 = (int *)(iVar11 + (int)piVar2);
      *(int **)(unaff_r7 + 100) = piVar2;
      *(int **)(unaff_r7 + 0x6c) = piVar14;
      if (unaff_r4 != piVar15) {
        piVar13 = piVar2;
        piVar9 = unaff_r4 + 2;
        if (piVar2 == (int *)0x0) {
          unaff_r4 = unaff_r4 + 4;
          piVar2 = piVar14;
          if (piVar14 == (int *)0x8) goto code_r0x0c3ba6da;
          piVar13 = (int *)0x8;
          piVar9 = unaff_r4;
        }
        do {
          iVar11 = piVar9[-1];
          *piVar13 = piVar9[-2];
          piVar13[1] = iVar11;
          piVar13 = piVar13 + 2;
          unaff_r4 = piVar9 + 2;
          piVar2 = piVar14;
          piVar9 = unaff_r4;
        } while (piVar14 != piVar13);
      }
code_r0x0c3ba6da:
      *(int **)(unaff_r7 + 0x68) = piVar2;
    }
    piVar2 = (int *)unaff_r5[10];
    *(short *)(unaff_r7 + 0x74) = (short)unaff_r5[0xb];
    uVar1 = *(undefined1 *)((int)unaff_r5 + 0x2e);
    *(int **)(unaff_r7 + 0x70) = piVar2;
    *(undefined1 *)(unaff_r7 + 0x76) = uVar1;
    (**(code **)(*piVar2 + 0xc))(piVar2,1,unaff_r5);
    (**(code **)(**(int **)(unaff_r7 + 0x70) + 0xc))(*(int **)(unaff_r7 + 0x70),0,unaff_r7 + 0x48);
    piVar2 = (int *)((int)unaff_r10 - (int)unaff_r11);
    piVar14 = piVar15;
    if (unaff_r11 == unaff_r10) {
      if (*(int *)(unaff_r7 + 0x34) == 0) goto code_r0x0c3ba91c;
    }
    else {
      if (*(uint *)(unaff_r7 + 0x34) == ((int)piVar2 >> 2) * 0x55 - 1U) {
code_r0x0c3ba91c:
        if (*(uint *)(unaff_r7 + 0x40) < 0x55) {
          piVar13 = (int *)((int)*(int **)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x28));
          *(int **)(unaff_r7 + 0x38) = piVar13;
          unaff_r5 = (int *)((int)piVar13 >> 2);
          if (piVar2 < piVar13) {
            if (unaff_r10 == *(int **)(unaff_r7 + 0x20)) {
              *(int **)(unaff_r7 + 8) = piVar2;
              iVar11 = FUN_0c9c1e5c(0xff0);
              piVar2 = *(int **)(unaff_r7 + 0x28);
              iVar8 = *(int *)(unaff_r7 + 8);
              if (piVar2 == unaff_r11) {
                uVar3 = (int)unaff_r5 * 2;
                if (uVar3 == 0) {
                  piVar16 = (int *)0x4;
                  unaff_r5 = piVar16;
                }
                else {
                  if (0x3fffffff < uVar3) goto FUN_0c3baa9a;
                  piVar16 = (int *)(uVar3 + 3 & 0xfffffffc);
                  unaff_r5 = (int *)((int)unaff_r5 << 3);
                }
                *(int *)(unaff_r7 + 8) = iVar8;
                piVar2 = (int *)FUN_0c9c1e5c(unaff_r5);
                iVar8 = *(int *)(unaff_r7 + 8);
                unaff_r4 = (int *)((int)piVar16 + (int)piVar2);
                unaff_r10 = (int *)((int)unaff_r4 + iVar8);
                *(int *)(unaff_r7 + 0x20) = (int)piVar2 + (int)unaff_r5;
                if (unaff_r4 != unaff_r10) {
                  if ((iVar8 - 4U < 0x19) || (unaff_r4 == unaff_r11 + 1)) {
                    piVar16 = unaff_r11 + -1;
                    piVar12 = unaff_r4;
                    do {
                      piVar16 = piVar16 + 1;
                      piVar14 = piVar12 + 1;
                      *piVar12 = *piVar16;
                      piVar12 = piVar14;
                    } while (unaff_r10 != piVar14);
                  }
                  else {
                    uVar3 = (iVar8 - 4U >> 2) + 1;
                    unaff_r5 = unaff_r4 + (uVar3 & 0xfffffffe);
                    piVar16 = unaff_r11;
                    piVar12 = unaff_r4;
                    do {
                      iVar10 = piVar16[1];
                      *piVar12 = *piVar16;
                      piVar12[1] = iVar10;
                      piVar12 = piVar12 + 2;
                      piVar16 = piVar16 + 2;
                    } while (unaff_r5 != piVar12);
                    if ((int)(uVar3 * -0x80000000) < 0) {
                      unaff_r4[uVar3 & 0xfffffffe] = unaff_r11[uVar3 & 0xfffffffe];
                    }
                  }
                }
                if (*(int *)(unaff_r7 + 0x28) != 0) {
                  *(int *)(unaff_r7 + 8) = iVar8;
                  FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
                  iVar8 = *(int *)(unaff_r7 + 8);
                }
                piVar16 = *(int **)(unaff_r7 + 0x20);
                unaff_r4[-1] = iVar11;
                if (piVar16 == unaff_r10) goto code_r0x0c3baef2;
                *(int **)(unaff_r7 + 0x28) = piVar2;
                unaff_r11 = unaff_r4;
              }
              else {
                unaff_r11[-1] = iVar11;
                unaff_r4 = unaff_r11;
code_r0x0c3baef2:
                if (piVar2 < unaff_r4) {
                  unaff_r11 = unaff_r4 + -(((int)unaff_r4 - (int)piVar2 >> 2) + 1 >> 1);
                  if (iVar8 != 0) {
                    *(int *)(unaff_r7 + 0x38) = iVar8;
                    func_0x0c595c58(unaff_r11,unaff_r4);
                    iVar8 = *(int *)(unaff_r7 + 0x38);
                  }
                  *(int **)(unaff_r7 + 0x28) = piVar2;
                  unaff_r10 = (int *)((int)unaff_r11 + iVar8);
                }
                else {
                  piVar15 = (int *)(*(int *)(unaff_r7 + 0x20) - (int)piVar2);
                  unaff_r5 = (int *)((int)piVar15 >> 2);
                  piVar12 = (int *)((int)unaff_r5 << 1);
                  if (piVar12 == (int *)0x0) {
                    unaff_r5 = (int *)0x4;
                    uVar3 = 0;
                  }
                  else {
                    piVar16 = unaff_r10;
                    if ((int *)0x3fffffff < piVar12) goto FUN_0c3baa9a;
                    unaff_r5 = (int *)((int)unaff_r5 << 3);
                    uVar3 = (uint)piVar12 & 0xfffffffc;
                  }
                  *(int *)(unaff_r7 + 0x38) = iVar8;
                  iVar8 = FUN_0c9c1e5c(unaff_r5);
                  unaff_r11 = (int *)(uVar3 + iVar8);
                  unaff_r10 = (int *)((int)unaff_r11 + (int)*(int **)(unaff_r7 + 0x38));
                  bVar17 = unaff_r11 != unaff_r10;
                  piVar16 = *(int **)(unaff_r7 + 0x38);
                  if (bVar17) {
                    piVar16 = unaff_r11;
                  }
                  *(int *)(unaff_r7 + 0x28) = iVar8;
                  *(int *)(unaff_r7 + 0x20) = iVar8 + (int)unaff_r5;
                  while (bVar17) {
                    if (piVar16 != (int *)0x0) {
                      *piVar16 = *unaff_r4;
                    }
                    piVar16 = piVar16 + 1;
                    bVar17 = piVar16 != unaff_r10;
                    unaff_r4 = unaff_r4 + 1;
                  }
                  FUN_0c9c1eac(piVar2,piVar15);
                  if (unaff_r10 == (int *)0x0) {
                    piVar14 = piVar15;
                    piVar16 = (int *)0x4;
                    goto code_r0x0c3ba9bc;
                  }
                }
              }
              *unaff_r10 = iVar11;
              piVar14 = piVar15;
              piVar16 = unaff_r10 + 1;
            }
            else {
              iVar11 = FUN_0c9c1e5c(0xff0);
              if (unaff_r10 != (int *)0x0) {
                *unaff_r10 = iVar11;
              }
              piVar16 = unaff_r10 + 1;
            }
          }
          else {
            if ((int)unaff_r5 << 1 == 0) {
              unaff_r5 = (int *)0x4;
            }
            else {
              if (0x3fffffff < (uint)((int)unaff_r5 << 1)) goto FUN_0c3baa9a;
              unaff_r5 = (int *)((int)unaff_r5 << 3);
            }
            *(int **)(unaff_r7 + 0x20) = piVar2;
            piVar15 = (int *)FUN_0c9c1e5c(unaff_r5);
            unaff_r4 = (int *)((int)piVar15 + *(int *)(unaff_r7 + 0x20));
            *(int *)(unaff_r7 + 0x20) = (int)piVar15 + (int)unaff_r5;
            iVar11 = FUN_0c9c1e5c(0xff0);
            piVar14 = piVar15;
            if (unaff_r4 == *(int **)(unaff_r7 + 0x20)) {
              if (unaff_r4 <= piVar15) {
                unaff_r4 = (int *)((int)unaff_r5 >> 1);
                if (unaff_r4 < (int *)0x40000000) {
                  *(int *)(unaff_r7 + 8) = iVar11;
                  piVar14 = (int *)FUN_0c9c1e5c(((int)unaff_r5 >> 2) * 8);
                  *(int **)(unaff_r7 + 0x20) = piVar14 + ((int)unaff_r5 >> 2) * 2;
                  FUN_0c9c1eac(piVar15,unaff_r5);
                  unaff_r4 = (int *)(((uint)unaff_r4 & 0xfffffffc) + (int)piVar14);
                  iVar11 = *(int *)(unaff_r7 + 8);
                  goto code_r0x0c3bab72;
                }
                goto FUN_0c3baa9a;
              }
              unaff_r4 = unaff_r4 + -(((int)piVar2 >> 2) + 1 >> 1);
code_r0x0c3bab78:
              unaff_r5 = unaff_r4 + 1;
              *unaff_r4 = iVar11;
              piVar14 = piVar15;
            }
            else {
code_r0x0c3bab72:
              piVar15 = piVar14;
              if (unaff_r4 != (int *)0x0) goto code_r0x0c3bab78;
              unaff_r5 = (int *)0x4;
            }
            if (unaff_r11 != unaff_r10) {
              piVar2 = *(int **)(unaff_r7 + 0x20);
              piVar15 = piVar14;
              do {
                piVar13 = unaff_r4;
                piVar14 = piVar15;
                if (unaff_r4 == piVar15) {
                  if (unaff_r5 < piVar2) {
                    iVar11 = ((int)piVar2 - (int)unaff_r5 >> 2) + 1 >> 1;
                    piVar13 = piVar15 + iVar11;
                    piVar16 = (int *)(iVar11 * 4);
                    if (unaff_r5 == piVar15) {
                      unaff_r5 = unaff_r5 + iVar11;
                    }
                    else {
                      func_0x0c595c58(piVar13,piVar15);
                      unaff_r5 = unaff_r5 + iVar11;
                    }
                  }
                  else {
                    iVar11 = (int)piVar2 - (int)unaff_r4 >> 2;
                    uVar3 = iVar11 * 2;
                    if (uVar3 == 0) {
                      uVar3 = 4;
                      iVar11 = 4;
                      *(undefined4 *)(unaff_r7 + 0x20) = 4;
                    }
                    else {
                      if (0x3fffffff < uVar3) goto FUN_0c3baa9a;
                      iVar11 = iVar11 << 3;
                      *(int *)(unaff_r7 + 0x20) = iVar11;
                      uVar3 = uVar3 + 3 & 0xfffffffc;
                    }
                    *(int *)(unaff_r7 + 8) = (int)piVar2 - (int)unaff_r4;
                    piVar14 = (int *)FUN_0c9c1e5c(iVar11);
                    iVar11 = (int)unaff_r5 - (int)unaff_r4;
                    piVar13 = (int *)(uVar3 + (int)piVar14);
                    unaff_r5 = (int *)((int)piVar13 + iVar11);
                    uVar5 = *(undefined4 *)(unaff_r7 + 8);
                    if (piVar13 != unaff_r5) {
                      uVar3 = iVar11 - 4;
                      if ((uVar3 < 0x19) || (piVar13 == unaff_r4 + 1)) {
                        piVar16 = unaff_r4 + -1;
                        piVar2 = piVar13;
                        do {
                          piVar16 = piVar16 + 1;
                          piVar9 = piVar2 + 1;
                          *piVar2 = *piVar16;
                          piVar2 = piVar9;
                        } while (unaff_r5 != piVar9);
                      }
                      else {
                        uVar3 = (uVar3 >> 2) + 1;
                        *(uint *)(unaff_r7 + 8) = uVar3;
                        piVar16 = unaff_r4;
                        piVar2 = piVar13;
                        do {
                          iVar11 = piVar16[1];
                          *piVar2 = *piVar16;
                          piVar2[1] = iVar11;
                          piVar2 = piVar2 + 2;
                          piVar16 = piVar16 + 2;
                        } while (piVar2 != piVar13 + (uVar3 & 0xfffffffe));
                        uVar3 = *(uint *)(unaff_r7 + 8) & 0xfffffffe;
                        if ((int)(*(uint *)(unaff_r7 + 8) << 0x1f) < 0) {
                          piVar13[uVar3] = unaff_r4[uVar3];
                        }
                      }
                    }
                    if (piVar15 != (int *)0x0) {
                      FUN_0c9c1eac(piVar15,uVar5);
                    }
                    piVar2 = (int *)(*(int *)(unaff_r7 + 0x20) + (int)piVar14);
                    piVar16 = piVar14;
                  }
                }
                unaff_r10 = unaff_r10 + -1;
                unaff_r4 = piVar13 + -1;
                *unaff_r4 = *unaff_r10;
                piVar15 = piVar14;
              } while (unaff_r10 != unaff_r11);
              *(int **)(unaff_r7 + 0x20) = piVar2;
            }
            if (*(int *)(unaff_r7 + 0x28) != 0) {
              FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x38));
            }
            *(int **)(unaff_r7 + 0x28) = piVar14;
            piVar16 = unaff_r5;
            unaff_r11 = unaff_r4;
          }
        }
        else {
          *(uint *)(unaff_r7 + 0x40) = *(uint *)(unaff_r7 + 0x40) - 0x55;
          piVar12 = unaff_r11 + 1;
          unaff_r5 = (int *)*unaff_r11;
          unaff_r11 = piVar12;
          if (unaff_r10 == *(int **)(unaff_r7 + 0x20)) {
            piVar14 = *(int **)(unaff_r7 + 0x28);
            if (piVar12 <= piVar14) {
              piVar15 = (int *)((int)unaff_r10 - (int)piVar14);
              unaff_r4 = (int *)((int)piVar15 >> 2);
              uVar3 = (int)unaff_r4 << 1;
              if (uVar3 == 0) {
                unaff_r4 = (int *)0x4;
                uVar3 = 0;
              }
              else {
                if (0x3fffffff < uVar3) goto FUN_0c3baa9a;
                unaff_r4 = (int *)((int)unaff_r4 << 3);
                uVar3 = uVar3 & 0xfffffffc;
              }
              iVar11 = FUN_0c9c1e5c(unaff_r4);
              unaff_r11 = (int *)(uVar3 + iVar11);
              unaff_r10 = (int *)((int)unaff_r11 + ((int)unaff_r10 - (int)piVar12));
              bVar17 = unaff_r11 != unaff_r10;
              if (bVar17) {
                piVar2 = unaff_r11;
              }
              *(int *)(unaff_r7 + 0x20) = iVar11 + (int)unaff_r4;
              while (bVar17) {
                if (piVar2 != (int *)0x0) {
                  *piVar2 = *piVar12;
                }
                piVar2 = piVar2 + 1;
                bVar17 = piVar2 != unaff_r10;
                piVar12 = piVar12 + 1;
              }
              FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x28),piVar15);
              *(int *)(unaff_r7 + 0x28) = iVar11;
              goto code_r0x0c3ba9a8;
            }
            iVar11 = *(int *)(unaff_r7 + 0x20) - (int)piVar12;
            unaff_r11 = piVar12 + -(((int)piVar12 - (int)piVar14 >> 2) + 1 >> 1);
            if (iVar11 != 0) {
              unaff_r11 = (int *)func_0x0c595c58(unaff_r11,piVar12,iVar11);
            }
            unaff_r10 = (int *)(iVar11 + (int)unaff_r11);
code_r0x0c3ba9b0:
            piVar16 = unaff_r10 + 1;
            *unaff_r10 = (int)unaff_r5;
            piVar14 = piVar15;
          }
          else {
code_r0x0c3ba9a8:
            if (unaff_r10 != (int *)0x0) goto code_r0x0c3ba9b0;
            piVar16 = (int *)0x4;
            piVar14 = piVar15;
          }
          *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x44) + *(int *)(unaff_r7 + 0x40);
        }
code_r0x0c3ba9bc:
        piVar15 = piVar14;
        unaff_r10 = piVar16;
        if (piVar16 == unaff_r11) goto code_r0x0c3ba862;
        piVar16 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
      }
      else {
        piVar16 = unaff_r11 + *(uint *)(unaff_r7 + 0x34) / 0x55;
      }
      iVar11 = *piVar16;
      uVar3 = *(uint *)(unaff_r7 + 0x34) % 0x55;
      unaff_r4 = (int *)(uVar3 * 0x30);
      iVar8 = iVar11 + uVar3 * 0x30;
      piVar15 = piVar14;
      if (iVar8 != 0) {
        *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
        *(undefined4 *)(iVar11 + (int)unaff_r4) = *(undefined4 *)(unaff_r7 + 0x48);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(iVar8 + 0x18) = 0;
        *(undefined4 *)(iVar8 + 4) = uVar5;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(iVar8 + 0x24) = 0;
        *(undefined4 *)(iVar8 + 8) = uVar5;
        *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(unaff_r7 + 0x54);
        *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(unaff_r7 + 0x68);
        *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(unaff_r7 + 0x6c);
        *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(unaff_r7 + 0x70);
        *(undefined2 *)(iVar8 + 0x2c) = *(undefined2 *)(unaff_r7 + 0x74);
        *(undefined1 *)(iVar8 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x76);
        break;
      }
    }
code_r0x0c3ba862:
    iVar11 = *(int *)(unaff_r7 + 100);
    *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x44) + 1;
    if (iVar11 != 0) {
      *(int *)(unaff_r7 + 0x68) = iVar11;
      FUN_0c9c1eac(iVar11,*(int *)(unaff_r7 + 0x6c) - iVar11);
    }
    iVar11 = *(int *)(unaff_r7 + 0x58);
    if (iVar11 != 0) {
      *(int *)(unaff_r7 + 0x5c) = iVar11;
      FUN_0c9c1eac(iVar11,*(int *)(unaff_r7 + 0x60) - iVar11);
    }
  }
  if (*(int *)(unaff_r7 + 0x44) == 0) {
    uVar3 = (int)unaff_r10 - (int)unaff_r11;
    if (*(int *)(unaff_r7 + 0x2c) == 0) goto LAB_0c3ba41c;
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x18);
    goto LAB_0c3ba842;
  }
  goto FUN_0c3ba2fa;
  while( true ) {
    iVar8 = (int)piVar2 - *(int *)(unaff_r7 + 0x28);
    iVar11 = iVar8 >> 2;
    uVar3 = iVar11 * 2;
    if (uVar3 == 0) {
      uVar3 = 4;
      iVar11 = 4;
      *(undefined4 *)(unaff_r7 + 0x40) = 4;
      goto LAB_0c3baac6;
    }
    if (uVar3 < 0x40000000) break;
FUN_0c3baa9a:
    FUN_0ca47fd4();
LAB_0c3baa9e:
    piVar2 = *(int **)(unaff_r7 + 0x20);
    if (piVar16 < piVar2) {
      piVar12 = *(int **)(unaff_r7 + 0x28);
      iVar11 = ((int)piVar2 - (int)piVar16 >> 2) + 1 >> 1;
      unaff_r11 = piVar12 + iVar11;
      if (piVar16 == piVar12) {
        piVar16 = piVar16 + iVar11;
      }
      else {
        func_0x0c595c58(unaff_r11,piVar12);
        piVar16 = piVar16 + iVar11;
      }
      goto LAB_0c3ba8c0;
    }
  }
  iVar11 = iVar11 << 3;
  *(int *)(unaff_r7 + 0x40) = iVar11;
  uVar3 = uVar3 + 3 & 0xfffffffc;
LAB_0c3baac6:
  *(int *)(unaff_r7 + 0x34) = iVar8;
  iVar11 = FUN_0c9c1e5c(iVar11);
  iVar8 = (int)piVar16 - (int)piVar12;
  unaff_r11 = (int *)(uVar3 + iVar11);
  piVar16 = (int *)((int)unaff_r11 + iVar8);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
  if (unaff_r11 != piVar16) {
    uVar3 = iVar8 - 4;
    if ((uVar3 < 0x19) || (unaff_r11 == piVar12 + 1)) {
      piVar12 = piVar12 + -1;
      piVar2 = unaff_r11;
      do {
        piVar12 = piVar12 + 1;
        piVar14 = piVar2 + 1;
        *piVar2 = *piVar12;
        piVar2 = piVar14;
      } while (piVar16 != piVar14);
    }
    else {
      uVar3 = (uVar3 >> 2) + 1;
      *(int **)(unaff_r7 + 0x34) = unaff_r4;
      piVar2 = piVar12;
      piVar14 = unaff_r11;
      do {
        iVar8 = piVar2[1];
        *piVar14 = *piVar2;
        piVar14[1] = iVar8;
        piVar14 = piVar14 + 2;
        piVar2 = piVar2 + 2;
      } while (piVar14 != unaff_r11 + (uVar3 & 0xfffffffe));
      unaff_r4 = *(int **)(unaff_r7 + 0x34);
      if ((uVar3 & 1) != 0) {
        unaff_r11[uVar3 & 0xfffffffe] = piVar12[uVar3 & 0xfffffffe];
      }
    }
  }
  if (*(int *)(unaff_r7 + 0x28) != 0) {
    FUN_0c9c1eac(*(int *)(unaff_r7 + 0x28),uVar5);
  }
  *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x40) + iVar11;
  *(int *)(unaff_r7 + 0x28) = iVar11;
LAB_0c3ba8c0:
  iVar11 = *(int *)(unaff_r7 + 0x38);
  piVar12 = unaff_r11 + -1;
  *piVar12 = (int)piVar15;
  param_2 = *(undefined4 *)(iVar11 + (int)unaff_r4);
  *(int **)(unaff_r7 + 0x34) = unaff_r11;
  iVar11 = *unaff_r11;
  uVar3 = 0x55;
  piVar15 = (int *)((int)piVar16 - (int)piVar12 >> 2);
  *(undefined4 *)(unaff_r7 + 0x40) = 0x54;
  if (piVar16 == piVar12) {
LAB_0c3ba8ea:
    iVar8 = 0;
    unaff_r10 = piVar16;
    unaff_r11 = piVar12;
    if (iVar11 == 0) {
LAB_0c3ba8f2:
      iVar8 = *(int *)(*(int *)(unaff_r7 + 0x34) + -4) + 0xff0;
    }
    goto LAB_0c3ba49c;
  }
  goto LAB_0c3ba47c;
}


