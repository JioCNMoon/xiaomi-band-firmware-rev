// FUN_0c8e9548 @ 0xc8e9548  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8ea3ac) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3b4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea442) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3bc) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3c0) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3c4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3c8) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3d4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea446) */
/* WARNING: Removing unreachable block (ram,0x0c8ea44a) */
/* WARNING: Removing unreachable block (ram,0x0c8ea44e) */
/* WARNING: Removing unreachable block (ram,0x0c8ea452) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3e4) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3e6) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3ec) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3ee) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3f0) */
/* WARNING: Removing unreachable block (ram,0x0c8ea3fc) */
/* WARNING: Removing unreachable block (ram,0x0c8ea406) */
/* WARNING: Removing unreachable block (ram,0x0c8ea414) */
/* WARNING: Removing unreachable block (ram,0x0c8ea42c) */
/* WARNING: Removing unreachable block (ram,0x0c8ea434) */
/* WARNING: Removing unreachable block (ram,0x0c8ea43c) */

void FUN_0c8e9548(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  byte *pbVar18;
  int *piVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  int *piVar25;
  uint uVar26;
  byte *pbVar27;
  uint uVar28;
  char cVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  uint *puStack_88;
  uint uStack_84;
  int *piStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  undefined1 *puStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  byte *pbStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  uVar5 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar26 = (uint)(bVar1 >> 1);
    pbVar27 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar26 = param_1[1];
    pbVar27 = (byte *)param_1[2];
  }
  uVar7 = uVar26;
  uVar24 = uVar26;
  pbVar3 = pbVar27;
  if (3 < uVar26) {
    do {
      pbVar18 = pbVar3 + 4;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar3 = pbVar18;
    } while (pbVar18 != pbVar27 + (uVar26 - 4 & 0xfffffffc) + 4);
    uVar24 = uVar26 & 3;
    pbVar3 = pbVar27 + (uVar26 - 4 & 0xfffffffc) + 4;
  }
  if (uVar24 == 2) {
LAB_0c8e98be:
    uVar7 = uVar7 ^ (uint)pbVar3[1] << 8;
LAB_0c8e98c4:
    uVar24 = *(uint *)(param_3 + 4);
    uVar7 = (*pbVar3 ^ uVar7) * 0x5bd1e995;
  }
  else {
    if (uVar24 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c8e98be;
    }
    if (uVar24 == 1) goto LAB_0c8e98c4;
    uVar24 = *(uint *)(param_3 + 4);
  }
  iStack_5c = param_2;
  puStack_54 = param_1;
  if (uVar24 != 0) {
    uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    uVar28 = uVar24 - 1;
    pbStack_58 = (byte *)(uVar24 & uVar28);
    uVar7 = uVar7 ^ uVar7 >> 0xf;
    if (pbStack_58 == (byte *)0x0) {
      uVar15 = uVar7 & uVar28;
    }
    else {
      uVar15 = uVar7;
      if (uVar24 <= uVar7) {
        uVar15 = uVar7 - uVar24 * (uVar7 / uVar24);
      }
    }
    puVar14 = *(undefined4 **)(*(int *)param_3 + uVar15 * 4);
    if (puVar14 != (undefined4 *)0x0) {
      for (pbVar3 = (byte *)*puVar14; pbVar3 != (byte *)0x0; pbVar3 = *(byte **)pbVar3) {
        uVar16 = *(uint *)(pbVar3 + 4);
        pbStack_64 = param_3;
        uStack_60 = uVar5;
        if (uVar7 == uVar16) {
LAB_0c8e9942:
          uVar5 = (uint)pbVar3[8];
          pbVar18 = pbVar3 + 8;
          if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c8e994c;
LAB_0c8e998c:
          if (uVar26 == uVar5 >> 1) {
            if (uVar26 != 0) {
              pbVar6 = pbVar27 + -1;
              pbVar4 = pbVar18;
              while( true ) {
                pbVar4 = pbVar4 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar4 != *pbVar6) break;
                if (pbVar18 + ((uVar5 >> 1) - (int)pbVar4) == (byte *)0x0) goto LAB_0c8e99b6;
              }
              goto LAB_0c8e9962;
            }
            goto LAB_0c8e99b6;
          }
        }
        else {
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (uVar24 <= uVar16) {
                uVar16 = uVar16 - uVar24 * (uVar16 / uVar24);
              }
              if ((uVar15 != uVar16) || (pbVar3 = *(byte **)pbVar3, pbVar3 == (byte *)0x0))
              goto LAB_0c8e95c4;
              uVar16 = *(uint *)(pbVar3 + 4);
            } while (uVar7 != uVar16);
            goto LAB_0c8e9942;
          }
          do {
            if ((uVar15 != (uVar28 & uVar16)) || (pbVar3 = *(byte **)pbVar3, pbVar3 == (byte *)0x0))
            goto LAB_0c8e95c4;
            uVar16 = *(uint *)(pbVar3 + 4);
          } while (uVar7 != uVar16);
          uVar5 = (uint)pbVar3[8];
          pbVar18 = pbVar3 + 8;
          if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c8e998c;
LAB_0c8e994c:
          if ((*(uint *)(pbVar18 + 4) == uVar26) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar18 + 8),pbVar27), iVar2 == 0)) {
LAB_0c8e99b6:
            param_3 = pbStack_64;
            if (uStack_60 == 0) goto LAB_0c8e99c0;
            goto LAB_0c8e97ca;
          }
        }
LAB_0c8e9962:
        uVar5 = uStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c8e95c4:
  piVar19 = &iStack_48;
  iStack_48 = 0;
  iStack_44 = 0;
  piStack_4c = piVar19;
  if (uVar5 == 0) {
    uStack_40 = *puStack_54;
    piStack_3c = (int *)puStack_54[1];
    pbStack_38 = (byte *)puStack_54[2];
    piVar20 = piVar19;
  }
  else {
    piVar25 = (int *)puStack_54[1];
    uVar5 = puStack_54[2];
    if (piVar25 < (int *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar25 << 1));
      pbVar27 = (byte *)((int)&uStack_40 + 1);
    }
    else {
      if ((int *)0xffffffef < piVar25) goto LAB_0c8ea108;
      pbVar27 = (byte *)FUN_0c689664((uint)(piVar25 + 4) & 0xfffffff0);
      uStack_40 = (uint)(piVar25 + 4) & 0xfffffff0 | 1;
      piStack_3c = piVar25;
      pbStack_38 = pbVar27;
    }
    piVar20 = piStack_4c;
    func_0x0ca00680(pbVar27,uVar5,(int)piVar25 + 1);
  }
  piStack_34 = piVar20;
  iStack_30 = iStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    piStack_34 = &iStack_30;
  }
  else {
    *(int **)(iStack_48 + 8) = &iStack_30;
    iStack_48 = 0;
    iStack_44 = 0;
    piStack_4c = piVar19;
  }
  piStack_68 = &iStack_30;
  bVar30 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar30) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  piVar20 = piStack_3c;
  pbVar27 = pbStack_38;
  if (bVar30) {
    piVar20 = (int *)(uint)bVar1;
    pbVar27 = (byte *)((int)&uStack_40 + 1);
  }
  piVar19 = piVar20;
  piVar11 = piVar20;
  pbVar3 = pbVar27;
  if ((int *)0x3 < piVar20) {
    do {
      pbVar18 = pbVar3 + 4;
      piVar11 = (int *)((*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995 ^ (int)piVar11 * 0x5bd1e995);
      pbVar3 = pbVar18;
    } while (pbVar18 != pbVar27 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
    piVar19 = (int *)((uint)piVar20 & 3);
    pbVar3 = pbVar27 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
  }
  if (piVar19 == (int *)0x2) {
LAB_0c8e9c70:
    piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar3[1] << 8);
LAB_0c8e9664:
    piVar11 = (int *)(((uint)*pbVar3 ^ (uint)piVar11) * 0x5bd1e995);
  }
  else {
    if (piVar19 == (int *)0x3) {
      piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar3[2] << 0x10);
      goto LAB_0c8e9c70;
    }
    if (piVar19 == (int *)0x1) goto LAB_0c8e9664;
  }
  piVar25 = *(int **)(param_3 + 4);
  uVar5 = ((uint)piVar11 ^ (uint)piVar11 >> 0xd) * 0x5bd1e995;
  piVar19 = (int *)(uVar5 ^ uVar5 >> 0xf);
  if (piVar25 == (int *)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar5 = (int)piVar25 - 1;
    pbStack_64 = (byte *)((uint)piVar25 & uVar5);
    if (pbStack_64 == (byte *)0x0) {
      piVar11 = (int *)((uint)piVar19 & uVar5);
    }
    else {
      piVar11 = piVar19;
      if (piVar25 <= piVar19) {
        piVar11 = (int *)((int)piVar19 - (int)piVar25 * ((uint)piVar19 / (uint)piVar25));
      }
    }
    uStack_60 = (int)piVar11 << 2;
    piVar12 = *(int **)(*(int *)param_3 + (int)piVar11 * 4);
    if (piVar12 != (int *)0x0) {
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        piVar13 = (int *)piVar12[1];
        pbStack_58 = param_3;
        if (piVar19 == piVar13) {
LAB_0c8e96da:
          uVar26 = (uint)*(byte *)(piVar12 + 2);
          pbVar3 = (byte *)(piVar12 + 2);
          if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c8e96e6;
LAB_0c8e9bf0:
          if (piVar20 == (int *)(uVar26 >> 1)) {
            if (piVar20 == (int *)0x0) goto LAB_0c8e979e;
            pbVar4 = pbVar27 + -1;
            pbVar18 = pbVar3;
            while( true ) {
              pbVar18 = pbVar18 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar18 != *pbVar4) break;
              if (pbVar3 + ((uVar26 >> 1) - (int)pbVar18) == (byte *)0x0) goto LAB_0c8e979e;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (piVar25 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar25 * ((uint)piVar13 / (uint)piVar25));
              }
              if ((piVar11 != piVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c8e9708;
              piVar13 = (int *)piVar12[1];
            } while (piVar19 != piVar13);
            goto LAB_0c8e96da;
          }
          do {
            if ((piVar11 != (int *)((uint)piVar13 & uVar5)) ||
               (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8e9708;
            piVar13 = (int *)piVar12[1];
          } while (piVar19 != piVar13);
          uVar26 = (uint)*(byte *)(piVar12 + 2);
          pbVar3 = (byte *)(piVar12 + 2);
          if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c8e9bf0;
LAB_0c8e96e6:
          if ((*(int **)(pbVar3 + 4) == piVar20) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),pbVar27), param_3 = pbStack_58,
             iVar2 == 0)) goto LAB_0c8e979e;
        }
        param_3 = pbStack_58;
      }
    }
  }
LAB_0c8e9708:
  pbVar3 = (byte *)FUN_0c689664(0x20);
  uVar5 = uStack_40;
  if ((uint *)(pbVar3 + 8) != (uint *)0x0) {
    *(int **)(pbVar3 + 0x14) = piStack_34;
    *(int *)(pbVar3 + 0x18) = iStack_30;
    *(int *)(pbVar3 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar3 + 8) = uVar5;
    *(int **)(pbVar3 + 0xc) = piStack_3c;
    *(byte **)(pbVar3 + 0x10) = pbStack_38;
    piStack_3c = (int *)0x0;
    pbStack_38 = (byte *)0x0;
    if (iStack_2c == 0) {
      *(byte **)(pbVar3 + 0x14) = pbVar3 + 0x18;
    }
    else {
      *(byte **)(iStack_30 + 8) = pbVar3 + 0x18;
      piStack_34 = piStack_68;
      iStack_2c = 0;
      iStack_30 = 0;
    }
  }
  fVar31 = *(float *)(param_3 + 0x10);
  fVar33 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar32 = (float)piVar25 * fVar31;
  *(int **)(pbVar3 + 4) = piVar19;
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    if (piVar25 == (int *)0x0) {
      piVar20 = (int *)0x1;
      goto LAB_0c8e9c88;
    }
    iVar2 = *(int *)param_3;
  }
  else {
    piVar20 = (int *)((int)piVar25 * 2);
    if (piVar25 < (int *)0x3) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
    else if (((int)piVar25 - 1U & (uint)piVar25) != 0) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
LAB_0c8e9c88:
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (piVar11 < piVar20) {
      piVar11 = piVar20;
    }
    if (piVar11 == (int *)0x1) {
      piVar25 = *(int **)(param_3 + 4);
      if ((int *)0x1 < piVar25) {
        piVar11 = (int *)0x2;
        goto LAB_0c8e9db8;
      }
      puVar14 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar14;
      if (iVar2 != 0) {
        piVar11 = (int *)0x2;
LAB_0c8e9cd0:
        FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
        puVar14 = *(undefined4 **)param_3;
        goto LAB_0c8e9cda;
      }
      piVar11 = (int *)0x2;
      *puVar14 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c8e9cec:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar14 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)piVar11 * 4 == iVar2) break;
        puVar14 = *(undefined4 **)param_3;
      }
      piVar25 = *(int **)(param_3 + 8);
      if (piVar25 != (int *)0x0) {
        uVar5 = (int)piVar11 - 1;
        piVar20 = (int *)piVar25[1];
        if ((uVar5 & (uint)piVar11) == 0) goto LAB_0c8e9fcc;
        if (piVar11 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
        }
        *(byte **)(*(int *)param_3 + (int)piVar20 * 4) = param_3 + 8;
        for (piVar12 = (int *)*piVar25; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          piVar13 = (int *)piVar12[1];
          if (piVar11 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)piVar11 * ((uint)piVar13 / (uint)piVar11));
          }
          if (piVar13 != piVar20) {
            if (*(int *)(*(int *)param_3 + (int)piVar13 * 4) == 0) {
              *(int **)(*(int *)param_3 + (int)piVar13 * 4) = piVar25;
            }
            else {
              *piVar25 = *piVar12;
              *piVar12 = **(int **)(*(int *)param_3 + (int)piVar13 * 4);
              **(undefined4 **)(*(int *)param_3 + (int)piVar13 * 4) = piVar12;
              piVar13 = piVar20;
              piVar12 = piVar25;
            }
          }
          piVar25 = piVar12;
          piVar20 = piVar13;
        }
      }
LAB_0c8e9d7e:
      piVar25 = *(int **)(param_3 + 4);
LAB_0c8e9d82:
      iVar2 = *(int *)param_3;
      if (((int)piVar25 - 1U & (uint)piVar25) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)piVar25 - 1U);
      }
      else if (piVar25 <= piVar19) {
        uStack_60 = ((int)piVar19 - (int)piVar25 * ((uint)piVar19 / (uint)piVar25)) * 4;
        goto LAB_0c8e978a;
      }
    }
    else {
      if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
        piVar11 = (int *)FUN_0c14b6ec(piVar11);
      }
      piVar25 = *(int **)(param_3 + 4);
      if (piVar25 < piVar11) {
        if ((int *)0x3fffffff < piVar11) goto LAB_0c8ea108;
        puVar14 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar14;
        if (iVar2 != 0) goto LAB_0c8e9cd0;
LAB_0c8e9cda:
        uVar5 = 0;
        *(int **)(param_3 + 4) = piVar11;
        *puVar14 = 0;
        if (piVar11 != (int *)0x1) {
          puVar14 = *(undefined4 **)param_3;
          goto LAB_0c8e9cec;
        }
        piVar25 = *(int **)(param_3 + 8);
        if (piVar25 != (int *)0x0) {
          piVar20 = (int *)piVar25[1];
LAB_0c8e9fcc:
          *(byte **)(*(int *)param_3 + ((uint)piVar20 & uVar5) * 4) = param_3 + 8;
          uVar26 = (uint)piVar20 & uVar5;
          piVar20 = (int *)*piVar25;
          while (piVar11 = piVar20, piVar11 != (int *)0x0) {
            uVar7 = piVar11[1] & uVar5;
            if (uVar7 != uVar26) {
              if (*(int *)(*(int *)param_3 + uVar7 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar7 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar11;
                *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar7 * 4);
                **(int **)(*(int *)param_3 + uVar7 * 4) = (int)piVar11;
                uVar7 = uVar26;
                piVar11 = piVar25;
              }
            }
            uVar26 = uVar7;
            piVar25 = piVar11;
            piVar20 = (int *)*piVar11;
          }
        }
        goto LAB_0c8e9d7e;
      }
LAB_0c8e9db8:
      if (piVar25 <= piVar11) goto LAB_0c8e9d82;
      fVar31 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      piVar20 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (((int *)0x2 < piVar25) && (((int)piVar25 - 1U & (uint)piVar25) == 0)) {
        if ((int *)0x1 < piVar20) {
          piVar20 = (int *)(1 << (0x20U - LZCOUNT((int)piVar20 + -1) & 0xff));
          if (piVar11 < piVar20) goto LAB_0c8e9dec;
          goto LAB_0c8e9df0;
        }
        if (piVar20 <= piVar11) goto LAB_0c8ea04a;
        piVar11 = (int *)0x1;
LAB_0c8e9df8:
        puVar14 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar14;
        if (iVar2 == 0) {
          *(int **)(param_3 + 4) = piVar11;
        }
        else {
          FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
          puVar14 = *(undefined4 **)param_3;
          *(int **)(param_3 + 4) = piVar11;
        }
        *puVar14 = 0;
        if (piVar11 == (int *)0x1) {
          piVar25 = *(int **)(param_3 + 8);
          if (piVar25 != (int *)0x0) {
            uVar5 = 0;
            piVar20 = (int *)piVar25[1];
LAB_0c8ea098:
            *(byte **)(*(int *)param_3 + ((uint)piVar20 & uVar5) * 4) = param_3 + 8;
            uVar26 = (uint)piVar20 & uVar5;
            piVar20 = (int *)*piVar25;
            while (piVar11 = piVar20, piVar11 != (int *)0x0) {
              uVar7 = piVar11[1] & uVar5;
              if (uVar7 != uVar26) {
                if (*(int *)(*(int *)param_3 + uVar7 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar7 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar11;
                  *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar7 * 4);
                  **(int **)(*(int *)param_3 + uVar7 * 4) = (int)piVar11;
                  uVar7 = uVar26;
                  piVar11 = piVar25;
                }
              }
              uVar26 = uVar7;
              piVar25 = piVar11;
              piVar20 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)piVar11 * 4 != iVar2);
          piVar25 = *(int **)(param_3 + 8);
          if (piVar25 != (int *)0x0) {
            uVar5 = (int)piVar11 - 1;
            piVar20 = (int *)piVar25[1];
            if ((uVar5 & (uint)piVar11) == 0) goto LAB_0c8ea098;
            if (piVar11 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
            }
            *(byte **)(*(int *)param_3 + (int)piVar20 * 4) = param_3 + 8;
            for (piVar12 = (int *)*piVar25; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              piVar13 = (int *)piVar12[1];
              if (piVar11 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)piVar11 * ((uint)piVar13 / (uint)piVar11));
              }
              if (piVar13 != piVar20) {
                if (*(int *)(*(int *)param_3 + (int)piVar13 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)piVar13 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar12;
                  *piVar12 = **(int **)(*(int *)param_3 + (int)piVar13 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)piVar13 * 4) = piVar12;
                  piVar13 = piVar20;
                  piVar12 = piVar25;
                }
              }
              piVar25 = piVar12;
              piVar20 = piVar13;
            }
          }
        }
        goto LAB_0c8e9d7e;
      }
      piVar20 = (int *)FUN_0c14b6ec();
      if (piVar11 < piVar20) {
LAB_0c8e9dec:
        piVar11 = piVar20;
        if (piVar25 <= piVar20) goto LAB_0c8e9d7e;
LAB_0c8e9df0:
        if ((int *)0x3fffffff < piVar11) {
LAB_0c8ea108:
          uVar9 = 0xc8ea10d;
          heapcheck();
          iVar2 = iRam2013d49c;
          piStack_80 = piVar19;
          pbStack_7c = param_3;
          pbStack_78 = pbVar3;
          puStack_74 = (undefined1 *)&piStack_68;
          piStack_70 = piVar25;
          uStack_6c = uVar9;
          if (iRam2013d49c != 0) {
            iVar8 = 0;
            do {
              *(undefined4 *)(iRam2013d498 + iVar8 * 4) = 0;
              piVar19 = piRam2013d4a0;
              iVar8 = iVar8 + 1;
            } while (iVar2 != iVar8);
            piRam2013d4a0 = (int *)0x0;
            uRam2013d4a4 = 0;
            puStack_74 = (undefined1 *)&piStack_68;
            if (piVar19 != (int *)0x0) {
              bVar1 = *(byte *)(piVar19 + 5);
              piVar25 = (int *)*piVar19;
              puStack_74 = (undefined1 *)&piStack_68;
              while( true ) {
                piVar20 = piVar25;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                  FUN_0c688864(piVar19,0x24);
                }
                else {
                  FUN_0c688864(piVar19,0x24);
                }
                if (piVar20 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar20 + 5);
                piVar25 = (int *)*piVar20;
                piVar19 = piVar20;
              }
            }
          }
          iVar2 = iRam2013d488;
          if (iRam2013d488 != 0) {
            iVar8 = 0;
            do {
              *(undefined4 *)(iRam2013d484 + iVar8 * 4) = 0;
              piVar19 = piRam2013d48c;
              iVar8 = iVar8 + 1;
            } while (iVar2 != iVar8);
            piRam2013d48c = (int *)0x0;
            uRam2013d490 = 0;
            if (piVar19 != (int *)0x0) {
              bVar1 = *(byte *)(piVar19 + 5);
              piVar25 = (int *)*piVar19;
              while( true ) {
                piVar20 = piVar25;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                  FUN_0c688864(piVar19,0x24);
                }
                else {
                  FUN_0c688864(piVar19,0x24);
                }
                if (piVar20 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar20 + 5);
                piVar25 = (int *)*piVar20;
                piVar19 = piVar20;
              }
            }
          }
          uVar5 = uRam2013d480;
          puVar22 = puRam2013d47c;
          if ((int)(uRam2013d478 << 0x1f) < 0) {
            if (puRam2013d47c < (uint *)0xb) {
              uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d47c << 1));
              uVar26 = (int)&uStack_8c + 1;
            }
            else {
              if ((uint *)0xffffffef < puRam2013d47c) goto LAB_0c8ea2ac;
              puVar23 = puRam2013d47c + 4;
              uVar26 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
              uStack_8c = (uint)puVar23 & 0xfffffff0 | 1;
              puStack_88 = puVar22;
              uStack_84 = uVar26;
            }
            func_0x0ca00680(uVar26,uVar5,(int)puVar22 + 1);
          }
          else {
            uStack_8c = uRam2013d478;
            puStack_88 = puRam2013d47c;
            uStack_84 = uRam2013d480;
          }
          puVar22 = &uStack_8c;
          FUN_0c8cb898();
          uVar34 = CONCAT44(0x2013d498,puVar22);
          while( true ) {
            FUN_0c8e8984((int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
            if ((int)(uStack_8c << 0x1f) < 0) {
              FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
            }
            uVar5 = uRam2013d480;
            puVar23 = puRam2013d47c;
            if (-1 < (int)(uRam2013d478 << 0x1f)) {
              *puVar22 = uRam2013d478;
              puVar22[1] = (uint)puRam2013d47c;
              puVar22[2] = uRam2013d480;
              goto LAB_0c8ea1fc;
            }
            if (puRam2013d47c < (uint *)0xb) break;
            if (puRam2013d47c < (uint *)0xfffffff0) {
              puVar21 = puRam2013d47c + 4;
              uVar26 = FUN_0c689664((uint)puVar21 & 0xfffffff0);
              uStack_8c = (uint)puVar21 & 0xfffffff0 | 1;
              puStack_88 = puVar23;
              uStack_84 = uVar26;
              goto LAB_0c8ea284;
            }
LAB_0c8ea2ac:
            cVar29 = (int)puRam2013d47c + 0x11 < 0;
            uVar9 = 0xc8ea2b1;
            uVar34 = heapcheck();
            uStack_a4 = uRam00000023;
            iStack_a8 = iRam0000001f;
            piStack_ac = piRam0000001b;
            uVar5 = uRam00000017;
            iVar2 = iRam00000013;
            if (cVar29 == '\0') {
              uStack_a0 = 0x2013d478;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              uRam00000017 = 0;
              piRam0000001b = (int *)0x0;
              if (iStack_a8 != 0) {
                uVar26 = piStack_ac[1];
                if ((uVar5 & uVar5 - 1) == 0) {
                  uVar26 = uVar26 & uVar5 - 1;
                }
                else if (uVar5 <= uVar26) {
                  uVar26 = uVar26 - uVar5 * (uVar26 / uVar5);
                }
                *(int ***)(iVar2 + uVar26 * 4) = &piStack_ac;
                if (iRam0000001f != 0) {
                  uVar26 = *(uint *)((int)piRam0000001b + 4);
                  if ((uRam00000017 & uRam00000017 - 1) == 0) {
                    uVar26 = uVar26 & uRam00000017 - 1;
                  }
                  else if (uRam00000017 <= uVar26) {
                    uVar26 = uVar26 - uRam00000017 * (uVar26 / uRam00000017);
                  }
                  *(undefined4 *)(iRam00000013 + uVar26 * 4) = 0x1b;
                }
              }
              puStack_9c = puVar22;
              puStack_98 = auStack_90;
              uStack_94 = uVar9;
              if (piStack_ac != (int *)0x0) {
                bVar1 = *(byte *)(piStack_ac + 5);
                piVar25 = (int *)*piStack_ac;
                piVar19 = piStack_ac;
                puStack_98 = auStack_90;
                while( true ) {
                  piVar20 = piVar25;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                    FUN_0c688864(piVar19,0x24);
                  }
                  else {
                    FUN_0c688864(piVar19,0x24);
                  }
                  if (piVar20 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar20 + 5);
                  piVar25 = (int *)*piVar20;
                  piVar19 = piVar20;
                }
              }
              if (iVar2 != 0) {
                FUN_0c688864(iVar2,uVar5 << 2);
              }
              return;
            }
          }
          uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d47c << 1));
          uVar26 = (int)&uStack_8c + 1;
LAB_0c8ea284:
          func_0x0ca00680(uVar26,uVar5,(int)puVar23 + 1);
LAB_0c8ea1fc:
          uVar9 = FUN_0c8cb898();
          FUN_0c8e9548(puVar22,0x2013d484,uVar9);
          if (-1 < (int)(uStack_8c << 0x1f)) {
            return;
          }
          FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
          return;
        }
        goto LAB_0c8e9df8;
      }
LAB_0c8ea04a:
      if (piVar11 != (int *)0x0) goto LAB_0c8e9df0;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar2 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      piVar25 = (int *)0x0;
    }
    uStack_60 = (int)piVar19 << 2;
  }
LAB_0c8e978a:
  puVar14 = *(undefined4 **)(iVar2 + uStack_60);
  if (puVar14 == (undefined4 *)0x0) {
    uVar9 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar3;
    *(undefined4 *)pbVar3 = uVar9;
    *(byte **)(iVar2 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar3 != 0) {
      piVar19 = *(int **)(*(int *)pbVar3 + 4);
      if (((uint)piVar25 & (int)piVar25 - 1U) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)piVar25 - 1U);
      }
      else if (piVar25 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar25 * ((uint)piVar19 / (uint)piVar25));
      }
      *(byte **)(*(int *)param_3 + (int)piVar19 * 4) = pbVar3;
    }
  }
  else {
    *(undefined4 *)pbVar3 = *puVar14;
    *puVar14 = pbVar3;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c8e979e:
  if (iStack_30 != 0) {
    FUN_0c8e87dc();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0c8e87dc();
  }
  uVar24 = *(uint *)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c8e99c0:
    pbVar3 = (byte *)((int)puStack_54 + 1);
    uVar5 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar26 = uVar5;
    pbVar27 = pbVar3;
    if (uVar5 < 4) goto LAB_0c8e99d4;
LAB_0c8e97d8:
    pbVar3 = pbVar27 + (uVar26 - 4 & 0xfffffffc) + 4;
    pbVar18 = pbVar27;
    uVar5 = uVar26;
    do {
      pbVar4 = pbVar18 + 4;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar18 = pbVar4;
    } while (pbVar4 != pbVar3);
    uVar7 = uVar26 & 3;
    if ((uVar26 & 3) != 2) goto LAB_0c8e9810;
LAB_0c8e99e0:
    uVar5 = uVar5 ^ (uint)pbVar3[1] << 8;
  }
  else {
LAB_0c8e97ca:
    uVar5 = puStack_54[1];
    pbVar3 = (byte *)puStack_54[2];
    uVar26 = uVar5;
    pbVar27 = pbVar3;
    if (3 < uVar5) goto LAB_0c8e97d8;
LAB_0c8e99d4:
    uVar7 = uVar5;
    uVar26 = uVar5;
    pbVar27 = pbVar3;
    if (uVar5 == 2) goto LAB_0c8e99e0;
LAB_0c8e9810:
    if (uVar7 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar3[2] << 0x10 ^ (uint)pbVar3[1] << 8;
    }
    else if (uVar7 != 1) goto LAB_0c8e9824;
  }
  uVar5 = (*pbVar3 ^ uVar5) * 0x5bd1e995;
LAB_0c8e9824:
  if (uVar24 != 0) {
    uVar7 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar24 - 1;
    puStack_54 = (uint *)(uVar5 & uVar24);
    uVar7 = uVar7 ^ uVar7 >> 0xf;
    if (puStack_54 == (uint *)0x0) {
      uVar28 = uVar7 & uVar5;
    }
    else {
      uVar28 = uVar7;
      if (uVar24 <= uVar7) {
        uVar28 = uVar7 - uVar24 * (uVar7 / uVar24);
      }
    }
    piVar19 = *(int **)(*(int *)param_3 + uVar28 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar15 = piVar19[1];
        if (uVar7 == uVar15) {
LAB_0c8e9886:
          uVar15 = (uint)*(byte *)(piVar19 + 2);
          pbVar3 = (byte *)(piVar19 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c8e9892;
LAB_0c8e9a12:
          if (uVar26 == uVar15 >> 1) {
            if (uVar26 == 0) goto LAB_0c8e9a3e;
            pbVar4 = pbVar27 + -1;
            pbVar18 = pbVar3;
            while( true ) {
              pbVar18 = pbVar18 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar18 != *pbVar4) break;
              if (pbVar3 + ((uVar15 >> 1) - (int)pbVar18) == (byte *)0x0) goto LAB_0c8e9a3e;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (uVar24 <= uVar15) {
                uVar15 = uVar15 - uVar24 * (uVar15 / uVar24);
              }
              if (uVar28 != uVar15) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              uVar15 = piVar19[1];
            } while (uVar7 != uVar15);
            goto LAB_0c8e9886;
          }
          do {
            if (uVar28 != (uVar15 & uVar5)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            uVar15 = piVar19[1];
          } while (uVar15 != uVar7);
          uVar15 = (uint)*(byte *)(piVar19 + 2);
          pbVar3 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c8e9a12;
LAB_0c8e9892:
          if ((*(uint *)(pbVar3 + 4) == uVar26) &&
             (pbStack_58 = pbVar27, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),pbVar27,uVar26)
             , pbVar27 = pbStack_58, iVar2 == 0)) {
LAB_0c8e9a3e:
            piVar25 = *(int **)(iStack_5c + 8);
            if (piVar25 == (int *)0x0) {
              return;
            }
            piVar19 = piVar19 + 6;
            do {
              piVar11 = *(int **)(pbVar3 + 0x10);
              piVar12 = piVar19;
              piVar20 = piVar19;
              if (piVar11 != (int *)0x0) {
                iVar2 = piVar11[4];
                do {
                  piVar12 = piVar11;
                  if (piVar25[2] < iVar2) {
                    piVar13 = (int *)*piVar11;
                    piVar20 = piVar11;
                  }
                  else {
                    if (piVar25[2] <= iVar2) {
                      if (*piVar20 != 0) goto LAB_0c8e9b5c;
                      break;
                    }
                    piVar13 = (int *)piVar11[1];
                    piVar20 = piVar11 + 1;
                  }
                  if (piVar13 == (int *)0x0) break;
                  iVar2 = piVar13[4];
                  piVar11 = piVar13;
                } while( true );
              }
              piVar11 = (int *)FUN_0c689664(0x14);
              iVar2 = piVar25[2];
              *piVar11 = 0;
              piVar11[1] = 0;
              piVar11[4] = iVar2;
              piVar11[2] = (int)piVar12;
              *piVar20 = (int)piVar11;
              iVar2 = **(int **)(pbVar3 + 0xc);
              if (iVar2 != 0) {
                *(int *)(pbVar3 + 0xc) = iVar2;
                piVar11 = (int *)*piVar20;
              }
              piVar20 = *(int **)(pbVar3 + 0x10);
              bVar30 = piVar20 == piVar11;
              if (bVar30) {
                iVar2 = 1;
              }
              uVar10 = (undefined1)iVar2;
              if (!bVar30) {
                uVar10 = 0;
              }
              *(undefined1 *)(piVar11 + 3) = uVar10;
              if (!bVar30) {
                do {
                  piVar12 = (int *)piVar11[2];
                  if ((char)piVar12[3] != '\0') break;
                  piVar17 = (int *)piVar12[2];
                  piVar13 = (int *)*piVar17;
                  if (piVar12 == piVar13) {
                    piVar13 = (int *)piVar17[1];
                    if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                      if ((int *)*piVar12 != piVar11) {
                        piVar20 = (int *)piVar12[1];
                        iVar2 = *piVar20;
                        piVar12[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar12;
                          piVar17 = (int *)piVar12[2];
                        }
                        piVar20[2] = (int)piVar17;
                        piVar11 = (int *)*piVar17;
                        if (piVar12 == piVar11) {
                          *piVar17 = (int)piVar20;
                        }
                        if (piVar12 != piVar11) {
                          piVar17[1] = (int)piVar20;
                        }
                        *piVar20 = (int)piVar12;
                        piVar12[2] = (int)piVar20;
                        piVar17 = (int *)piVar20[2];
                        piVar12 = piVar20;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      iVar8 = *piVar17;
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar2 = *(int *)(iVar8 + 4);
                      *piVar17 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar17;
                      }
                      piVar11 = (int *)piVar17[2];
                      *(int **)(iVar8 + 8) = piVar11;
                      piVar20 = (int *)*piVar11;
                      if (piVar20 == piVar17) {
                        *piVar11 = iVar8;
                      }
                      if (piVar20 != piVar17) {
                        piVar11[1] = iVar8;
                      }
                      *(int **)(iVar8 + 4) = piVar17;
                      piVar17[2] = iVar8;
                      break;
                    }
                  }
                  else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                    if ((int *)*piVar12 == piVar11) {
                      iVar2 = piVar11[1];
                      *piVar12 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar12;
                        piVar17 = (int *)piVar12[2];
                      }
                      piVar11[2] = (int)piVar17;
                      piVar20 = (int *)*piVar17;
                      if (piVar12 == piVar20) {
                        *piVar17 = (int)piVar11;
                      }
                      if (piVar12 != piVar20) {
                        piVar17[1] = (int)piVar11;
                      }
                      piVar11[1] = (int)piVar12;
                      piVar12[2] = (int)piVar11;
                      piVar17 = (int *)piVar11[2];
                      piVar12 = piVar11;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar20 = (int *)piVar17[1];
                    *(undefined1 *)(piVar17 + 3) = 0;
                    iVar2 = *piVar20;
                    piVar17[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar17;
                    }
                    puVar14 = (undefined4 *)piVar17[2];
                    piVar20[2] = (int)puVar14;
                    piVar11 = (int *)*puVar14;
                    if (piVar11 == piVar17) {
                      *puVar14 = piVar20;
                    }
                    if (piVar11 != piVar17) {
                      puVar14[1] = piVar20;
                    }
                    *piVar20 = (int)piVar17;
                    piVar17[2] = (int)piVar20;
                    *(int *)(pbVar3 + 0x14) = *(int *)(pbVar3 + 0x14) + 1;
                    goto LAB_0c8e9b5c;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  *(bool *)(piVar17 + 3) = piVar20 == piVar17;
                  *(undefined1 *)(piVar13 + 3) = 1;
                  piVar11 = piVar17;
                } while (piVar20 != piVar17);
              }
              *(int *)(pbVar3 + 0x14) = *(int *)(pbVar3 + 0x14) + 1;
LAB_0c8e9b5c:
              piVar25 = (int *)*piVar25;
              if (piVar25 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
}


