// FUN_0c885f30 @ 0xc885f30  (thumb)

uint * FUN_0c885f30(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint *unaff_r4;
  byte *pbVar14;
  int unaff_r5;
  uint *puVar15;
  uint *unaff_r6;
  int *unaff_r7;
  int *piVar16;
  int unaff_r8;
  int unaff_r9;
  int iVar17;
  uint uVar18;
  bool bVar19;
  
  iVar17 = *(int *)(unaff_r9 + 8);
  puVar15 = (uint *)(unaff_r5 - unaff_r8);
  if (puVar15 < (uint *)0xfffffff0) {
    if (puVar15 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xf) = (char)puVar15 * '\x02';
      puVar10 = (undefined1 *)((int)unaff_r7 + 0x3d);
      if (puVar15 != (uint *)0x0) goto LAB_0c885f70;
      *puVar10 = 0;
      bVar1 = *(byte *)(unaff_r7 + 0xc);
    }
    else {
      unaff_r7[4] = (uint)(puVar15 + 4) & 0xfffffff0;
      puVar10 = (undefined1 *)FUN_0c689664((uint)(puVar15 + 4) & 0xfffffff0);
      unaff_r7[0x10] = (int)puVar15;
      unaff_r7[0x11] = (int)puVar10;
      unaff_r7[0xf] = unaff_r7[4] | 1;
LAB_0c885f70:
      iVar17 = func_0x0c4c7d80(puVar10,iVar17 + unaff_r8,puVar15);
      *(byte *)(iVar17 + (int)puVar15) = 0;
      bVar1 = *(byte *)(unaff_r7 + 0xc);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
    }
    uVar4 = unaff_r4[1];
    uVar7 = unaff_r4[2];
    *unaff_r6 = *unaff_r4;
    unaff_r6[1] = uVar4;
    unaff_r6[2] = uVar7;
    FUN_0c96594c();
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
    }
    uVar4 = uRam2013d1a4;
    bVar1 = *(byte *)(unaff_r7 + 9);
    if ((bVar1 & 1) == 0) {
      uVar7 = (uint)(bVar1 >> 1);
      pbVar5 = (byte *)((int)unaff_r7 + 0x25);
    }
    else {
      uVar7 = unaff_r7[10];
      pbVar5 = (byte *)unaff_r7[0xb];
    }
    uVar8 = uVar7;
    uVar13 = uVar7;
    pbVar2 = pbVar5;
    if (3 < uVar7) {
      do {
        pbVar14 = pbVar2 + 4;
        uVar13 = uVar13 * 0x5bd1e995 ^
                 (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar2 = pbVar14;
      } while (pbVar14 != pbVar5 + (uVar7 - 4 & 0xfffffffc) + 4);
      uVar8 = uVar7 & 3;
      pbVar2 = pbVar5 + (uVar7 - 4 & 0xfffffffc) + 4;
    }
    if (uVar8 == 2) {
LAB_0c885d6a:
      uVar13 = uVar13 ^ (uint)pbVar2[1] << 8;
LAB_0c885b70:
      uVar13 = (*pbVar2 ^ uVar13) * 0x5bd1e995;
    }
    else {
      if (uVar8 == 3) {
        uVar13 = uVar13 ^ (uint)pbVar2[2] << 0x10;
        goto LAB_0c885d6a;
      }
      if (uVar8 == 1) goto LAB_0c885b70;
    }
    if (uRam2013d1a4 != 0) {
      uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
      uVar18 = uRam2013d1a4 - 1;
      uVar8 = uRam2013d1a4 & uVar18;
      uVar13 = uVar13 ^ uVar13 >> 0xf;
      unaff_r7[4] = uVar8;
      if (uVar8 == 0) {
        uVar8 = uVar13 & uVar18;
      }
      else {
        uVar8 = uVar13;
        if (uVar4 <= uVar13) {
          uVar8 = uVar13 - uVar4 * (uVar13 / uVar4);
        }
      }
      piVar9 = *(int **)(iRam2013d1a0 + uVar8 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        *unaff_r7 = unaff_r9;
        unaff_r7[1] = bVar1 & 1;
        unaff_r7[3] = (int)pbVar5;
        do {
          uVar11 = piVar9[1];
          if (uVar13 != uVar11) {
            if (unaff_r7[4] != 0) {
              do {
                if (uVar4 <= uVar11) {
                  uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
                }
                if ((uVar8 != uVar11) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                goto LAB_0c885b82;
                uVar11 = piVar9[1];
              } while (uVar13 != uVar11);
              goto LAB_0c885c4a;
            }
            do {
              if ((uVar8 != (uVar11 & uVar18)) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c885b82;
              uVar11 = piVar9[1];
            } while (uVar13 != uVar11);
            uVar11 = (uint)*(byte *)(piVar9 + 2);
            piVar16 = piVar9 + 2;
            if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
            if (piVar16[1] != uVar7) goto LAB_0c885c6c;
            iVar17 = piVar16[2];
            unaff_r7[2] = uVar7;
            iVar17 = FUN_0c130b48(iVar17,unaff_r7[3]);
            uVar7 = unaff_r7[2];
            if (iVar17 != 0) goto LAB_0c885c6c;
LAB_0c885cb8:
            uVar4 = unaff_r7[1];
            pbVar5 = (byte *)*unaff_r7;
            *(char *)unaff_r7[5] = (char)piVar16[3];
            if (uVar7 != 0xc) {
LAB_0c885ccc:
              if (uVar4 == 0) {
                uVar4 = (uint)(*(byte *)(unaff_r7 + 9) >> 1);
                if (uVar4 == 5) goto LAB_0c885de4;
joined_r0x0c885d82:
                if (uVar4 == 10) {
                  iVar17 = FUN_0c15da8c();
                  if (iVar17 == 0) {
                    *(undefined1 *)(unaff_r7[5] + 0x1c) = 4;
                    goto LAB_0c885ce2;
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                    uVar4 = unaff_r7[10];
                  }
                  else {
                    uVar4 = (uint)(*(byte *)(unaff_r7 + 9) >> 1);
                  }
                }
                if ((uVar4 == 8) && (iVar17 = FUN_0c15da8c(), iVar17 == 0)) {
                  *(undefined1 *)(unaff_r7[5] + 0x1c) = 5;
                }
              }
              else {
                uVar4 = unaff_r7[10];
                if (uVar4 != 5) goto joined_r0x0c885d82;
LAB_0c885de4:
                iVar17 = FUN_0c15da8c();
                uVar4 = uRam2013d104;
                if (iVar17 != 0) {
                  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                    uVar4 = unaff_r7[10];
                  }
                  else {
                    uVar4 = (uint)(*(byte *)(unaff_r7 + 9) >> 1);
                  }
                  goto joined_r0x0c885d82;
                }
                puVar15 = (uint *)unaff_r7[6];
                unaff_r4 = (uint *)unaff_r7[7];
                if ((int)unaff_r4 - (int)puVar15 == 0xc) {
                  *(undefined1 *)(unaff_r7[5] + 0x1c) = 0;
                  bVar1 = (byte)*puVar15;
                }
                else {
                  if ((int)unaff_r4 - (int)puVar15 != 0x18) goto LAB_0c88600e;
                  bVar1 = (byte)puVar15[3];
                  bVar19 = (bVar1 & 1) == 0;
                  if (bVar19) {
                    bVar1 = bVar1 >> 1;
                  }
                  uVar7 = (uint)bVar1;
                  if (bVar19) {
                    pbVar5 = (byte *)((int)puVar15 + 0xd);
                  }
                  else {
                    uVar7 = puVar15[4];
                    pbVar5 = (byte *)puVar15[5];
                  }
                  pbVar2 = pbVar5;
                  uVar8 = uVar7;
                  uVar13 = uVar7;
                  if (3 < uVar7) {
                    do {
                      pbVar14 = pbVar2 + 4;
                      uVar13 = (*(int *)pbVar2 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                               uVar13 * 0x5bd1e995;
                      pbVar2 = pbVar14;
                    } while (pbVar14 != pbVar5 + (uVar7 - 4 & 0xfffffffc) + 4);
                    pbVar2 = pbVar5 + (uVar7 - 4 & 0xfffffffc) + 4;
                    uVar8 = uVar7 & 3;
                  }
                  if (uVar8 == 2) {
LAB_0c8860f2:
                    uVar13 = uVar13 ^ (uint)pbVar2[1] << 8;
LAB_0c885e6e:
                    uVar13 = (*pbVar2 ^ uVar13) * 0x5bd1e995;
                  }
                  else {
                    if (uVar8 == 3) {
                      uVar13 = uVar13 ^ (uint)pbVar2[2] << 0x10;
                      goto LAB_0c8860f2;
                    }
                    if (uVar8 == 1) goto LAB_0c885e6e;
                  }
                  if (uRam2013d104 == 0) {
LAB_0c885f1a:
                    unaff_r6 = (uint *)0x1;
                    goto LAB_0c885b8a;
                  }
                  uVar18 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
                  uVar13 = uRam2013d104 - 1;
                  uVar8 = uRam2013d104 & uVar13;
                  uVar18 = uVar18 ^ uVar18 >> 0xf;
                  unaff_r7[2] = uVar8;
                  if (uVar8 == 0) {
                    uVar8 = uVar18 & uVar13;
                  }
                  else {
                    uVar8 = uVar18;
                    if (uVar4 <= uVar18) {
                      uVar8 = uVar18 - uVar4 * (uVar18 / uVar4);
                    }
                  }
                  piVar9 = *(int **)(iRam2013d100 + uVar8 * 4);
                  if ((piVar9 == (int *)0x0) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                  goto LAB_0c885f1a;
                  unaff_r7[4] = (int)puVar15;
                  unaff_r7[3] = (int)unaff_r4;
                  while( true ) {
                    uVar11 = piVar9[1];
                    if (uVar18 != uVar11) {
                      if (unaff_r7[2] == 0) {
                        do {
                          if ((uVar8 != (uVar11 & uVar13)) ||
                             (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c885f16;
                          uVar11 = piVar9[1];
                        } while (uVar18 != uVar11);
                      }
                      else {
                        do {
                          if (uVar4 <= uVar11) {
                            uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
                          }
                          if ((uVar8 != uVar11) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                          goto LAB_0c885f16;
                          uVar11 = piVar9[1];
                        } while (uVar18 != uVar11);
                      }
                    }
                    bVar1 = *(byte *)(piVar9 + 2);
                    if ((int)((uint)bVar1 << 0x1f) < 0) break;
                    if (uVar7 == bVar1 >> 1) {
                      if (uVar7 == 0) goto LAB_0c8860c0;
                      pbVar14 = pbVar5 + -1;
                      pbVar2 = (byte *)(piVar9 + 2);
                      while( true ) {
                        pbVar2 = pbVar2 + 1;
                        pbVar14 = pbVar14 + 1;
                        if (*pbVar2 != *pbVar14) break;
                        if ((byte *)((int)(piVar9 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar2)) ==
                            (byte *)0x0) goto LAB_0c8860c0;
                      }
                    }
LAB_0c885f10:
                    piVar9 = (int *)*piVar9;
                    if (piVar9 == (int *)0x0) {
LAB_0c885f16:
                      unaff_r4 = (uint *)unaff_r7[3];
                      puVar15 = (uint *)unaff_r7[4];
                      goto LAB_0c885f1a;
                    }
                  }
                  if (piVar9[3] != uVar7) goto LAB_0c885f10;
                  iVar17 = piVar9[4];
                  unaff_r7[1] = (int)pbVar5;
                  iVar17 = FUN_0c130b48(iVar17,pbVar5,uVar7);
                  pbVar5 = (byte *)unaff_r7[1];
                  if (iVar17 != 0) goto LAB_0c885f10;
LAB_0c8860c0:
                  puVar15 = (uint *)unaff_r7[4];
                  *(char *)(unaff_r7[5] + 0x1c) = (char)piVar9[5];
                  bVar1 = (byte)*puVar15;
                }
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  pbVar5 = (byte *)puVar15[2];
                }
                else {
                  pbVar5 = (byte *)((int)puVar15 + 1);
                }
                uVar3 = FUN_0c96fbec(pbVar5);
                *(undefined4 *)(unaff_r7[5] + 0x18) = uVar3;
              }
LAB_0c885ce2:
              unaff_r6 = (uint *)0x0;
              goto LAB_0c885b84;
            }
            iVar17 = FUN_0c15da8c();
            if (iVar17 != 0) {
              uVar4 = *(byte *)(unaff_r7 + 9) & 1;
              goto LAB_0c885ccc;
            }
            pbVar2 = (byte *)unaff_r7[6];
            if (unaff_r7[7] - (int)pbVar2 == 0x30) {
              if ((int)((uint)*pbVar2 << 0x1f) < 0) {
                pbVar2 = *(byte **)(pbVar2 + 8);
              }
              else {
                pbVar2 = pbVar2 + 1;
              }
              uVar3 = FUN_0c96fbd4(pbVar2);
              iVar17 = unaff_r7[6];
              *(undefined4 *)(unaff_r7[5] + 4) = uVar3;
              if ((int)((uint)*(byte *)(iVar17 + 0xc) << 0x1f) < 0) {
                iVar17 = *(int *)(iVar17 + 0x14);
              }
              else {
                iVar17 = iVar17 + 0xd;
              }
              uVar3 = FUN_0c96fbd4(iVar17);
              iVar17 = unaff_r7[6];
              *(undefined4 *)(unaff_r7[5] + 8) = uVar3;
              if ((int)((uint)*(byte *)(iVar17 + 0x18) << 0x1f) < 0) {
                iVar17 = *(int *)(iVar17 + 0x20);
              }
              else {
                iVar17 = iVar17 + 0x19;
              }
              uVar3 = FUN_0c96fbd4(iVar17);
              iVar17 = unaff_r7[6];
              *(undefined4 *)(unaff_r7[5] + 0xc) = uVar3;
              if ((int)((uint)*(byte *)(iVar17 + 0x24) << 0x1f) < 0) {
                iVar17 = *(int *)(iVar17 + 0x2c);
              }
              else {
                iVar17 = iVar17 + 0x25;
              }
              uVar3 = FUN_0c96fbd4(iVar17);
              *(undefined4 *)(unaff_r7[5] + 0x10) = uVar3;
              goto LAB_0c885ce2;
            }
LAB_0c88600e:
            if ((int)((uint)*pbVar5 << 0x1f) < 0) {
              pbVar5 = *(byte **)(pbVar5 + 8);
            }
            else {
              pbVar5 = pbVar5 + 1;
            }
            FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar5);
            break;
          }
LAB_0c885c4a:
          uVar11 = (uint)*(byte *)(piVar9 + 2);
          piVar16 = piVar9 + 2;
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
          if (uVar7 == uVar11 >> 1) {
            if (uVar7 != 0) {
              pcVar6 = (char *)(unaff_r7[3] + -1);
              piVar12 = piVar16;
              while( true ) {
                piVar12 = (int *)((int)piVar12 + 1);
                pcVar6 = pcVar6 + 1;
                if (*(char *)piVar12 != *pcVar6) break;
                if ((char *)((int)piVar16 + ((uVar11 >> 1) - (int)piVar12)) == (char *)0x0)
                goto LAB_0c885cb8;
              }
              goto LAB_0c885c6c;
            }
            goto LAB_0c885cb8;
          }
LAB_0c885c6c:
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
    }
LAB_0c885b82:
    unaff_r6 = (uint *)0x1;
LAB_0c885b84:
    puVar15 = (uint *)unaff_r7[6];
    if (puVar15 == (uint *)0x0) goto LAB_0c885ba8;
    unaff_r4 = (uint *)unaff_r7[7];
LAB_0c885b8a:
    if (puVar15 != unaff_r4) goto LAB_0c885b8e;
  }
  else {
    heapcheck();
    while (FUN_0c688864(unaff_r4[2],*unaff_r4 & 0xfffffffe), unaff_r4 != puVar15) {
LAB_0c885b8e:
      while (unaff_r4 = unaff_r4 + -3, -1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
        if (unaff_r4 == puVar15) goto LAB_0c885b9a;
      }
    }
LAB_0c885b9a:
    unaff_r4 = (uint *)unaff_r7[6];
  }
  unaff_r7[7] = (int)puVar15;
  FUN_0c688864(unaff_r4,unaff_r7[8] - (int)unaff_r4);
LAB_0c885ba8:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f)) {
    return unaff_r6;
  }
  FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
  return unaff_r6;
}


