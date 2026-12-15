// sc6651_get_plugin_state_cb_7 @ 0xc9686f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint sc6651_get_plugin_state_cb_7(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  undefined1 uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint *puVar15;
  code *pcVar16;
  int *piVar17;
  bool bVar18;
  float fVar19;
  char cStack_31;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_1c;
  
  if ((param_1 == (undefined4 *)0x0) || (param_3 == (uint *)0x0)) {
    FUN_0ca3dfe4(0x2cceda24,0xb9f,0);
    return 0xffffffe7;
  }
  FUN_0c983d1c(0x2ce0e6a4,0x2cced7fc,*param_1,*param_3);
  uVar6 = *(uint *)(param_1[0x1a] + 0x10);
  if (uVar6 < *param_3) {
    *param_3 = uVar6;
    bVar1 = *(byte *)(param_1 + 0x1b);
  }
  else {
    uVar6 = *(uint *)(param_1[0x1a] + 0x18);
    if (*param_3 < uVar6) {
      *param_3 = uVar6;
    }
    bVar1 = *(byte *)(param_1 + 0x1b);
  }
  uVar6 = (uint)bVar1;
  puVar13 = param_1 + uVar6 * -0x1c;
  if (uVar6 == 0) {
    piVar17 = puVar13 + 0x78;
    iVar7 = *(int *)(iRam200b8060 + 0x34);
    iVar5 = *piVar17;
    piVar3 = (int *)0x200b8060;
    piVar2 = piStack_1c;
    while( true ) {
      piStack_1c = piVar3;
      bVar18 = iVar5 == 0x7fffffff;
      if ((bVar18) && (bVar18 = (bool)hasExclusiveAccess(piVar17), bVar18)) {
        *piVar17 = iVar7;
      }
      if (((bVar18) || (iVar7 = FUN_0ca67ca8(piVar17), piVar2 = piStack_1c, -1 < iVar7)) ||
         ((iVar7 != -4 && (iVar7 != -0x7d)))) break;
      iVar7 = *(int *)(*piStack_1c + 0x34);
      iVar5 = *piVar17;
      piVar3 = piStack_1c;
    }
    piStack_1c = piVar2;
    uVar8 = param_1[0x10];
    uVar6 = *param_3;
    uVar12 = uVar8 * *(int *)(param_1[0x1a] + 0xc);
    if (uVar12 < uVar6) {
      *param_3 = uVar12;
      uVar6 = uVar12;
    }
    else if (uVar6 < uVar8) {
      *param_3 = uVar8;
      uVar6 = uVar8;
    }
    param_1[0x11] = uVar6;
    iVar7 = FUN_0c9679f8(puVar13);
    uVar6 = puVar13[0x45];
  }
  else {
    if (uVar6 != 1) {
      return 0xffffffe7;
    }
    piVar17 = puVar13 + 0x78;
    iVar7 = *(int *)(iRam200b8060 + 0x34);
    iVar5 = *piVar17;
    piVar3 = (int *)0x200b8060;
    piVar2 = piStack_1c;
    while( true ) {
      piStack_1c = piVar3;
      bVar18 = iVar5 == 0x7fffffff;
      if ((bVar18) && (bVar18 = (bool)hasExclusiveAccess(piVar17), bVar18)) {
        *piVar17 = iVar7;
      }
      if (((bVar18) || (iVar7 = FUN_0ca67ca8(piVar17), piVar2 = piStack_1c, -1 < iVar7)) ||
         ((iVar7 != -4 && (iVar7 != -0x7d)))) break;
      iVar7 = *(int *)(*piStack_1c + 0x34);
      iVar5 = *piVar17;
      piVar3 = piStack_1c;
    }
    piStack_1c = piVar2;
    uVar8 = param_1[0x10];
    uVar6 = *param_3;
    uVar12 = uVar8 * *(int *)(param_1[0x1a] + 0xc);
    if (uVar12 < uVar6) {
      *param_3 = uVar12;
      uVar6 = uVar12;
    }
    else if (uVar6 < uVar8) {
      *param_3 = uVar8;
      uVar6 = uVar8;
    }
    param_1[0x11] = uVar6;
    iVar7 = FUN_0c967930(puVar13);
    uVar6 = puVar13[0x55];
  }
  puVar15 = puVar13 + 0x78;
  *param_3 = uVar6;
  ExclusiveAccess(puVar15);
  bVar18 = *puVar15 != (*puVar15 & 0x7fffffff);
  if (!bVar18) {
    *puVar15 = 0x7fffffff;
    iVar7 = 0;
  }
  if (bVar18 || iVar7 != 0) {
    FUN_0ca67ffc(puVar15);
  }
  if (*(char *)(puVar13 + 0x72) != '\0') {
    return 0;
  }
  if (puVar13[0x74] == 0 && puVar13[0x75] == 0) {
    return 0;
  }
  puVar15 = puVar13 + 0x78;
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  uVar8 = *puVar15;
  while( true ) {
    bVar18 = uVar8 == 0x7fffffff;
    if ((bVar18) && (bVar18 = (bool)hasExclusiveAccess(puVar15), bVar18)) {
      *puVar15 = uVar6;
    }
    if (((bVar18) || (iVar7 = FUN_0ca67ca8(puVar15), -1 < iVar7)) ||
       ((iVar7 != -4 && (iVar7 != -0x7d)))) break;
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar8 = *puVar15;
  }
  if (*(char *)(puVar13 + 0x48) == '\0') {
    if (*(char *)(puVar13 + 0x58) != '\0') goto LAB_0c967e74;
  }
  else {
    cVar9 = *(char *)((int)puVar13 + 0x105);
    if (*(char *)(puVar13 + 0x43) != cVar9) {
      if (*(char *)(puVar13 + 0x43) == '\0') {
        puVar13[0x44] = 0;
        puVar13[0x3e] = 0;
LAB_0c967c3e:
        puVar14 = puVar13 + 0x39;
        uVar4 = FUN_0c969874(puVar14);
        iVar7 = FUN_0c969a8c(puVar14,&uStack_30);
        if (-1 < iVar7) {
          if ((uStack_30 & 0xff) == 0) {
            iVar7 = FUN_0c969ec8(puVar14);
            if (iVar7 < 0) goto LAB_0c967c70;
            FUN_0ca545cc(uVar4);
          }
          FUN_0c9698d0(puVar14,0);
        }
      }
      else {
        puVar14 = puVar13 + 0x39;
        iVar7 = FUN_0c9697fc(puVar14,*(undefined1 *)**(undefined4 **)puVar13[0x38]);
        if (((-1 < iVar7) && (iVar7 = FUN_0c9697d4(puVar14,&uStack_30), -1 < iVar7)) &&
           ((uStack_30 & 0xff) < 4)) {
          puVar13[0x12] = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e620);
        }
        pbVar11 = (byte *)**(undefined4 **)puVar13[0x38];
        if (pbVar11[1] != 0xff) {
          FUN_0c969838(puVar14);
          pbVar11 = (byte *)**(undefined4 **)puVar13[0x38];
        }
        if (*pbVar11 < 4) {
          uVar4 = *(undefined4 *)((uint)*pbVar11 * 4 + 0x2ce0e630);
        }
        else {
          uVar4 = 0xffffffea;
        }
        puVar13[0x47] = uVar4;
        puVar13[0x42] = uVar4;
        FUN_0ca61a5c(2,&uStack_30);
        iVar7 = iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
        uVar6 = iStack_28 / 1000;
        puVar13[0x4c] = uStack_30 * 1000000 + uVar6;
        puVar13[0x4d] =
             iStack_2c +
             (((iVar7 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar7) -
             (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
             (uint)CARRY4(uStack_30 * 999999,uStack_30) +
             ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar6);
        if (*(char *)(puVar13 + 0x43) == '\0') goto LAB_0c967c3e;
        FUN_0c967ac0(puVar13);
      }
LAB_0c967c70:
      cVar9 = *(char *)(puVar13 + 0x43);
      *(char *)((int)puVar13 + 0x105) = cVar9;
    }
    *(undefined1 *)(puVar13 + 0x48) = 0;
    if (*(char *)(puVar13 + 0x58) == '\0') {
      iVar7 = puVar13[0x38];
      pcVar16 = *(code **)(*(int *)(iVar7 + 8) + 8);
      if (cVar9 != '\0') goto LAB_0c967caa;
LAB_0c967c92:
      if (*(char *)((int)puVar13 + 0x145) != '\0') goto LAB_0c967caa;
      uVar10 = 0;
      if (pcVar16 != (code *)0x0) {
        (*pcVar16)(*(undefined4 *)(iVar7 + 4),cVar9);
        cVar9 = *(char *)((int)puVar13 + 0x105);
        uVar10 = *(undefined1 *)((int)puVar13 + 0x145);
      }
    }
    else {
LAB_0c967e74:
      if (*(char *)((int)puVar13 + 0x145) != *(char *)(puVar13 + 0x53)) {
        if (*(char *)(puVar13 + 0x53) == '\0') {
          puVar13[0x54] = 0;
          puVar13[0x4e] = 0;
LAB_0c967e96:
          puVar14 = puVar13 + 0x39;
          iVar7 = FUN_0c969874(puVar14);
          iVar5 = FUN_0c9698a8(puVar14,&uStack_30);
          if (-1 < iVar5) {
            uVar6 = uStack_30 & 0xff;
            if (uVar6 == 2) {
              iVar5 = FUN_0c96990c(puVar14);
              if (iVar5 < 0) goto LAB_0c967eea;
              uVar6 = uStack_30 & 0xff;
            }
            if (uVar6 == 0) {
              uVar4 = FUN_0c969a58(puVar14);
              iVar5 = FUN_0c969ec8(puVar14,0);
              if (iVar5 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar4);
            }
            iVar5 = FUN_0c969ab4(puVar14,0);
            if ((-1 < iVar5) && ((uStack_30 & 0xff) == 2)) {
              FUN_0ca545cc(iVar7 << 1);
              FUN_0c969944(puVar14);
            }
          }
        }
        else {
          puVar14 = puVar13 + 0x39;
          iVar7 = FUN_0c9699e0(puVar14,*(undefined1 *)(**(int **)puVar13[0x38] + 2));
          if (((-1 < iVar7) && (iVar7 = FUN_0c9699b8(puVar14,&uStack_30), -1 < iVar7)) &&
             ((uStack_30 & 0xff) < 4)) {
            puVar13[0x2e] = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e610);
          }
          if (*(char *)(**(int **)puVar13[0x38] + 3) != -1) {
            FUN_0c969a1c(puVar14);
          }
          FUN_0ca61a5c(2,&uStack_30);
          iVar7 = iStack_2c +
                  ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                   (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
          uVar6 = iStack_28 / 1000;
          puVar13[0x5c] = uStack_30 * 1000000 + uVar6;
          puVar13[0x5d] =
               iStack_2c +
               (((iVar7 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar7) -
               (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
               (uint)CARRY4(uStack_30 * 999999,uStack_30) +
               ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar6);
          if (*(char *)(puVar13 + 0x53) == '\0') goto LAB_0c967e96;
          iVar7 = FUN_0c9698a8(puVar14,&cStack_31);
          if ((-1 < iVar7) && (iVar7 = FUN_0c969a8c(puVar14,&uStack_30), -1 < iVar7)) {
            if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
              uVar4 = FUN_0c969874(puVar14);
              iVar7 = FUN_0c96990c(puVar14);
              if (iVar7 < 0) goto LAB_0c967eea;
              FUN_0ca545cc(uVar4);
            }
            iVar7 = FUN_0c969ab4(puVar14,0xc);
            if (-1 < iVar7) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c967eea:
        *(undefined1 *)((int)puVar13 + 0x145) = *(undefined1 *)(puVar13 + 0x53);
      }
      iVar7 = puVar13[0x38];
      *(undefined1 *)(puVar13 + 0x58) = 0;
      cVar9 = *(char *)((int)puVar13 + 0x105);
      pcVar16 = *(code **)(*(int *)(iVar7 + 8) + 8);
      if (cVar9 == '\0') goto LAB_0c967c92;
LAB_0c967caa:
      if (pcVar16 != (code *)0x0) {
        (*pcVar16)(*(undefined4 *)(iVar7 + 4),1);
        cVar9 = *(char *)((int)puVar13 + 0x105);
      }
      uVar10 = *(undefined1 *)((int)puVar13 + 0x145);
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb6c,cVar9,uVar10);
  }
  if (*(char *)((int)puVar13 + 0x121) == '\0') {
    if (*(char *)((int)puVar13 + 0x161) != '\0') {
      uVar6 = puVar13[0x4e];
      goto LAB_0c967f3e;
    }
  }
  else {
    if (*(char *)((int)puVar13 + 0x105) == '\0') {
      *(undefined1 *)((int)puVar13 + 0x121) = 0;
    }
    else {
      uVar6 = puVar13[0x3e];
      if (puVar13[0x44] != uVar6) {
        fVar19 = 1e+06 / (float)(uint)puVar13[0x44];
        if ((int)((uint)(fVar19 < 25.1) << 0x1f) < 0) {
          uVar4 = 0xb;
LAB_0c968062:
          FUN_0c969798(puVar13 + 0x39,uVar4);
          FUN_0c967ac0(puVar13);
        }
        else {
          if ((int)((uint)(fVar19 < 50.1) << 0x1f) < 0) {
            uVar4 = 10;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar19 < 100.1) << 0x1f) < 0) {
            uVar4 = 9;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar19 < 200.1) << 0x1f) < 0) {
            uVar4 = 8;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar19 < 400.1) << 0x1f) < 0) {
            uVar4 = 7;
            goto LAB_0c968062;
          }
          if ((int)((uint)(fVar19 < 800.1) << 0x1f) < 0) {
            uVar4 = 6;
LAB_0c96860e:
            FUN_0c969798(puVar13 + 0x39,uVar4);
          }
          else {
            if ((int)((uint)(fVar19 < 1600.1) << 0x1f) < 0) {
              uVar4 = 5;
              goto LAB_0c96860e;
            }
            FUN_0c969798(puVar13 + 0x39,5);
          }
          puVar14 = puVar13 + 0x39;
          iVar7 = FUN_0c9698a8(puVar14,&cStack_31);
          if ((-1 < iVar7) && (iVar7 = FUN_0c969a8c(puVar14,&uStack_30), -1 < iVar7)) {
            if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
              uVar4 = FUN_0c969874(puVar14);
              iVar7 = FUN_0c96990c(puVar14);
              if (iVar7 < 0) goto LAB_0c96806c;
              FUN_0ca545cc(uVar4);
            }
            iVar7 = FUN_0c9698d0(puVar14,3);
            if (-1 < iVar7) {
              FUN_0ca545cc(200);
            }
          }
        }
LAB_0c96806c:
        puVar13[0x4a] = 0;
        puVar13[0x4b] = 0;
        uVar6 = puVar13[0x44];
      }
      puVar13[0x3e] = uVar6;
      puVar13[0x49] = uVar6;
      *(undefined1 *)((int)puVar13 + 0x121) = 0;
      if ((*(char *)(puVar13 + 0x13) != '\0') && (*(char *)((int)puVar13 + 0x4e) != '\0')) {
        *(char *)(puVar13 + 0x14) = (char)((uint)puVar13[0x10] / uVar6);
        if (*(char *)(puVar13 + 0x19) != '\0') {
          puVar13[0x18] = puVar13[0x10];
          *(undefined1 *)(puVar13 + 0x19) = 0;
        }
      }
      if ((*(char *)(puVar13 + 0x2f) != '\0') && (*(char *)((int)puVar13 + 0xbe) != '\0')) {
        *(char *)(puVar13 + 0x30) = (char)((uint)puVar13[0x2c] / uVar6);
        if (*(char *)(puVar13 + 0x35) != '\0') {
          puVar13[0x34] = puVar13[0x2c];
          *(undefined1 *)(puVar13 + 0x35) = 0;
        }
      }
    }
    uVar6 = puVar13[0x4e];
    if (*(char *)((int)puVar13 + 0x161) != '\0') {
LAB_0c967f3e:
      if (*(char *)((int)puVar13 + 0x145) == '\0') {
        *(undefined1 *)((int)puVar13 + 0x161) = 0;
      }
      else {
        if (puVar13[0x54] != uVar6) {
          fVar19 = 1e+06 / (float)(uint)puVar13[0x54];
          if ((int)((uint)(fVar19 < 25.1) << 0x1f) < 0) {
            iVar7 = 0;
LAB_0c967f74:
            uVar10 = *(undefined1 *)(iVar7 * 8 + 0x2ce0e674);
          }
          else {
            if ((int)((uint)(fVar19 < 50.1) << 0x1f) < 0) {
              iVar7 = 1;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar19 < 100.1) << 0x1f) < 0) {
              iVar7 = 2;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar19 < 200.1) << 0x1f) < 0) {
              iVar7 = 3;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar19 < 400.1) << 0x1f) < 0) {
              iVar7 = 4;
              goto LAB_0c967f74;
            }
            if ((int)((uint)(fVar19 < 800.1) << 0x1f) < 0) {
              iVar7 = 5;
              goto LAB_0c967f74;
            }
            uVar10 = 6;
          }
          FUN_0c96997c(puVar13 + 0x39,uVar10);
          puVar13[0x5a] = 0;
          puVar13[0x5b] = 0;
          uVar6 = puVar13[0x54];
        }
        puVar13[0x4e] = uVar6;
        puVar13[0x59] = uVar6;
        *(undefined1 *)((int)puVar13 + 0x161) = 0;
        if ((*(char *)(puVar13 + 0x13) != '\0') && (*(char *)((int)puVar13 + 0x4f) != '\0')) {
          *(char *)(puVar13 + 0x14) = (char)((uint)puVar13[0x10] / uVar6);
          if (*(char *)(puVar13 + 0x19) != '\0') {
            puVar13[0x18] = puVar13[0x10];
            *(undefined1 *)(puVar13 + 0x19) = 0;
          }
        }
        if ((*(char *)(puVar13 + 0x2f) != '\0') && (*(char *)((int)puVar13 + 0xbf) != '\0')) {
          *(char *)(puVar13 + 0x30) = (char)((uint)puVar13[0x2c] / uVar6);
          if (*(char *)(puVar13 + 0x35) != '\0') {
            puVar13[0x34] = puVar13[0x2c];
            *(undefined1 *)(puVar13 + 0x35) = 0;
          }
        }
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2cced740,puVar13[0x3e],uVar6);
  }
  if ((*(char *)((int)puVar13 + 0x122) != '\0') || (*(char *)((int)puVar13 + 0x162) != '\0')) {
    uVar6 = (uint)*(byte *)((int)puVar13 + 0x105);
    if (uVar6 != 0) {
      uVar6 = (uint)puVar13[0x45] / (uint)puVar13[0x44];
    }
    uVar8 = (uint)*(byte *)((int)puVar13 + 0x145);
    puVar13[0x40] = uVar6;
    if (uVar8 != 0) {
      uVar8 = (uint)puVar13[0x55] / (uint)puVar13[0x54];
    }
    puVar13[0x50] = uVar8;
    if (*(char *)((int)puVar13 + 0x122) != '\0') {
      if (uVar6 == 0) {
        FUN_0c969b84(puVar13 + 0x39);
        *(undefined1 *)(puVar13 + 0x41) = 0;
      }
      else if (*(char *)(puVar13 + 0x41) == '\0') {
        *(undefined1 *)(puVar13 + 0x41) = 1;
        FUN_0c969b84(puVar13 + 0x39);
      }
      *(undefined1 *)((int)puVar13 + 0x122) = 0;
    }
    puVar14 = puVar13 + 0x39;
    if (*(char *)((int)puVar13 + 0x162) != '\0') {
      if (puVar13[0x50] == 0) {
        FUN_0c969c40(puVar14,0);
        *(undefined1 *)(puVar13 + 0x51) = 0;
      }
      else if (*(char *)(puVar13 + 0x51) == '\0') {
        *(undefined1 *)(puVar13 + 0x51) = 1;
        FUN_0c969c40(puVar14);
      }
      *(undefined1 *)((int)puVar13 + 0x162) = 0;
    }
    puVar13[0x3f] = puVar13[0x45];
    puVar13[0x4f] = puVar13[0x55];
    if ((*(char *)(puVar13 + 0x41) == '\0') && (*(char *)(puVar13 + 0x51) == '\0')) {
      *(undefined1 *)(puVar13 + 0x72) = 0;
      FUN_0c969b30(puVar14,0);
      puVar13[0x6c] = 0;
      puVar13[0x6d] = 0;
      FUN_0ca6c348(0,puVar13 + 0x66);
    }
    else {
      FUN_0c969b30(puVar14,0);
      uVar8 = puVar13[0x40];
      uVar6 = puVar13[0x50];
      if ((uVar8 == 0) || (uVar6 == 0)) {
        iVar7 = (uVar8 + uVar6) * 8;
      }
      else {
        uVar12 = uVar8;
        if (uVar8 < uVar6) {
          uVar12 = uVar6;
        }
        iVar7 = uVar12 << 4;
      }
      puVar13[0x6c] = uVar8 + uVar6;
      puVar13[0x6d] = iVar7;
      FUN_0c969cfc(puVar14);
      FUN_0c969b30(puVar14,1);
      uVar6 = puVar13[0x3f];
      if (uVar6 <= (uint)puVar13[0x4f]) {
        uVar6 = puVar13[0x4f];
      }
      fVar19 = (float)uVar6 * 5.0;
      uVar8 = (uint)(0.0 < fVar19) * (int)fVar19;
      fVar19 = (float)uVar6 * 8.0;
      puVar13[0x6f] = (uint)(0.0 < fVar19) * (int)fVar19;
      puVar13[0x6e] = uVar8;
      FUN_0ca6c144(0,puVar13 + 0x66,&UNK_0c969091,puVar13,uVar8 / 100,0);
      if (*(char *)(puVar13 + 0x72) == '\0') {
        *(undefined1 *)(puVar13 + 0x72) = 1;
        FUN_0c969d30(puVar14);
      }
    }
    FUN_0c983d1c(0x2ce0e6a4,0x2ccedb84,puVar13[0x6c],puVar13[0x6d],puVar13[0x3f],puVar13[0x40],
                 puVar13[0x4f],puVar13[0x50]);
  }
  uVar6 = (uint)*(byte *)((int)puVar13 + 0x123);
  if (uVar6 == 0) goto LAB_0c9682ea;
  uVar4 = puVar13[0x47];
  switch(uVar4) {
  case 2:
    uVar6 = FUN_0c9697fc(puVar13 + 0x39,3);
    break;
  default:
    uVar6 = 0xffffffea;
    goto LAB_0c9682d8;
  case 4:
    uVar6 = FUN_0c9697fc(puVar13 + 0x39,2);
    break;
  case 8:
    uVar6 = FUN_0c9697fc(puVar13 + 0x39,1);
    break;
  case 0x10:
    uVar6 = FUN_0c9697fc(puVar13 + 0x39,0);
  }
  if ((-1 < (int)uVar6) && (uVar6 = FUN_0c9697d4(puVar13 + 0x39,&uStack_30), -1 < (int)uVar6)) {
    if ((uStack_30 & 0xff) < 4) {
      uVar6 = 0;
      puVar13[0x12] = *(undefined4 *)((uStack_30 & 0xff) * 4 + 0x2ce0e620);
    }
    else {
      uVar6 = 0xffffffea;
    }
  }
  uVar4 = puVar13[0x47];
LAB_0c9682d8:
  puVar13[0x42] = uVar4;
  *(undefined1 *)((int)puVar13 + 0x123) = 0;
  FUN_0c983d1c(0x2ce0e6a4,0x2cced794);
LAB_0c9682ea:
  if (*(char *)((int)puVar13 + 0x1f1) != '\0') {
    FUN_0c983d1c(0x2ce0e6a4,0x2cced7a8);
    FUN_0c969dd0(puVar13 + 0x39);
    FUN_0ca61a5c(2,&uStack_30);
    *(undefined1 *)((int)puVar13 + 0x1f1) = 0;
    iVar7 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar8 = iStack_28 / 1000;
    puVar13[0x5e] = uStack_30 * 1000000 + uVar8;
    puVar13[0x60] = 0;
    puVar13[0x61] = 0;
    puVar13[0x62] = 0;
    puVar13[99] = 0;
    puVar13[0x76] = 0;
    puVar13[0x77] = 0;
    puVar13[0x5f] =
         iStack_2c +
         (((iVar7 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar7) -
         (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
         (uint)CARRY4(uStack_30 * 999999,uStack_30) +
         ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar8);
  }
  *(undefined8 *)(puVar13 + 0x74) = 0;
  iVar7 = FUN_0c96a4a4(puVar13 + 0x7e,*(undefined1 *)(puVar13 + 0x13),
                       *(undefined1 *)(puVar13 + 0x2f),puVar13[0x6f]);
  ExclusiveAccess(puVar15);
  bVar18 = *puVar15 != (*puVar15 & 0x7fffffff);
  if (!bVar18) {
    *puVar15 = 0x7fffffff;
    iVar7 = 0;
  }
  if (bVar18 || iVar7 != 0) {
    FUN_0ca67ffc(puVar15);
  }
  iVar7 = 0;
  puVar14 = puVar13;
  if (*(char *)(puVar13 + 0x13) == '\0') goto LAB_0c968348;
  while( true ) {
    puVar14 = puVar13;
    if (puVar13[0x18] != 0) {
      (*(code *)puVar13[4])(puVar13[7]);
      FUN_0c983d1c(0x2ce0e6a4,0x2cced7b8,iVar7,puVar13[0x18]);
    }
LAB_0c968348:
    puVar14[0x18] = 0;
    if (iVar7 != 0) break;
    puVar13 = puVar14 + 0x1c;
    iVar7 = 1;
    if (*(char *)(puVar14 + 0x2f) == '\0') {
      puVar14[0x34] = 0;
      return uVar6;
    }
  }
  return uVar6;
}


