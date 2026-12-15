// charge_state_handle_worker_10 @ 0xc9688a8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint charge_state_handle_worker_10(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  char cVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r4;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 *unaff_r5;
  code *pcVar13;
  uint *unaff_r6;
  uint *unaff_r8;
  bool bVar14;
  float fVar15;
  int iVar16;
  float unaff_s16;
  undefined4 uStack_34;
  uint uStack_30;
  int *piStack_2c;
  int iStack_28;
  
  if ((param_1 == (undefined4 *)0x0) || (unaff_r6 = param_3, param_3 == (uint *)0x0)) {
    uVar9 = FUN_0ca3dfe4(0x2cceda24,0xbb3,0);
LAB_0c968b80:
    if (unaff_s16 == 49.9 || unaff_s16 < 49.9 != NAN(unaff_s16)) {
      fVar15 = 50.0;
LAB_0c96896a:
      iVar16 = (uint)(0.0 < 1e+06 / fVar15) * (int)(1e+06 / fVar15);
      param_1 = unaff_r5;
      param_3 = unaff_r6;
    }
    else {
      fVar15 = 50.0;
LAB_0c968d6a:
      iVar16 = (uint)(0.0 < 1e+06 / fVar15) * (int)(1e+06 / fVar15);
      param_1 = unaff_r5;
      param_3 = unaff_r6;
    }
LAB_0c96897a:
    *param_3 = param_1[0x10];
    param_1[0x10] = iVar16;
    *(undefined1 *)(param_1 + 0x19) = 1;
    if (*(char *)(unaff_r4 + 0x13) == '\0') {
      cVar4 = *(char *)(unaff_r4 + 0x2f);
joined_r0x0c968b6e:
      if ((cVar4 != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) {
        uVar5 = 0xffffffff;
LAB_0c9689a0:
        if ((uint)unaff_r4[0x2c] <= uVar5) {
          uVar5 = unaff_r4[0x2c];
        }
        goto LAB_0c9689aa;
      }
    }
    else {
      cVar4 = *(char *)(unaff_r4 + 0x2f);
      if (*(char *)((int)unaff_r4 + 0x4f) == '\0') goto joined_r0x0c968b6e;
      uVar5 = unaff_r4[0x10];
      if ((cVar4 != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) goto LAB_0c9689a0;
LAB_0c9689aa:
      if (uVar5 != 0xffffffff) {
        if (unaff_r4[0x54] == uVar5) {
          uVar9 = 1;
          unaff_r4[0x74] = 1;
          unaff_r4[0x75] = 0;
          *(undefined1 *)((int)unaff_r4 + 0x161) = 1;
        }
        else {
          unaff_r4[0x54] = uVar5;
          *(undefined1 *)((int)unaff_r4 + 0x161) = 1;
          uVar9 = FUN_0c967930(unaff_r4);
          *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
        }
      }
    }
  }
  else {
    uVar11 = *param_1;
    FUN_0ca9d35c(1e+06 / (float)*param_3);
    uStack_34 = extraout_r1;
    FUN_0c983d1c(0x2ce0e6a4,0x2cced7d0,uVar11);
    uVar5 = *param_3;
    uVar9 = *(uint *)(param_1[0x1a] + 0x1c);
    if ((uVar9 < uVar5) || (uVar9 = *(uint *)(param_1[0x1a] + 0x24), uVar5 < uVar9)) {
      uVar5 = uVar9;
      *param_3 = uVar5;
    }
    uVar9 = (uint)*(byte *)(param_1 + 0x1b);
    unaff_s16 = 1e+06 / (float)uVar5;
    unaff_r4 = param_1 + uVar9 * -0x1c;
    if (uVar9 != 0) {
      if (uVar9 != 1) {
        return 0xffffffe7;
      }
      unaff_r8 = unaff_r4 + 0x78;
      uVar5 = *(uint *)(iRam200b8060 + 0x34);
      uVar9 = *unaff_r8;
      piVar2 = (int *)0x200b8060;
      piVar1 = piStack_2c;
      while( true ) {
        piStack_2c = piVar2;
        bVar14 = uVar9 == 0x7fffffff;
        if ((bVar14) && (bVar14 = (bool)hasExclusiveAccess(unaff_r8), bVar14)) {
          *unaff_r8 = uVar5;
        }
        if (((bVar14) || (uVar9 = FUN_0ca67ca8(unaff_r8), piVar1 = piStack_2c, -1 < (int)uVar9)) ||
           ((uVar9 != 0xfffffffc && (uVar9 != 0xffffff83)))) break;
        uVar5 = *(uint *)(*piStack_2c + 0x34);
        uVar9 = *unaff_r8;
        piVar2 = piStack_2c;
      }
      piStack_2c = piVar1;
      unaff_r5 = param_1;
      if ((int)((uint)(unaff_s16 < 25.1) << 0x1f) < 0) {
        if (unaff_s16 != 24.9 && unaff_s16 < 24.9 == NAN(unaff_s16)) {
          fVar15 = 25.0;
          goto LAB_0c968d6a;
        }
        fVar15 = 25.0;
      }
      else {
        if ((int)((uint)(unaff_s16 < 50.1) << 0x1f) < 0) goto LAB_0c968b80;
        if ((int)((uint)(unaff_s16 < 100.1) << 0x1f) < 0) {
          if (unaff_s16 != 99.9 && unaff_s16 < 99.9 == NAN(unaff_s16)) {
            fVar15 = 100.0;
            goto LAB_0c968d6a;
          }
          fVar15 = 100.0;
        }
        else if ((int)((uint)(unaff_s16 < 200.1) << 0x1f) < 0) {
          if (unaff_s16 != 199.9 && unaff_s16 < 199.9 == NAN(unaff_s16)) {
            fVar15 = 200.0;
            goto LAB_0c968d6a;
          }
          fVar15 = 200.0;
        }
        else if ((int)((uint)(unaff_s16 < 400.1) << 0x1f) < 0) {
          if (unaff_s16 != 399.9 && unaff_s16 < 399.9 == NAN(unaff_s16)) {
            fVar15 = 400.0;
            goto LAB_0c968d6a;
          }
          fVar15 = 400.0;
        }
        else {
          if (-1 < (int)((uint)(unaff_s16 < 800.1) << 0x1f)) {
            iVar16 = 0x4e2;
            goto LAB_0c96897a;
          }
          if (unaff_s16 != 799.9 && unaff_s16 < 799.9 == NAN(unaff_s16)) {
            fVar15 = 800.0;
            goto LAB_0c968d6a;
          }
          fVar15 = 800.0;
        }
      }
      goto LAB_0c96896a;
    }
    unaff_r8 = unaff_r4 + 0x78;
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar9 = *unaff_r8;
    piVar2 = (int *)0x200b8060;
    piVar1 = piStack_2c;
    while( true ) {
      piStack_2c = piVar2;
      bVar14 = uVar9 == 0x7fffffff;
      if ((bVar14) && (bVar14 = (bool)hasExclusiveAccess(unaff_r8), bVar14)) {
        *unaff_r8 = uVar5;
      }
      if (((bVar14) || (uVar9 = FUN_0ca67ca8(unaff_r8), piVar1 = piStack_2c, -1 < (int)uVar9)) ||
         ((uVar9 != 0xfffffffc && (uVar9 != 0xffffff83)))) break;
      uVar5 = *(uint *)(*piStack_2c + 0x34);
      uVar9 = *unaff_r8;
      piVar2 = piStack_2c;
    }
    piStack_2c = piVar1;
    if ((int)((uint)(unaff_s16 < 25.1) << 0x1f) < 0) {
      if (unaff_s16 != 24.9 && unaff_s16 < 24.9 == NAN(unaff_s16)) {
        fVar15 = 25.0;
        goto LAB_0c968d4e;
      }
      fVar15 = 25.0;
LAB_0c968a52:
      iVar16 = (uint)(0.0 < 1e+06 / fVar15) * (int)(1e+06 / fVar15);
    }
    else {
      if ((int)((uint)(unaff_s16 < 50.1) << 0x1f) < 0) {
        if (unaff_s16 == 49.9 || unaff_s16 < 49.9 != NAN(unaff_s16)) {
          fVar15 = 50.0;
          goto LAB_0c968a52;
        }
        fVar15 = 50.0;
      }
      else if ((int)((uint)(unaff_s16 < 100.1) << 0x1f) < 0) {
        if (unaff_s16 == 99.9 || unaff_s16 < 99.9 != NAN(unaff_s16)) {
          fVar15 = 100.0;
          goto LAB_0c968a52;
        }
        fVar15 = 100.0;
      }
      else if ((int)((uint)(unaff_s16 < 200.1) << 0x1f) < 0) {
        if (unaff_s16 == 199.9 || unaff_s16 < 199.9 != NAN(unaff_s16)) {
          fVar15 = 200.0;
          goto LAB_0c968a52;
        }
        fVar15 = 200.0;
      }
      else if ((int)((uint)(unaff_s16 < 400.1) << 0x1f) < 0) {
        if (unaff_s16 == 399.9 || unaff_s16 < 399.9 != NAN(unaff_s16)) {
          fVar15 = 400.0;
          goto LAB_0c968a52;
        }
        fVar15 = 400.0;
      }
      else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
        if (unaff_s16 == 799.9 || unaff_s16 < 799.9 != NAN(unaff_s16)) {
          fVar15 = 800.0;
          goto LAB_0c968a52;
        }
        fVar15 = 800.0;
      }
      else {
        if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
          iVar16 = 0x271;
          goto LAB_0c968a62;
        }
        if (unaff_s16 == 1599.9 || unaff_s16 < 1599.9 != NAN(unaff_s16)) {
          fVar15 = 1600.0;
          goto LAB_0c968a52;
        }
        fVar15 = 1600.0;
      }
LAB_0c968d4e:
      iVar16 = (uint)(0.0 < 1e+06 / fVar15) * (int)(1e+06 / fVar15);
    }
LAB_0c968a62:
    *param_3 = param_1[0x10];
    param_1[0x10] = iVar16;
    *(undefined1 *)(param_1 + 0x19) = 1;
    if (*(char *)(unaff_r4 + 0x13) == '\0') {
      cVar4 = *(char *)(unaff_r4 + 0x2f);
joined_r0x0c968b5c:
      if ((cVar4 == '\0') || (*(char *)((int)unaff_r4 + 0xbe) == '\0')) goto LAB_0c9689cc;
      uVar5 = 0xffffffff;
LAB_0c968a8a:
      if ((uint)unaff_r4[0x2c] <= uVar5) {
        uVar5 = unaff_r4[0x2c];
      }
    }
    else {
      cVar4 = *(char *)(unaff_r4 + 0x2f);
      if (*(char *)((int)unaff_r4 + 0x4e) == '\0') goto joined_r0x0c968b5c;
      uVar5 = unaff_r4[0x10];
      if ((cVar4 != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0')) goto LAB_0c968a8a;
    }
    uVar9 = uVar5 + 1;
    if (uVar9 != 0) {
      if (uVar5 == unaff_r4[0x44]) {
        uVar9 = 1;
        unaff_r4[0x74] = 1;
        unaff_r4[0x75] = 0;
        *(undefined1 *)((int)unaff_r4 + 0x121) = 1;
      }
      else {
        unaff_r4[0x44] = uVar5;
        *(undefined1 *)((int)unaff_r4 + 0x121) = 1;
        uVar9 = FUN_0c9679f8(unaff_r4);
        *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
      }
    }
  }
LAB_0c9689cc:
  ExclusiveAccess(unaff_r8);
  bVar14 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar14) {
    *unaff_r8 = 0x7fffffff;
    uVar9 = 0;
  }
  if (bVar14 || uVar9 != 0) {
    FUN_0ca67ffc(unaff_r8);
  }
  if (*(char *)(unaff_r4 + 0x72) != '\0') {
    return 0;
  }
  if (unaff_r4[0x74] == 0 && unaff_r4[0x75] == 0) {
    return 0;
  }
  puVar12 = unaff_r4 + 0x78;
  uVar9 = *(uint *)(iRam200b8060 + 0x34);
  uVar5 = *puVar12;
  while( true ) {
    uVar6 = uVar5 == 0x7fffffff;
    if (((bool)uVar6) && (uVar6 = hasExclusiveAccess(puVar12), (bool)uVar6)) {
      *puVar12 = uVar9;
    }
    if ((((bool)uVar6) || (iVar16 = FUN_0ca67ca8(puVar12), -1 < iVar16)) ||
       ((iVar16 != -4 && (iVar16 != -0x7d)))) break;
    uVar9 = *(uint *)(iRam200b8060 + 0x34);
    uVar5 = *puVar12;
  }
  if (*(char *)(unaff_r4 + 0x48) == '\0') {
    if (*(char *)(unaff_r4 + 0x58) != '\0') goto LAB_0c967e74;
  }
  else {
    cVar4 = *(char *)((int)unaff_r4 + 0x105);
    if (*(char *)(unaff_r4 + 0x43) != cVar4) {
      if (*(char *)(unaff_r4 + 0x43) == '\0') {
        unaff_r4[0x44] = 0;
        unaff_r4[0x3e] = 0;
LAB_0c967c3e:
        puVar10 = unaff_r4 + 0x39;
        uVar11 = FUN_0c969874(puVar10);
        iVar16 = FUN_0c969a8c(puVar10,&uStack_30);
        if (-1 < iVar16) {
          if ((uStack_30 & 0xff) == 0) {
            iVar16 = FUN_0c969ec8(puVar10);
            if (iVar16 < 0) goto LAB_0c967c70;
            FUN_0ca545cc(uVar11);
          }
          FUN_0c9698d0(puVar10,0);
        }
      }
      else {
        puVar10 = unaff_r4 + 0x39;
        iVar16 = FUN_0c9697fc(puVar10,*(undefined1 *)**(undefined4 **)unaff_r4[0x38]);
        if (((-1 < iVar16) && (iVar16 = FUN_0c9697d4(puVar10,&uStack_30), -1 < iVar16)) &&
           ((uStack_30 & 0xff) < 4)) {
          unaff_r4[0x12] = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e620);
        }
        pbVar8 = (byte *)**(undefined4 **)unaff_r4[0x38];
        if (pbVar8[1] != 0xff) {
          FUN_0c969838(puVar10);
          pbVar8 = (byte *)**(undefined4 **)unaff_r4[0x38];
        }
        if (*pbVar8 < 4) {
          uVar11 = *(undefined4 *)((uint)*pbVar8 * 4 + 0x2ce0e630);
        }
        else {
          uVar11 = 0xffffffea;
        }
        unaff_r4[0x47] = uVar11;
        unaff_r4[0x42] = uVar11;
        FUN_0ca61a5c(2,&uStack_30);
        iVar16 = (int)piStack_2c +
                 (((((int)piStack_2c << 5 | uStack_30 >> 0x1b) - (int)piStack_2c) -
                  (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                 (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
        uVar9 = iStack_28 / 1000;
        unaff_r4[0x4c] = uStack_30 * 1000000 + uVar9;
        unaff_r4[0x4d] =
             (int)piStack_2c +
             ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar9) +
             (((iVar16 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar16) -
             (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
             (uint)CARRY4(uStack_30 * 999999,uStack_30);
        if (*(char *)(unaff_r4 + 0x43) == '\0') goto LAB_0c967c3e;
        FUN_0c967ac0(unaff_r4);
      }
LAB_0c967c70:
      cVar4 = *(char *)(unaff_r4 + 0x43);
      *(char *)((int)unaff_r4 + 0x105) = cVar4;
    }
    *(undefined1 *)(unaff_r4 + 0x48) = 0;
    if (*(char *)(unaff_r4 + 0x58) == '\0') {
      iVar16 = unaff_r4[0x38];
      pcVar13 = *(code **)(*(int *)(iVar16 + 8) + 8);
      if (cVar4 != '\0') goto LAB_0c967caa;
LAB_0c967c92:
      if (*(char *)((int)unaff_r4 + 0x145) != '\0') goto LAB_0c967caa;
      uVar6 = 0;
      if (pcVar13 != (code *)0x0) {
        (*pcVar13)(*(undefined4 *)(iVar16 + 4),cVar4);
        cVar4 = *(char *)((int)unaff_r4 + 0x105);
        uVar6 = *(undefined1 *)((int)unaff_r4 + 0x145);
      }
    }
    else {
LAB_0c967e74:
      if (*(char *)((int)unaff_r4 + 0x145) != *(char *)(unaff_r4 + 0x53)) {
        if (*(char *)(unaff_r4 + 0x53) == '\0') {
          unaff_r4[0x54] = 0;
          unaff_r4[0x4e] = 0;
LAB_0c967e96:
          puVar10 = unaff_r4 + 0x39;
          iVar16 = FUN_0c969874(puVar10);
          iVar3 = FUN_0c9698a8(puVar10,&uStack_30);
          if (-1 < iVar3) {
            uVar9 = uStack_30 & 0xff;
            if (uVar9 == 2) {
              iVar3 = FUN_0c96990c(puVar10);
              if (iVar3 < 0) goto LAB_0c967eea;
              uVar9 = uStack_30 & 0xff;
            }
            if (uVar9 == 0) {
              uVar11 = FUN_0c969a58(puVar10);
              iVar3 = FUN_0c969ec8(puVar10,0);
              if (iVar3 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar11);
            }
            iVar3 = FUN_0c969ab4(puVar10,0);
            if ((-1 < iVar3) && ((uStack_30 & 0xff) == 2)) {
              FUN_0ca545cc(iVar16 << 1);
              FUN_0c969944(puVar10);
            }
          }
        }
        else {
          puVar10 = unaff_r4 + 0x39;
          iVar16 = FUN_0c9699e0(puVar10,*(undefined1 *)(**(int **)unaff_r4[0x38] + 2));
          if (((-1 < iVar16) && (iVar16 = FUN_0c9699b8(puVar10,&uStack_30), -1 < iVar16)) &&
             ((uStack_30 & 0xff) < 4)) {
            unaff_r4[0x2e] = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e610);
          }
          if (*(char *)(**(int **)unaff_r4[0x38] + 3) != -1) {
            FUN_0c969a1c(puVar10);
          }
          FUN_0ca61a5c(2,&uStack_30);
          iVar16 = (int)piStack_2c +
                   (((((int)piStack_2c << 5 | uStack_30 >> 0x1b) - (int)piStack_2c) -
                    (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                   (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
          uVar9 = iStack_28 / 1000;
          unaff_r4[0x5c] = uStack_30 * 1000000 + uVar9;
          unaff_r4[0x5d] =
               (int)piStack_2c +
               ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar9) +
               (((iVar16 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar16) -
               (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
               (uint)CARRY4(uStack_30 * 999999,uStack_30);
          if (*(char *)(unaff_r4 + 0x53) == '\0') goto LAB_0c967e96;
          iVar16 = FUN_0c9698a8(puVar10,(int)&uStack_34 + 3);
          if ((-1 < iVar16) && (iVar16 = FUN_0c969a8c(puVar10,&uStack_30), -1 < iVar16)) {
            if ((uStack_34._3_1_ == '\x02') && ((uStack_30 & 0xfb) == 0)) {
              uVar11 = FUN_0c969874(puVar10);
              iVar16 = FUN_0c96990c(puVar10);
              if (iVar16 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar11);
            }
            iVar16 = FUN_0c969ab4(puVar10,0xc);
            if (-1 < iVar16) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c967eea:
        *(undefined1 *)((int)unaff_r4 + 0x145) = *(undefined1 *)(unaff_r4 + 0x53);
      }
      iVar16 = unaff_r4[0x38];
      *(undefined1 *)(unaff_r4 + 0x58) = 0;
      cVar4 = *(char *)((int)unaff_r4 + 0x105);
      pcVar13 = *(code **)(*(int *)(iVar16 + 8) + 8);
      if (cVar4 == '\0') goto LAB_0c967c92;
LAB_0c967caa:
      if (pcVar13 != (code *)0x0) {
        (*pcVar13)(*(undefined4 *)(iVar16 + 4),1);
        cVar4 = *(char *)((int)unaff_r4 + 0x105);
      }
      uVar6 = *(undefined1 *)((int)unaff_r4 + 0x145);
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb6c,cVar4,uVar6);
  }
  if (*(char *)((int)unaff_r4 + 0x121) == '\0') {
    if (*(char *)((int)unaff_r4 + 0x161) != '\0') {
      uVar9 = unaff_r4[0x4e];
      goto LAB_0c967f3e;
    }
  }
  else {
    if (*(char *)((int)unaff_r4 + 0x105) == '\0') {
      *(undefined1 *)((int)unaff_r4 + 0x121) = 0;
    }
    else {
      uVar9 = unaff_r4[0x3e];
      if (unaff_r4[0x44] != uVar9) {
        fVar15 = 1e+06 / (float)(uint)unaff_r4[0x44];
        if ((int)((uint)(fVar15 < 25.1) << 0x1f) < 0) {
          uVar11 = 0xb;
LAB_0c968062:
          FUN_0c969798(unaff_r4 + 0x39,uVar11);
          FUN_0c967ac0(unaff_r4);
        }
        else {
          if ((int)((uint)(fVar15 < 50.1) << 0x1f) < 0) {
            uVar11 = 10;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar15 < 100.1) << 0x1f) < 0) {
            uVar11 = 9;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar15 < 200.1) << 0x1f) < 0) {
            uVar11 = 8;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar15 < 400.1) << 0x1f) < 0) {
            uVar11 = 7;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar15 < 800.1) << 0x1f) < 0) {
            uVar11 = 6;
LAB_0c96860e:
            FUN_0c969798(unaff_r4 + 0x39,uVar11);
          }
          else {
            if ((int)((uint)(fVar15 < 1600.1) << 0x1f) < 0) {
              uVar11 = 5;
              goto LAB_0c96860e;
            }
            FUN_0c969798(unaff_r4 + 0x39,5);
          }
          puVar10 = unaff_r4 + 0x39;
          iVar16 = FUN_0c9698a8(puVar10,(int)&uStack_34 + 3);
          if ((-1 < iVar16) && (iVar16 = FUN_0c969a8c(puVar10,&uStack_30), -1 < iVar16)) {
            if ((uStack_34._3_1_ == '\x02') && ((uStack_30 & 0xfb) == 0)) {
              uVar11 = FUN_0c969874(puVar10);
              iVar16 = FUN_0c96990c(puVar10);
              if (iVar16 < 0) goto LAB_0c96806c;
              FUN_0ca545cc(uVar11);
            }
            iVar16 = FUN_0c9698d0(puVar10,3);
            if (-1 < iVar16) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c96806c:
        unaff_r4[0x4a] = 0;
        unaff_r4[0x4b] = 0;
        uVar9 = unaff_r4[0x44];
      }
      unaff_r4[0x3e] = uVar9;
      unaff_r4[0x49] = uVar9;
      *(undefined1 *)((int)unaff_r4 + 0x121) = 0;
      if ((*(char *)(unaff_r4 + 0x13) != '\0') && (*(char *)((int)unaff_r4 + 0x4e) != '\0')) {
        *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar9);
        if (*(char *)(unaff_r4 + 0x19) != '\0') {
          unaff_r4[0x18] = unaff_r4[0x10];
          *(undefined1 *)(unaff_r4 + 0x19) = 0;
        }
      }
      if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0')) {
        *(char *)(unaff_r4 + 0x30) = (char)((uint)unaff_r4[0x2c] / uVar9);
        if (*(char *)(unaff_r4 + 0x35) != '\0') {
          unaff_r4[0x34] = unaff_r4[0x2c];
          *(undefined1 *)(unaff_r4 + 0x35) = 0;
        }
      }
    }
    uVar9 = unaff_r4[0x4e];
    if (*(char *)((int)unaff_r4 + 0x161) != '\0') {
LAB_0c967f3e:
      if (*(char *)((int)unaff_r4 + 0x145) == '\0') {
        *(undefined1 *)((int)unaff_r4 + 0x161) = 0;
      }
      else {
        if (unaff_r4[0x54] != uVar9) {
          fVar15 = 1e+06 / (float)(uint)unaff_r4[0x54];
          if ((int)((uint)(fVar15 < 25.1) << 0x1f) < 0) {
            iVar16 = 0;
LAB_0c967f74:
            uVar6 = *(undefined1 *)(iVar16 * 8 + 0x2ce0e674);
          }
          else {
            if ((int)((uint)(fVar15 < 50.1) << 0x1f) < 0) {
              iVar16 = 1;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar15 < 100.1) << 0x1f) < 0) {
              iVar16 = 2;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar15 < 200.1) << 0x1f) < 0) {
              iVar16 = 3;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar15 < 400.1) << 0x1f) < 0) {
              iVar16 = 4;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar15 < 800.1) << 0x1f) < 0) {
              iVar16 = 5;
              goto LAB_0c967f74;
            }
            uVar6 = 6;
          }
          FUN_0c96997c(unaff_r4 + 0x39,uVar6);
          unaff_r4[0x5a] = 0;
          unaff_r4[0x5b] = 0;
          uVar9 = unaff_r4[0x54];
        }
        unaff_r4[0x4e] = uVar9;
        unaff_r4[0x59] = uVar9;
        *(undefined1 *)((int)unaff_r4 + 0x161) = 0;
        if ((*(char *)(unaff_r4 + 0x13) != '\0') && (*(char *)((int)unaff_r4 + 0x4f) != '\0')) {
          *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar9);
          if (*(char *)(unaff_r4 + 0x19) != '\0') {
            unaff_r4[0x18] = unaff_r4[0x10];
            *(undefined1 *)(unaff_r4 + 0x19) = 0;
          }
        }
        if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) {
          *(char *)(unaff_r4 + 0x30) = (char)((uint)unaff_r4[0x2c] / uVar9);
          if (*(char *)(unaff_r4 + 0x35) != '\0') {
            unaff_r4[0x34] = unaff_r4[0x2c];
            *(undefined1 *)(unaff_r4 + 0x35) = 0;
          }
        }
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2cced740,unaff_r4[0x3e],uVar9);
  }
  if ((*(char *)((int)unaff_r4 + 0x122) != '\0') || (*(char *)((int)unaff_r4 + 0x162) != '\0')) {
    uVar9 = (uint)*(byte *)((int)unaff_r4 + 0x105);
    if (uVar9 != 0) {
      uVar9 = (uint)unaff_r4[0x45] / (uint)unaff_r4[0x44];
    }
    uVar5 = (uint)*(byte *)((int)unaff_r4 + 0x145);
    unaff_r4[0x40] = uVar9;
    if (uVar5 != 0) {
      uVar5 = (uint)unaff_r4[0x55] / (uint)unaff_r4[0x54];
    }
    unaff_r4[0x50] = uVar5;
    if (*(char *)((int)unaff_r4 + 0x122) != '\0') {
      if (uVar9 == 0) {
        FUN_0c969b84(unaff_r4 + 0x39);
        *(undefined1 *)(unaff_r4 + 0x41) = 0;
      }
      else if (*(char *)(unaff_r4 + 0x41) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x41) = 1;
        FUN_0c969b84(unaff_r4 + 0x39);
      }
      *(undefined1 *)((int)unaff_r4 + 0x122) = 0;
    }
    puVar10 = unaff_r4 + 0x39;
    if (*(char *)((int)unaff_r4 + 0x162) != '\0') {
      if (unaff_r4[0x50] == 0) {
        FUN_0c969c40(puVar10,0);
        *(undefined1 *)(unaff_r4 + 0x51) = 0;
      }
      else if (*(char *)(unaff_r4 + 0x51) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x51) = 1;
        FUN_0c969c40(puVar10);
      }
      *(undefined1 *)((int)unaff_r4 + 0x162) = 0;
    }
    unaff_r4[0x3f] = unaff_r4[0x45];
    unaff_r4[0x4f] = unaff_r4[0x55];
    if ((*(char *)(unaff_r4 + 0x41) == '\0') && (*(char *)(unaff_r4 + 0x51) == '\0')) {
      *(undefined1 *)(unaff_r4 + 0x72) = 0;
      FUN_0c969b30(puVar10,0);
      unaff_r4[0x6c] = 0;
      unaff_r4[0x6d] = 0;
      FUN_0ca6c348(0,unaff_r4 + 0x66);
    }
    else {
      FUN_0c969b30(puVar10,0);
      uVar5 = unaff_r4[0x40];
      uVar9 = unaff_r4[0x50];
      if ((uVar5 == 0) || (uVar9 == 0)) {
        iVar16 = (uVar5 + uVar9) * 8;
      }
      else {
        uVar7 = uVar5;
        if (uVar5 < uVar9) {
          uVar7 = uVar9;
        }
        iVar16 = uVar7 << 4;
      }
      unaff_r4[0x6c] = uVar5 + uVar9;
      unaff_r4[0x6d] = iVar16;
      FUN_0c969cfc(puVar10);
      FUN_0c969b30(puVar10,1);
      uVar9 = unaff_r4[0x3f];
      if (uVar9 <= (uint)unaff_r4[0x4f]) {
        uVar9 = unaff_r4[0x4f];
      }
      fVar15 = (float)uVar9 * 5.0;
      uVar5 = (uint)(0.0 < fVar15) * (int)fVar15;
      fVar15 = (float)uVar9 * 8.0;
      unaff_r4[0x6f] = (uint)(0.0 < fVar15) * (int)fVar15;
      unaff_r4[0x6e] = uVar5;
      FUN_0ca6c144(0,unaff_r4 + 0x66,&UNK_0c969091,unaff_r4,uVar5 / 100,0);
      if (*(char *)(unaff_r4 + 0x72) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x72) = 1;
        FUN_0c969d30(puVar10);
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb84,unaff_r4[0x6c],unaff_r4[0x6d],unaff_r4[0x3f],unaff_r4[0x40],
                 unaff_r4[0x4f],unaff_r4[0x50]);
  }
  uVar9 = (uint)*(byte *)((int)unaff_r4 + 0x123);
  if (uVar9 == 0) goto LAB_0c9682ea;
  uVar11 = unaff_r4[0x47];
  switch(uVar11) {
  case 2:
    uVar9 = FUN_0c9697fc(unaff_r4 + 0x39,3);
    break;
  default:
    uVar9 = 0xffffffea;
    goto LAB_0c9682d8;
  case 4:
    uVar9 = FUN_0c9697fc(unaff_r4 + 0x39,2);
    break;
  case 8:
    uVar9 = FUN_0c9697fc(unaff_r4 + 0x39,1);
    break;
  case 0x10:
    uVar9 = FUN_0c9697fc(unaff_r4 + 0x39,0);
  }
  if ((-1 < (int)uVar9) && (uVar9 = FUN_0c9697d4(unaff_r4 + 0x39,&uStack_30), -1 < (int)uVar9)) {
    if ((uStack_30 & 0xff) < 4) {
      uVar9 = 0;
      unaff_r4[0x12] = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e620);
    }
    else {
      uVar9 = 0xffffffea;
    }
  }
  uVar11 = unaff_r4[0x47];
LAB_0c9682d8:
  unaff_r4[0x42] = uVar11;
  *(undefined1 *)((int)unaff_r4 + 0x123) = 0;
  FUN_0c983d1c(0x2ce0e6a4,0x2cced794);
LAB_0c9682ea:
  if (*(char *)((int)unaff_r4 + 0x1f1) != '\0') {
    FUN_0c983d1c(0x2ce0e6a4,0x2cced7a8);
    FUN_0c969dd0(unaff_r4 + 0x39);
    FUN_0ca61a5c(2,&uStack_30);
    *(undefined1 *)((int)unaff_r4 + 0x1f1) = 0;
    iVar16 = (int)piStack_2c +
             (((((int)piStack_2c << 5 | uStack_30 >> 0x1b) - (int)piStack_2c) -
              (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar5 = iStack_28 / 1000;
    unaff_r4[0x5e] = uStack_30 * 1000000 + uVar5;
    unaff_r4[0x60] = 0;
    unaff_r4[0x61] = 0;
    unaff_r4[0x62] = 0;
    unaff_r4[99] = 0;
    unaff_r4[0x76] = 0;
    unaff_r4[0x77] = 0;
    unaff_r4[0x5f] =
         (int)piStack_2c +
         ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar5) +
         (((iVar16 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar16) -
         (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
         (uint)CARRY4(uStack_30 * 999999,uStack_30);
  }
  *(undefined8 *)(unaff_r4 + 0x74) = 0;
  iVar16 = FUN_0c96a4a4(unaff_r4 + 0x7e,*(undefined1 *)(unaff_r4 + 0x13),
                        *(undefined1 *)(unaff_r4 + 0x2f),unaff_r4[0x6f]);
  ExclusiveAccess(puVar12);
  bVar14 = *puVar12 != (*puVar12 & 0x7fffffff);
  if (!bVar14) {
    *puVar12 = 0x7fffffff;
    iVar16 = 0;
  }
  if (bVar14 || iVar16 != 0) {
    FUN_0ca67ffc(puVar12);
  }
  iVar16 = 0;
  puVar10 = unaff_r4;
  if (*(char *)(unaff_r4 + 0x13) == '\0') goto LAB_0c968348;
  while( true ) {
    puVar10 = unaff_r4;
    if (unaff_r4[0x18] != 0) {
      (*(code *)unaff_r4[4])(unaff_r4[7]);
      FUN_0c983d1c(0x2ce0e6a4,0x2cced7b8,iVar16,unaff_r4[0x18]);
    }
LAB_0c968348:
    puVar10[0x18] = 0;
    if (iVar16 != 0) break;
    unaff_r4 = puVar10 + 0x1c;
    iVar16 = 1;
    if (*(char *)(puVar10 + 0x2f) == '\0') {
      puVar10[0x34] = 0;
      return uVar9;
    }
  }
  return uVar9;
}


