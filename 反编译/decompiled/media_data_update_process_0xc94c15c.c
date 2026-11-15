/* media_data_update_process @ 0xc94c15c */

void media_data_update_process(uint param_1,uint param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  int *piVar9;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar19;
  uint unaff_r8;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  undefined4 *in_r12;
  int in_lr;
  bool bVar23;
  byte *pbVar2;
  
code_r0x0c94c15c:
  if (param_3 == 0) {
    *(undefined4 **)(in_lr + param_1 * 4) = param_4;
  }
  else {
    *param_4 = *in_r12;
    *in_r12 = **(undefined4 **)(*unaff_r5 + param_1 * 4);
    **(undefined4 **)(*unaff_r5 + param_1 * 4) = in_r12;
    param_1 = param_2;
    in_r12 = param_4;
  }
  while (param_4 = in_r12, param_2 = param_1, in_r12 = (undefined4 *)*param_4,
        in_r12 != (undefined4 *)0x0) {
    param_1 = in_r12[1] & unaff_r8;
    if (param_1 != param_2) goto code_r0x0c94c154;
  }
  uVar19 = unaff_r5[1];
  iVar4 = *unaff_r5;
  if ((uVar19 - 1 & uVar19) == 0) {
    unaff_r4 = unaff_r4 & uVar19 - 1;
code_r0x0c94be46:
    iVar15 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  else {
    if (unaff_r4 < uVar19) goto code_r0x0c94be46;
    iVar15 = (unaff_r4 - uVar19 * (unaff_r4 / uVar19)) * 4;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  piVar11 = *(int **)(iVar4 + iVar15);
  if (piVar11 == (int *)0x0) {
    iVar15 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar15;
    *(int **)(iVar4 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar20 = *(uint *)(*unaff_r6 + 4);
      if ((uVar19 & uVar19 - 1) == 0) {
        uVar20 = uVar20 & uVar19 - 1;
      }
      else if (uVar19 <= uVar20) {
        uVar20 = uVar20 - uVar19 * (uVar20 / uVar19);
      }
      *(int **)(*unaff_r5 + uVar20 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar11;
    *piVar11 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    func_0x0c94b180();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    func_0x0c94b180();
  }
  uVar19 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar20 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
  }
  else {
    uVar20 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
  }
  pbVar2 = pbVar22;
  uVar6 = uVar20;
  uVar16 = uVar20;
  if (3 < uVar20) {
    do {
      pbVar1 = pbVar2 + 4;
      uVar6 = iRam0c94b91c * uVar6 ^
              iRam0c94b91c *
              (iRam0c94b91c * *(int *)pbVar2 ^ (uint)(iRam0c94b91c * *(int *)pbVar2) >> 0x18);
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22 + (uVar20 - 4 & 0xfffffffc) + 4);
    pbVar2 = pbVar22 + (uVar20 - 4 & 0xfffffffc) + 4;
    uVar16 = uVar20 & 3;
  }
  if (uVar16 == 2) {
    uVar6 = uVar6 ^ (uint)pbVar2[1] << 8;
code_r0x0c94b8be:
    uVar6 = (*pbVar2 ^ uVar6) * iRam0c94b91c;
  }
  else {
    if (uVar16 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar2[2] << 0x10 ^ (uint)pbVar2[1] << 8;
      goto code_r0x0c94b8be;
    }
    if (uVar16 == 1) goto code_r0x0c94b8be;
  }
  if (uVar19 == 0) {
    return;
  }
  uVar16 = (uVar6 ^ uVar6 >> 0xd) * iRam0c94b91c;
  uVar6 = uVar19 - 1;
  uVar16 = uVar16 ^ uVar16 >> 0xf;
  *(uint *)(unaff_r7 + 0x14) = uVar6 & uVar19;
  if ((uVar6 & uVar19) == 0) {
    uVar21 = uVar16 & uVar6;
  }
  else {
    uVar21 = uVar16;
    if (uVar19 <= uVar16) {
      uVar21 = uVar16 - uVar19 * (uVar16 / uVar19);
    }
  }
  piVar11 = *(int **)(*unaff_r5 + uVar21 * 4);
  if (piVar11 == (int *)0x0) {
    return;
  }
  piVar11 = (int *)*piVar11;
  do {
    if (piVar11 == (int *)0x0) {
      return;
    }
    uVar12 = piVar11[1];
    if (uVar16 == uVar12) {
code_r0x0c94b92a:
      uVar12 = (uint)*(byte *)(piVar11 + 2);
      pbVar2 = (byte *)(piVar11 + 2);
      if ((int)(uVar12 << 0x1f) < 0) goto code_r0x0c94b936;
code_r0x0c94bab6:
      if (uVar20 == uVar12 >> 1) {
        if (uVar20 != 0) {
          pbVar7 = pbVar22 + -1;
          pbVar1 = pbVar2;
          do {
            pbVar1 = pbVar1 + 1;
            pbVar7 = pbVar7 + 1;
            if (*pbVar1 != *pbVar7) goto code_r0x0c94b94e;
          } while (pbVar2 + ((uVar12 >> 1) - (int)pbVar1) != (byte *)0x0);
        }
        goto code_r0x0c94bae2;
      }
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 0) {
        do {
          if (uVar19 <= uVar12) {
            uVar12 = uVar12 - uVar19 * (uVar12 / uVar19);
          }
          if (uVar21 != uVar12) {
            return;
          }
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) {
            return;
          }
          uVar12 = piVar11[1];
        } while (uVar16 != uVar12);
        goto code_r0x0c94b92a;
      }
      do {
        if (uVar21 != (uVar12 & uVar6)) {
          return;
        }
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) {
          return;
        }
        uVar12 = piVar11[1];
      } while (uVar12 != uVar16);
      uVar12 = (uint)*(byte *)(piVar11 + 2);
      pbVar2 = (byte *)(piVar11 + 2);
      if (-1 < (int)(uVar12 << 0x1f)) goto code_r0x0c94bab6;
code_r0x0c94b936:
      if (*(uint *)(pbVar2 + 4) == uVar20) {
        uVar3 = *(undefined4 *)(pbVar2 + 8);
        *(byte **)(unaff_r7 + 0x10) = pbVar22;
        iVar4 = func_0x0c130b9c(uVar3,pbVar22,uVar20);
        pbVar22 = *(byte **)(unaff_r7 + 0x10);
        if (iVar4 == 0) {
code_r0x0c94bae2:
          piVar8 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
          if (piVar8 == (int *)0x0) {
            return;
          }
          piVar11 = piVar11 + 6;
          do {
            piVar17 = *(int **)(pbVar2 + 0x10);
            piVar9 = piVar11;
            piVar18 = piVar11;
            if (piVar17 == (int *)0x0) {
code_r0x0c94bb24:
              piVar17 = (int *)func_0x0c6896b8(0x14);
              iVar4 = piVar8[2];
              *piVar17 = 0;
              piVar17[1] = 0;
              piVar17[4] = iVar4;
              piVar17[2] = (int)piVar9;
              *piVar18 = (int)piVar17;
              iVar4 = **(int **)(pbVar2 + 0xc);
              if (iVar4 != 0) {
                *(int *)(pbVar2 + 0xc) = iVar4;
                piVar17 = (int *)*piVar18;
              }
              piVar18 = *(int **)(pbVar2 + 0x10);
              bVar23 = piVar18 == piVar17;
              if (bVar23) {
                iVar4 = 1;
              }
              uVar10 = (undefined1)iVar4;
              if (!bVar23) {
                uVar10 = 0;
              }
              *(undefined1 *)(piVar17 + 3) = uVar10;
              if (!bVar23) {
                while (piVar9 = (int *)piVar17[2], (char)piVar9[3] == '\0') {
                  piVar14 = (int *)piVar9[2];
                  piVar13 = (int *)*piVar14;
                  if (piVar9 == piVar13) {
                    piVar13 = (int *)piVar14[1];
                    if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                      if ((int *)*piVar9 != piVar17) {
                        piVar18 = (int *)piVar9[1];
                        iVar4 = *piVar18;
                        piVar9[1] = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar9;
                          piVar14 = (int *)piVar9[2];
                        }
                        piVar18[2] = (int)piVar14;
                        piVar17 = (int *)*piVar14;
                        if (piVar9 == piVar17) {
                          *piVar14 = (int)piVar18;
                        }
                        if (piVar9 != piVar17) {
                          piVar14[1] = (int)piVar18;
                        }
                        *piVar18 = (int)piVar9;
                        piVar9[2] = (int)piVar18;
                        piVar14 = (int *)piVar18[2];
                        piVar9 = piVar18;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      iVar15 = *piVar14;
                      *(undefined1 *)(piVar14 + 3) = 0;
                      iVar4 = *(int *)(iVar15 + 4);
                      *piVar14 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar14;
                      }
                      piVar17 = (int *)piVar14[2];
                      *(int **)(iVar15 + 8) = piVar17;
                      piVar18 = (int *)*piVar17;
                      if (piVar18 == piVar14) {
                        *piVar17 = iVar15;
                      }
                      if (piVar18 != piVar14) {
                        piVar17[1] = iVar15;
                      }
                      *(int **)(iVar15 + 4) = piVar14;
                      piVar14[2] = iVar15;
                      break;
                    }
                  }
                  else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                    if ((int *)*piVar9 == piVar17) {
                      iVar4 = piVar17[1];
                      *piVar9 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar9;
                        piVar14 = (int *)piVar9[2];
                      }
                      piVar17[2] = (int)piVar14;
                      piVar18 = (int *)*piVar14;
                      if (piVar9 == piVar18) {
                        *piVar14 = (int)piVar17;
                      }
                      if (piVar9 != piVar18) {
                        piVar14[1] = (int)piVar17;
                      }
                      piVar17[1] = (int)piVar9;
                      piVar9[2] = (int)piVar17;
                      piVar14 = (int *)piVar17[2];
                      piVar9 = piVar17;
                    }
                    *(undefined1 *)(piVar9 + 3) = 1;
                    piVar18 = (int *)piVar14[1];
                    *(undefined1 *)(piVar14 + 3) = 0;
                    iVar4 = *piVar18;
                    piVar14[1] = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar14;
                    }
                    puVar5 = (undefined4 *)piVar14[2];
                    piVar18[2] = (int)puVar5;
                    piVar17 = (int *)*puVar5;
                    if (piVar17 == piVar14) {
                      *puVar5 = piVar18;
                    }
                    if (piVar17 != piVar14) {
                      puVar5[1] = piVar18;
                    }
                    *piVar18 = (int)piVar14;
                    piVar14[2] = (int)piVar18;
                    *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                    goto code_r0x0c94bc00;
                  }
                  *(undefined1 *)(piVar9 + 3) = 1;
                  *(bool *)(piVar14 + 3) = piVar18 == piVar14;
                  *(undefined1 *)(piVar13 + 3) = 1;
                  piVar17 = piVar14;
                  if (piVar18 == piVar14) break;
                }
              }
              *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
            }
            else {
              iVar4 = piVar17[4];
              while (piVar9 = piVar17, piVar8[2] < iVar4) {
                piVar13 = (int *)*piVar17;
                piVar18 = piVar17;
                if (piVar13 == (int *)0x0) goto code_r0x0c94bb24;
code_r0x0c94bb10:
                piVar17 = piVar13;
                iVar4 = piVar13[4];
              }
              if (iVar4 < piVar8[2]) {
                piVar13 = (int *)piVar17[1];
                piVar18 = piVar17 + 1;
                if (piVar13 != (int *)0x0) goto code_r0x0c94bb10;
                goto code_r0x0c94bb24;
              }
              if (*piVar18 == 0) goto code_r0x0c94bb24;
            }
code_r0x0c94bc00:
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) {
              return;
            }
          } while( true );
        }
      }
    }
code_r0x0c94b94e:
    piVar11 = (int *)*piVar11;
  } while( true );
code_r0x0c94c154:
  in_lr = *unaff_r5;
  param_3 = *(int *)(in_lr + param_1 * 4);
  goto code_r0x0c94c15c;
}

