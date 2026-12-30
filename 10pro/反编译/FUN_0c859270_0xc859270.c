// FUN_0c859270 @ 0xc859270  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c859270(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  byte *pbVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  int iVar23;
  uint uVar24;
  uint *puVar25;
  byte *pbStack_64;
  uint *puStack_4c;
  uint *puStack_48;
  uint *puStack_38;
  
  iVar16 = *param_2;
  iVar23 = param_2[1];
  if ((iVar16 == iVar23) || (*(int *)param_3 == *(int *)(param_3 + 4))) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  iVar10 = *(int *)(param_3 + 4) - *(int *)param_3;
  iVar11 = iVar23 - iVar16;
  if (iVar11 < 0) {
LAB_0c8598c2:
    heapcheck();
    (&stack0x00000240)[(int)param_3] = (char)param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar4 = (uint *)FUN_0c689664(iVar11);
  iVar12 = iVar16 + 0xc;
  if (puVar4 != (uint *)0x0) {
    pbVar19 = (byte *)((int)puVar4 + 1);
    puVar22 = puVar4;
    goto LAB_0c8592be;
  }
  puVar22 = (uint *)0xc;
  pbVar19 = (byte *)0xd;
  iVar3 = iVar16 + 0x18;
  iVar16 = iVar12;
  while (iVar12 = iVar3, iVar23 != iVar16) {
LAB_0c8592be:
    if ((int)((uint)*(byte *)(iVar12 + -0xc) << 0x1f) < 0) {
      uVar17 = *(uint *)(iVar12 + -8);
      uVar6 = *(undefined4 *)(iVar12 + -4);
      if (uVar17 < 0xb) {
        *(byte *)puVar22 = (byte)(uVar17 << 1);
        pbVar13 = pbVar19;
      }
      else {
        if (0xffffffef < uVar17) goto LAB_0c8598c2;
        uVar9 = uVar17 + 0x10 & 0xfffffff0;
        pbVar13 = (byte *)FUN_0c689664(uVar9);
        *(byte **)(pbVar19 + 7) = pbVar13;
        *puVar22 = uVar9 | 1;
        *(uint *)(pbVar19 + 3) = uVar17;
      }
      func_0x0c4c7d80(pbVar13,uVar6,uVar17 + 1);
    }
    else {
      uVar7 = *(undefined4 *)(iVar12 + -4);
      uVar6 = *(undefined4 *)(iVar12 + -8);
      *(undefined4 *)(pbVar19 + -1) = *(undefined4 *)(iVar12 + -0xc);
      *(undefined4 *)(pbVar19 + 3) = uVar6;
      *(undefined4 *)(pbVar19 + 7) = uVar7;
    }
    puVar22 = puVar22 + 3;
    pbVar19 = pbVar19 + 0xc;
    iVar3 = iVar12 + 0xc;
    iVar16 = iVar12;
  }
  iVar16 = *(int *)param_3;
  iVar23 = *(int *)(param_3 + 4);
  param_3 = (byte *)(iVar23 - iVar16);
  if (param_3 == (byte *)0x0) {
    puVar20 = (uint *)0x0;
    pbStack_64 = (byte *)0x0;
LAB_0c8593ca:
    puVar5 = puVar20;
    if (puVar4 == puVar22) {
      FUN_0c8547f4(puVar4,puVar4,0,1);
      goto LAB_0c859406;
    }
LAB_0c8593e2:
    iVar16 = (0x1f - LZCOUNT(((int)puVar22 - (int)puVar4 >> 2) * -0x55555555)) * 2;
  }
  else {
    if ((int)param_3 < 0) goto LAB_0c8598c2;
    puVar5 = (uint *)FUN_0c689664(param_3);
    pbStack_64 = (byte *)((int)puVar5 + (int)param_3);
    puVar20 = puVar5;
    if (iVar16 == iVar23) goto LAB_0c8593ca;
    iVar12 = iVar16 + 0xc;
    if (puVar5 != (uint *)0x0) {
      param_3 = (byte *)((int)puVar5 + 1);
      goto LAB_0c859322;
    }
    puVar20 = (uint *)0xc;
    param_3 = (byte *)0xd;
    iVar3 = iVar16 + 0x18;
    iVar16 = iVar12;
    while (iVar12 = iVar3, iVar23 != iVar16) {
LAB_0c859322:
      if ((int)((uint)*(byte *)(iVar12 + -0xc) << 0x1f) < 0) {
        uVar17 = *(uint *)(iVar12 + -8);
        uVar6 = *(undefined4 *)(iVar12 + -4);
        if (uVar17 < 0xb) {
          *(byte *)puVar20 = (byte)(uVar17 << 1);
          pbVar19 = param_3;
        }
        else {
          if (0xffffffef < uVar17) goto LAB_0c8598c2;
          uVar9 = uVar17 + 0x10 & 0xfffffff0;
          pbVar19 = (byte *)FUN_0c689664(uVar9);
          *(byte **)(param_3 + 7) = pbVar19;
          *puVar20 = uVar9 | 1;
          *(uint *)(param_3 + 3) = uVar17;
        }
        func_0x0c4c7d80(pbVar19,uVar6,uVar17 + 1);
      }
      else {
        uVar7 = *(undefined4 *)(iVar12 + -4);
        uVar6 = *(undefined4 *)(iVar12 + -8);
        *(undefined4 *)(param_3 + -1) = *(undefined4 *)(iVar12 + -0xc);
        *(undefined4 *)(param_3 + 3) = uVar6;
        *(undefined4 *)(param_3 + 7) = uVar7;
      }
      puVar20 = puVar20 + 3;
      param_3 = param_3 + 0xc;
      iVar3 = iVar12 + 0xc;
      iVar16 = iVar12;
    }
    if (puVar4 != puVar22) goto LAB_0c8593e2;
    iVar16 = 0;
  }
  FUN_0c8547f4(puVar4,puVar22,iVar16,1);
LAB_0c859406:
  FUN_0c8547f4(puVar5,puVar20);
  if (iVar10 < 1) {
    puStack_4c = (uint *)0x0;
    puStack_38 = (uint *)0x0;
    puStack_48 = (uint *)0x0;
  }
  else {
    param_3 = (byte *)0x0;
    iVar16 = 0;
    puStack_4c = (uint *)0x0;
    puStack_38 = (uint *)0x0;
    puStack_48 = (uint *)0x0;
    do {
      bVar1 = (byte)puVar4[iVar16 * 3];
      puVar21 = puVar4 + iVar16 * 3;
      bVar2 = (byte)puVar5[(int)param_3 * 3];
      if ((bVar1 & 1) == 0) {
        uVar9 = bVar2 & 1;
        uVar17 = (uint)(bVar1 >> 1);
        if ((bVar2 & 1) != 0) goto LAB_0c859584;
        uVar24 = (uint)(bVar2 >> 1);
        if (uVar17 != bVar2 >> 1) goto LAB_0c859626;
        pbVar19 = (byte *)((int)puVar5 + (int)param_3 * 0xc + 1);
LAB_0c85959e:
        pbVar13 = (byte *)((int)puVar21 + 1);
        if (uVar17 != 0) {
          pbVar19 = pbVar19 + -1;
          puVar18 = puVar21;
          do {
            puVar18 = (uint *)((int)puVar18 + 1);
            pbVar19 = pbVar19 + 1;
            if (*(byte *)puVar18 != *pbVar19) {
              if (uVar9 != 0) goto LAB_0c8595c6;
              goto LAB_0c859626;
            }
          } while (pbVar13 + (uVar17 - (int)puVar18) + -1 != (byte *)0x0);
        }
LAB_0c85949c:
        if (puStack_38 == puStack_48) {
          if (puStack_38 == puStack_4c) {
            uVar24 = 0;
            uVar14 = 1;
            uVar17 = uVar24;
            uVar9 = uVar24;
LAB_0c859758:
            if (uVar24 * 2 < uVar14) {
              iVar23 = uVar14 * 0xc;
LAB_0c859768:
              iVar12 = FUN_0c689664(iVar23);
              puStack_4c = (uint *)(iVar12 + iVar23);
            }
            else {
              if ((uVar24 & 0x7fffffff) != 0) {
                iVar23 = uVar24 * 0x18;
                goto LAB_0c859768;
              }
              iVar12 = 0;
              puStack_4c = (uint *)0x0;
            }
            puVar18 = (uint *)(iVar12 + uVar17);
            if (puVar18 != (uint *)0x0) {
              if ((int)((uint)(byte)puVar4[iVar16 * 3] << 0x1f) < 0) {
                uVar17 = puVar21[1];
                uVar24 = puVar21[2];
                if (uVar17 < 0xb) {
                  pbVar19 = (byte *)((int)puVar18 + 1);
                  *(byte *)puVar18 = (byte)(uVar17 << 1);
                }
                else {
                  if (0xffffffef < uVar17) goto LAB_0c8598c2;
                  uVar14 = uVar17 + 0x10 & 0xfffffff0;
                  pbVar19 = (byte *)FUN_0c689664(uVar14);
                  *puVar18 = uVar14 | 1;
                  puVar18[1] = uVar17;
                  puVar18[2] = (uint)pbVar19;
                }
                func_0x0c4c7d80(pbVar19,uVar24,uVar17 + 1);
              }
              else {
                uVar17 = puVar21[1];
                uVar24 = puVar21[2];
                *puVar18 = *puVar21;
                puVar18[1] = uVar17;
                puVar18[2] = uVar24;
              }
            }
            puVar21 = puStack_38;
            puVar25 = puVar18;
            if (puStack_38 == puStack_48) {
              puVar21 = puVar18;
              if (puStack_48 != (uint *)0x0) goto LAB_0c859802;
            }
            else {
              do {
                puVar15 = puVar21 + -3;
                uVar17 = *puVar15;
                uVar24 = puVar21[-2];
                uVar14 = puVar21[-1];
                puVar21[-3] = 0;
                puVar25[-3] = uVar17;
                puVar25[-2] = uVar24;
                puVar25[-1] = uVar14;
                puVar21[-2] = 0;
                puVar21[-1] = 0;
                puVar21 = puVar15;
                puVar25 = puVar25 + -3;
              } while (puStack_48 != puVar15);
              puStack_38 = puStack_38 + -3;
              uVar17 = (int)puStack_38 - (int)puStack_48;
              while( true ) {
                if ((int)((uint)(byte)*puStack_38 << 0x1f) < 0) {
                  FUN_0c688864(puStack_38[2],*puStack_38 & 0xfffffffe);
                }
                puVar21 = puVar18 + (((uVar17 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
                if (puStack_38 == puStack_48) break;
                puStack_38 = puStack_38 + -3;
              }
LAB_0c859802:
              FUN_0c688864(puStack_48,uVar9);
            }
            puStack_48 = puVar21;
            puStack_38 = puVar18 + 3;
          }
          else {
            if (puStack_38 != (uint *)0x0) {
LAB_0c85967c:
              if ((bVar1 & 1) == 0) {
LAB_0c8594f2:
                uVar17 = puVar21[1];
                uVar9 = puVar21[2];
                *puStack_38 = *puVar21;
                puStack_38[1] = uVar17;
                puStack_38[2] = uVar9;
              }
              else {
LAB_0c859688:
                uVar17 = puVar21[1];
                uVar9 = puVar21[2];
                if (uVar17 < 0xb) {
                  pbVar19 = (byte *)((int)puStack_38 + 1);
                  *(byte *)puStack_38 = (byte)(uVar17 << 1);
                }
                else {
                  if (0xffffffef < uVar17) goto LAB_0c8598c2;
                  uVar24 = uVar17 + 0x10 & 0xfffffff0;
                  pbVar19 = (byte *)FUN_0c689664(uVar24);
                  *puStack_38 = uVar24 | 1;
                  puStack_38[1] = uVar17;
                  puStack_38[2] = (uint)pbVar19;
                }
                func_0x0c4c7d80(pbVar19,uVar9,uVar17 + 1);
              }
              puStack_38 = puStack_38 + 3;
              goto LAB_0c8594fe;
            }
            puStack_38 = (uint *)0xc;
          }
        }
        else {
          if (-1 < (int)((uint)(byte)puStack_38[-3] << 0x1f)) {
            if (uVar17 == (byte)((byte)puStack_38[-3] >> 1)) {
              pbVar19 = (byte *)((int)puStack_38 + -0xb);
              goto joined_r0x0c8596b2;
            }
LAB_0c859674:
            if (puStack_38 != puStack_4c) goto LAB_0c85967c;
LAB_0c85972c:
            uVar17 = (int)puStack_38 - (int)puStack_48;
            uVar14 = ((int)uVar17 >> 2) * -0x55555555 + 1;
            if (uVar14 < 0x15555556) {
              uVar9 = (int)puStack_4c - (int)puStack_48;
              if (uVar9 < 0x7fffffed) {
                uVar24 = ((int)uVar9 >> 2) * -0x55555555;
                goto LAB_0c859758;
              }
              iVar23 = -4;
              goto LAB_0c859768;
            }
            goto LAB_0c8598c2;
          }
          if (puStack_38[-2] != uVar17) goto LAB_0c859674;
          pbVar19 = (byte *)puStack_38[-1];
joined_r0x0c8596b2:
          if ((bVar1 & 1) == 0) {
            if (uVar17 != 0) {
              pbVar19 = pbVar19 + -1;
              pbVar8 = pbVar13 + -1;
              do {
                pbVar8 = pbVar8 + 1;
                pbVar19 = pbVar19 + 1;
                if (*pbVar8 != *pbVar19) {
                  if (puStack_38 != puStack_4c) goto LAB_0c8594f2;
                  goto LAB_0c85972c;
                }
              } while (pbVar13 + (uVar17 - (int)pbVar8) + -1 != (byte *)0x0);
            }
          }
          else {
            iVar23 = FUN_0c130b48(pbVar13,pbVar19,uVar17);
            if (iVar23 != 0) {
              if (puStack_38 != puStack_4c) goto LAB_0c859688;
              goto LAB_0c85972c;
            }
          }
        }
LAB_0c8594fe:
        iVar16 = iVar16 + 1;
        param_3 = param_3 + 1;
      }
      else {
        uVar17 = puVar21[1];
        if ((int)((uint)bVar2 << 0x1f) < 0) {
LAB_0c859584:
          uVar24 = puVar5[(int)param_3 * 3 + 1];
          if (uVar24 == uVar17) {
            pbVar19 = (byte *)puVar5[(int)param_3 * 3 + 2];
            if ((bVar1 & 1) == 0) {
              uVar9 = 1;
              goto LAB_0c85959e;
            }
            pbVar13 = (byte *)puVar21[2];
            iVar23 = FUN_0c130b48(pbVar13,pbVar19,uVar17);
            goto joined_r0x0c85965c;
          }
LAB_0c8595c6:
          pbVar19 = (byte *)puVar5[(int)param_3 * 3 + 2];
LAB_0c8595ca:
          if ((bVar1 & 1) != 0) {
            pbVar13 = (byte *)puVar21[2];
            goto LAB_0c85960e;
          }
          uVar9 = uVar17;
          if (uVar24 <= uVar17) {
            uVar9 = uVar24;
          }
          iVar23 = FUN_0c130b48((byte *)((int)puVar21 + 1),pbVar19,uVar9);
          if (iVar23 == 0) goto LAB_0c8595e2;
LAB_0c85961e:
          if (-1 < iVar23) {
LAB_0c8595e6:
            param_3 = param_3 + 1;
            goto LAB_0c859504;
          }
        }
        else {
          uVar24 = (uint)(bVar2 >> 1);
          if (uVar17 != bVar2 >> 1) {
LAB_0c859626:
            pbVar19 = (byte *)((int)puVar5 + (int)param_3 * 0xc + 1);
            goto LAB_0c8595ca;
          }
          pbVar13 = (byte *)puVar21[2];
          pbVar19 = (byte *)((int)puVar5 + (int)param_3 * 0xc + 1);
          iVar23 = FUN_0c130b48(pbVar13,pbVar19,uVar17);
joined_r0x0c85965c:
          if (iVar23 == 0) goto LAB_0c85949c;
LAB_0c85960e:
          uVar9 = uVar17;
          if (uVar24 <= uVar17) {
            uVar9 = uVar24;
          }
          iVar23 = FUN_0c130b48(pbVar13,pbVar19,uVar9);
          if (iVar23 != 0) goto LAB_0c85961e;
LAB_0c8595e2:
          if (uVar24 <= uVar17) goto LAB_0c8595e6;
        }
        iVar16 = iVar16 + 1;
      }
LAB_0c859504:
    } while ((iVar16 < (iVar11 >> 2) * -0x55555555) && ((int)param_3 < (iVar10 >> 2) * -0x55555555))
    ;
  }
  *param_1 = puStack_48;
  param_1[1] = puStack_38;
  param_1[2] = puStack_4c;
  if (puVar5 != (uint *)0x0) {
    while (puVar21 = puVar20, puVar5 != puVar20) {
      while (puVar20 = puVar21 + -3, -1 < (int)((uint)(byte)*puVar20 << 0x1f)) {
        puVar21 = puVar20;
        if (puVar20 == puVar5) goto LAB_0c85953c;
      }
      FUN_0c688864(puVar21[-1],*puVar20 & 0xfffffffe);
    }
LAB_0c85953c:
    FUN_0c688864(puVar5,(int)pbStack_64 - (int)puVar5);
  }
  if (puVar4 == (uint *)0x0) {
    return param_1;
  }
  while (puVar20 = puVar22, puVar4 != puVar22) {
    while (puVar22 = puVar20 + -3, (int)((uint)(byte)*puVar22 << 0x1f) < 0) {
      FUN_0c688864(puVar20[-1],*puVar22 & 0xfffffffe);
      puVar20 = puVar22;
      if (puVar4 == puVar22) goto LAB_0c859572;
    }
  }
LAB_0c859572:
  FUN_0c688864(puVar4,iVar11);
  return param_1;
}


