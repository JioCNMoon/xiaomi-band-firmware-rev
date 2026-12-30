// FUN_0c8c5c0c @ 0xc8c5c0c  (thumb)

undefined4 FUN_0c8c5c0c(void)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 extraout_var;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint in_r3;
  uint uVar8;
  int unaff_r4;
  int *unaff_r5;
  undefined4 uVar9;
  uint unaff_r6;
  uint uVar10;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  char in_ZR;
  float in_s13;
  uint in_s15;
  float fVar11;
  uint uVar12;
  undefined8 uVar13;
  
  if (in_ZR == '\0') {
    unaff_r6 = unaff_r6 + 1;
  }
  if (unaff_r6 < in_s15) {
    unaff_r6 = in_s15;
  }
  if (unaff_r6 == 1) {
    unaff_r6 = 2;
LAB_0c8c5c32:
    fVar11 = (float)FPRoundInt((float)in_r3 / in_s13,0x20,1,0);
    uVar12 = (uint)(0.0 < fVar11) * (int)fVar11;
    if ((2 < unaff_r10) && ((unaff_r10 - 1 & unaff_r10) == 0)) {
      if (1 < uVar12) {
        uVar12 = 1 << (0x20U - LZCOUNT(uVar12 - 1) & 0xff);
        if (unaff_r6 < uVar12) goto LAB_0c8c5d78;
        goto LAB_0c8c5d7e;
      }
      if (uVar12 < unaff_r6 || uVar12 - unaff_r6 == 0) goto LAB_0c8c5b56;
      unaff_r6 = 1;
LAB_0c8c5d86:
      puVar3 = (undefined4 *)FUN_0c689664(unaff_r6 * 4);
      iVar4 = *(int *)(unaff_r4 + 0x50);
      *(undefined4 **)(unaff_r4 + 0x50) = puVar3;
      if (iVar4 == 0) {
        *(uint *)(unaff_r4 + 0x54) = unaff_r6;
      }
      else {
        FUN_0c688864(iVar4,*(int *)(unaff_r4 + 0x54) << 2);
        puVar3 = *(undefined4 **)(unaff_r4 + 0x50);
        *(uint *)(unaff_r4 + 0x54) = unaff_r6;
      }
      uVar12 = 0;
      *puVar3 = 0;
      if (unaff_r6 == 1) {
        piVar7 = *(int **)(unaff_r4 + 0x58);
        if (piVar7 != (int *)0x0) {
          uVar10 = piVar7[1];
LAB_0c8c5e64:
          *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar10 & uVar12) * 4) = unaff_r4 + 0x58;
          uVar10 = uVar10 & uVar12;
          piVar5 = (int *)*piVar7;
          while (piVar6 = piVar5, piVar6 != (int *)0x0) {
            uVar8 = piVar6[1] & uVar12;
            if (uVar10 != uVar8) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar6;
                *piVar6 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4);
                **(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = (int)piVar6;
                piVar6 = piVar7;
                uVar8 = uVar10;
              }
            }
            uVar10 = uVar8;
            piVar7 = piVar6;
            piVar5 = (int *)*piVar6;
          }
        }
      }
      else {
        iVar4 = 4;
        do {
          *(undefined4 *)(*(int *)(unaff_r4 + 0x50) + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (unaff_r6 * 4 != iVar4);
        piVar7 = *(int **)(unaff_r4 + 0x58);
        if (piVar7 != (int *)0x0) {
          uVar12 = unaff_r6 - 1;
          uVar10 = piVar7[1];
          if ((unaff_r6 & uVar12) == 0) goto LAB_0c8c5e64;
          if (unaff_r6 <= uVar10) {
            uVar10 = uVar10 - unaff_r6 * (uVar10 / unaff_r6);
          }
          *(int *)(*(int *)(unaff_r4 + 0x50) + uVar10 * 4) = unaff_r4 + 0x58;
          for (piVar5 = (int *)*piVar7; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            uVar12 = piVar5[1];
            if (unaff_r6 <= uVar12) {
              uVar12 = uVar12 - unaff_r6 * (uVar12 / unaff_r6);
            }
            if (uVar12 != uVar10) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar12 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar12 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar5;
                *piVar5 = **(int **)(*(int *)(unaff_r4 + 0x50) + uVar12 * 4);
                **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar12 * 4) = piVar5;
                piVar5 = piVar7;
                uVar12 = uVar10;
              }
            }
            piVar7 = piVar5;
            uVar10 = uVar12;
          }
        }
      }
LAB_0c8c5afe:
      unaff_r10 = *(uint *)(unaff_r4 + 0x54);
      goto LAB_0c8c5b02;
    }
    uVar12 = FUN_0c14b6ec();
    if (unaff_r6 < uVar12) {
LAB_0c8c5d78:
      unaff_r6 = uVar12;
      if (unaff_r10 <= uVar12) goto LAB_0c8c5afe;
LAB_0c8c5d7e:
      if (0x3fffffff < unaff_r6) {
LAB_0c8c5eb6:
        uVar13 = heapcheck();
        FUN_0c9704d8((int)((ulonglong)uVar13 >> 0x20));
        uVar9 = *(undefined4 *)((int)uVar13 + 0x14);
        uVar1 = FUN_0c971878();
        func_0x0ca007b0(uVar9,uVar1,0);
        uVar9 = func_0x0ca00908(*(undefined4 *)((int)uVar13 + 0x14),extraout_var,0);
        return uVar9;
      }
      goto LAB_0c8c5d86;
    }
LAB_0c8c5b56:
    if (unaff_r6 != 0) goto LAB_0c8c5d7e;
    iVar4 = *(int *)(unaff_r4 + 0x50);
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    if (iVar4 != 0) {
      FUN_0c688864(iVar4,*(int *)(unaff_r4 + 0x54) << 2);
      iVar4 = *(int *)(unaff_r4 + 0x50);
    }
    unaff_r10 = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    uVar10 = unaff_r5[1];
    *(undefined4 *)(unaff_r7 + 0xc) = 0xffffffff;
  }
  else {
    if ((unaff_r6 - 1 & unaff_r6) != 0) {
      unaff_r6 = FUN_0c14b6ec(unaff_r6);
      unaff_r10 = *(uint *)(unaff_r4 + 0x54);
    }
    if (unaff_r10 < unaff_r6) {
      if (0x3fffffff < unaff_r6) goto LAB_0c8c5eb6;
      puVar3 = (undefined4 *)FUN_0c689664(unaff_r6 << 2);
      iVar4 = *(int *)(unaff_r4 + 0x50);
      *(undefined4 **)(unaff_r4 + 0x50) = puVar3;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)(unaff_r4 + 0x54) << 2);
        puVar3 = *(undefined4 **)(unaff_r4 + 0x50);
      }
      uVar12 = 0;
      *(uint *)(unaff_r4 + 0x54) = unaff_r6;
      *puVar3 = 0;
      if (unaff_r6 == 1) {
        piVar7 = *(int **)(unaff_r4 + 0x58);
        if (piVar7 != (int *)0x0) {
          uVar10 = piVar7[1];
LAB_0c8c5d14:
          *(int *)(*(int *)(unaff_r4 + 0x50) + (uVar12 & uVar10) * 4) = unaff_r4 + 0x58;
          uVar10 = uVar12 & uVar10;
          piVar5 = (int *)*piVar7;
          while (piVar6 = piVar5, piVar6 != (int *)0x0) {
            uVar8 = piVar6[1] & uVar12;
            if (uVar8 != uVar10) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar6;
                *piVar6 = **(int **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4);
                **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar8 * 4) = piVar6;
                piVar6 = piVar7;
                uVar8 = uVar10;
              }
            }
            uVar10 = uVar8;
            piVar7 = piVar6;
            piVar5 = (int *)*piVar6;
          }
        }
      }
      else {
        iVar4 = *(int *)(unaff_r4 + 0x50);
        iVar2 = 4;
        while( true ) {
          *(undefined4 *)(iVar4 + iVar2) = 0;
          iVar2 = iVar2 + 4;
          if (unaff_r6 * 4 - iVar2 == 0) break;
          iVar4 = *(int *)(unaff_r4 + 0x50);
        }
        piVar7 = *(int **)(unaff_r4 + 0x58);
        if (piVar7 != (int *)0x0) {
          uVar12 = unaff_r6 - 1;
          uVar10 = piVar7[1];
          if ((uVar12 & unaff_r6) == 0) goto LAB_0c8c5d14;
          if (unaff_r6 <= uVar10) {
            uVar10 = uVar10 - unaff_r6 * (uVar10 / unaff_r6);
          }
          *(int *)(*(int *)(unaff_r4 + 0x50) + uVar10 * 4) = unaff_r4 + 0x58;
          for (piVar5 = (int *)*piVar7; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            uVar12 = piVar5[1];
            if (unaff_r6 <= uVar12) {
              uVar12 = uVar12 - unaff_r6 * (uVar12 / unaff_r6);
            }
            if (uVar12 != uVar10) {
              if (*(int *)(*(int *)(unaff_r4 + 0x50) + uVar12 * 4) == 0) {
                *(int **)(*(int *)(unaff_r4 + 0x50) + uVar12 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar5;
                *piVar5 = **(undefined4 **)(*(int *)(unaff_r4 + 0x50) + uVar12 * 4);
                **(int **)(*(int *)(unaff_r4 + 0x50) + uVar12 * 4) = (int)piVar5;
                piVar5 = piVar7;
                uVar12 = uVar10;
              }
            }
            piVar7 = piVar5;
            uVar10 = uVar12;
          }
        }
      }
      goto LAB_0c8c5afe;
    }
    if (unaff_r6 < unaff_r10) {
      in_s13 = *(float *)(unaff_r4 + 0x60);
      in_r3 = *(uint *)(unaff_r4 + 0x5c);
      goto LAB_0c8c5c32;
    }
LAB_0c8c5b02:
    uVar10 = unaff_r5[1];
    iVar4 = *(int *)(unaff_r4 + 0x50);
    *(uint *)(unaff_r7 + 0xc) = unaff_r10 - 1;
    uVar12 = unaff_r10 & unaff_r10 - 1;
    if (uVar12 != 0) {
      if (unaff_r10 <= uVar10) {
        uVar10 = uVar10 - unaff_r10 * (uVar10 / unaff_r10);
      }
      piVar7 = *(int **)(iVar4 + uVar10 * 4);
      goto joined_r0x0c8c5b26;
    }
  }
  uVar12 = 0;
  uVar10 = uVar10 & *(uint *)(unaff_r7 + 0xc);
  piVar7 = *(int **)(iVar4 + uVar10 * 4);
joined_r0x0c8c5b26:
  if (piVar7 == (int *)0x0) {
    iVar2 = *(int *)(unaff_r4 + 0x58);
    *(undefined4 *)(unaff_r4 + 0x58) = unaff_r5;
    *unaff_r5 = iVar2;
    *(undefined4 **)(iVar4 + uVar10 * 4) = (undefined4 *)(unaff_r4 + 0x58);
    if (*unaff_r5 != 0) {
      uVar10 = *(uint *)(*unaff_r5 + 4);
      if (uVar12 == 0) {
        uVar10 = uVar10 & *(uint *)(unaff_r7 + 0xc);
      }
      else if (unaff_r10 <= uVar10) {
        uVar10 = uVar10 - unaff_r10 * (uVar10 / unaff_r10);
      }
      *(int **)(*(int *)(unaff_r4 + 0x50) + uVar10 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar7;
    *piVar7 = (int)unaff_r5;
  }
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x5c) + 1;
  if (unaff_r9 == 0x40 && unaff_r8 == 0) {
    func_0x0ca00540(*(undefined4 *)(unaff_r4 + 0x14),0x8000);
  }
  return 0;
}


