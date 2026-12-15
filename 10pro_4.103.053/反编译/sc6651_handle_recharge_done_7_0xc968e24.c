// sc6651_handle_recharge_done_7 @ 0xc968e24  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint sc6651_handle_recharge_done_7(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *unaff_r4;
  uint *puVar13;
  code *pcVar14;
  uint *unaff_r8;
  bool bVar15;
  float fVar16;
  char cStack_31;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cceda24,0xbc7,0);
LAB_0c96900a:
    *(undefined1 *)((int)unaff_r4 + 0x161) = 1;
LAB_0c968fe4:
    iVar5 = FUN_0c967930(unaff_r4);
  }
  else {
    FUN_0c983d1c(0x2ce0e6a4,0x2cced81c,*param_1,param_3);
    uVar10 = (uint)*(byte *)(param_1 + 0x1b);
    unaff_r4 = param_1 + uVar10 * -0x1c;
    if (uVar10 != 0) {
      if (uVar10 != 1) {
        return 0xffffffe7;
      }
      unaff_r8 = unaff_r4 + 0x78;
      uVar10 = *(uint *)(iRam200b8060 + 0x34);
      uVar4 = *unaff_r8;
      piVar2 = (int *)0x200b8060;
      piVar1 = piStack_1c;
      while( true ) {
        piStack_1c = piVar2;
        bVar15 = uVar4 == 0x7fffffff;
        if ((bVar15) && (bVar15 = (bool)hasExclusiveAccess(unaff_r8), bVar15)) {
          *unaff_r8 = uVar10;
        }
        if (((bVar15) || (iVar5 = FUN_0ca67ca8(unaff_r8), piVar1 = piStack_1c, -1 < iVar5)) ||
           ((iVar5 != -4 && (iVar5 != -0x7d)))) break;
        uVar10 = *(uint *)(*piStack_1c + 0x34);
        uVar4 = *unaff_r8;
        piVar2 = piStack_1c;
      }
      piStack_1c = piVar1;
      *(char *)(param_1 + 0x13) = (char)param_3;
      cVar6 = *(char *)(unaff_r4 + 0x2f);
      unaff_r4[0x74] = 1;
      unaff_r4[0x75] = 0;
      *(char *)(unaff_r4 + 0x53) = cVar6;
      *(undefined1 *)(unaff_r4 + 0x58) = 1;
      *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
      if (param_3 != 0) {
        param_1[0x10] = *(undefined4 *)(param_1[0x1a] + 0x20);
        uVar11 = *(undefined4 *)(param_1[0x1a] + 0x14);
        *(undefined1 *)(param_1 + 0x14) = 0;
        param_1[0x11] = uVar11;
        cVar6 = *(char *)(unaff_r4 + 0x2f);
      }
      if ((*(char *)(unaff_r4 + 0x13) == '\0') || (*(char *)((int)unaff_r4 + 0x4f) == '\0')) {
        if ((cVar6 != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) {
          uVar10 = 0xffffffff;
          goto LAB_0c968fba;
        }
      }
      else {
        uVar10 = unaff_r4[0x10];
        if ((cVar6 != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) {
LAB_0c968fba:
          if ((uint)unaff_r4[0x2c] <= uVar10) {
            uVar10 = unaff_r4[0x2c];
          }
        }
        if (uVar10 != 0xffffffff) {
          if (unaff_r4[0x54] == uVar10) goto LAB_0c96900a;
          unaff_r4[0x54] = uVar10;
          *(undefined1 *)((int)unaff_r4 + 0x161) = 1;
          FUN_0c967930(unaff_r4);
          *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
        }
      }
      goto LAB_0c968fe4;
    }
    unaff_r8 = unaff_r4 + 0x78;
    uVar10 = *(uint *)(iRam200b8060 + 0x34);
    uVar4 = *unaff_r8;
    piVar2 = (int *)0x200b8060;
    piVar1 = piStack_1c;
    while( true ) {
      piStack_1c = piVar2;
      bVar15 = uVar4 == 0x7fffffff;
      if ((bVar15) && (bVar15 = (bool)hasExclusiveAccess(unaff_r8), bVar15)) {
        *unaff_r8 = uVar10;
      }
      if (((bVar15) || (iVar5 = FUN_0ca67ca8(unaff_r8), piVar1 = piStack_1c, -1 < iVar5)) ||
         ((iVar5 != -4 && (iVar5 != -0x7d)))) break;
      uVar10 = *(uint *)(*piStack_1c + 0x34);
      uVar4 = *unaff_r8;
      piVar2 = piStack_1c;
    }
    piStack_1c = piVar1;
    *(char *)(param_1 + 0x13) = (char)param_3;
    cVar6 = *(char *)(unaff_r4 + 0x13);
    unaff_r4[0x74] = 1;
    unaff_r4[0x75] = 0;
    *(char *)(unaff_r4 + 0x43) = cVar6;
    *(undefined1 *)(unaff_r4 + 0x48) = 1;
    *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
    if (param_3 != 0) {
      param_1[0x10] = *(undefined4 *)(param_1[0x1a] + 0x20);
      uVar11 = *(undefined4 *)(param_1[0x1a] + 0x14);
      *(undefined1 *)(param_1 + 0x14) = 0;
      param_1[0x11] = uVar11;
      cVar6 = *(char *)(unaff_r4 + 0x13);
    }
    if ((cVar6 == '\0') || (*(char *)((int)unaff_r4 + 0x4e) == '\0')) {
      if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0')) {
        uVar10 = 0xffffffff;
        goto LAB_0c968f48;
      }
    }
    else {
      uVar10 = unaff_r4[0x10];
      if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0')) {
LAB_0c968f48:
        if ((uint)unaff_r4[0x2c] <= uVar10) {
          uVar10 = unaff_r4[0x2c];
        }
      }
      if (uVar10 != 0xffffffff) {
        if (unaff_r4[0x44] == uVar10) {
          *(undefined1 *)((int)unaff_r4 + 0x121) = 1;
        }
        else {
          unaff_r4[0x44] = uVar10;
          *(undefined1 *)((int)unaff_r4 + 0x121) = 1;
          FUN_0c9679f8(unaff_r4);
          *(undefined1 *)((int)unaff_r4 + 0x1f1) = 1;
        }
      }
    }
    iVar5 = FUN_0c9679f8(unaff_r4);
  }
  ExclusiveAccess(unaff_r8);
  bVar15 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar15) {
    *unaff_r8 = 0x7fffffff;
    iVar5 = 0;
  }
  if (bVar15 || iVar5 != 0) {
    FUN_0ca67ffc(unaff_r8);
  }
  if (*(char *)(unaff_r4 + 0x72) != '\0') {
    return 0;
  }
  if (unaff_r4[0x74] == 0 && unaff_r4[0x75] == 0) {
    return 0;
  }
  puVar13 = unaff_r4 + 0x78;
  uVar10 = *(uint *)(iRam200b8060 + 0x34);
  uVar4 = *puVar13;
  while( true ) {
    bVar15 = uVar4 == 0x7fffffff;
    if ((bVar15) && (bVar15 = (bool)hasExclusiveAccess(puVar13), bVar15)) {
      *puVar13 = uVar10;
    }
    if (((bVar15) || (iVar5 = FUN_0ca67ca8(puVar13), -1 < iVar5)) ||
       ((iVar5 != -4 && (iVar5 != -0x7d)))) break;
    uVar10 = *(uint *)(iRam200b8060 + 0x34);
    uVar4 = *puVar13;
  }
  if (*(char *)(unaff_r4 + 0x48) == '\0') {
    if (*(char *)(unaff_r4 + 0x58) != '\0') goto LAB_0c967e74;
  }
  else {
    cVar6 = *(char *)((int)unaff_r4 + 0x105);
    if (*(char *)(unaff_r4 + 0x43) != cVar6) {
      if (*(char *)(unaff_r4 + 0x43) == '\0') {
        unaff_r4[0x44] = 0;
        unaff_r4[0x3e] = 0;
LAB_0c967c3e:
        puVar12 = unaff_r4 + 0x39;
        uVar11 = FUN_0c969874(puVar12);
        iVar5 = FUN_0c969a8c(puVar12,&uStack_30);
        if (-1 < iVar5) {
          if ((uStack_30 & 0xff) == 0) {
            iVar5 = FUN_0c969ec8(puVar12);
            if (iVar5 < 0) goto LAB_0c967c70;
            FUN_0ca545cc(uVar11);
          }
          FUN_0c9698d0(puVar12,0);
        }
      }
      else {
        puVar12 = unaff_r4 + 0x39;
        iVar5 = FUN_0c9697fc(puVar12,*(undefined1 *)**(undefined4 **)unaff_r4[0x38]);
        if (((-1 < iVar5) && (iVar5 = FUN_0c9697d4(puVar12,&uStack_30), -1 < iVar5)) &&
           ((uStack_30 & 0xff) < 4)) {
          unaff_r4[0x12] = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e620);
        }
        pbVar9 = (byte *)**(undefined4 **)unaff_r4[0x38];
        if (pbVar9[1] != 0xff) {
          FUN_0c969838(puVar12);
          pbVar9 = (byte *)**(undefined4 **)unaff_r4[0x38];
        }
        if (*pbVar9 < 4) {
          uVar11 = *(undefined4 *)((uint)*pbVar9 * 4 + 0x2ce0e630);
        }
        else {
          uVar11 = 0xffffffea;
        }
        unaff_r4[0x47] = uVar11;
        unaff_r4[0x42] = uVar11;
        FUN_0ca61a5c(2,&uStack_30);
        iVar5 = iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
        uVar10 = iStack_28 / 1000;
        unaff_r4[0x4c] = uStack_30 * 1000000 + uVar10;
        unaff_r4[0x4d] =
             iStack_2c +
             (((iVar5 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar5) -
             (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
             (uint)CARRY4(uStack_30 * 999999,uStack_30) +
             ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar10);
        if (*(char *)(unaff_r4 + 0x43) == '\0') goto LAB_0c967c3e;
        FUN_0c967ac0(unaff_r4);
      }
LAB_0c967c70:
      cVar6 = *(char *)(unaff_r4 + 0x43);
      *(char *)((int)unaff_r4 + 0x105) = cVar6;
    }
    *(undefined1 *)(unaff_r4 + 0x48) = 0;
    if (*(char *)(unaff_r4 + 0x58) == '\0') {
      iVar5 = unaff_r4[0x38];
      pcVar14 = *(code **)(*(int *)(iVar5 + 8) + 8);
      if (cVar6 != '\0') goto LAB_0c967caa;
LAB_0c967c92:
      if (*(char *)((int)unaff_r4 + 0x145) != '\0') goto LAB_0c967caa;
      uVar7 = 0;
      if (pcVar14 != (code *)0x0) {
        (*pcVar14)(*(undefined4 *)(iVar5 + 4),cVar6);
        cVar6 = *(char *)((int)unaff_r4 + 0x105);
        uVar7 = *(undefined1 *)((int)unaff_r4 + 0x145);
      }
    }
    else {
LAB_0c967e74:
      if (*(char *)((int)unaff_r4 + 0x145) != *(char *)(unaff_r4 + 0x53)) {
        if (*(char *)(unaff_r4 + 0x53) == '\0') {
          unaff_r4[0x54] = 0;
          unaff_r4[0x4e] = 0;
LAB_0c967e96:
          puVar12 = unaff_r4 + 0x39;
          iVar5 = FUN_0c969874(puVar12);
          iVar3 = FUN_0c9698a8(puVar12,&uStack_30);
          if (-1 < iVar3) {
            uVar10 = uStack_30 & 0xff;
            if (uVar10 == 2) {
              iVar3 = FUN_0c96990c(puVar12);
              if (iVar3 < 0) goto LAB_0c967eea;
              uVar10 = uStack_30 & 0xff;
            }
            if (uVar10 == 0) {
              uVar11 = FUN_0c969a58(puVar12);
              iVar3 = FUN_0c969ec8(puVar12,0);
              if (iVar3 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar11);
            }
            iVar3 = FUN_0c969ab4(puVar12,0);
            if ((-1 < iVar3) && ((uStack_30 & 0xff) == 2)) {
              FUN_0ca545cc(iVar5 << 1);
              FUN_0c969944(puVar12);
            }
          }
        }
        else {
          puVar12 = unaff_r4 + 0x39;
          iVar5 = FUN_0c9699e0(puVar12,*(undefined1 *)(**(int **)unaff_r4[0x38] + 2));
          if (((-1 < iVar5) && (iVar5 = FUN_0c9699b8(puVar12,&uStack_30), -1 < iVar5)) &&
             ((uStack_30 & 0xff) < 4)) {
            unaff_r4[0x2e] = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e610);
          }
          if (*(char *)(**(int **)unaff_r4[0x38] + 3) != -1) {
            FUN_0c969a1c(puVar12);
          }
          FUN_0ca61a5c(2,&uStack_30);
          iVar5 = iStack_2c +
                  ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                   (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
          uVar10 = iStack_28 / 1000;
          unaff_r4[0x5c] = uStack_30 * 1000000 + uVar10;
          unaff_r4[0x5d] =
               iStack_2c +
               (((iVar5 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar5) -
               (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
               (uint)CARRY4(uStack_30 * 999999,uStack_30) +
               ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar10);
          if (*(char *)(unaff_r4 + 0x53) == '\0') goto LAB_0c967e96;
          iVar5 = FUN_0c9698a8(puVar12,&cStack_31);
          if ((-1 < iVar5) && (iVar5 = FUN_0c969a8c(puVar12,&uStack_30), -1 < iVar5)) {
            if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
              uVar11 = FUN_0c969874(puVar12);
              iVar5 = FUN_0c96990c(puVar12);
              if (iVar5 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar11);
            }
            iVar5 = FUN_0c969ab4(puVar12,0xc);
            if (-1 < iVar5) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c967eea:
        *(undefined1 *)((int)unaff_r4 + 0x145) = *(undefined1 *)(unaff_r4 + 0x53);
      }
      iVar5 = unaff_r4[0x38];
      *(undefined1 *)(unaff_r4 + 0x58) = 0;
      cVar6 = *(char *)((int)unaff_r4 + 0x105);
      pcVar14 = *(code **)(*(int *)(iVar5 + 8) + 8);
      if (cVar6 == '\0') goto LAB_0c967c92;
LAB_0c967caa:
      if (pcVar14 != (code *)0x0) {
        (*pcVar14)(*(undefined4 *)(iVar5 + 4),1);
        cVar6 = *(char *)((int)unaff_r4 + 0x105);
      }
      uVar7 = *(undefined1 *)((int)unaff_r4 + 0x145);
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb6c,cVar6,uVar7);
  }
  if (*(char *)((int)unaff_r4 + 0x121) == '\0') {
    if (*(char *)((int)unaff_r4 + 0x161) != '\0') {
      uVar10 = unaff_r4[0x4e];
      goto LAB_0c967f3e;
    }
  }
  else {
    if (*(char *)((int)unaff_r4 + 0x105) == '\0') {
      *(undefined1 *)((int)unaff_r4 + 0x121) = 0;
    }
    else {
      uVar10 = unaff_r4[0x3e];
      if (unaff_r4[0x44] != uVar10) {
        fVar16 = 1e+06 / (float)(uint)unaff_r4[0x44];
        if ((int)((uint)(fVar16 < 25.1) << 0x1f) < 0) {
          uVar11 = 0xb;
LAB_0c968062:
          FUN_0c969798(unaff_r4 + 0x39,uVar11);
          FUN_0c967ac0(unaff_r4);
        }
        else {
          if ((int)((uint)(fVar16 < 50.1) << 0x1f) < 0) {
            uVar11 = 10;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar16 < 100.1) << 0x1f) < 0) {
            uVar11 = 9;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar16 < 200.1) << 0x1f) < 0) {
            uVar11 = 8;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar16 < 400.1) << 0x1f) < 0) {
            uVar11 = 7;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar16 < 800.1) << 0x1f) < 0) {
            uVar11 = 6;
LAB_0c96860e:
            FUN_0c969798(unaff_r4 + 0x39,uVar11);
          }
          else {
            if ((int)((uint)(fVar16 < 1600.1) << 0x1f) < 0) {
              uVar11 = 5;
              goto LAB_0c96860e;
            }
            FUN_0c969798(unaff_r4 + 0x39,5);
          }
          puVar12 = unaff_r4 + 0x39;
          iVar5 = FUN_0c9698a8(puVar12,&cStack_31);
          if ((-1 < iVar5) && (iVar5 = FUN_0c969a8c(puVar12,&uStack_30), -1 < iVar5)) {
            if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
              uVar11 = FUN_0c969874(puVar12);
              iVar5 = FUN_0c96990c(puVar12);
              if (iVar5 < 0) goto LAB_0c96806c;
              FUN_0ca545cc(uVar11);
            }
            iVar5 = FUN_0c9698d0(puVar12,3);
            if (-1 < iVar5) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c96806c:
        unaff_r4[0x4a] = 0;
        unaff_r4[0x4b] = 0;
        uVar10 = unaff_r4[0x44];
      }
      unaff_r4[0x3e] = uVar10;
      unaff_r4[0x49] = uVar10;
      *(undefined1 *)((int)unaff_r4 + 0x121) = 0;
      if ((*(char *)(unaff_r4 + 0x13) != '\0') && (*(char *)((int)unaff_r4 + 0x4e) != '\0')) {
        *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar10);
        if (*(char *)(unaff_r4 + 0x19) != '\0') {
          unaff_r4[0x18] = unaff_r4[0x10];
          *(undefined1 *)(unaff_r4 + 0x19) = 0;
        }
      }
      if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbe) != '\0')) {
        *(char *)(unaff_r4 + 0x30) = (char)((uint)unaff_r4[0x2c] / uVar10);
        if (*(char *)(unaff_r4 + 0x35) != '\0') {
          unaff_r4[0x34] = unaff_r4[0x2c];
          *(undefined1 *)(unaff_r4 + 0x35) = 0;
        }
      }
    }
    uVar10 = unaff_r4[0x4e];
    if (*(char *)((int)unaff_r4 + 0x161) != '\0') {
LAB_0c967f3e:
      if (*(char *)((int)unaff_r4 + 0x145) == '\0') {
        *(undefined1 *)((int)unaff_r4 + 0x161) = 0;
      }
      else {
        if (unaff_r4[0x54] != uVar10) {
          fVar16 = 1e+06 / (float)(uint)unaff_r4[0x54];
          if ((int)((uint)(fVar16 < 25.1) << 0x1f) < 0) {
            iVar5 = 0;
LAB_0c967f74:
            uVar7 = *(undefined1 *)(iVar5 * 8 + 0x2ce0e674);
          }
          else {
            if ((int)((uint)(fVar16 < 50.1) << 0x1f) < 0) {
              iVar5 = 1;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar16 < 100.1) << 0x1f) < 0) {
              iVar5 = 2;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar16 < 200.1) << 0x1f) < 0) {
              iVar5 = 3;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar16 < 400.1) << 0x1f) < 0) {
              iVar5 = 4;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar16 < 800.1) << 0x1f) < 0) {
              iVar5 = 5;
              goto LAB_0c967f74;
            }
            uVar7 = 6;
          }
          FUN_0c96997c(unaff_r4 + 0x39,uVar7);
          unaff_r4[0x5a] = 0;
          unaff_r4[0x5b] = 0;
          uVar10 = unaff_r4[0x54];
        }
        unaff_r4[0x4e] = uVar10;
        unaff_r4[0x59] = uVar10;
        *(undefined1 *)((int)unaff_r4 + 0x161) = 0;
        if ((*(char *)(unaff_r4 + 0x13) != '\0') && (*(char *)((int)unaff_r4 + 0x4f) != '\0')) {
          *(char *)(unaff_r4 + 0x14) = (char)((uint)unaff_r4[0x10] / uVar10);
          if (*(char *)(unaff_r4 + 0x19) != '\0') {
            unaff_r4[0x18] = unaff_r4[0x10];
            *(undefined1 *)(unaff_r4 + 0x19) = 0;
          }
        }
        if ((*(char *)(unaff_r4 + 0x2f) != '\0') && (*(char *)((int)unaff_r4 + 0xbf) != '\0')) {
          *(char *)(unaff_r4 + 0x30) = (char)((uint)unaff_r4[0x2c] / uVar10);
          if (*(char *)(unaff_r4 + 0x35) != '\0') {
            unaff_r4[0x34] = unaff_r4[0x2c];
            *(undefined1 *)(unaff_r4 + 0x35) = 0;
          }
        }
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2cced740,unaff_r4[0x3e],uVar10);
  }
  if ((*(char *)((int)unaff_r4 + 0x122) != '\0') || (*(char *)((int)unaff_r4 + 0x162) != '\0')) {
    uVar10 = (uint)*(byte *)((int)unaff_r4 + 0x105);
    if (uVar10 != 0) {
      uVar10 = (uint)unaff_r4[0x45] / (uint)unaff_r4[0x44];
    }
    uVar4 = (uint)*(byte *)((int)unaff_r4 + 0x145);
    unaff_r4[0x40] = uVar10;
    if (uVar4 != 0) {
      uVar4 = (uint)unaff_r4[0x55] / (uint)unaff_r4[0x54];
    }
    unaff_r4[0x50] = uVar4;
    if (*(char *)((int)unaff_r4 + 0x122) != '\0') {
      if (uVar10 == 0) {
        FUN_0c969b84(unaff_r4 + 0x39);
        *(undefined1 *)(unaff_r4 + 0x41) = 0;
      }
      else if (*(char *)(unaff_r4 + 0x41) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x41) = 1;
        FUN_0c969b84(unaff_r4 + 0x39);
      }
      *(undefined1 *)((int)unaff_r4 + 0x122) = 0;
    }
    puVar12 = unaff_r4 + 0x39;
    if (*(char *)((int)unaff_r4 + 0x162) != '\0') {
      if (unaff_r4[0x50] == 0) {
        FUN_0c969c40(puVar12,0);
        *(undefined1 *)(unaff_r4 + 0x51) = 0;
      }
      else if (*(char *)(unaff_r4 + 0x51) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x51) = 1;
        FUN_0c969c40(puVar12);
      }
      *(undefined1 *)((int)unaff_r4 + 0x162) = 0;
    }
    unaff_r4[0x3f] = unaff_r4[0x45];
    unaff_r4[0x4f] = unaff_r4[0x55];
    if ((*(char *)(unaff_r4 + 0x41) == '\0') && (*(char *)(unaff_r4 + 0x51) == '\0')) {
      *(undefined1 *)(unaff_r4 + 0x72) = 0;
      FUN_0c969b30(puVar12,0);
      unaff_r4[0x6c] = 0;
      unaff_r4[0x6d] = 0;
      FUN_0ca6c348(0,unaff_r4 + 0x66);
    }
    else {
      FUN_0c969b30(puVar12,0);
      uVar4 = unaff_r4[0x40];
      uVar10 = unaff_r4[0x50];
      if ((uVar4 == 0) || (uVar10 == 0)) {
        iVar5 = (uVar4 + uVar10) * 8;
      }
      else {
        uVar8 = uVar4;
        if (uVar4 < uVar10) {
          uVar8 = uVar10;
        }
        iVar5 = uVar8 << 4;
      }
      unaff_r4[0x6c] = uVar4 + uVar10;
      unaff_r4[0x6d] = iVar5;
      FUN_0c969cfc(puVar12);
      FUN_0c969b30(puVar12,1);
      uVar10 = unaff_r4[0x3f];
      if (uVar10 <= (uint)unaff_r4[0x4f]) {
        uVar10 = unaff_r4[0x4f];
      }
      fVar16 = (float)uVar10 * 5.0;
      uVar4 = (uint)(0.0 < fVar16) * (int)fVar16;
      fVar16 = (float)uVar10 * 8.0;
      unaff_r4[0x6f] = (uint)(0.0 < fVar16) * (int)fVar16;
      unaff_r4[0x6e] = uVar4;
      FUN_0ca6c144(0,unaff_r4 + 0x66,0xc969091,unaff_r4,uVar4 / 100,0);
      if (*(char *)(unaff_r4 + 0x72) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x72) = 1;
        FUN_0c969d30(puVar12);
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb84,unaff_r4[0x6c],unaff_r4[0x6d],unaff_r4[0x3f],unaff_r4[0x40],
                 unaff_r4[0x4f],unaff_r4[0x50]);
  }
  uVar10 = (uint)*(byte *)((int)unaff_r4 + 0x123);
  if (uVar10 == 0) goto LAB_0c9682ea;
  uVar11 = unaff_r4[0x47];
  switch(uVar11) {
  case 2:
    uVar10 = FUN_0c9697fc(unaff_r4 + 0x39,3);
    break;
  default:
    uVar10 = 0xffffffea;
    goto LAB_0c9682d8;
  case 4:
    uVar10 = FUN_0c9697fc(unaff_r4 + 0x39,2);
    break;
  case 8:
    uVar10 = FUN_0c9697fc(unaff_r4 + 0x39,1);
    break;
  case 0x10:
    uVar10 = FUN_0c9697fc(unaff_r4 + 0x39,0);
  }
  if ((-1 < (int)uVar10) && (uVar10 = FUN_0c9697d4(unaff_r4 + 0x39,&uStack_30), -1 < (int)uVar10)) {
    if ((uStack_30 & 0xff) < 4) {
      uVar10 = 0;
      unaff_r4[0x12] = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e620);
    }
    else {
      uVar10 = 0xffffffea;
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
    iVar5 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar4 = iStack_28 / 1000;
    unaff_r4[0x5e] = uStack_30 * 1000000 + uVar4;
    unaff_r4[0x60] = 0;
    unaff_r4[0x61] = 0;
    unaff_r4[0x62] = 0;
    unaff_r4[99] = 0;
    unaff_r4[0x76] = 0;
    unaff_r4[0x77] = 0;
    unaff_r4[0x5f] =
         iStack_2c +
         (((iVar5 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar5) -
         (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
         (uint)CARRY4(uStack_30 * 999999,uStack_30) +
         ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar4);
  }
  *(undefined8 *)(unaff_r4 + 0x74) = 0;
  iVar5 = FUN_0c96a4a4(unaff_r4 + 0x7e,*(undefined1 *)(unaff_r4 + 0x13),
                       *(undefined1 *)(unaff_r4 + 0x2f),unaff_r4[0x6f]);
  ExclusiveAccess(puVar13);
  bVar15 = *puVar13 != (*puVar13 & 0x7fffffff);
  if (!bVar15) {
    *puVar13 = 0x7fffffff;
    iVar5 = 0;
  }
  if (bVar15 || iVar5 != 0) {
    FUN_0ca67ffc(puVar13);
  }
  iVar5 = 0;
  puVar12 = unaff_r4;
  if (*(char *)(unaff_r4 + 0x13) == '\0') goto LAB_0c968348;
  while( true ) {
    puVar12 = unaff_r4;
    if (unaff_r4[0x18] != 0) {
      (*(code *)unaff_r4[4])(unaff_r4[7]);
      FUN_0c983d1c(0x2ce0e6a4,0x2cced7b8,iVar5,unaff_r4[0x18]);
    }
LAB_0c968348:
    puVar12[0x18] = 0;
    if (iVar5 != 0) break;
    unaff_r4 = puVar12 + 0x1c;
    iVar5 = 1;
    if (*(char *)(puVar12 + 0x2f) == '\0') {
      puVar12[0x34] = 0;
      return uVar10;
    }
  }
  return uVar10;
}


