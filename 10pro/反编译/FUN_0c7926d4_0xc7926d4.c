// FUN_0c7926d4 @ 0xc7926d4  (thumb)

void FUN_0c7926d4(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  byte *pbVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    pbVar5 = (byte *)((int)&uStack_34 + 1);
    if (uVar2 != 0) goto LAB_0c79296e;
  }
  else {
    uVar3 = uVar2 + 0x10 & 0xfffffff0;
    pbVar5 = (byte *)FUN_0c689664(uVar3);
    uStack_34 = uVar3 | 1;
    uStack_30 = uVar2;
    pbStack_2c = pbVar5;
LAB_0c79296e:
    pbVar5 = (byte *)func_0x0c4c8db0(pbVar5,param_2,uVar2);
  }
  pbVar5[uVar2] = 0;
  uVar3 = uStack_34 & 1;
  pbVar5 = pbStack_2c;
  uVar2 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    pbVar5 = (byte *)((int)&uStack_34 + 1);
    uVar2 = uStack_34 >> 1 & 0x7f;
  }
  uVar18 = uVar2;
  uVar13 = uVar2;
  pbVar6 = pbVar5;
  if (3 < uVar2) {
    do {
      pbVar15 = pbVar6 + 4;
      uVar13 = uVar13 * 0x5bd1e995 ^
               (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar6 = pbVar15;
    } while (pbVar15 != pbVar5 + (uVar2 - 4 & 0xfffffffc) + 4);
    uVar18 = uVar2 & 3;
    pbVar6 = pbVar5 + (uVar2 - 4 & 0xfffffffc) + 4;
  }
  if (uVar18 == 2) {
LAB_0c792818:
    uVar13 = uVar13 ^ (uint)pbVar6[1] << 8;
LAB_0c792820:
    uVar18 = *(uint *)(param_1 + 0x54);
    uVar13 = (*pbVar6 ^ uVar13) * 0x5bd1e995;
  }
  else {
    if (uVar18 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar6[2] << 0x10;
      goto LAB_0c792818;
    }
    if (uVar18 == 1) goto LAB_0c792820;
    uVar18 = *(uint *)(param_1 + 0x54);
  }
  if (uVar18 != 0) {
    uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
    uVar20 = uVar18 - 1;
    uVar13 = uVar13 ^ uVar13 >> 0xf;
    if ((uVar18 & uVar20) == 0) {
      uVar10 = uVar13 & uVar20;
    }
    else {
      uVar10 = uVar13;
      if (uVar18 <= uVar13) {
        uVar10 = uVar13 - uVar18 * (uVar13 / uVar18);
      }
    }
    puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x50) + uVar10 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar16 = (int *)*puVar7, piVar16 != (int *)0x0)) {
      do {
        uVar8 = piVar16[1];
        if (uVar13 == uVar8) {
LAB_0c7927d0:
          uVar8 = (uint)*(byte *)(piVar16 + 2);
          puVar17 = (uint *)(piVar16 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c7927da;
LAB_0c79285e:
          if (uVar2 == uVar8 >> 1) {
            if (uVar2 != 0) {
              pbVar6 = pbVar5 + -1;
              puVar9 = puVar17;
              while( true ) {
                puVar9 = (uint *)((int)puVar9 + 1);
                pbVar6 = pbVar6 + 1;
                if (*(byte *)puVar9 != *pbVar6) break;
                if ((byte *)((int)puVar17 + ((uVar8 >> 1) - (int)puVar9)) == (byte *)0x0)
                goto joined_r0x0c792c44;
              }
              goto LAB_0c7927f2;
            }
            goto joined_r0x0c792c44;
          }
        }
        else {
          if ((uVar18 & uVar20) != 0) {
            do {
              if (uVar18 <= uVar8) {
                uVar8 = uVar8 - uVar18 * (uVar8 / uVar18);
              }
              if ((uVar10 != uVar8) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
              goto LAB_0c7927f8;
              uVar8 = piVar16[1];
            } while (uVar13 != uVar8);
            goto LAB_0c7927d0;
          }
          do {
            if ((uVar10 != (uVar8 & uVar20)) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
            goto LAB_0c7927f8;
            uVar8 = piVar16[1];
          } while (uVar13 != uVar8);
          uVar8 = (uint)*(byte *)(piVar16 + 2);
          puVar17 = (uint *)(piVar16 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c79285e;
LAB_0c7927da:
          if ((puVar17[1] == uVar2) && (iVar4 = FUN_0c130b48(puVar17[2],pbVar5,uVar2), iVar4 == 0))
          {
joined_r0x0c792c44:
            if (uVar3 != 0) {
              FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            uVar2 = *(uint *)(param_1 + 0x7c);
            if (uVar2 == 0) goto LAB_0c792a36;
            uVar3 = uVar2 - 1;
            uVar18 = uVar2 & uVar3;
            uVar13 = (uint)(ushort)puVar17[3];
            if (uVar18 == 0) {
              uVar20 = uVar13 & uVar3;
            }
            else {
              uVar20 = uVar13;
              if (uVar2 <= uVar13) {
                uVar20 = uVar13 - uVar2 * (uVar13 / uVar2);
              }
            }
            iVar4 = *(int *)(param_1 + 0x78);
            puVar7 = *(undefined4 **)(iVar4 + uVar20 * 4);
            if ((puVar7 == (undefined4 *)0x0) || (piVar14 = (int *)*puVar7, piVar14 == (int *)0x0))
            goto LAB_0c792a36;
            if (uVar18 == 0) goto LAB_0c792986;
            goto LAB_0c7928ea;
          }
        }
LAB_0c7927f2:
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
LAB_0c7927f8:
      if (uVar3 == 0) {
        return;
      }
      goto LAB_0c7927fc;
    }
  }
  if ((uStack_34 & 1) == 0) {
    return;
  }
LAB_0c7927fc:
  FUN_0c688864(pbStack_2c,uStack_34 & 0xfffffffe);
  return;
LAB_0c792986:
  if (uVar13 == piVar14[1]) {
    piVar21 = piVar14 + 2;
    if (*(ushort *)(piVar14 + 2) != uVar13) goto LAB_0c792980;
    iVar19 = *piVar14;
    uVar13 = uVar13 & uVar3;
LAB_0c79290a:
    iVar11 = uVar13 * 4;
    piVar1 = *(int **)(iVar4 + uVar13 * 4);
    do {
      piVar12 = piVar1;
      piVar1 = (int *)*piVar12;
    } while ((int *)*piVar12 != piVar14);
    if (piVar12 == (int *)(param_1 + 0x80)) {
      if (iVar19 == 0) {
        *(undefined4 *)(iVar4 + iVar11) = 0;
        if (*piVar14 == 0) goto LAB_0c792c10;
        uVar20 = *(uint *)(*piVar14 + 4);
        if (uVar18 == 0) goto LAB_0c7929b6;
LAB_0c7929fa:
        if (uVar2 <= uVar20) {
          uVar20 = uVar20 - uVar2 * (uVar20 / uVar2);
        }
      }
      else {
        uVar20 = *(uint *)(iVar19 + 4);
        if (uVar18 != 0) {
          uVar3 = uVar20;
          if (uVar20 < uVar2) goto joined_r0x0c792bf0;
LAB_0c7929d8:
          if (uVar13 != uVar20 - uVar2 * (uVar20 / uVar2)) goto LAB_0c7929e6;
          goto LAB_0c7929fa;
        }
LAB_0c792942:
        if (uVar13 != (uVar3 & uVar20)) goto LAB_0c7929a2;
LAB_0c7929b6:
        uVar20 = uVar20 & uVar3;
      }
      if (uVar13 != uVar20) {
        *(int **)(*(int *)(param_1 + 0x78) + uVar20 * 4) = piVar12;
      }
      iVar4 = *piVar14;
    }
    else {
      uVar20 = piVar12[1];
      if (uVar18 == 0) {
        if (uVar13 == (uVar20 & uVar3)) {
          if (iVar19 != 0) {
            uVar20 = *(uint *)(iVar19 + 4);
            goto LAB_0c7929b6;
          }
        }
        else {
          if (iVar19 != 0) {
            uVar20 = *(uint *)(iVar19 + 4);
            goto LAB_0c792942;
          }
LAB_0c7929a2:
          *(undefined4 *)(iVar4 + iVar11) = 0;
          if (*piVar14 != 0) {
            uVar20 = *(uint *)(*piVar14 + 4);
            goto LAB_0c7929b6;
          }
        }
      }
      else {
        if (uVar20 < uVar2) {
          if (uVar13 == uVar20) goto LAB_0c792c26;
          if (iVar19 != 0) {
            uVar20 = *(uint *)(iVar19 + 4);
            uVar3 = uVar20;
            if (uVar2 <= uVar20) {
              uVar3 = uVar20 - uVar2 * (uVar20 / uVar2);
            }
            goto joined_r0x0c792bf0;
          }
        }
        else {
          if (uVar13 == uVar20 - uVar2 * (uVar20 / uVar2)) {
LAB_0c792c26:
            if (iVar19 != 0) {
              uVar20 = *(uint *)(iVar19 + 4);
              goto LAB_0c7929fa;
            }
            goto LAB_0c792c10;
          }
          if (iVar19 != 0) {
            uVar20 = *(uint *)(iVar19 + 4);
            uVar3 = uVar20;
            if (uVar2 <= uVar20) goto LAB_0c7929d8;
joined_r0x0c792bf0:
            if (uVar3 == uVar13) goto LAB_0c7929fa;
          }
        }
LAB_0c7929e6:
        *(undefined4 *)(iVar4 + iVar11) = 0;
        if (*piVar14 != 0) {
          uVar20 = *(uint *)(*piVar14 + 4);
          goto LAB_0c7929fa;
        }
      }
LAB_0c792c10:
      iVar4 = 0;
    }
    *piVar12 = iVar4;
    *piVar14 = 0;
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    if ((int)((uint)*(byte *)(piVar21 + 5) << 0x1f) < 0) {
      FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
    }
    FUN_0c688864(piVar14,0x28);
  }
  else if (uVar20 == (uVar3 & piVar14[1])) goto LAB_0c792980;
  goto LAB_0c792a36;
LAB_0c792980:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) goto LAB_0c792a36;
  goto LAB_0c792986;
LAB_0c7928ea:
  do {
    uVar10 = piVar14[1];
    if (uVar13 == uVar10) {
      piVar21 = piVar14 + 2;
      if (*(ushort *)(piVar14 + 2) == uVar13) {
        iVar19 = *piVar14;
        if (uVar2 <= uVar13) {
          uVar13 = uVar13 - uVar2 * (uVar13 / uVar2);
        }
        goto LAB_0c79290a;
      }
    }
    else {
      if (uVar2 <= uVar10) {
        uVar10 = uVar10 - uVar2 * (uVar10 / uVar2);
      }
      if (uVar20 != uVar10) break;
    }
    piVar14 = (int *)*piVar14;
  } while (piVar14 != (int *)0x0);
LAB_0c792a36:
  iVar4 = *piVar16;
  uVar3 = piVar16[1];
  uVar2 = *(uint *)(param_1 + 0x54);
  uVar18 = uVar2 - 1;
  uVar13 = uVar2 & uVar18;
  if (uVar13 == 0) {
    uVar3 = uVar3 & uVar18;
  }
  else if (uVar2 <= uVar3) {
    uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
  }
  iVar11 = *(int *)(param_1 + 0x50);
  iVar19 = uVar3 * 4;
  piVar14 = *(int **)(iVar11 + uVar3 * 4);
  do {
    piVar21 = piVar14;
    piVar14 = (int *)*piVar21;
  } while (piVar14 != piVar16);
  if (piVar21 == (int *)(param_1 + 0x58)) {
    if (iVar4 == 0) {
      *(undefined4 *)(iVar11 + iVar19) = 0;
      if (*piVar14 == 0) goto LAB_0c792c56;
      uVar20 = *(uint *)(*piVar14 + 4);
      if (uVar13 != 0) goto LAB_0c792b1e;
LAB_0c792a9a:
      uVar20 = uVar18 & uVar20;
      goto LAB_0c792a9e;
    }
    uVar20 = *(uint *)(iVar4 + 4);
    if (uVar13 == 0) {
LAB_0c792a82:
      if (uVar3 != (uVar18 & uVar20)) goto LAB_0c792a8a;
    }
    else {
      if (uVar2 <= uVar20) goto LAB_0c792b02;
LAB_0c792b64:
      if (uVar3 != uVar20) goto LAB_0c792b0e;
    }
  }
  else {
    uVar20 = piVar21[1];
    if (uVar13 == 0) {
      if (uVar3 == (uVar18 & uVar20)) {
        if (iVar4 != 0) {
          uVar20 = uVar18 & *(uint *)(iVar4 + 4);
          goto LAB_0c792a9e;
        }
      }
      else {
        if (iVar4 != 0) {
          uVar20 = *(uint *)(iVar4 + 4);
          goto LAB_0c792a82;
        }
LAB_0c792a8a:
        *(undefined4 *)(iVar11 + iVar19) = 0;
        if (*piVar14 != 0) {
          uVar20 = *(uint *)(*piVar14 + 4);
          goto LAB_0c792a9a;
        }
      }
LAB_0c792c56:
      iVar4 = 0;
      goto LAB_0c792aaa;
    }
    if (uVar2 <= uVar20) {
      uVar20 = uVar20 - uVar2 * (uVar20 / uVar2);
    }
    if (uVar3 == uVar20) {
      if (iVar4 == 0) goto LAB_0c792c56;
      uVar20 = *(uint *)(iVar4 + 4);
LAB_0c792b1e:
      if (uVar20 < uVar2) goto LAB_0c792a9e;
      uVar13 = uVar20 / uVar2;
    }
    else {
      if (iVar4 == 0) {
LAB_0c792b0e:
        *(undefined4 *)(iVar11 + iVar19) = 0;
        if (*piVar14 == 0) goto LAB_0c792c56;
        uVar20 = *(uint *)(*piVar14 + 4);
        goto LAB_0c792b1e;
      }
      uVar20 = *(uint *)(iVar4 + 4);
      if (uVar20 < uVar2) goto LAB_0c792b64;
LAB_0c792b02:
      uVar13 = uVar20 / uVar2;
      if (uVar3 != uVar20 - uVar2 * uVar13) goto LAB_0c792b0e;
    }
    uVar20 = uVar20 - uVar2 * uVar13;
LAB_0c792a9e:
    if (uVar3 != uVar20) {
      *(int **)(*(int *)(param_1 + 0x50) + uVar20 * 4) = piVar21;
    }
  }
  iVar4 = *piVar14;
LAB_0c792aaa:
  *piVar21 = iVar4;
  *piVar14 = 0;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
    FUN_0c688864(puVar17[2],*puVar17 & 0xfffffffe);
  }
  FUN_0c688864(piVar14,0x1c);
  return;
}


