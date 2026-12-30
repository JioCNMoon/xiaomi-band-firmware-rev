// FUN_0c8441a8 @ 0xc8441a8  (thumb)

void FUN_0c8441a8(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 extraout_r1_01;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  byte in_r3;
  uint uVar8;
  uint uVar9;
  int *unaff_r4;
  int unaff_r7;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  
  *(byte *)(unaff_r4 + 0x24) = in_r3 | 2;
  iVar2 = FUN_0c7d62a8();
  if (iVar2 == 0) {
    app_signal();
    iVar2 = FUN_0c7d6290();
    if (iVar2 != 0) {
      goto_sport_waiting_page();
    }
    FUN_0c7d63f8();
  }
  uVar8 = *(byte *)(unaff_r4 + 0x24) & 0xfd;
  *(char *)(unaff_r4 + 0x24) = (char)uVar8;
  if (((int)(uVar8 << 0x1d) < 0) || (-1 < (int)(uVar8 << 0x1f))) {
    uVar15 = FUN_0c21b98c(unaff_r4 + 2);
    iVar2 = (int)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 0) {
      iVar14 = *unaff_r4;
      uVar8 = *(uint *)(iVar14 + 0x1c);
      if (uVar8 != 0) {
        iVar10 = unaff_r4[0x26];
        iVar11 = unaff_r4[0x27];
        uVar9 = (iVar11 * 0x5bd1e995 ^ (uint)(iVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                ((iVar10 * 0x5bd1e995 ^ (uint)(iVar10 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                0xde8f4ca8) * 0x5bd1e995;
        uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
        uVar13 = uVar8 - 1;
        uVar9 = uVar9 ^ uVar9 >> 0xf;
        *(uint *)(unaff_r7 + 0xc) = uVar8 & uVar13;
        if ((uVar8 & uVar13) == 0) {
          uVar7 = uVar9 & uVar13;
        }
        else {
          uVar7 = uVar9;
          if (uVar8 <= uVar9) {
            uVar7 = uVar9 - uVar8 * (uVar9 / uVar8);
          }
        }
        iVar2 = *(int *)(iVar14 + 0x18);
        puVar5 = *(undefined4 **)(iVar2 + uVar7 * 4);
        if ((puVar5 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar5, piVar3 != (int *)0x0)) {
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            *(int *)(unaff_r7 + 8) = iVar2;
            do {
              if (uVar9 == piVar3[1]) {
                iVar2 = piVar3[2];
                if (iVar11 == piVar3[3] && iVar10 == iVar2) {
                  iVar2 = *(int *)(unaff_r7 + 8);
                  iVar10 = *piVar3;
                  uVar9 = uVar13 & uVar9;
                  goto LAB_0c844296;
                }
              }
              else if (uVar7 != (uVar13 & piVar3[1])) break;
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
          else {
            *(int *)(unaff_r7 + 4) = iVar2;
            *(uint *)(unaff_r7 + 8) = uVar13;
            do {
              uVar13 = piVar3[1];
              if (uVar9 == uVar13) {
                iVar2 = piVar3[2];
                if (iVar11 != piVar3[3] || iVar10 != iVar2) goto LAB_0c84426a;
                iVar10 = *piVar3;
                iVar2 = *(int *)(unaff_r7 + 4);
                uVar13 = *(uint *)(unaff_r7 + 8);
                if (uVar8 <= uVar9) {
                  uVar9 = uVar9 - uVar8 * (uVar9 / uVar8);
                }
LAB_0c844296:
                iVar11 = uVar9 * 4;
                piVar1 = *(int **)(iVar2 + uVar9 * 4);
                do {
                  piVar6 = piVar1;
                  piVar1 = (int *)*piVar6;
                } while ((int *)*piVar6 != piVar3);
                if (piVar6 == (int *)(iVar14 + 0x20)) {
                  if (iVar10 == 0) {
                    *(undefined4 *)(iVar2 + iVar11) = 0;
                    if (*piVar3 == 0) goto LAB_0c844506;
                    uVar7 = *(uint *)(*piVar3 + 4);
                    if (*(int *)(unaff_r7 + 0xc) == 0) goto LAB_0c8442f0;
LAB_0c844458:
                    if (uVar8 <= uVar7) {
                      uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
                    }
                  }
                  else {
                    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar10 + 4);
                    if (*(int *)(unaff_r7 + 0xc) != 0) {
                      uVar13 = *(uint *)(unaff_r7 + 8);
                      if (uVar8 <= uVar13) {
LAB_0c84443e:
                        uVar13 = uVar13 - uVar8 * (uVar13 / uVar8);
                      }
                      if (uVar9 != uVar13) goto LAB_0c84444a;
LAB_0c844484:
                      uVar7 = *(uint *)(unaff_r7 + 8);
                      goto LAB_0c844458;
                    }
LAB_0c8442d6:
                    uVar7 = *(uint *)(unaff_r7 + 8);
                    if (uVar9 != (uVar13 & uVar7)) goto LAB_0c8442e0;
LAB_0c8442f0:
                    uVar7 = uVar7 & uVar13;
                  }
                  if (uVar9 != uVar7) {
                    *(int **)(*(int *)(iVar14 + 0x18) + uVar7 * 4) = piVar6;
                  }
                  iVar2 = *piVar3;
                }
                else {
                  *(int *)(unaff_r7 + 8) = piVar6[1];
                  if (*(int *)(unaff_r7 + 0xc) == 0) {
                    if (uVar9 == (uVar13 & *(uint *)(unaff_r7 + 8))) {
                      if (iVar10 != 0) {
                        uVar7 = *(uint *)(iVar10 + 4);
                        goto LAB_0c8442f0;
                      }
                    }
                    else {
                      if (iVar10 != 0) {
                        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar10 + 4);
                        goto LAB_0c8442d6;
                      }
LAB_0c8442e0:
                      *(undefined4 *)(iVar2 + iVar11) = 0;
                      if (*piVar3 != 0) {
                        uVar7 = *(uint *)(*piVar3 + 4);
                        goto LAB_0c8442f0;
                      }
                    }
                  }
                  else {
                    uVar13 = *(uint *)(unaff_r7 + 8);
                    if (uVar13 < uVar8) {
                      if (uVar9 == uVar13) goto LAB_0c8444b8;
                      if (iVar10 != 0) {
                        uVar13 = *(uint *)(iVar10 + 4);
                        *(uint *)(unaff_r7 + 8) = uVar13;
                        if (uVar13 < uVar8) goto LAB_0c8444fe;
                        uVar13 = *(uint *)(unaff_r7 + 8) - uVar8 * (*(uint *)(unaff_r7 + 8) / uVar8)
                        ;
                        goto joined_r0x0c8444a8;
                      }
                    }
                    else {
                      if (uVar9 == uVar13 - uVar8 * (uVar13 / uVar8)) {
LAB_0c8444b8:
                        if (iVar10 != 0) {
                          uVar7 = *(uint *)(iVar10 + 4);
                          goto LAB_0c844458;
                        }
                        goto LAB_0c844506;
                      }
                      if (iVar10 != 0) {
                        uVar13 = *(uint *)(iVar10 + 4);
                        *(uint *)(unaff_r7 + 8) = uVar13;
                        if (uVar8 <= uVar13) {
                          uVar13 = *(uint *)(unaff_r7 + 8);
                          goto LAB_0c84443e;
                        }
LAB_0c8444fe:
                        uVar13 = *(uint *)(unaff_r7 + 8);
joined_r0x0c8444a8:
                        if (uVar13 == uVar9) goto LAB_0c844484;
                      }
                    }
LAB_0c84444a:
                    *(undefined4 *)(iVar2 + iVar11) = 0;
                    if (*piVar3 != 0) {
                      uVar7 = *(uint *)(*piVar3 + 4);
                      goto LAB_0c844458;
                    }
                  }
LAB_0c844506:
                  iVar2 = 0;
                }
                *piVar6 = iVar2;
                *piVar3 = 0;
                *(int *)(iVar14 + 0x24) = *(int *)(iVar14 + 0x24) + -1;
                FUN_0c688864(piVar3,0x18);
                iVar14 = *unaff_r4;
                iVar2 = extraout_r1;
                break;
              }
              if (uVar8 <= uVar13) {
                if (uVar7 == uVar13 - uVar8 * (uVar13 / uVar8)) goto LAB_0c84426a;
                break;
              }
              if (uVar7 != uVar13) break;
LAB_0c84426a:
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
        }
      }
      uVar12 = *(undefined4 *)(iVar14 + 0x10);
      FUN_0c7d63f8(uVar12,iVar2,unaff_r4[0x2a],unaff_r4[0x2b]);
      unaff_r4[0x2a] = 0;
      unaff_r4[0x2b] = 3;
      if (0 < unaff_r4[0x2c]) {
        iVar2 = 0;
        uVar4 = extraout_r1_00;
        piVar3 = unaff_r4 + 0x2c;
        do {
          piVar1 = piVar3 + 2;
          FUN_0c7d63f8(uVar12,uVar4,*piVar1,piVar3[3]);
          *piVar1 = 0;
          piVar3[3] = 3;
          iVar2 = iVar2 + 1;
          uVar4 = extraout_r1_01;
          piVar3 = piVar1;
        } while (iVar2 < unaff_r4[0x2c]);
      }
      FUN_0c21b874(unaff_r4 + 2,&UNK_0c903b59);
    }
  }
  return;
}


