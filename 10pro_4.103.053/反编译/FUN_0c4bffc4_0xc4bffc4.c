// FUN_0c4bffc4 @ 0xc4bffc4  (thumb)

void FUN_0c4bffc4(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  FUN_0c37b1b0(param_1,0x2cbdacdc);
  FUN_0c37b1b0(param_1,0x2cc1e58c);
  FUN_0c37b1b0(param_1,0x2cbe094c);
  FUN_0c37b1b0(param_1,0x2cc1e598);
  FUN_0c37b1b0(param_1,0x2cc1bd64);
  FUN_0c37b1b0(param_1,0x2cc1bd54);
  FUN_0c37b1b0(param_1,0x2cc1bd80);
  FUN_0c37b1b0(param_1,0x2cc1bd70);
  FUN_0c37b1b0(param_1,0x2cc09110);
  FUN_0c37b1b0(param_1,0x2cc1bb18);
  FUN_0c37b1b0(param_1,0x2cc1bb20);
  FUN_0c37b1b0(param_1,0x2cc1bb00);
  FUN_0c37b1b0(param_1,0x2cc1bb0c);
  FUN_0c37b1b0(param_1,0x2ccf618c);
  FUN_0c37b1b0(param_1,0x2cc23e40);
  FUN_0c37b1b0(param_1,0x2cc09154);
  FUN_0c37b1b0(param_1,0x2cc1be4c);
  FUN_0c37b1b0(param_1,0x2cc1e5a4);
  FUN_0c37b1b0(param_1,0x2cc1e5b4);
  FUN_0c37b1b0(param_1,0x2cc1e5c8);
  FUN_0c37b1b0(param_1,0x2cc1e5dc);
  FUN_0c37b1b0(param_1,0x2cc1e5ec);
  FUN_0c37b1b0(param_1,0x2cc1bd44);
  FUN_0c37b1b0(param_1,0x2cc1bdfc);
  FUN_0c37b1b0(param_1,0x2cc1be14);
  FUN_0c37b1b0(param_1,0x2cc1be24);
  FUN_0c37b1b0(param_1,0x2cc1be08);
  FUN_0c37b1b0(param_1,0x2cc23d44);
  FUN_0c37b1b0(param_1,0x2cc1be40);
  FUN_0c37b1b0(param_1,0x2cc1be74);
  FUN_0c37b1b0(param_1,0x2cc1be58);
  if (param_1 == 0) {
    return;
  }
  uVar2 = func_0x0c5975d8(0x2cc1be8c);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    pbVar6 = (byte *)((int)&uStack_34 + 1);
    if (uVar2 != 0) goto LAB_0c381cbe;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffff0;
    pbVar6 = (byte *)FUN_0c9c1e5c(uVar5);
    uStack_34 = uVar5 | 1;
    uStack_30 = uVar2;
    pbStack_2c = pbVar6;
LAB_0c381cbe:
    pbVar6 = (byte *)func_0x0c595e30(pbVar6,0x2cc1be8c,uVar2);
  }
  uVar5 = uStack_34;
  pbVar6[uVar2] = 0;
  uVar3 = uStack_34 & 1;
  pbVar6 = pbStack_2c;
  uVar2 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    pbVar6 = (byte *)((int)&uStack_34 + 1);
    uVar2 = uStack_34 >> 1 & 0x7f;
  }
  uVar19 = uVar2;
  uVar13 = uVar2;
  pbVar15 = pbVar6;
  if (3 < uVar2) {
    do {
      pbVar16 = pbVar15 + 4;
      uVar13 = uVar13 * 0x5bd1e995 ^
               (*(int *)pbVar15 * 0x5bd1e995 ^ (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar15 = pbVar16;
    } while (pbVar16 != pbVar6 + (uVar2 - 4 & 0xfffffffc) + 4);
    uVar19 = uVar2 & 3;
    pbVar15 = pbVar6 + (uVar2 - 4 & 0xfffffffc) + 4;
  }
  if (uVar19 == 2) {
LAB_0c381b68:
    uVar13 = uVar13 ^ (uint)pbVar15[1] << 8;
LAB_0c381b70:
    uVar19 = *(uint *)(param_1 + 0x54);
    uVar13 = (*pbVar15 ^ uVar13) * 0x5bd1e995;
  }
  else {
    if (uVar19 == 3) {
      uVar13 = uVar13 ^ (uint)pbVar15[2] << 0x10;
      goto LAB_0c381b68;
    }
    if (uVar19 == 1) goto LAB_0c381b70;
    uVar19 = *(uint *)(param_1 + 0x54);
  }
  pbVar15 = pbStack_2c;
  if (uVar19 != 0) {
    uVar13 = (uVar13 ^ uVar13 >> 0xd) * 0x5bd1e995;
    uVar21 = uVar19 - 1;
    uVar13 = uVar13 ^ uVar13 >> 0xf;
    if ((uVar19 & uVar21) == 0) {
      uVar18 = uVar13 & uVar21;
    }
    else {
      uVar18 = uVar13;
      if (uVar19 <= uVar13) {
        uVar18 = uVar13 - uVar19 * (uVar13 / uVar19);
      }
    }
    puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x50) + uVar18 * 4);
    if (puVar8 != (undefined4 *)0x0) {
      for (pbVar16 = (byte *)*puVar8; pbVar15 = pbStack_2c, pbVar16 != (byte *)0x0;
          pbVar16 = *(byte **)pbVar16) {
        uVar9 = *(uint *)(pbVar16 + 4);
        if (uVar13 == uVar9) {
LAB_0c381b20:
          uVar9 = (uint)pbVar16[8];
          puVar17 = (uint *)(pbVar16 + 8);
          if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c381b2a;
LAB_0c381bae:
          if (uVar2 == uVar9 >> 1) {
            if (uVar2 != 0) {
              pbVar15 = pbVar6 + -1;
              puVar10 = puVar17;
              while( true ) {
                puVar10 = (uint *)((int)puVar10 + 1);
                pbVar15 = pbVar15 + 1;
                if (*(byte *)puVar10 != *pbVar15) break;
                if ((byte *)((int)puVar17 + ((uVar9 >> 1) - (int)puVar10)) == (byte *)0x0)
                goto joined_r0x0c381f94;
              }
              goto LAB_0c381b42;
            }
            goto joined_r0x0c381f94;
          }
        }
        else {
          if ((uVar19 & uVar21) != 0) {
            do {
              if (uVar19 <= uVar9) {
                uVar9 = uVar9 - uVar19 * (uVar9 / uVar19);
              }
              if ((uVar18 != uVar9) || (pbVar16 = *(byte **)pbVar16, pbVar16 == (byte *)0x0))
              goto joined_r0x0c381b4a;
              uVar9 = *(uint *)(pbVar16 + 4);
            } while (uVar13 != uVar9);
            goto LAB_0c381b20;
          }
          do {
            if ((uVar18 != (uVar9 & uVar21)) ||
               (pbVar16 = *(byte **)pbVar16, pbVar16 == (byte *)0x0)) goto joined_r0x0c381b4a;
            uVar9 = *(uint *)(pbVar16 + 4);
          } while (uVar13 != uVar9);
          uVar9 = (uint)pbVar16[8];
          puVar17 = (uint *)(pbVar16 + 8);
          if (-1 < (int)(uVar9 << 0x1f)) goto LAB_0c381bae;
LAB_0c381b2a:
          if ((puVar17[1] == uVar2) && (iVar4 = FUN_0ca4ed90(puVar17[2],pbVar6,uVar2), iVar4 == 0))
          {
joined_r0x0c381f94:
            if (uVar3 != 0) {
              FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            uVar2 = *(uint *)(param_1 + 0x7c);
            if (uVar2 == 0) goto LAB_0c381d86;
            uVar5 = uVar2 - 1;
            uVar13 = uVar2 & uVar5;
            uVar3 = (uint)(ushort)puVar17[3];
            if (uVar13 == 0) {
              uVar19 = uVar3 & uVar5;
            }
            else {
              uVar19 = uVar3;
              if (uVar2 <= uVar3) {
                uVar19 = uVar3 - uVar2 * (uVar3 / uVar2);
              }
            }
            iVar4 = *(int *)(param_1 + 0x78);
            puVar8 = *(undefined4 **)(iVar4 + uVar19 * 4);
            if ((puVar8 == (undefined4 *)0x0) || (piVar14 = (int *)*puVar8, piVar14 == (int *)0x0))
            goto LAB_0c381d86;
            if (uVar13 == 0) goto LAB_0c381cd6;
            goto LAB_0c381c3a;
          }
        }
LAB_0c381b42:
      }
    }
  }
joined_r0x0c381b4a:
  if ((uVar5 & 1) == 0) {
    return;
  }
  uVar2 = uStack_34 & 0xfffffffe;
  pbStack_2c = pbVar15;
  goto code_r0x0c9c1eac;
LAB_0c381cd6:
  if (uVar3 == piVar14[1]) {
    piVar22 = piVar14 + 2;
    if (*(ushort *)(piVar14 + 2) != uVar3) goto LAB_0c381cd0;
    iVar20 = *piVar14;
    uVar3 = uVar3 & uVar5;
LAB_0c381c5a:
    iVar11 = uVar3 * 4;
    piVar1 = *(int **)(iVar4 + uVar3 * 4);
    do {
      piVar12 = piVar1;
      piVar1 = (int *)*piVar12;
    } while ((int *)*piVar12 != piVar14);
    if (piVar12 == (int *)(param_1 + 0x80)) {
      if (iVar20 == 0) {
        *(undefined4 *)(iVar4 + iVar11) = 0;
        if (*piVar14 == 0) goto LAB_0c381f60;
        uVar19 = *(uint *)(*piVar14 + 4);
        if (uVar13 == 0) goto LAB_0c381d06;
LAB_0c381d4a:
        if (uVar2 <= uVar19) {
          uVar19 = uVar19 - uVar2 * (uVar19 / uVar2);
        }
      }
      else {
        uVar19 = *(uint *)(iVar20 + 4);
        if (uVar13 != 0) {
          uVar5 = uVar19;
          if (uVar19 < uVar2) goto joined_r0x0c381f40;
LAB_0c381d28:
          if (uVar3 != uVar19 - uVar2 * (uVar19 / uVar2)) goto LAB_0c381d36;
          goto LAB_0c381d4a;
        }
LAB_0c381c92:
        if (uVar3 != (uVar5 & uVar19)) goto LAB_0c381cf2;
LAB_0c381d06:
        uVar19 = uVar19 & uVar5;
      }
      if (uVar3 != uVar19) {
        *(int **)(*(int *)(param_1 + 0x78) + uVar19 * 4) = piVar12;
      }
      iVar4 = *piVar14;
    }
    else {
      uVar19 = piVar12[1];
      if (uVar13 == 0) {
        if (uVar3 == (uVar19 & uVar5)) {
          if (iVar20 != 0) {
            uVar19 = *(uint *)(iVar20 + 4);
            goto LAB_0c381d06;
          }
        }
        else {
          if (iVar20 != 0) {
            uVar19 = *(uint *)(iVar20 + 4);
            goto LAB_0c381c92;
          }
LAB_0c381cf2:
          *(undefined4 *)(iVar4 + iVar11) = 0;
          if (*piVar14 != 0) {
            uVar19 = *(uint *)(*piVar14 + 4);
            goto LAB_0c381d06;
          }
        }
      }
      else {
        if (uVar19 < uVar2) {
          if (uVar3 == uVar19) goto LAB_0c381f76;
          if (iVar20 != 0) {
            uVar19 = *(uint *)(iVar20 + 4);
            uVar5 = uVar19;
            if (uVar2 <= uVar19) {
              uVar5 = uVar19 - uVar2 * (uVar19 / uVar2);
            }
            goto joined_r0x0c381f40;
          }
        }
        else {
          if (uVar3 == uVar19 - uVar2 * (uVar19 / uVar2)) {
LAB_0c381f76:
            if (iVar20 != 0) {
              uVar19 = *(uint *)(iVar20 + 4);
              goto LAB_0c381d4a;
            }
            goto LAB_0c381f60;
          }
          if (iVar20 != 0) {
            uVar19 = *(uint *)(iVar20 + 4);
            uVar5 = uVar19;
            if (uVar2 <= uVar19) goto LAB_0c381d28;
joined_r0x0c381f40:
            if (uVar5 == uVar3) goto LAB_0c381d4a;
          }
        }
LAB_0c381d36:
        *(undefined4 *)(iVar4 + iVar11) = 0;
        if (*piVar14 != 0) {
          uVar19 = *(uint *)(*piVar14 + 4);
          goto LAB_0c381d4a;
        }
      }
LAB_0c381f60:
      iVar4 = 0;
    }
    *piVar12 = iVar4;
    *piVar14 = 0;
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) {
      FUN_0c9c1eac(piVar22[7],piVar22[5] & 0xfffffffe);
    }
    FUN_0c9c1eac(piVar14,0x28);
  }
  else if (uVar19 == (uVar5 & piVar14[1])) goto LAB_0c381cd0;
  goto LAB_0c381d86;
LAB_0c381cd0:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) goto LAB_0c381d86;
  goto LAB_0c381cd6;
LAB_0c381c3a:
  do {
    uVar21 = piVar14[1];
    if (uVar3 == uVar21) {
      piVar22 = piVar14 + 2;
      if (*(ushort *)(piVar14 + 2) == uVar3) {
        iVar20 = *piVar14;
        if (uVar2 <= uVar3) {
          uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
        }
        goto LAB_0c381c5a;
      }
    }
    else {
      if (uVar2 <= uVar21) {
        uVar21 = uVar21 - uVar2 * (uVar21 / uVar2);
      }
      if (uVar19 != uVar21) break;
    }
    piVar14 = (int *)*piVar14;
  } while (piVar14 != (int *)0x0);
LAB_0c381d86:
  iVar4 = *(int *)pbVar16;
  uVar5 = *(uint *)(pbVar16 + 4);
  uVar2 = *(uint *)(param_1 + 0x54);
  uVar13 = uVar2 - 1;
  uVar3 = uVar2 & uVar13;
  if (uVar3 == 0) {
    uVar5 = uVar5 & uVar13;
  }
  else if (uVar2 <= uVar5) {
    uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
  }
  iVar11 = *(int *)(param_1 + 0x50);
  iVar20 = uVar5 * 4;
  pbVar15 = *(byte **)(iVar11 + uVar5 * 4);
  do {
    pbVar6 = pbVar15;
    pbVar15 = *(byte **)pbVar6;
  } while (pbVar15 != pbVar16);
  if (pbVar6 == (byte *)(param_1 + 0x58)) {
    if (iVar4 == 0) {
      *(undefined4 *)(iVar11 + iVar20) = 0;
      if (*(int *)pbVar15 == 0) goto LAB_0c381fa6;
      uVar19 = *(uint *)(*(int *)pbVar15 + 4);
      if (uVar3 != 0) goto LAB_0c381e6e;
LAB_0c381dea:
      uVar19 = uVar13 & uVar19;
      goto LAB_0c381dee;
    }
    uVar19 = *(uint *)(iVar4 + 4);
    if (uVar3 == 0) {
LAB_0c381dd2:
      if (uVar5 != (uVar13 & uVar19)) goto LAB_0c381dda;
    }
    else {
      if (uVar2 <= uVar19) goto LAB_0c381e52;
LAB_0c381eb4:
      if (uVar5 != uVar19) goto LAB_0c381e5e;
    }
LAB_0c381df8:
    uVar7 = *(undefined4 *)pbVar15;
  }
  else {
    uVar19 = *(uint *)(pbVar6 + 4);
    if (uVar3 != 0) {
      if (uVar2 <= uVar19) {
        uVar19 = uVar19 - uVar2 * (uVar19 / uVar2);
      }
      if (uVar5 == uVar19) {
        if (iVar4 == 0) goto LAB_0c381fa6;
        uVar19 = *(uint *)(iVar4 + 4);
LAB_0c381e6e:
        if (uVar19 < uVar2) goto LAB_0c381dee;
        uVar3 = uVar19 / uVar2;
      }
      else {
        if (iVar4 == 0) {
LAB_0c381e5e:
          *(undefined4 *)(iVar11 + iVar20) = 0;
          if (*(int *)pbVar15 == 0) goto LAB_0c381fa6;
          uVar19 = *(uint *)(*(int *)pbVar15 + 4);
          goto LAB_0c381e6e;
        }
        uVar19 = *(uint *)(iVar4 + 4);
        if (uVar19 < uVar2) goto LAB_0c381eb4;
LAB_0c381e52:
        uVar3 = uVar19 / uVar2;
        if (uVar5 != uVar19 - uVar2 * uVar3) goto LAB_0c381e5e;
      }
      uVar19 = uVar19 - uVar2 * uVar3;
LAB_0c381dee:
      if (uVar5 != uVar19) {
        *(byte **)(*(int *)(param_1 + 0x50) + uVar19 * 4) = pbVar6;
      }
      goto LAB_0c381df8;
    }
    if (uVar5 == (uVar13 & uVar19)) {
      if (iVar4 != 0) {
        uVar19 = uVar13 & *(uint *)(iVar4 + 4);
        goto LAB_0c381dee;
      }
    }
    else {
      if (iVar4 != 0) {
        uVar19 = *(uint *)(iVar4 + 4);
        goto LAB_0c381dd2;
      }
LAB_0c381dda:
      *(undefined4 *)(iVar11 + iVar20) = 0;
      if (*(int *)pbVar15 != 0) {
        uVar19 = *(uint *)(*(int *)pbVar15 + 4);
        goto LAB_0c381dea;
      }
    }
LAB_0c381fa6:
    uVar7 = 0;
  }
  *(undefined4 *)pbVar6 = uVar7;
  pbVar15[0] = 0;
  pbVar15[1] = 0;
  pbVar15[2] = 0;
  pbVar15[3] = 0;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
  if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar17[2],*puVar17 & 0xfffffffe);
  }
  uVar2 = 0x1c;
code_r0x0c9c1eac:
  FUN_0c9c1e9c(pbVar15,uVar2);
  return;
}


