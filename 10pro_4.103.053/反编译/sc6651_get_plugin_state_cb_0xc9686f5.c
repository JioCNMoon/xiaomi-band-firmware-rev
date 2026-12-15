// sc6651_get_plugin_state_cb @ 0xc9686f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_get_plugin_state_cb(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  undefined1 uVar11;
  byte *pbVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint *puVar17;
  code *pcVar18;
  int *piVar19;
  bool bVar20;
  uint in_fpscr;
  float fVar21;
  char cStack_31;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_1c;
  
  if ((param_1 == (undefined4 *)0x0) || (param_3 == (uint *)0x0)) {
    func_0x0ca3dfe4(_DAT_0c9688a4,0xb9f,0);
  }
  else {
    func_0x0c983d1c(_DAT_0c96889c,_DAT_0c968898,*param_1,*param_3);
    uVar7 = *(uint *)(param_1[0x1a] + 0x10);
    if (uVar7 < *param_3) {
      *param_3 = uVar7;
      bVar1 = *(byte *)(param_1 + 0x1b);
    }
    else {
      uVar7 = *(uint *)(param_1[0x1a] + 0x18);
      if (*param_3 < uVar7) {
        *param_3 = uVar7;
      }
      bVar1 = *(byte *)(param_1 + 0x1b);
    }
    uVar7 = (uint)bVar1;
    puVar15 = param_1 + uVar7 * -0x1c;
    if (uVar7 == 0) {
      piVar19 = puVar15 + 0x78;
      iVar8 = *(int *)(*_DAT_0c9688a0 + 0x34);
      bVar20 = *piVar19 == 0x7fffffff;
      piVar14 = _DAT_0c9688a0;
      if (!bVar20) goto LAB_0c968758;
LAB_0c968750:
      bVar20 = (bool)hasExclusiveAccess(piVar19);
      if (bVar20) {
        *piVar19 = iVar8;
      }
LAB_0c968758:
      do {
        if (bVar20) {
LAB_0c96875a:
          uVar9 = param_1[0x10];
          uVar7 = *param_3;
          uVar13 = uVar9 * *(int *)(param_1[0x1a] + 0xc);
          if (uVar13 < uVar7) {
            *param_3 = uVar13;
            uVar7 = uVar13;
          }
          else if (uVar7 < uVar9) {
            *param_3 = uVar9;
            uVar7 = uVar9;
          }
          param_1[0x11] = uVar7;
          iVar8 = func_0x0c9679f8(puVar15);
          uVar7 = puVar15[0x45];
          goto LAB_0c96877a;
        }
        piStack_1c = piVar14;
        iVar8 = func_0x0ca67ca8(piVar19);
        if ((-1 < iVar8) || ((iVar8 != -4 && (iVar8 != -0x7d)))) goto LAB_0c96875a;
        iVar8 = *(int *)(*piStack_1c + 0x34);
        piVar14 = piStack_1c;
        if (*piVar19 == 0x7fffffff) goto LAB_0c968750;
        bVar20 = false;
      } while( true );
    }
    if (uVar7 == 1) {
      piVar19 = puVar15 + 0x78;
      iVar8 = *(int *)(*_DAT_0c9688a0 + 0x34);
      bVar20 = *piVar19 == 0x7fffffff;
      piVar14 = _DAT_0c9688a0;
      if (!bVar20) goto LAB_0c9687e8;
LAB_0c9687e0:
      bVar20 = (bool)hasExclusiveAccess(piVar19);
      if (bVar20) {
        *piVar19 = iVar8;
      }
LAB_0c9687e8:
      while (!bVar20) {
        piStack_1c = piVar14;
        iVar8 = func_0x0ca67ca8(piVar19);
        if ((-1 < iVar8) || ((iVar8 != -4 && (iVar8 != -0x7d)))) break;
        iVar8 = *(int *)(*piStack_1c + 0x34);
        piVar14 = piStack_1c;
        if (*piVar19 == 0x7fffffff) goto LAB_0c9687e0;
        bVar20 = false;
      }
      uVar9 = param_1[0x10];
      uVar7 = *param_3;
      uVar13 = uVar9 * *(int *)(param_1[0x1a] + 0xc);
      if (uVar13 < uVar7) {
        *param_3 = uVar13;
        uVar7 = uVar13;
      }
      else if (uVar7 < uVar9) {
        *param_3 = uVar9;
        uVar7 = uVar9;
      }
      param_1[0x11] = uVar7;
      iVar8 = func_0x0c967930(puVar15);
      uVar7 = puVar15[0x55];
LAB_0c96877a:
      puVar17 = puVar15 + 0x78;
      *param_3 = uVar7;
      ExclusiveAccess(puVar17);
      bVar20 = *puVar17 != (*puVar17 & 0x7fffffff);
      if (!bVar20) {
        *puVar17 = 0x7fffffff;
        iVar8 = 0;
      }
      if (bVar20 || iVar8 != 0) {
        func_0x0ca67ffc(puVar17);
      }
      piVar14 = _DAT_0c967f0c;
      if (*(char *)(puVar15 + 0x72) != '\0') {
        return 0;
      }
      if (puVar15[0x74] == 0 && puVar15[0x75] == 0) {
        return 0;
      }
      puVar17 = puVar15 + 0x78;
      uVar7 = *(uint *)(*_DAT_0c967f0c + 0x34);
      bVar20 = *puVar17 == 0x7fffffff;
      if (!bVar20) goto LAB_0c967c0e;
LAB_0c967c08:
      bVar20 = (bool)hasExclusiveAccess(puVar17);
      if (bVar20) {
        *puVar17 = uVar7;
      }
LAB_0c967c0e:
      do {
        if (((bVar20) || (iVar8 = func_0x0ca67ca8(puVar17), -1 < iVar8)) ||
           ((iVar8 != -4 && (iVar8 != -0x7d)))) {
          if (*(char *)(puVar15 + 0x48) == '\0') {
            if (*(char *)(puVar15 + 0x58) != '\0') goto LAB_0c967e74;
          }
          else {
            cVar10 = *(char *)((int)puVar15 + 0x105);
            if (*(char *)(puVar15 + 0x43) != cVar10) {
              if (*(char *)(puVar15 + 0x43) == '\0') {
                puVar15[0x44] = 0;
                puVar15[0x3e] = 0;
LAB_0c967c3e:
                puVar16 = puVar15 + 0x39;
                uVar5 = func_0x0c969874(puVar16);
                iVar8 = func_0x0c969a8c(puVar16,&uStack_30);
                if (-1 < iVar8) {
                  if ((uStack_30 & 0xff) == 0) {
                    iVar8 = func_0x0c969ec8(puVar16);
                    if (iVar8 < 0) goto LAB_0c967c70;
                    func_0x0ca545cc(uVar5);
                  }
                  func_0x0c9698d0(puVar16,0);
                }
              }
              else {
                puVar16 = puVar15 + 0x39;
                iVar8 = func_0x0c9697fc(puVar16,*(undefined1 *)**(undefined4 **)puVar15[0x38]);
                if (((-1 < iVar8) && (iVar8 = func_0x0c9697d4(puVar16,&uStack_30), -1 < iVar8)) &&
                   ((uStack_30 & 0xff) < 4)) {
                  puVar15[0x12] = *(undefined4 *)(_DAT_0c9682c8 + (uStack_30 & 0xff) * 4);
                }
                pbVar12 = (byte *)**(undefined4 **)puVar15[0x38];
                if (pbVar12[1] != 0xff) {
                  func_0x0c969838(puVar16);
                  pbVar12 = (byte *)**(undefined4 **)puVar15[0x38];
                }
                if (*pbVar12 < 4) {
                  uVar5 = *(undefined4 *)(_DAT_0c9682cc + (uint)*pbVar12 * 4);
                }
                else {
                  uVar5 = 0xffffffea;
                }
                puVar15[0x47] = uVar5;
                puVar15[0x42] = uVar5;
                func_0x0ca61a5c(2,&uStack_30);
                iVar8 = iStack_2c +
                        ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                         (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                        (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
                uVar7 = (int)((longlong)_DAT_0c9682d0 * (longlong)iStack_28 >> 0x26) -
                        (iStack_28 >> 0x1f);
                puVar15[0x4c] = uStack_30 * 1000000 + uVar7;
                puVar15[0x4d] =
                     iStack_2c +
                     (((iVar8 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar8) -
                     (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                     (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                     ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar7);
                if (*(char *)(puVar15 + 0x43) == '\0') goto LAB_0c967c3e;
                func_0x0c967ac0(puVar15);
              }
LAB_0c967c70:
              cVar10 = *(char *)(puVar15 + 0x43);
              *(char *)((int)puVar15 + 0x105) = cVar10;
            }
            *(undefined1 *)(puVar15 + 0x48) = 0;
            if (*(char *)(puVar15 + 0x58) == '\0') {
              iVar8 = puVar15[0x38];
              pcVar18 = *(code **)(*(int *)(iVar8 + 8) + 8);
              if (cVar10 == '\0') goto LAB_0c967c92;
LAB_0c967caa:
              if (pcVar18 != (code *)0x0) {
                (*pcVar18)(*(undefined4 *)(iVar8 + 4),1);
                cVar10 = *(char *)((int)puVar15 + 0x105);
              }
              uVar11 = *(undefined1 *)((int)puVar15 + 0x145);
            }
            else {
LAB_0c967e74:
              if (*(char *)((int)puVar15 + 0x145) != *(char *)(puVar15 + 0x53)) {
                if (*(char *)(puVar15 + 0x53) == '\0') {
                  puVar15[0x54] = 0;
                  puVar15[0x4e] = 0;
LAB_0c967e96:
                  puVar16 = puVar15 + 0x39;
                  iVar8 = func_0x0c969874(puVar16);
                  iVar6 = func_0x0c9698a8(puVar16,&uStack_30);
                  if (-1 < iVar6) {
                    uVar7 = uStack_30 & 0xff;
                    if (uVar7 == 2) {
                      iVar6 = func_0x0c96990c(puVar16);
                      if (iVar6 < 0) goto LAB_0c967eea;
                      uVar7 = uStack_30 & 0xff;
                    }
                    if (uVar7 == 0) {
                      uVar5 = func_0x0c969a58(puVar16);
                      iVar6 = func_0x0c969ec8(puVar16,0);
                      if (iVar6 < 0) goto LAB_0c967eea;
                      func_0x0ca545cc(uVar5);
                    }
                    iVar6 = func_0x0c969ab4(puVar16,0);
                    if ((-1 < iVar6) && ((uStack_30 & 0xff) == 2)) {
                      func_0x0ca545cc(iVar8 << 1);
                      func_0x0c969944(puVar16);
                    }
                  }
                }
                else {
                  puVar16 = puVar15 + 0x39;
                  iVar8 = func_0x0c9699e0(puVar16,*(undefined1 *)(**(int **)puVar15[0x38] + 2));
                  if (((-1 < iVar8) && (iVar8 = func_0x0c9699b8(puVar16,&uStack_30), -1 < iVar8)) &&
                     ((uStack_30 & 0xff) < 4)) {
                    puVar15[0x2e] = *(undefined4 *)(_DAT_0c9682c4 + (uStack_30 & 0xff) * 4);
                  }
                  if (*(char *)(**(int **)puVar15[0x38] + 3) != -1) {
                    func_0x0c969a1c(puVar16);
                  }
                  func_0x0ca61a5c(2,&uStack_30);
                  iVar8 = iStack_2c +
                          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17)
                          + (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
                  uVar7 = (int)((longlong)_DAT_0c9682d0 * (longlong)iStack_28 >> 0x26) -
                          (iStack_28 >> 0x1f);
                  puVar15[0x5c] = uStack_30 * 1000000 + uVar7;
                  puVar15[0x5d] =
                       iStack_2c +
                       (((iVar8 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar8) -
                       (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                       (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                       ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar7);
                  if (*(char *)(puVar15 + 0x53) == '\0') goto LAB_0c967e96;
                  iVar8 = func_0x0c9698a8(puVar16,&cStack_31);
                  if ((-1 < iVar8) && (iVar8 = func_0x0c969a8c(puVar16,&uStack_30), -1 < iVar8)) {
                    if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
                      uVar5 = func_0x0c969874(puVar16);
                      iVar8 = func_0x0c96990c(puVar16);
                      if (iVar8 < 0) goto LAB_0c967eea;
                      func_0x0ca545cc(uVar5);
                    }
                    iVar8 = func_0x0c969ab4(puVar16,0xc);
                    if (-1 < iVar8) {
                      func_0x0ca545cc(200);
                    }
                  }
                }
LAB_0c967eea:
                *(undefined1 *)((int)puVar15 + 0x145) = *(undefined1 *)(puVar15 + 0x53);
              }
              iVar8 = puVar15[0x38];
              *(undefined1 *)(puVar15 + 0x58) = 0;
              cVar10 = *(char *)((int)puVar15 + 0x105);
              pcVar18 = *(code **)(*(int *)(iVar8 + 8) + 8);
              if (cVar10 != '\0') goto LAB_0c967caa;
LAB_0c967c92:
              if (*(char *)((int)puVar15 + 0x145) != '\0') goto LAB_0c967caa;
              uVar11 = 0;
              if (pcVar18 != (code *)0x0) {
                (*pcVar18)(*(undefined4 *)(iVar8 + 4),cVar10);
                cVar10 = *(char *)((int)puVar15 + 0x105);
                uVar11 = *(undefined1 *)((int)puVar15 + 0x145);
              }
            }
            func_0x0c983d1c(_DAT_0c967f14,_DAT_0c967f10,cVar10,uVar11);
          }
          if (*(char *)((int)puVar15 + 0x121) == '\0') {
            if (*(char *)((int)puVar15 + 0x161) != '\0') {
              uVar7 = puVar15[0x4e];
              goto LAB_0c967f3e;
            }
          }
          else {
            if (*(char *)((int)puVar15 + 0x105) == '\0') {
              *(undefined1 *)((int)puVar15 + 0x121) = 0;
            }
            else {
              uVar7 = puVar15[0x3e];
              if (puVar15[0x44] != uVar7) {
                fVar21 = (float)VectorUnsignedToFloat(puVar15[0x44],(byte)(in_fpscr >> 0x16) & 3);
                fVar21 = fRam0c9682b4 / fVar21;
                in_fpscr = in_fpscr & 0xfffffff;
                if (fVar21 < fRam0c9682b8) {
                  uVar5 = 0xb;
LAB_0c968062:
                  func_0x0c969798(puVar15 + 0x39,uVar5);
                  func_0x0c967ac0(puVar15);
                }
                else {
                  if (fVar21 < fRam0c9682bc) {
                    uVar5 = 10;
                    goto LAB_0c968062;
                  }
                  if (fVar21 < fRam0c9682c0) {
                    uVar5 = 9;
                    goto LAB_0c968062;
                  }
                  if (fVar21 < fRam0c9685e4) {
                    uVar5 = 8;
                    goto LAB_0c968062;
                  }
                  if (fVar21 < fRam0c9685e8) {
                    uVar5 = 7;
                    goto LAB_0c968062;
                  }
                  if (fRam0c9685f0 <= fVar21) {
                    if (fVar21 < fRam0c9685f4) {
                      uVar5 = 5;
                      goto LAB_0c96860e;
                    }
                    func_0x0c969798(puVar15 + 0x39,5);
                  }
                  else {
                    uVar5 = 6;
LAB_0c96860e:
                    func_0x0c969798(puVar15 + 0x39,uVar5);
                  }
                  puVar16 = puVar15 + 0x39;
                  iVar8 = func_0x0c9698a8(puVar16,&cStack_31);
                  if ((-1 < iVar8) && (iVar8 = func_0x0c969a8c(puVar16,&uStack_30), -1 < iVar8)) {
                    if ((cStack_31 == '\x02') && ((uStack_30 & 0xfb) == 0)) {
                      uVar5 = func_0x0c969874(puVar16);
                      iVar8 = func_0x0c96990c(puVar16);
                      if (iVar8 < 0) goto LAB_0c96806c;
                      func_0x0ca545cc(uVar5);
                    }
                    iVar8 = func_0x0c9698d0(puVar16,3);
                    if (-1 < iVar8) {
                      func_0x0ca545cc(200);
                    }
                  }
                }
LAB_0c96806c:
                puVar15[0x4a] = 0;
                puVar15[0x4b] = 0;
                uVar7 = puVar15[0x44];
              }
              puVar15[0x3e] = uVar7;
              puVar15[0x49] = uVar7;
              *(undefined1 *)((int)puVar15 + 0x121) = 0;
              if ((*(char *)(puVar15 + 0x13) != '\0') && (*(char *)((int)puVar15 + 0x4e) != '\0')) {
                *(char *)(puVar15 + 0x14) = (char)((uint)puVar15[0x10] / uVar7);
                if (*(char *)(puVar15 + 0x19) != '\0') {
                  puVar15[0x18] = puVar15[0x10];
                  *(undefined1 *)(puVar15 + 0x19) = 0;
                }
              }
              if ((*(char *)(puVar15 + 0x2f) != '\0') && (*(char *)((int)puVar15 + 0xbe) != '\0')) {
                *(char *)(puVar15 + 0x30) = (char)((uint)puVar15[0x2c] / uVar7);
                if (*(char *)(puVar15 + 0x35) != '\0') {
                  puVar15[0x34] = puVar15[0x2c];
                  *(undefined1 *)(puVar15 + 0x35) = 0;
                }
              }
            }
            uVar7 = puVar15[0x4e];
            if (*(char *)((int)puVar15 + 0x161) != '\0') {
LAB_0c967f3e:
              if (*(char *)((int)puVar15 + 0x145) == '\0') {
                *(undefined1 *)((int)puVar15 + 0x161) = 0;
              }
              else {
                if (puVar15[0x54] != uVar7) {
                  fVar21 = (float)VectorUnsignedToFloat(puVar15[0x54],(byte)(in_fpscr >> 0x16) & 3);
                  fVar21 = fRam0c967f28 / fVar21;
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fRam0c967f2c <= fVar21) {
                    if (fVar21 < fRam0c9685d8) {
                      iVar8 = 1;
                      goto LAB_0c967f74;
                    }
                    if (fVar21 < fRam0c9685dc) {
                      iVar8 = 2;
                      goto LAB_0c967f74;
                    }
                    if (fVar21 < fRam0c9685e4) {
                      iVar8 = 3;
                      goto LAB_0c967f74;
                    }
                    if (fVar21 < fRam0c9685e8) {
                      iVar8 = 4;
                      goto LAB_0c967f74;
                    }
                    if (fVar21 < fRam0c9685f0) {
                      iVar8 = 5;
                      goto LAB_0c967f74;
                    }
                    uVar11 = 6;
                  }
                  else {
                    iVar8 = 0;
LAB_0c967f74:
                    uVar11 = *(undefined1 *)(_DAT_0c9682b0 + iVar8 * 8);
                  }
                  func_0x0c96997c(puVar15 + 0x39,uVar11);
                  puVar15[0x5a] = 0;
                  puVar15[0x5b] = 0;
                  uVar7 = puVar15[0x54];
                }
                puVar15[0x4e] = uVar7;
                puVar15[0x59] = uVar7;
                *(undefined1 *)((int)puVar15 + 0x161) = 0;
                if ((*(char *)(puVar15 + 0x13) != '\0') && (*(char *)((int)puVar15 + 0x4f) != '\0'))
                {
                  *(char *)(puVar15 + 0x14) = (char)((uint)puVar15[0x10] / uVar7);
                  if (*(char *)(puVar15 + 0x19) != '\0') {
                    puVar15[0x18] = puVar15[0x10];
                    *(undefined1 *)(puVar15 + 0x19) = 0;
                  }
                }
                if ((*(char *)(puVar15 + 0x2f) != '\0') && (*(char *)((int)puVar15 + 0xbf) != '\0'))
                {
                  *(char *)(puVar15 + 0x30) = (char)((uint)puVar15[0x2c] / uVar7);
                  if (*(char *)(puVar15 + 0x35) != '\0') {
                    puVar15[0x34] = puVar15[0x2c];
                    *(undefined1 *)(puVar15 + 0x35) = 0;
                  }
                }
              }
            }
            func_0x0c983d1c(_DAT_0c967f14,_DAT_0c967f18,puVar15[0x3e],uVar7);
          }
          if ((*(char *)((int)puVar15 + 0x122) != '\0') || (*(char *)((int)puVar15 + 0x162) != '\0')
             ) {
            uVar7 = 0;
            if (*(char *)((int)puVar15 + 0x105) != '\0') {
              uVar7 = (uint)puVar15[0x45] / (uint)puVar15[0x44];
            }
            puVar15[0x40] = uVar7;
            uVar9 = 0;
            if (*(char *)((int)puVar15 + 0x145) != '\0') {
              uVar9 = (uint)puVar15[0x55] / (uint)puVar15[0x54];
            }
            puVar15[0x50] = uVar9;
            if (*(char *)((int)puVar15 + 0x122) != '\0') {
              if (uVar7 == 0) {
                func_0x0c969b84(puVar15 + 0x39);
                *(undefined1 *)(puVar15 + 0x41) = 0;
              }
              else if (*(char *)(puVar15 + 0x41) == '\0') {
                *(undefined1 *)(puVar15 + 0x41) = 1;
                func_0x0c969b84(puVar15 + 0x39);
              }
              *(undefined1 *)((int)puVar15 + 0x122) = 0;
            }
            puVar16 = puVar15 + 0x39;
            if (*(char *)((int)puVar15 + 0x162) != '\0') {
              if (puVar15[0x50] == 0) {
                func_0x0c969c40(puVar16,0);
                *(undefined1 *)(puVar15 + 0x51) = 0;
              }
              else if (*(char *)(puVar15 + 0x51) == '\0') {
                *(undefined1 *)(puVar15 + 0x51) = 1;
                func_0x0c969c40(puVar16);
              }
              *(undefined1 *)((int)puVar15 + 0x162) = 0;
            }
            puVar15[0x3f] = puVar15[0x45];
            puVar15[0x4f] = puVar15[0x55];
            if ((*(char *)(puVar15 + 0x41) == '\0') && (*(char *)(puVar15 + 0x51) == '\0')) {
              *(undefined1 *)(puVar15 + 0x72) = 0;
              func_0x0c969b30(puVar16,0);
              puVar15[0x6c] = 0;
              puVar15[0x6d] = 0;
              func_0x0ca6c348(0,puVar15 + 0x66);
            }
            else {
              func_0x0c969b30(puVar16,0);
              uVar9 = puVar15[0x40];
              uVar7 = puVar15[0x50];
              if ((uVar9 == 0) || (uVar7 == 0)) {
                iVar8 = (uVar9 + uVar7) * 8;
              }
              else {
                uVar13 = uVar9;
                if (uVar9 < uVar7) {
                  uVar13 = uVar7;
                }
                iVar8 = uVar13 << 4;
              }
              puVar15[0x6c] = uVar9 + uVar7;
              puVar15[0x6d] = iVar8;
              func_0x0c969cfc(puVar16);
              func_0x0c969b30(puVar16,1);
              uVar7 = puVar15[0x3f];
              if (uVar7 <= (uint)puVar15[0x4f]) {
                uVar7 = puVar15[0x4f];
              }
              fVar21 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
              uVar7 = (uint)(0.0 < fVar21 * 5.0) * (int)(fVar21 * 5.0);
              uVar2 = (ulonglong)_DAT_0c967f24;
              puVar15[0x6f] = (uint)(0.0 < fVar21 * 8.0) * (int)(fVar21 * 8.0);
              puVar15[0x6e] = uVar7;
              func_0x0ca6c144(0,puVar15 + 0x66,_DAT_0c967f1c,puVar15,(uint)(uVar2 * uVar7 >> 0x25),0
                             );
              if (*(char *)(puVar15 + 0x72) == '\0') {
                *(undefined1 *)(puVar15 + 0x72) = 1;
                func_0x0c969d30(puVar16);
              }
            }
            func_0x0c983d1c(_DAT_0c967f14,_DAT_0c967f20,puVar15[0x6c],puVar15[0x6d],puVar15[0x3f],
                            puVar15[0x40],puVar15[0x4f],puVar15[0x50]);
          }
          iVar8 = 0;
          if (*(char *)((int)puVar15 + 0x123) == '\0') goto LAB_0c9682ea;
          uVar5 = puVar15[0x47];
          switch(uVar5) {
          case 2:
            iVar8 = func_0x0c9697fc(puVar15 + 0x39,3);
            break;
          default:
            iVar8 = -0x16;
            goto code_r0x0c9682d8;
          case 4:
            iVar8 = func_0x0c9697fc(puVar15 + 0x39,2);
            break;
          case 8:
            iVar8 = func_0x0c9697fc(puVar15 + 0x39,1);
            break;
          case 0x10:
            iVar8 = func_0x0c9697fc(puVar15 + 0x39,0);
          }
          if ((-1 < iVar8) && (iVar8 = func_0x0c9697d4(puVar15 + 0x39,&uStack_30), -1 < iVar8)) {
            if ((uStack_30 & 0xff) < 4) {
              iVar8 = 0;
              puVar15[0x12] = *(undefined4 *)(iRam0c9685e0 + (uStack_30 & 0xff) * 4);
            }
            else {
              iVar8 = -0x16;
            }
          }
          uVar5 = puVar15[0x47];
code_r0x0c9682d8:
          uVar4 = _DAT_0c9685cc;
          uVar3 = _DAT_0c9685c8;
          puVar15[0x42] = uVar5;
          *(undefined1 *)((int)puVar15 + 0x123) = 0;
          func_0x0c983d1c(uVar4,uVar3);
LAB_0c9682ea:
          if (*(char *)((int)puVar15 + 0x1f1) != '\0') {
            func_0x0c983d1c(_DAT_0c9685cc,_DAT_0c9685d4);
            func_0x0c969dd0(puVar15 + 0x39);
            func_0x0ca61a5c(2,&uStack_30);
            *(undefined1 *)((int)puVar15 + 0x1f1) = 0;
            iVar6 = iStack_2c +
                    ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                     (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
                    (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
            uVar7 = (int)((longlong)_DAT_0c9685ec * (longlong)iStack_28 >> 0x26) -
                    (iStack_28 >> 0x1f);
            puVar15[0x5e] = uStack_30 * 1000000 + uVar7;
            puVar15[0x60] = 0;
            puVar15[0x61] = 0;
            puVar15[0x62] = 0;
            puVar15[99] = 0;
            puVar15[0x76] = 0;
            puVar15[0x77] = 0;
            puVar15[0x5f] =
                 iStack_2c +
                 (((iVar6 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar6) -
                 (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                 (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                 ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar7);
          }
          *(undefined8 *)(puVar15 + 0x74) = uRam0c9685c0;
          iVar6 = func_0x0c96a4a4(puVar15 + 0x7e,*(undefined1 *)(puVar15 + 0x13),
                                  *(undefined1 *)(puVar15 + 0x2f),puVar15[0x6f]);
          ExclusiveAccess(puVar17);
          bVar20 = *puVar17 != (*puVar17 & 0x7fffffff);
          if (!bVar20) {
            *puVar17 = 0x7fffffff;
            iVar6 = 0;
          }
          if (bVar20 || iVar6 != 0) {
            func_0x0ca67ffc(puVar17);
          }
          iVar6 = 0;
          puVar16 = puVar15;
          if (*(char *)(puVar15 + 0x13) == '\0') goto LAB_0c968348;
          while( true ) {
            puVar16 = puVar15;
            if (puVar15[0x18] != 0) {
              (*(code *)puVar15[4])(puVar15[7]);
              func_0x0c983d1c(_DAT_0c9685cc,_DAT_0c9685d0,iVar6,puVar15[0x18]);
            }
LAB_0c968348:
            puVar16[0x18] = 0;
            if (iVar6 != 0) break;
            puVar15 = puVar16 + 0x1c;
            iVar6 = 1;
            if (*(char *)(puVar16 + 0x2f) == '\0') {
              puVar16[0x34] = 0;
              return iVar8;
            }
          }
          return iVar8;
        }
        uVar7 = *(uint *)(*piVar14 + 0x34);
        if (*puVar17 == 0x7fffffff) goto LAB_0c967c08;
        bVar20 = false;
      } while( true );
    }
  }
  return -0x19;
}


