// FUN_0c863034 @ 0xc863034  (thumb)

undefined4 FUN_0c863034(void)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint in_r3;
  uint *puVar12;
  int unaff_r5;
  undefined4 uVar13;
  uint uVar14;
  byte *unaff_r6;
  int unaff_r7;
  uint *unaff_r9;
  uint uVar15;
  int unaff_r10;
  uint unaff_r11;
  bool bVar16;
  
  if (in_r3 == 5) {
    iVar3 = FUN_0c15da8c(unaff_r7 + 0x2c,0,0xffffffff,0x2ccb9a18);
    if (iVar3 != 0) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
        in_r3 = *(uint *)(unaff_r7 + 0x30);
      }
      else {
        in_r3 = (uint)(*(byte *)(unaff_r7 + 0x2c) >> 1);
      }
      if (in_r3 == 5) {
        iVar3 = FUN_0c15da8c(unaff_r7 + 0x2c,0,0xffffffff,0x2cc0d554);
        if (iVar3 == 0) {
LAB_0c862f96:
          uVar15 = *(byte *)(unaff_r7 + 0x38) & 1;
LAB_0c862f9e:
          if (uVar15 != 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
          }
          uVar13 = 1;
          goto LAB_0c862796;
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
          in_r3 = *(uint *)(unaff_r7 + 0x30);
        }
        else {
          in_r3 = (uint)(*(byte *)(unaff_r7 + 0x2c) >> 1);
        }
      }
      goto LAB_0c862cbc;
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
      uVar15 = *(uint *)(unaff_r7 + 0x3c);
      iVar3 = *(int *)(unaff_r7 + 0x40);
    }
    else {
      uVar15 = (uint)(*(byte *)(unaff_r7 + 0x38) >> 1);
      iVar3 = unaff_r7 + 0x39;
    }
    iVar3 = FUN_0c81cf14(iVar3,uVar15);
    if (iVar3 != 0xb4) {
      iVar6 = FUN_0c8cb884();
      piVar4 = *(int **)(iVar6 + 4);
      while (piVar4 != (int *)0x0) {
        if (iVar3 < piVar4[4]) {
          piVar4 = (int *)*piVar4;
        }
        else {
          if (iVar3 <= piVar4[4]) goto LAB_0c862f96;
          piVar4 = (int *)piVar4[1];
        }
      }
      for (piVar4 = *(int **)(unaff_r10 + 0x10); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        while (piVar4[4] <= iVar3) {
          if (iVar3 <= piVar4[4]) goto LAB_0c862f96;
          piVar4 = (int *)piVar4[1];
          if (piVar4 == (int *)0x0) goto LAB_0c862cc2;
        }
      }
    }
  }
  else {
LAB_0c862cbc:
    if ((in_r3 == 6) && (iVar3 = FUN_0c15da8c(unaff_r7 + 0x2c,0,0xffffffff,0x2cb4fdfc), iVar3 == 0))
    {
      piVar4 = (int *)FUN_0c8cb8ac();
      uVar15 = unaff_r11;
      if (3 < unaff_r11) {
        piVar11 = *(int **)(unaff_r7 + 0x14);
        do {
          piVar8 = piVar11 + 1;
          uVar15 = (*piVar11 * 0x5bd1e995 ^ (uint)(*piVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                   uVar15 * 0x5bd1e995;
          piVar11 = piVar8;
        } while (piVar8 != (int *)((unaff_r11 - 4 & 0xfffffffc) + 4 +
                                  (int)*(int **)(unaff_r7 + 0x14)));
      }
      iVar3 = *(int *)(unaff_r7 + 0x10);
      if (iVar3 == 2) {
LAB_0c86320a:
        uVar15 = uVar15 ^ (uint)unaff_r6[1] << 8;
LAB_0c862ea2:
        uVar15 = (*unaff_r6 ^ uVar15) * 0x5bd1e995;
      }
      else {
        if (iVar3 == 3) {
          uVar15 = uVar15 ^ (uint)unaff_r6[2] << 0x10;
          goto LAB_0c86320a;
        }
        if (iVar3 == 1) goto LAB_0c862ea2;
      }
      uVar14 = piVar4[1];
      if (uVar14 != 0) {
        uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
        uVar15 = uVar15 ^ uVar15 >> 0xf;
        uVar9 = uVar14 - 1;
        *(uint *)(unaff_r7 + 0x10) = uVar9;
        *(uint *)(unaff_r7 + 0xc) = uVar14 & uVar9;
        if ((uVar14 & uVar9) == 0) {
          uVar9 = uVar15 & uVar9;
        }
        else {
          uVar9 = uVar15;
          if (uVar14 <= uVar15) {
            uVar9 = uVar15 - uVar14 * (uVar15 / uVar14);
          }
        }
        piVar4 = *(int **)(*piVar4 + uVar9 * 4);
        if (piVar4 != (int *)0x0) {
          for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar10 = piVar4[1];
            if (uVar15 != uVar10) {
              if (*(int *)(unaff_r7 + 0xc) == 0) {
                do {
                  if ((uVar9 != (uVar10 & *(uint *)(unaff_r7 + 0x10))) ||
                     (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) goto LAB_0c862f34;
                  uVar10 = piVar4[1];
                } while (uVar15 != uVar10);
              }
              else {
                do {
                  if (uVar14 <= uVar10) {
                    uVar10 = uVar10 - uVar14 * (uVar10 / uVar14);
                  }
                  if ((uVar9 != uVar10) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0))
                  goto LAB_0c862f34;
                  uVar10 = piVar4[1];
                } while (uVar10 != uVar15);
              }
            }
            bVar2 = *(byte *)(piVar4 + 2);
            piVar11 = piVar4 + 2;
            if ((int)((uint)bVar2 << 0x1f) < 0) {
              if (unaff_r11 == piVar4[3]) {
                iVar3 = piVar4[4];
                *(int **)(unaff_r7 + 8) = piVar11;
                iVar3 = FUN_0c130b48(iVar3,*(undefined4 *)(unaff_r7 + 0x14));
                piVar11 = *(int **)(unaff_r7 + 8);
                if (iVar3 == 0) {
LAB_0c86308c:
                  FUN_0c8cb8ac();
LAB_0c863094:
                  piVar4 = (int *)piVar11[4];
                  if (piVar4 == (int *)0x0) goto LAB_0c863116;
                  bVar2 = *(byte *)(unaff_r7 + 0x38);
                  *(int *)(unaff_r7 + 0x14) = unaff_r5;
                  bVar16 = (bVar2 & 1) == 0;
                  uVar15 = *(uint *)(unaff_r7 + 0x3c);
                  if (bVar16) {
                    uVar15 = (uint)(bVar2 >> 1);
                  }
                  iVar3 = *(int *)(unaff_r7 + 0x40);
                  if (bVar16) {
                    iVar3 = unaff_r7 + 0x39;
                  }
                  *(uint *)(unaff_r7 + 0x10) = bVar2 & 1;
                  goto LAB_0c8630c4;
                }
              }
            }
            else if (unaff_r11 == bVar2 >> 1) {
              if (unaff_r11 == 0) {
                FUN_0c8cb8ac();
                goto LAB_0c863094;
              }
              pcVar7 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
              piVar8 = piVar11;
              while( true ) {
                piVar8 = (int *)((int)piVar8 + 1);
                pcVar7 = pcVar7 + 1;
                if (*(char *)piVar8 != *pcVar7) break;
                if ((char *)((int)piVar11 + ((uint)(bVar2 >> 1) - (int)piVar8)) == (char *)0x0)
                goto LAB_0c86308c;
              }
            }
          }
        }
      }
LAB_0c862f34:
      FUN_0c8cb8ac();
      goto LAB_0c863116;
    }
  }
LAB_0c862cc2:
  uVar15 = (uint)*(byte *)(unaff_r7 + 0x38);
  goto LAB_0c862cc6;
LAB_0c8630c4:
  do {
    bVar2 = *(byte *)(piVar4 + 4);
    bVar16 = (bVar2 & 1) == 0;
    if (bVar16) {
      bVar2 = bVar2 >> 1;
    }
    uVar14 = (uint)bVar2;
    if (bVar16) {
      iVar6 = (int)piVar4 + 0x11;
    }
    else {
      uVar14 = piVar4[5];
      iVar6 = piVar4[6];
    }
    uVar9 = uVar14;
    if (uVar15 <= uVar14) {
      uVar9 = uVar15;
    }
    iVar5 = FUN_0c130b48(iVar3,iVar6,uVar9);
    if (iVar5 == 0) {
      if (uVar14 <= uVar15) goto LAB_0c8630f4;
LAB_0c86319e:
      piVar4 = (int *)*piVar4;
    }
    else {
      if (iVar5 < 0) goto LAB_0c86319e;
LAB_0c8630f4:
      iVar6 = FUN_0c130b48(iVar6,iVar3,uVar9);
      if (iVar6 == 0) {
        if (uVar15 <= uVar14) {
LAB_0c863106:
          uVar15 = *(uint *)(unaff_r7 + 0x10);
          unaff_r5 = *(int *)(unaff_r7 + 0x14);
          goto LAB_0c862f9e;
        }
      }
      else if (-1 < iVar6) goto LAB_0c863106;
      piVar4 = (int *)piVar4[1];
    }
  } while (piVar4 != (int *)0x0);
  unaff_r5 = *(int *)(unaff_r7 + 0x14);
LAB_0c863116:
  iVar3 = FUN_0c8cb8c0();
  piVar4 = *(int **)(iVar3 + 4);
  bVar2 = *(byte *)(unaff_r7 + 0x38);
  uVar15 = (uint)bVar2;
  if (piVar4 != (int *)0x0) {
    bVar16 = (bVar2 & 1) == 0;
    iVar3 = *(int *)(unaff_r7 + 0x40);
    if (bVar16) {
      iVar3 = unaff_r7 + 0x39;
    }
    *(int *)(unaff_r7 + 0x14) = iVar3;
    uVar14 = *(uint *)(unaff_r7 + 0x3c);
    if (bVar16) {
      uVar14 = (uint)(bVar2 >> 1);
    }
    *(uint *)(unaff_r7 + 0xc) = uVar15 & 1;
    *(int *)(unaff_r7 + 0x10) = unaff_r5;
    do {
      bVar2 = *(byte *)(piVar4 + 4);
      bVar16 = (bVar2 & 1) == 0;
      if (bVar16) {
        bVar2 = bVar2 >> 1;
      }
      uVar9 = (uint)bVar2;
      if (bVar16) {
        iVar3 = (int)piVar4 + 0x11;
      }
      else {
        uVar9 = piVar4[5];
        iVar3 = piVar4[6];
      }
      uVar10 = uVar9;
      if (uVar14 <= uVar9) {
        uVar10 = uVar14;
      }
      iVar6 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x14),iVar3,uVar10);
      if (iVar6 == 0) {
        if (uVar9 <= uVar14) goto LAB_0c863178;
LAB_0c8631a4:
        piVar4 = (int *)*piVar4;
      }
      else {
        if (iVar6 < 0) goto LAB_0c8631a4;
LAB_0c863178:
        iVar3 = FUN_0c130b48(iVar3,*(undefined4 *)(unaff_r7 + 0x14),uVar10);
        if (iVar3 == 0) {
          if (uVar14 <= uVar9) {
LAB_0c86318a:
            uVar15 = *(uint *)(unaff_r7 + 0xc);
            unaff_r5 = *(int *)(unaff_r7 + 0x10);
            goto LAB_0c862f9e;
          }
        }
        else if (-1 < iVar3) goto LAB_0c86318a;
        piVar4 = (int *)piVar4[1];
      }
    } while (piVar4 != (int *)0x0);
    unaff_r5 = *(int *)(unaff_r7 + 0x10);
  }
LAB_0c862cc6:
  if ((uVar15 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  }
  uVar13 = 0;
LAB_0c862796:
  if (unaff_r5 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  puVar12 = *(uint **)(unaff_r7 + 0x1c);
  while (puVar12 != unaff_r9) {
    while (puVar1 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
      puVar12 = puVar1;
      if (puVar1 == unaff_r9) goto LAB_0c8627ae;
    }
    FUN_0c688864(puVar12[-1],*puVar1 & 0xfffffffe);
    puVar12 = puVar1;
  }
LAB_0c8627ae:
  FUN_0c688864();
  return uVar13;
}


