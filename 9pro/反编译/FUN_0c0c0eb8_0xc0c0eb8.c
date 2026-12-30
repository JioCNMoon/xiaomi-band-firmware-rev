// FUN_0c0c0eb8 @ 0xc0c0eb8  (thumb)

/* WARNING: Type propagation algorithm not settling */

ushort * FUN_0c0c0eb8(int param_1,int param_2,uint *param_3,uint *param_4)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int *piVar10;
  ushort *puVar11;
  int *piVar12;
  uint *puVar13;
  undefined1 *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  undefined1 *puVar17;
  byte bVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ushort *puVar23;
  ushort *puVar24;
  uint uVar25;
  uint uVar26;
  ushort *puVar27;
  int iVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  int iVar31;
  uint uVar32;
  byte *pbVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined4 *puVar37;
  int iVar38;
  int iVar39;
  ushort *puVar40;
  undefined4 uVar41;
  byte bVar42;
  int iVar43;
  int *piVar44;
  int iVar45;
  uint uVar46;
  uint uVar47;
  int iVar48;
  ushort *puVar49;
  uint uVar50;
  int iVar51;
  char cVar52;
  uint uVar53;
  char *pcVar54;
  bool bVar55;
  bool bVar56;
  undefined8 uVar57;
  ushort *puStack_23c;
  undefined1 *puStack_214;
  byte *pbStack_210;
  ushort *puStack_204;
  ushort *puStack_1fc;
  ushort *puStack_1f4;
  uint uStack_1f0;
  int iStack_1e4;
  ushort *puStack_1e0;
  ushort *puStack_1d8;
  ushort *puStack_1d4;
  ushort *puStack_1d0;
  ushort *puStack_1cc;
  ushort *puStack_1c8;
  int *piStack_1c4;
  int iStack_1c0;
  ushort *puStack_1b8;
  uint *puStack_1b4;
  uint *puStack_1b0;
  ushort *puStack_1a8;
  ushort *puStack_1a4;
  ushort *puStack_19c;
  ushort *puStack_198;
  ushort *puStack_194;
  undefined1 *puStack_190;
  ushort *puStack_18c;
  undefined4 uStack_188;
  ushort *puStack_184;
  undefined1 *puStack_180;
  ushort *puStack_17c;
  int iStack_178;
  undefined1 *puStack_174;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  uint uStack_168;
  ushort uStack_164;
  ushort *puStack_160;
  int iStack_15c;
  uint uStack_158;
  uint uStack_154;
  int iStack_150;
  uint uStack_14c;
  uint uStack_148;
  ushort *puStack_144;
  int iStack_140;
  int iStack_13c;
  ushort auStack_138 [2];
  ushort *puStack_134;
  int iStack_130;
  ushort *apuStack_12c [64];
  
  puStack_198 = (ushort *)0x0;
  uVar25 = *param_3;
  uVar41 = *(undefined4 *)(param_1 + 0x1c);
  puStack_198 = (ushort *)FUN_0c0b6de8(param_1,0x2c638d3c,auStack_170);
  if (puStack_198 != (ushort *)0x0) {
    return puStack_198;
  }
  if (uStack_16c == 0x774f4632) {
    return (ushort *)0x8;
  }
  if (uStack_168 != *(uint *)(param_1 + 4)) {
    return (ushort *)0x8;
  }
  uVar26 = (uint)uStack_164;
  if (uVar26 == 0) {
    return (ushort *)0x8;
  }
  if (uStack_168 <= uVar26 * 0x14 + 0x30) {
    return (ushort *)0x8;
  }
  if (uStack_158 == 0) {
    if (iStack_150 != 0 || uStack_154 != 0) {
      return (ushort *)0x8;
    }
LAB_0c0c2b1a:
    if (uStack_168 <= uStack_158) {
      return (ushort *)0x8;
    }
  }
  else {
    if (uStack_154 == 0) goto LAB_0c0c2b1a;
    if (iStack_150 == 0) {
      return (ushort *)0x8;
    }
    if (uStack_168 <= uStack_158) {
      return (ushort *)0x8;
    }
    if (uStack_168 - uStack_158 < uStack_154) {
      return (ushort *)0x8;
    }
  }
  if (uStack_14c == 0) {
    if (uStack_148 != 0) {
      return (ushort *)0x8;
    }
  }
  else {
    if (uStack_168 <= uStack_14c) {
      return (ushort *)0x8;
    }
    if (uStack_168 - uStack_14c < uStack_148) {
      return (ushort *)0x8;
    }
  }
  iStack_130 = 0;
  iVar5 = FUN_0c0b6396(uVar41,0x20,0,uVar26,0,&puStack_198);
  if (puStack_198 != (ushort *)0x0) {
    puVar13 = (uint *)0x0;
    puVar7 = (undefined1 *)0x0;
    puStack_1b4 = (uint *)0x0;
    puStack_1b0 = (uint *)0x0;
    piStack_1c4 = (int *)0x0;
    goto LAB_0c0c1506;
  }
  piStack_1c4 = (int *)FUN_0c0b6396(uVar41,4,0,uStack_164,0,&puStack_198);
  if (puStack_198 == (ushort *)0x0) {
    iVar19 = 0;
    puVar37 = (undefined4 *)(iVar5 + 8);
    uVar26 = 0;
    while( true ) {
      if ((int)(uint)uStack_164 <= iVar19) break;
      bVar2 = FUN_0c0b628a(param_1,&puStack_198);
      *(byte *)(puVar37 + -2) = bVar2;
      if (puStack_198 != (ushort *)0x0) goto LAB_0c0c0fdc;
      if ((bVar2 & 0x3f) == 0x3f) {
        uVar8 = FUN_0c0b631c(param_1,&puStack_198);
        puVar37[-1] = uVar8;
        if (puStack_198 != (ushort *)0x0) goto LAB_0c0c0fdc;
      }
      else {
        func_0x0c4349f0(apuStack_12c,0x2c6370cc,0xfc);
        puVar27 = apuStack_12c[bVar2 & 0x3f];
        puVar37[-1] = puVar27;
        if (puVar27 == (ushort *)0x0) goto LAB_0c0c105c;
      }
      uVar46 = (uint)(*(byte *)(puVar37 + -2) >> 6);
      if ((puVar37[-1] == 0x676c7966) || (puVar37[-1] == 0x6c6f6361)) {
        uVar32 = (uint)(uVar46 == 0);
      }
      else {
        uVar32 = uVar46;
        if (uVar46 != 0) {
          uVar32 = 1;
        }
      }
      puStack_198 = (ushort *)fbdev_get_pinfo(param_1,puVar37);
      if (puStack_198 != (ushort *)0x0) goto LAB_0c0c0fdc;
      puVar37[1] = *puVar37;
      if ((uVar32 << 8 & 0x100) != 0) {
        puStack_198 = (ushort *)fbdev_get_pinfo(param_1,puVar37 + 1);
        if (puStack_198 != (ushort *)0x0) goto LAB_0c0c0fdc;
        if ((puVar37[-1] == 0x6c6f6361) && (puVar37[1] != 0)) goto LAB_0c0c10c4;
      }
      uVar34 = puVar37[1];
      if (CARRY4(uVar34,uVar26)) goto LAB_0c0c10c4;
      puVar37[3] = uVar26;
      puVar37[4] = uVar34;
      puVar37[2] = uVar46 | uVar32 << 8;
      piStack_1c4[iVar19] = (int)(puVar37 + -2);
      iVar19 = iVar19 + 1;
      puVar37 = puVar37 + 8;
      uVar26 = uVar34 + uVar26;
    }
    iVar19 = piStack_1c4[uStack_164 + 0x3fffffff];
    puStack_144 = (ushort *)(*(int *)(iVar19 + 0x14) + *(int *)(iVar19 + 0x18));
    if (puStack_144 < *(ushort **)(iVar19 + 0x14)) {
      puStack_198 = (ushort *)0x8;
      goto LAB_0c0c0fdc;
    }
    auStack_138[0] = 1;
    iStack_13c = 0;
    if (uStack_16c == 0x74746366) {
      iStack_13c = FUN_0c0b631c(param_1,&puStack_198);
      if (puStack_198 == (ushort *)0x0) {
        if ((iStack_13c == 0x10000) || (iStack_13c == 0x20000)) {
          puStack_198 = (ushort *)FUN_0c0bfaec(param_1,auStack_138);
          if (puStack_198 == (ushort *)0x0) {
            if (auStack_138[0] == 0) goto LAB_0c0c105c;
            iStack_130 = FUN_0c0b6396(uVar41,0xc,0,auStack_138[0],0,&puStack_198);
            if (puStack_198 == (ushort *)0x0) {
              for (iVar19 = 0; iVar6 = iStack_130, iVar19 < (int)(uint)auStack_138[0];
                  iVar19 = iVar19 + 1) {
                iVar43 = iStack_130 + iVar19 * 0xc;
                puStack_198 = (ushort *)FUN_0c0bfaec(param_1,iVar43 + 4);
                if (puStack_198 != (ushort *)0x0) goto LAB_0c0c0fdc;
                uVar8 = FUN_0c0b631c(param_1,&puStack_198);
                *(undefined4 *)(iVar6 + iVar19 * 0xc) = uVar8;
                if (puStack_198 != (ushort *)0x0) goto LAB_0c0c0fdc;
                uVar8 = FUN_0c0b6396(uVar41,2,0,*(undefined2 *)(iVar43 + 4),0,&puStack_198);
                *(undefined4 *)(iVar43 + 8) = uVar8;
                if (puStack_198 != (ushort *)0x0) goto LAB_0c0c0fdc;
                uVar26 = 0;
                uVar32 = 0;
                for (uVar46 = 0; uVar46 < *(ushort *)(iVar43 + 4); uVar46 = uVar46 + 1) {
                  puStack_198 = (ushort *)FUN_0c0bfaec(param_1,apuStack_12c);
                  if (puStack_198 != (ushort *)0x0) goto LAB_0c0c0fdc;
                  if ((uint)uStack_164 <= ((uint)apuStack_12c[0] & 0xffff)) goto LAB_0c0c10c4;
                  *(undefined2 *)(*(int *)(iVar43 + 8) + uVar46 * 2) = apuStack_12c[0]._0_2_;
                  uVar35 = (uint)apuStack_12c[0] & 0xffff;
                  uVar34 = uVar35;
                  if ((*(int *)(piStack_1c4[uVar35] + 4) != 0x6c6f6361) &&
                     (uVar34 = uVar32, *(int *)(piStack_1c4[uVar35] + 4) == 0x676c7966)) {
                    uVar26 = uVar35;
                  }
                  uVar32 = uVar34;
                }
                if (uVar26 == 0) {
                  if (uVar32 != 0) goto LAB_0c0c14ae;
                }
                else {
                  if (uVar32 < uVar26) goto LAB_0c0c10c4;
LAB_0c0c14ae:
                  if (uVar32 - uVar26 != 1) goto LAB_0c0c10c4;
                }
              }
              goto LAB_0c0c1196;
            }
          }
        }
        else {
LAB_0c0c105c:
          puStack_198 = (ushort *)0x8;
        }
      }
      goto LAB_0c0c0fdc;
    }
    iStack_130 = 0;
LAB_0c0c1196:
    iVar19 = iStack_130;
    iStack_140 = *(int *)(param_1 + 8);
    uVar26 = iStack_15c + 3 + iStack_140 & 0xfffffffc;
    if (uStack_168 < uVar26) {
LAB_0c0c10c4:
      puStack_198 = (ushort *)0x8;
      goto LAB_0c0c0fdc;
    }
    if (uStack_158 != 0) {
      if (uStack_158 != uVar26) goto LAB_0c0c10c4;
      uVar26 = uVar26 + uStack_154 + 3 & 0xfffffffc;
    }
    if (uStack_14c != 0) {
      if (uStack_14c != uVar26) goto LAB_0c0c10c4;
      uVar26 = uStack_148 + 3 + uVar26 & 0xfffffffc;
    }
    if ((uStack_168 + 3 & 0xfffffffc) != uVar26) goto LAB_0c0c10c4;
    uVar26 = (uint)auStack_138[0];
    *param_4 = uVar26;
    if ((int)uVar25 < 0) {
      uVar25 = -uVar25;
    }
    uVar25 = uVar25 & 0xffff;
    if ((int)*param_3 < 0) {
      uVar25 = uVar25 - 1;
      if ((int)uVar26 <= (int)uVar25) {
        uVar25 = 0;
      }
    }
    else if (uVar26 <= uVar25) {
      puStack_198 = (ushort *)0x6;
      goto LAB_0c0c0fdc;
    }
    if (iStack_13c != 0) {
      iVar43 = iStack_130 + uVar25 * 0xc;
      iVar6 = FUN_0c0b6396(uVar41,4,0,*(undefined2 *)(iVar43 + 4),0,&puStack_198);
      puVar27 = puStack_198;
      if (puStack_198 == (ushort *)0x0) {
        for (; (int)puVar27 < (int)(uint)*(ushort *)(iVar43 + 4);
            puVar27 = (ushort *)((int)puVar27 + 1)) {
          *(int *)(iVar6 + (int)puVar27 * 4) =
               piStack_1c4[*(ushort *)(*(int *)(iVar43 + 8) + (int)puVar27 * 2)];
        }
        piStack_1c4 = (int *)FUN_0c0b6396(uVar41,4,uStack_164,(uint)*(ushort *)(iVar43 + 4),
                                          piStack_1c4,&puStack_198);
        puVar27 = puStack_198;
        if (puStack_198 == (ushort *)0x0) {
          for (; (int)puVar27 < (int)(uint)*(ushort *)(iVar43 + 4);
              puVar27 = (ushort *)((int)puVar27 + 1)) {
            piStack_1c4[(int)puVar27] = *(int *)(iVar6 + (int)puVar27 * 4);
          }
          FUN_0c0b66ba(uVar41,iVar6);
          uStack_16c = *(int *)(iVar19 + uVar25 * 0xc);
          uStack_164 = *(ushort *)(iVar43 + 4);
          goto LAB_0c0c12a6;
        }
      }
      goto LAB_0c0c0fdc;
    }
LAB_0c0c12a6:
    puStack_19c = (ushort *)((uint)uStack_164 * 0x10 + 0xc);
    if (puStack_19c < puStack_160) {
      if (uStack_168 < (uint)puStack_160 >> 6) {
        puStack_160 = (ushort *)(uStack_168 << 6);
      }
      puStack_19c = puStack_160;
      if ((ushort *)0x3ffffff < puStack_160) {
        puStack_19c = (ushort *)0x4000000;
      }
    }
    puVar27 = puStack_19c;
    puVar7 = (undefined1 *)lv_chart_get_point_pos_by_id(uVar41,puStack_19c,&puStack_198);
    if (puStack_198 == (ushort *)0x0) {
      puStack_1b0 = (uint *)lv_chart_get_point_pos_by_id(uVar41,0x28,&puStack_198);
      if (puStack_198 == (ushort *)0x0) {
        *puVar7 = uStack_16c._3_1_;
        puVar7[1] = (char)((uint)uStack_16c >> 0x10);
        puVar7[2] = (char)((uint)uStack_16c >> 8);
        puVar7[3] = (char)uStack_16c;
        uVar25 = (uint)uStack_164;
        if (uVar25 != 0) {
          uVar26 = uVar25;
          uVar46 = 0;
          do {
            uVar32 = uVar46;
            uVar26 = uVar26 >> 1;
            uVar46 = uVar32 + 1;
          } while (uVar26 != 0);
          iVar6 = 0x10 << (uVar32 & 0xff);
          iVar19 = uVar25 * 0x10 - iVar6;
          puVar7[4] = (char)(uStack_164 >> 8);
          puVar7[7] = (char)iVar6;
          puVar7[5] = (char)uStack_164;
          puVar7[6] = (char)((uint)iVar6 >> 8);
          puVar7[8] = (char)(uVar32 >> 8);
          puVar7[9] = (char)uVar32;
          puVar7[10] = (char)((uint)iVar19 >> 8);
          puVar7[0xb] = (char)iVar19;
        }
        puStack_214 = (undefined1 *)lv_uv_start(puVar7,0xc);
        FUN_0c065434(piStack_1c4,uStack_164,4,&UNK_0c13e76b);
        piVar10 = piStack_1c4;
        for (iVar19 = 1; iVar19 < (int)(uint)uStack_164; iVar19 = iVar19 + 1) {
          iVar6 = *piVar10;
          piVar12 = piVar10 + 1;
          piVar10 = piVar10 + 1;
          if (*(int *)(iVar6 + 4) == *(int *)(*piVar12 + 4)) goto LAB_0c0c14fa;
        }
        if ((puStack_144 != (ushort *)0x0) && (puStack_144 <= puVar27)) {
          puStack_1b4 = (uint *)lv_chart_get_point_pos_by_id(uVar41,puStack_144,&puStack_198);
          if (puStack_198 != (ushort *)0x0) {
            puVar13 = (uint *)0x0;
            goto LAB_0c0c1506;
          }
          puStack_198 = (ushort *)FUN_0c0b6cf8(param_1,iStack_15c);
          if (puStack_198 != (ushort *)0x0) {
            puVar13 = (uint *)0x0;
            goto LAB_0c0c1506;
          }
          puStack_198 = (ushort *)0x7;
          FUN_0c0b6dca(param_1);
          puVar27 = puStack_144;
          uVar1 = uStack_164;
          if (puStack_198 != (ushort *)0x0) {
            puVar13 = (uint *)0x0;
            goto LAB_0c0c1506;
          }
          iVar6 = 0x676c7966;
          puStack_18c = (ushort *)((uint)uStack_164 * 0x10 + 0xc);
          uVar25 = (uint)uStack_164;
          uStack_188 = 0xc;
          puStack_194 = puStack_198;
          puStack_190 = puVar7;
          uVar57 = FUN_0c0be7d4(piStack_1c4,uVar25,0x676c7966);
          iVar19 = (int)uVar57;
          iVar6 = FUN_0c0be7d4(piStack_1c4,(int)((ulonglong)uVar57 >> 0x20),iVar6 + 0x502e9fb);
          if (((iVar19 == 0) == (iVar6 == 0)) &&
             ((iVar19 == 0 ||
              (-1 < (int)((*(uint *)(iVar19 + 0x10) ^ *(uint *)(iVar6 + 0x10)) << 0x17))))) {
            puVar9 = (undefined1 *)FUN_0c0b6396(uVar41,1,0,0x10,0,&puStack_194);
            if (puStack_194 == (ushort *)0x0) {
              piVar10 = (int *)lv_chart_get_point_pos_by_id(uVar41,0x28,&puStack_194);
              puStack_1cc = puStack_194;
              puVar13 = (uint *)0x0;
              if (puStack_194 != (ushort *)0x0) goto LAB_0c0c1856;
              *piVar10 = (int)puStack_1b4;
              piVar10[1] = (int)puVar27;
              piVar10[5] = 0;
              piVar10[6] = 0;
              piVar10[2] = 0;
              piVar10[8] = 0;
              puStack_1a4 = puStack_194;
              puStack_1d4 = puStack_194;
              puStack_23c = puStack_194;
              puStack_1a8 = puStack_194;
              puVar13 = (uint *)0x0;
              for (; (int)puStack_1cc < (int)uVar25; puStack_1cc = (ushort *)((int)puStack_1cc + 1))
              {
                iVar28 = piStack_1c4[(int)puStack_1cc];
                iVar43 = *(int *)(iVar28 + 4);
                uVar26 = *(uint *)(iVar28 + 0x10);
                iVar38 = *(int *)(iVar28 + 0x14);
                iVar20 = *(int *)(iVar28 + 8);
                uVar46 = *(uint *)(iVar28 + 0x18);
                puStack_1e0 = *(ushort **)(iVar28 + 0x1c);
                puStack_194 = (ushort *)FUN_0c0b61a8(piVar10,iVar38);
                if (((puStack_194 != (ushort *)0x0) || (puVar27 < (ushort *)(iVar38 + uVar46))) ||
                   ((iVar43 == 0x68686561 &&
                    ((apuStack_12c[0] = puStack_194,
                     apuStack_12c[0] = (ushort *)FUN_0c0b61cc(piVar10,0x22),
                     apuStack_12c[0] != (ushort *)0x0 ||
                     (puStack_1d4 = (ushort *)FUN_0c0b62d2(piVar10,apuStack_12c),
                     apuStack_12c[0] != (ushort *)0x0)))))) goto LAB_0c0c1856;
                puVar40 = puStack_18c;
                if ((uVar26 & 0x100) == 0) {
                  if (iVar43 == 0x68656164) {
                    if (uVar46 < 0xc) goto LAB_0c0c1856;
                    *(undefined1 *)((int)puStack_1b4 + iVar38 + 8) = 0;
                    *(undefined1 *)((int)puStack_1b4 + iVar38 + 9) = 0;
                    *(undefined1 *)((int)puStack_1b4 + iVar38 + 10) = 0;
                    *(undefined1 *)((int)puStack_1b4 + iVar38 + 0xb) = 0;
                  }
                  puVar11 = (ushort *)lv_uv_start((int)puStack_1b4 + iVar38,uVar46);
                  iVar28 = FUN_0c0bf33c(&puStack_190,&puStack_19c,&puStack_18c,
                                        (int)puStack_1b4 + iVar38,uVar46,uVar41);
                  puStack_1e0 = puVar40;
joined_r0x0c0c1852:
                  if (iVar28 != 0) goto LAB_0c0c1856;
                }
                else if (iVar43 == 0x676c7966) {
                  puStack_1e0 = puStack_18c;
                  puStack_184 = (ushort *)0x0;
                  puStack_180 = puStack_190;
                  iVar28 = piVar10[2];
                  puStack_17c = puStack_18c;
                  piVar12 = (int *)FUN_0c0b6396(uVar41,0xc,0,7,0,&puStack_184);
                  if (puStack_184 == (ushort *)0x0) {
                    puStack_184 = (ushort *)FUN_0c0b61cc(piVar10,4);
                    puVar11 = (ushort *)0x0;
                    if (puStack_184 != (ushort *)0x0) {
LAB_0c0c2672:
                      puStack_1d8 = puStack_1a4;
                      puStack_1d0 = puVar11;
                      puStack_1b8 = puVar11;
                      puVar16 = puVar11;
                      puStack_1a4 = puVar11;
                      goto LAB_0c0c23b6;
                    }
                    puStack_1d8 = (ushort *)FUN_0c0b62d2(piVar10,&puStack_184);
                    puVar11 = puStack_184;
                    if (puStack_184 != (ushort *)0x0) goto LAB_0c0c2686;
                    iVar38 = FUN_0c0b62d2(piVar10,&puStack_184);
                    if (puStack_184 != (ushort *)0x0) goto LAB_0c0c2672;
                    if (iVar38 == 0) {
                      iVar21 = 2;
                    }
                    else {
                      iVar21 = 4;
                    }
                    if (((int)puStack_1d8 * iVar21 + iVar21 != *(int *)(iVar6 + 8)) ||
                       (*(uint *)(iVar19 + 0xc) < 0x24)) goto LAB_0c0c268c;
                    iVar48 = 0x24;
                    piVar44 = piVar12;
                    do {
                      uVar26 = FUN_0c0b631c(piVar10,&puStack_184);
                      puStack_1a4 = puStack_184;
                      if ((puStack_184 != (ushort *)0x0) ||
                         ((uint)(*(int *)(iVar19 + 0xc) - iVar48) < uVar26)) goto LAB_0c0c268c;
                      piVar44[2] = uVar26;
                      *piVar44 = iVar28 + iVar48;
                      piVar44[1] = iVar28 + iVar48;
                      piVar44 = piVar44 + 3;
                      iVar48 = iVar48 + uVar26;
                    } while (piVar12 + 0x15 != piVar44);
                    puVar7 = (undefined1 *)((int)puStack_1d8 + 1);
                    puStack_1d0 = (ushort *)FUN_0c0b6396(uVar41,4,0,puVar7,0,&puStack_184);
                    if (puStack_184 != (ushort *)0x0) {
LAB_0c0c2698:
                      puVar11 = (ushort *)0x0;
                      puStack_1b8 = puVar11;
                      puVar16 = puVar11;
                      goto LAB_0c0c23b6;
                    }
                    iVar28 = piVar12[0x10];
                    piVar12[0x10] = iVar28 + ((uint)((int)puStack_1d8 + 0x1f) >> 5) * 4;
                    puStack_1a4 = (ushort *)FUN_0c0b6396(uVar41,1,0,0x1400,0,&puStack_184);
                    if ((puStack_184 != (ushort *)0x0) ||
                       (puVar13 = (uint *)FUN_0c0b6396(uVar41,2,0,puStack_1d8,0,&puStack_184),
                       puStack_184 != (ushort *)0x0)) goto LAB_0c0c2698;
                    uStack_1f0 = 0x1400;
                    puVar11 = (ushort *)0x0;
                    for (puStack_1fc = puStack_184; puStack_1fc < puStack_1d8;
                        puStack_1fc = (ushort *)((int)puStack_1fc + 1)) {
                      puStack_1b8 = (ushort *)
                                    FUN_0c0b61a8(piVar10,iVar28 + ((uint)puStack_1fc >> 3));
                      puStack_184 = puStack_1b8;
                      if (puStack_1b8 != (ushort *)0x0) goto LAB_0c0c26ba;
                      bVar2 = FUN_0c0b628a(piVar10,&puStack_184);
                      puStack_1a8 = puStack_184;
                      puVar16 = puStack_1b8;
                      if (puStack_184 != (ushort *)0x0) goto LAB_0c0c23b6;
                      uVar26 = 0x80 >> ((uint)puStack_1fc & 7) & (uint)bVar2;
                      puVar15 = (ushort *)FUN_0c0b61a8(piVar10,piVar12[1]);
                      puStack_1b8 = puStack_1a8;
                      puVar16 = puStack_1a8;
                      puStack_184 = puVar15;
                      if (puVar15 != (ushort *)0x0) goto LAB_0c0c23b6;
                      uVar46 = FUN_0c0b62d2(piVar10,&puStack_184);
                      puStack_1a8 = puStack_184;
                      puStack_1b8 = (ushort *)0x0;
                      puVar16 = puVar15;
                      if (puStack_184 != (ushort *)0x0) goto LAB_0c0c23b6;
                      piVar12[1] = piVar12[1] + 2;
                      if (uVar46 == 0xffff) {
                        puStack_174 = (undefined1 *)((uint)puStack_174 & 0xffff0000);
                        if (uVar26 == 0) goto LAB_0c0c26ba;
                        iVar39 = piVar12[0xd];
                        apuStack_12c[0] = (ushort *)FUN_0c0b61a8(piVar10,iVar39);
                        if (apuStack_12c[0] == (ushort *)0x0) {
                          puStack_1a8 = (ushort *)0x0;
                          do {
                            uVar26 = FUN_0c0b62d2(piVar10,apuStack_12c);
                            if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1c78;
                            if ((uVar26 & 1) == 0) {
                              iVar48 = 4;
                            }
                            else {
                              iVar48 = 6;
                            }
                            puStack_1a8 = (ushort *)((uint)puStack_1a8 | (uVar26 << 0x17) >> 0x1f);
                            if ((uVar26 & 8) == 0) {
                              if ((uVar26 & 0x40) == 0) {
                                if ((uVar26 & 0x80) != 0) {
                                  iVar48 = iVar48 + 8;
                                }
                              }
                              else {
                                iVar48 = iVar48 + 4;
                              }
                            }
                            else {
                              iVar48 = iVar48 + 2;
                            }
                            apuStack_12c[0] = (ushort *)FUN_0c0b61cc(piVar10,iVar48);
                            if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1c78;
                          } while ((uVar26 & 0x20) != 0);
                          iVar39 = piVar10[2] - iVar39;
                        }
                        else {
LAB_0c0c1c78:
                          iVar39 = 0;
                          puStack_1a8 = (ushort *)0x0;
                        }
                        if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c26ba;
                        if (puStack_1a8 != (ushort *)0x0) {
                          puStack_184 = (ushort *)FUN_0c0b61a8(piVar10,piVar12[10]);
                          if ((puStack_184 != (ushort *)0x0) ||
                             (puStack_184 = (ushort *)FUN_0c0bfaec(piVar10,&puStack_174),
                             puStack_184 != (ushort *)0x0)) goto LAB_0c0c26ba;
                          piVar12[10] = piVar10[2];
                        }
                        uVar26 = ((uint)puStack_174 & 0xffff) + 0xc + iVar39;
                        if ((uStack_1f0 < uVar26) &&
                           (puStack_1a4 = (ushort *)
                                          FUN_0c0b6396(uVar41,1,uStack_1f0,uVar26,puStack_1a4,
                                                       &puStack_184), uStack_1f0 = uVar26,
                           puStack_184 != (ushort *)0x0)) goto LAB_0c0c26ba;
                        *(undefined1 *)puStack_1a4 = 0xff;
                        *(undefined1 *)((int)puStack_1a4 + 1) = 0xff;
                        puStack_184 = (ushort *)FUN_0c0b61a8(piVar10,piVar12[0x10]);
                        if ((puStack_184 != (ushort *)0x0) ||
                           (((iStack_1e4._0_2_ = FUN_0c0b62d2(piVar10,&puStack_184),
                             puStack_184 != (ushort *)0x0 ||
                             (puStack_184 = (ushort *)FUN_0c0b61a8(piVar10,piVar12[0x10]),
                             puStack_184 != (ushort *)0x0)) ||
                            (puStack_184 = (ushort *)FUN_0c0b6224(piVar10,puStack_1a4 + 1,8),
                            puStack_184 != (ushort *)0x0)))) goto LAB_0c0c26ba;
                        piVar12[0x10] = piVar12[0x10] + 8;
                        puStack_184 = (ushort *)FUN_0c0b61a8(piVar10,piVar12[0xd]);
                        if ((puStack_184 != (ushort *)0x0) ||
                           (puStack_184 = (ushort *)FUN_0c0b6224(piVar10,puStack_1a4 + 5,iVar39),
                           puStack_184 != (ushort *)0x0)) goto LAB_0c0c26ba;
                        iVar48 = iVar39 + 10;
                        piVar12[0xd] = piVar12[0xd] + iVar39;
                        if (puStack_1a8 != (ushort *)0x0) {
                          *(char *)((int)puStack_1a4 + iVar48) = (char)((uint)puStack_174 >> 8);
                          *(char *)((int)puStack_1a4 + iVar39 + 0xb) = (char)puStack_174;
                          puStack_184 = (ushort *)FUN_0c0b61a8(piVar10,piVar12[0x13]);
                          if ((puStack_184 != (ushort *)0x0) ||
                             (puStack_184 = (ushort *)
                                            FUN_0c0b6224(piVar10,(undefined1 *)
                                                                 ((int)puStack_1a4 + iVar39 + 0xc),
                                                         (uint)puStack_174 & 0xffff),
                             puStack_184 != (ushort *)0x0)) goto LAB_0c0c26ba;
                          piVar12[0x13] = piVar12[0x13] + ((uint)puStack_174 & 0xffff);
                          iVar48 = iVar39 + 0xc + ((uint)puStack_174 & 0xffff);
                        }
                      }
                      else {
                        if (uVar46 != 0) {
                          puStack_1b8 = (ushort *)FUN_0c0b6396(uVar41,2,0,uVar46,0,&puStack_184);
                          puVar16 = puStack_184;
                          if (puStack_184 == (ushort *)0x0) {
                            puStack_184 = (ushort *)FUN_0c0b61a8(piVar10,piVar12[4]);
                            if (puStack_184 == (ushort *)0x0) {
                              puStack_1c8 = (ushort *)0x0;
                              for (uVar32 = 0; uVar32 < uVar46; uVar32 = uVar32 + 1) {
                                puStack_184 = (ushort *)FUN_0c0bfaec(piVar10,&puStack_174);
                                if (puStack_184 != (ushort *)0x0) goto LAB_0c0c2634;
                                puStack_1b8[uVar32] = (ushort)puStack_174;
                                bVar55 = CARRY4((uint)puStack_174 & 0xffff,(uint)puStack_1c8);
                                puStack_1c8 = (ushort *)
                                              (((uint)puStack_174 & 0xffff) + (int)puStack_1c8);
                                if (bVar55) {
                                  puVar16 = (ushort *)0x0;
                                  goto LAB_0c0c23b6;
                                }
                              }
                              piVar12[4] = piVar10[2];
                              if (puStack_1c8 <= (uint)piVar12[8]) {
                                iVar45 = *piVar10;
                                iVar39 = piVar12[7];
                                iVar48 = piVar12[10];
                                iVar31 = iVar45 + iVar48;
                                if ((uint)(iVar48 - piVar12[9]) <= (uint)piVar12[0xb]) {
                                  uVar32 = (piVar12[0xb] + piVar12[9]) - iVar48;
                                  puVar16 = (ushort *)
                                            FUN_0c0b6396(uVar41,0xc,0,puStack_1c8,0,&puStack_184);
                                  if ((puStack_184 == (ushort *)0x0) && (puStack_1c8 <= uVar32)) {
                                    pbVar33 = (byte *)(iVar39 + iVar45);
                                    iVar48 = 0;
                                    iVar39 = 0;
                                    uVar34 = 0;
                                    pbStack_210 = pbVar33;
                                    puStack_1f4 = puVar16;
                                    while (pbVar33 + (int)puStack_1c8 != pbStack_210) {
                                      bVar2 = *pbStack_210;
                                      uVar47 = (uint)bVar2;
                                      uVar35 = uVar47 & 0x7f;
                                      if (uVar35 < 0x54) {
                                        uVar22 = 1;
                                      }
                                      else if (uVar35 < 0x78) {
                                        uVar22 = 2;
                                      }
                                      else if (uVar35 < 0x7c) {
                                        uVar22 = 3;
                                      }
                                      else {
                                        uVar22 = 4;
                                      }
                                      if ((uVar32 < uVar34 + uVar22) || (CARRY4(uVar34,uVar22)))
                                      goto LAB_0c0c23b6;
                                      bVar18 = *(byte *)(iVar31 + uVar34);
                                      uVar50 = (uint)bVar18;
                                      uVar53 = uVar47 & 1;
                                      if (uVar35 < 10) {
                                        uVar50 = uVar50 + (uVar47 & 0xe) * 0x80;
                                        if ((bVar2 & 1) == 0) {
                                          uVar36 = uVar53;
                                          uVar53 = -uVar50;
                                        }
                                        else {
                                          uVar36 = 0;
                                          uVar53 = uVar50;
                                        }
LAB_0c0c22a8:
                                        if (iVar39 < 1) {
LAB_0c0c236e:
                                          if (iVar39 != 0) {
                                            uVar35 = 0x80000000 - iVar39;
                                            bVar56 = SBORROW4(uVar35,uVar36);
                                            iVar45 = uVar35 - uVar36;
                                            bVar55 = uVar35 == uVar36;
                                            goto LAB_0c0c23a4;
                                          }
                                        }
                                      }
                                      else {
                                        if (uVar35 < 0x14) {
                                          uVar36 = ((uVar35 - 10) * 0x80 & 0x700) + uVar50;
                                          if ((bVar2 & 1) == 0) {
                                            uVar36 = -uVar36;
                                            goto LAB_0c0c22a8;
                                          }
                                          uVar53 = 0;
                                        }
                                        else {
                                          if (uVar35 < 0x54) {
                                            uVar36 = (uVar35 - 0x14 & 0x30) + 1 +
                                                     (uint)(bVar18 >> 4);
                                            if ((bVar2 & 1) == 0) {
                                              uVar36 = -uVar36;
                                            }
                                            uVar53 = (uVar50 & 0xf) +
                                                     ((uVar35 - 0x14) * 4 & 0x30) + 1;
LAB_0c0c22f8:
                                            if ((bVar2 & 2) != 0) goto LAB_0c0c236a;
                                          }
                                          else {
                                            iVar45 = iVar31 + uVar34;
                                            uVar47 = (uint)*(byte *)(iVar45 + 1);
                                            if (uVar35 < 0x78) {
                                              uVar36 = uVar50 + ((uVar35 - 0x54) / 0xc) * 0x100 + 1;
                                              if ((bVar2 & 1) == 0) {
                                                uVar36 = -uVar36;
                                              }
                                              uVar53 = uVar47 + ((int)((uVar35 - 0x54) % 0xc) >> 2)
                                                                * 0x100 + 1;
                                              goto LAB_0c0c22f8;
                                            }
                                            if (uVar35 < 0x7c) {
                                              uVar36 = ((int)uVar47 >> 4) + uVar50 * 0x10;
                                              if ((bVar2 & 1) == 0) {
                                                uVar36 = -uVar36;
                                              }
                                              uVar53 = (uint)*(byte *)(iVar45 + 2) +
                                                       (uVar47 & 0xf) * 0x100;
                                              bVar55 = uVar35 >> 1 == 0x3c;
                                            }
                                            else {
                                              uVar36 = uVar47 + uVar50 * 0x100;
                                              if ((bVar2 & 1) == 0) {
                                                uVar36 = -uVar36;
                                              }
                                              bVar55 = uVar35 >> 1 == 0x3e;
                                              uVar53 = (uint)*(byte *)(iVar45 + 3) +
                                                       (uint)*(byte *)(iVar45 + 2) * 0x100;
                                            }
                                            if (!bVar55) goto LAB_0c0c236a;
                                          }
                                          uVar53 = -uVar53;
                                        }
LAB_0c0c236a:
                                        if (iVar39 < 1) goto LAB_0c0c236e;
                                        uVar35 = 0x7fffffff - iVar39;
                                        bVar56 = SBORROW4(uVar36,uVar35);
                                        iVar45 = uVar36 - uVar35;
                                        bVar55 = uVar36 == uVar35;
LAB_0c0c23a4:
                                        if (!bVar55 && iVar45 < 0 == bVar56) goto LAB_0c0c23b6;
                                      }
                                      iVar39 = iVar39 + uVar36;
                                      if (iVar48 < 1) {
                                        if ((iVar48 != 0) && ((int)uVar53 < -0x80000000 - iVar48))
                                        goto LAB_0c0c23b6;
                                      }
                                      else if (0x7fffffff - iVar48 < (int)uVar53) goto LAB_0c0c23b6;
                                      iVar48 = iVar48 + uVar53;
                                      *(byte *)(puStack_1f4 + 4) = (byte)~bVar2 >> 7;
                                      *(int *)puStack_1f4 = iVar39;
                                      *(int *)(puStack_1f4 + 2) = iVar48;
                                      puStack_1f4 = puStack_1f4 + 6;
                                      uVar34 = uVar34 + uVar22;
                                      pbStack_210 = pbStack_210 + 1;
                                    }
                                    piVar12[7] = piVar12[7] + (int)puStack_1c8;
                                    piVar12[10] = uVar34 + piVar12[10];
                                    puStack_184 = (ushort *)FUN_0c0b61a8(piVar10);
                                    if (((puStack_184 == (ushort *)0x0) &&
                                        (puStack_184 = (ushort *)FUN_0c0bfaec(piVar10,apuStack_12c),
                                        puStack_184 == (ushort *)0x0)) &&
                                       (piVar12[10] = piVar10[2], puStack_1c8 < 0x8000000)) {
                                      puStack_1f4 = (ushort *)
                                                    (((uint)apuStack_12c[0] & 0xffff) +
                                                     (uVar46 + 6) * 2 + (int)puStack_1c8 * 5);
                                      if (uStack_1f0 < puStack_1f4) {
                                        puStack_1a4 = (ushort *)
                                                      FUN_0c0b6396(uVar41,1,uStack_1f0,puStack_1f4,
                                                                   puStack_1a4,&puStack_184);
                                        if (puStack_184 != (ushort *)0x0) goto LAB_0c0c23b6;
                                      }
                                      else {
                                        puStack_1f4 = (ushort *)uStack_1f0;
                                      }
                                      *(char *)puStack_1a4 = (char)(uVar46 >> 8);
                                      *(char *)((int)puStack_1a4 + 1) = (char)uVar46;
                                      if (uVar26 == 0) {
                                        if (puStack_1c8 == (ushort *)0x0) {
                                          iStack_1e4 = 0;
                                          iVar48 = 0;
                                          iVar39 = 0;
                                          iVar31 = 0;
                                        }
                                        else {
                                          iVar48 = *(int *)puVar16;
                                          iVar39 = *(int *)(puVar16 + 2);
                                          iVar31 = iVar39;
                                          puVar15 = puVar16;
                                          iStack_1e4 = iVar48;
                                          for (uVar26 = 1; puStack_1c8 != (ushort *)uVar26;
                                              uVar26 = uVar26 + 1) {
                                            iVar45 = *(int *)(puVar15 + 6);
                                            iVar51 = *(int *)(puVar15 + 8);
                                            if (iVar45 <= iStack_1e4) {
                                              iStack_1e4 = iVar45;
                                            }
                                            if (iVar51 <= iVar31) {
                                              iVar31 = iVar51;
                                            }
                                            if (iVar48 < iVar45) {
                                              iVar48 = iVar45;
                                            }
                                            if (iVar39 < iVar51) {
                                              iVar39 = iVar51;
                                            }
                                            puVar15 = puVar15 + 6;
                                          }
                                        }
                                        *(char *)(puStack_1a4 + 1) = (char)((uint)iStack_1e4 >> 8);
                                        *(char *)((int)puStack_1a4 + 3) = (char)iStack_1e4;
                                        *(char *)((int)puStack_1a4 + 5) = (char)iVar31;
                                        *(char *)(puStack_1a4 + 3) = (char)((uint)iVar48 >> 8);
                                        *(char *)(puStack_1a4 + 4) = (char)((uint)iVar39 >> 8);
                                        *(char *)(puStack_1a4 + 2) = (char)((uint)iVar31 >> 8);
                                        *(char *)((int)puStack_1a4 + 7) = (char)iVar48;
                                        *(char *)((int)puStack_1a4 + 9) = (char)iVar39;
                                      }
                                      else {
                                        puStack_184 = (ushort *)FUN_0c0b61a8(piVar10,piVar12[0x10]);
                                        if (((puStack_184 != (ushort *)0x0) ||
                                            (iStack_1e4._0_2_ = FUN_0c0b62d2(piVar10,&puStack_184),
                                            puStack_184 != (ushort *)0x0)) ||
                                           ((puStack_184 = (ushort *)
                                                           FUN_0c0b61a8(piVar10,piVar12[0x10]),
                                            puStack_184 != (ushort *)0x0 ||
                                            (puStack_184 = (ushort *)
                                                           FUN_0c0b6224(piVar10,puStack_1a4 + 1,8),
                                            puStack_184 != (ushort *)0x0)))) goto LAB_0c0c23b6;
                                        piVar12[0x10] = piVar12[0x10] + 8;
                                      }
                                      iVar48 = -1;
                                      puVar15 = puStack_1a4 + 5;
                                      puVar23 = puStack_1b8;
                                      do {
                                        puVar24 = puVar15;
                                        puVar49 = puVar23 + 1;
                                        iVar48 = iVar48 + (uint)*puVar23;
                                        if (0xffff < iVar48) goto LAB_0c0c23b6;
                                        *(char *)puVar24 = (char)((uint)iVar48 >> 8);
                                        *(char *)((int)puVar24 + 1) = (char)iVar48;
                                        puVar15 = puVar24 + 1;
                                        puVar23 = puVar49;
                                      } while (puVar49 != puStack_1b8 + uVar46);
                                      *(char *)(puVar24 + 1) = (char)((uint)apuStack_12c[0] >> 8);
                                      *(char *)((int)puVar24 + 3) = (char)apuStack_12c[0];
                                      puStack_184 = (ushort *)FUN_0c0b61a8(piVar10,piVar12[0x13]);
                                      if ((puStack_184 == (ushort *)0x0) &&
                                         (puStack_184 = (ushort *)
                                                        FUN_0c0b6224(piVar10,puVar24 + 2,
                                                                     (uint)apuStack_12c[0] & 0xffff)
                                         , puStack_184 == (ushort *)0x0)) {
                                        piVar12[0x13] =
                                             piVar12[0x13] + ((uint)apuStack_12c[0] & 0xffff);
                                        uVar34 = ((uint)apuStack_12c[0] & 0xffff) + (uVar46 + 6) * 2
                                        ;
                                        iVar48 = (int)puStack_1c8 * 6;
                                        uVar26 = 0;
                                        uVar32 = 0;
                                        cVar52 = '\0';
                                        iVar39 = 0;
                                        iVar31 = 0;
                                        bVar2 = 0xff;
                                        for (puStack_1c8 = puVar16; puVar16 + iVar48 != puStack_1c8;
                                            puStack_1c8 = puStack_1c8 + 6) {
                                          iVar45 = *(int *)puStack_1c8;
                                          iVar51 = *(int *)(puStack_1c8 + 2);
                                          bVar18 = (byte)puStack_1c8[4];
                                          iVar31 = iVar51 - iVar31;
                                          if (bVar18 != 0) {
                                            bVar18 = 1;
                                          }
                                          iVar39 = iVar45 - iVar39;
                                          if (iVar39 == 0) {
                                            bVar18 = bVar18 | 0x10;
                                          }
                                          else if (iVar39 + 0xffU < 0x1ff) {
                                            if (iVar39 < 1) {
                                              bVar42 = 2;
                                            }
                                            else {
                                              bVar42 = 0x12;
                                            }
                                            uVar26 = uVar26 + 1;
                                            bVar18 = bVar42 | bVar18;
                                          }
                                          else {
                                            uVar26 = uVar26 + 2;
                                          }
                                          if (iVar31 == 0) {
                                            bVar18 = bVar18 | 0x20;
                                          }
                                          else if (iVar31 + 0xffU < 0x1ff) {
                                            if (iVar31 < 1) {
                                              bVar42 = 4;
                                            }
                                            else {
                                              bVar42 = 0x24;
                                            }
                                            uVar32 = uVar32 + 1;
                                            bVar18 = bVar18 | bVar42;
                                          }
                                          else {
                                            uVar32 = uVar32 + 2;
                                          }
                                          if (bVar2 == bVar18) {
                                            if (cVar52 == -1) {
LAB_0c0c2576:
                                              if (uVar34 < puStack_1f4) {
                                                *(char *)((int)puStack_1a4 + uVar34) = cVar52;
                                                uVar34 = uVar34 + 1;
                                                goto LAB_0c0c2588;
                                              }
                                              goto LAB_0c0c23b6;
                                            }
                                            cVar52 = cVar52 + '\x01';
                                            *(byte *)((int)puStack_1a4 + (uVar34 - 1)) =
                                                 *(byte *)((int)puStack_1a4 + (uVar34 - 1)) | 8;
                                          }
                                          else {
                                            if (cVar52 != '\0') goto LAB_0c0c2576;
LAB_0c0c2588:
                                            if (puStack_1f4 <= uVar34) goto LAB_0c0c23b6;
                                            cVar52 = '\0';
                                            *(byte *)((int)puStack_1a4 + uVar34) = bVar18;
                                            uVar34 = uVar34 + 1;
                                          }
                                          iVar39 = iVar45;
                                          iVar31 = iVar51;
                                          bVar2 = bVar18;
                                        }
                                        if (cVar52 != '\0') {
                                          if (puStack_1f4 <= uVar34) goto LAB_0c0c23b6;
                                          *(char *)((int)puStack_1a4 + uVar34) = cVar52;
                                          uVar34 = uVar34 + 1;
                                        }
                                        if (((!CARRY4(uVar26,uVar32)) &&
                                            (!CARRY4(uVar26 + uVar32,uVar34))) &&
                                           (uVar26 + uVar32 + uVar34 <= puStack_1f4)) {
                                          iVar48 = uVar26 + uVar34;
                                          iVar39 = 0;
                                          iVar31 = 0;
                                          for (puStack_204 = puVar16; puStack_1c8 != puStack_204;
                                              puStack_204 = puStack_204 + 6) {
                                            iVar45 = *(int *)puStack_204;
                                            iVar51 = *(int *)(puStack_204 + 2);
                                            iVar39 = iVar45 - iVar39;
                                            iVar31 = iVar51 - iVar31;
                                            if (iVar39 != 0) {
                                              pcVar54 = (char *)((int)puStack_1a4 + uVar34);
                                              cVar52 = (char)iVar39;
                                              if (iVar39 + 0xffU < 0x1ff) {
                                                if (iVar39 < 0) {
                                                  cVar52 = -cVar52;
                                                }
                                                uVar34 = uVar34 + 1;
                                                *pcVar54 = cVar52;
                                              }
                                              else {
                                                *(char *)((int)puStack_1a4 + uVar34) =
                                                     (char)((uint)iVar39 >> 8);
                                                pcVar54[1] = cVar52;
                                                uVar34 = uVar34 + 2;
                                              }
                                            }
                                            if (iVar31 != 0) {
                                              pcVar54 = (char *)((int)puStack_1a4 + iVar48);
                                              cVar52 = (char)iVar31;
                                              if (iVar31 + 0xffU < 0x1ff) {
                                                if (iVar31 < 0) {
                                                  cVar52 = -cVar52;
                                                }
                                                iVar48 = iVar48 + 1;
                                                *pcVar54 = cVar52;
                                              }
                                              else {
                                                *(char *)((int)puStack_1a4 + iVar48) =
                                                     (char)((uint)iVar31 >> 8);
                                                pcVar54[1] = cVar52;
                                                iVar48 = iVar48 + 2;
                                              }
                                            }
                                            iVar39 = iVar45;
                                            iVar31 = iVar51;
                                          }
                                          FUN_0c0b66ba(uVar41,puVar16);
                                          FUN_0c0b66ba(uVar41,puStack_1b8);
                                          uStack_1f0 = (uint)puStack_1f4;
                                          goto LAB_0c0c1e72;
                                        }
                                      }
                                    }
                                  }
                                  goto LAB_0c0c23b6;
                                }
                              }
LAB_0c0c2634:
                              puStack_1a8 = (ushort *)0x0;
                              puVar16 = puStack_1a8;
                            }
                            else {
                              puStack_1a8 = puVar16;
                              puVar16 = puStack_1a8;
                            }
                          }
                          else {
                            puVar16 = puStack_1a8;
                          }
                          goto LAB_0c0c23b6;
                        }
                        if (uVar26 != 0) goto LAB_0c0c26ba;
                        iVar48 = 0;
                        iStack_1e4._0_2_ = 0;
                      }
LAB_0c0c1e72:
                      *(int *)(puStack_1d0 + (int)puStack_1fc * 2) = (int)puStack_17c - (int)puVar40
                      ;
                      iVar39 = FUN_0c0bf33c(&puStack_180,&puStack_19c,&puStack_17c,puStack_1a4,
                                            iVar48,uVar41);
                      if (iVar39 != 0) goto LAB_0c0c26ba;
                      iVar39 = FUN_0c0bf3a4(&puStack_180,&puStack_19c,&puStack_17c,uVar41);
                      puStack_1b8 = (ushort *)0x0;
                      puVar16 = puStack_1b8;
                      if (iVar39 != 0) goto LAB_0c0c23b6;
                      iVar48 = lv_uv_start(puStack_1a4,iVar48);
                      puVar11 = (ushort *)((int)puVar11 + iVar48);
                      if (uVar46 != 0) {
                        *(undefined2 *)((int)puVar13 + (int)puStack_1fc * 2) =
                             (undefined2)iStack_1e4;
                      }
                    }
                    *(int *)(iVar19 + 8) = (int)puStack_17c - *(int *)(iVar19 + 0x1c);
                    *(ushort **)(iVar6 + 0x1c) = puStack_17c;
                    *(undefined4 *)(puStack_1d0 + (int)puStack_1d8 * 2) =
                         *(undefined4 *)(iVar19 + 8);
                    apuStack_12c[0] = puStack_17c;
                    puStack_174 = puStack_180;
                    iVar21 = (int)puVar7 * iVar21;
                    iStack_178 = 0;
                    puVar14 = (undefined1 *)FUN_0c0b6396(uVar41,1,0,iVar21,0,&iStack_178);
                    if (iStack_178 == 0) {
                      puVar17 = (undefined1 *)0x0;
                      puVar29 = puVar14;
                      do {
                        uVar26 = *(uint *)(puStack_1d0 + (int)puVar17 * 2);
                        if (iVar38 == 0) {
                          puVar30 = puVar29 + 2;
                          *puVar29 = (char)(uVar26 >> 9);
                          puVar29[1] = (char)(uVar26 >> 1);
                        }
                        else {
                          *puVar29 = (char)(uVar26 >> 0x18);
                          puVar29[1] = (char)(uVar26 >> 0x10);
                          puVar29[2] = (char)(uVar26 >> 8);
                          puVar29[3] = (char)uVar26;
                          puVar30 = puVar29 + 4;
                        }
                        puVar17 = puVar17 + 1;
                        puVar29 = puVar30;
                      } while (puVar17 < puVar7);
                      puStack_23c = (ushort *)lv_uv_start(puVar14,iVar21);
                      iVar28 = FUN_0c0bf33c(&puStack_174,&puStack_19c,apuStack_12c,puVar14,iVar21,
                                            uVar41);
                      if (iVar28 != 0) goto LAB_0c0c265e;
                      puStack_180 = puStack_174;
                      puStack_17c = apuStack_12c[0];
                    }
                    else {
LAB_0c0c265e:
                      if (iStack_178 == 0) {
                        iStack_178 = 8;
                      }
                    }
                    FUN_0c0b66ba(uVar41,puVar14);
                    if (iStack_178 != 0) {
LAB_0c0c26ba:
                      puStack_1b8 = (ushort *)0x0;
                      puVar16 = puStack_1b8;
                      goto LAB_0c0c23b6;
                    }
                    puStack_190 = puStack_180;
                    puStack_18c = puStack_17c;
                    *(int *)(iVar6 + 8) = (int)puStack_17c - *(int *)(iVar6 + 0x1c);
                    FUN_0c0b66ba(uVar41,piVar12);
                    FUN_0c0b66ba(uVar41,puStack_1d0);
                  }
                  else {
LAB_0c0c2686:
                    puStack_1d8 = puStack_1a4;
LAB_0c0c268c:
                    puVar11 = (ushort *)0x0;
                    puStack_1d0 = puVar11;
                    puStack_1b8 = puVar11;
                    puVar16 = puVar11;
                    puStack_1a4 = puVar11;
LAB_0c0c23b6:
                    puStack_1a8 = puVar16;
                    if (puStack_184 == (ushort *)0x0) {
                      puStack_184 = (ushort *)0x8;
                    }
                    puStack_190 = puStack_180;
                    FUN_0c0b66ba(uVar41,piVar12);
                    FUN_0c0b66ba(uVar41,puStack_1d0);
                    FUN_0c0b66ba(uVar41,puStack_1b8);
                    FUN_0c0b66ba(uVar41,puStack_1a4);
                    puStack_1a4 = puStack_1a8;
                  }
                  FUN_0c0b66ba(uVar41,puStack_1a4);
                  puStack_1a4 = puStack_1d8;
                  if (puStack_184 != (ushort *)0x0) goto LAB_0c0c1856;
                  puStack_1a8 = (ushort *)0x1;
                }
                else {
                  puVar11 = puStack_23c;
                  if (iVar43 != 0x6c6f6361) {
                    if (iVar43 != 0x686d7478) goto LAB_0c0c1856;
                    if (puStack_1a8 == (ushort *)0x0) {
                      iVar28 = 0x6d617870;
                      apuStack_12c[0] = puStack_1a8;
                      uVar57 = FUN_0c0be7d4(piStack_1c4,uVar1,0x6d617870);
                      iVar28 = FUN_0c0be7d4(piStack_1c4,(int)((ulonglong)uVar57 >> 0x20),
                                            iVar28 + -0x4fc170c);
                      if ((((int)uVar57 == 0) || (iVar28 == 0)) || (iVar6 == 0)) goto LAB_0c0c1856;
                      apuStack_12c[0] =
                           (ushort *)FUN_0c0b61a8(piVar10,*(undefined4 *)((int)uVar57 + 0x14));
                      if ((apuStack_12c[0] == (ushort *)0x0) &&
                         (apuStack_12c[0] = (ushort *)FUN_0c0b61cc(piVar10,8),
                         apuStack_12c[0] == (ushort *)0x0)) {
                        puStack_1a4 = (ushort *)FUN_0c0b62d2(piVar10,apuStack_12c);
                        if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1856;
                        apuStack_12c[0] =
                             (ushort *)FUN_0c0b61a8(piVar10,*(undefined4 *)(iVar28 + 0x14));
                        if ((apuStack_12c[0] == (ushort *)0x0) &&
                           (apuStack_12c[0] = (ushort *)FUN_0c0b61cc(piVar10,0x32),
                           apuStack_12c[0] == (ushort *)0x0)) {
                          iVar28 = FUN_0c0b62d2(piVar10,apuStack_12c);
                          if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1856;
                          if (iVar28 == 0) {
                            iVar38 = 2;
                          }
                          else {
                            iVar38 = 4;
                          }
                          puVar13 = (uint *)FUN_0c0b6396(uVar41,2,0,puStack_1a4,0,apuStack_12c);
                          if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1856;
                          iVar48 = *(int *)(iVar6 + 0x14);
                          for (iVar21 = 0; iVar21 < (int)puStack_1a4; iVar21 = iVar21 + 1) {
                            apuStack_12c[0] = (ushort *)FUN_0c0b61a8(piVar10,iVar48);
                            if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1856;
                            iVar48 = iVar48 + iVar38;
                            if (iVar28 == 0) {
                              iVar39 = FUN_0c0b62d2(piVar10,apuStack_12c);
                              if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1856;
                              iVar39 = iVar39 << 1;
                            }
                            else {
                              iVar39 = FUN_0c0b631c();
                              if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1856;
                            }
                            apuStack_12c[0] =
                                 (ushort *)FUN_0c0b61a8(piVar10,*(int *)(iVar19 + 0x14) + iVar39);
                            if ((apuStack_12c[0] != (ushort *)0x0) ||
                               (apuStack_12c[0] = (ushort *)FUN_0c0b61cc(piVar10,2),
                               apuStack_12c[0] != (ushort *)0x0)) break;
                            uVar4 = FUN_0c0b62d2(piVar10,apuStack_12c);
                            *(undefined2 *)((int)puVar13 + iVar21 * 2) = uVar4;
                            if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1856;
                          }
                        }
                      }
                      if (apuStack_12c[0] != (ushort *)0x0) goto LAB_0c0c1856;
                    }
                    puStack_1e0 = puStack_18c;
                    puVar40 = (ushort *)0x0;
                    puStack_174 = puStack_190;
                    iStack_178 = 0;
                    apuStack_12c[0] = puStack_18c;
                    uVar26 = FUN_0c0b628a(piVar10,&iStack_178);
                    puVar16 = puVar40;
                    puVar15 = puVar40;
                    puVar11 = puVar40;
                    if (iStack_178 == 0) {
                      puVar40 = (ushort *)(uVar26 & 0xff);
                      if ((uVar26 & 0xfc) == 0) {
                        puVar16 = puVar40;
                        puVar15 = puVar40;
                        puVar11 = puVar40;
                        if ((puVar40 != (ushort *)0x0) &&
                           (puVar40 = (ushort *)0x0, puVar16 = puVar40, puVar15 = puVar40,
                           puVar11 = puVar40, puStack_1d4 <= puStack_1a4)) {
                          if (puStack_1d4 == (ushort *)0x0) {
                            puVar40 = (ushort *)0x0;
                            puVar16 = (ushort *)0x0;
                            puVar15 = (ushort *)0x0;
                            puVar11 = (ushort *)0x0;
                          }
                          else {
                            puVar15 = (ushort *)FUN_0c0b6396(uVar41,2,0,puStack_1d4,0,&iStack_178);
                            if (iStack_178 == 0) {
                              puVar16 = (ushort *)FUN_0c0b6396(uVar41,2,0,puStack_1a4,0,&iStack_178)
                              ;
                              iVar28 = iStack_178;
                              if (iStack_178 == 0) {
                                do {
                                  uVar3 = FUN_0c0b62d2(piVar10,&iStack_178);
                                  if (iStack_178 != 0) goto LAB_0c0c281c;
                                  puVar15[iVar28] = uVar3;
                                  iVar28 = iVar28 + 1;
                                } while (iVar28 < (int)puStack_1d4);
                                iVar28 = 0;
                                do {
                                  if ((uVar26 & 1) == 0) {
                                    uVar3 = FUN_0c0b62d2(piVar10,&iStack_178);
                                    if (iStack_178 != 0) goto LAB_0c0c281c;
                                  }
                                  else {
                                    uVar3 = *(ushort *)((int)puVar13 + iVar28 * 2);
                                  }
                                  puVar16[iVar28] = uVar3;
                                  iVar28 = iVar28 + 1;
                                } while (iVar28 < (int)puStack_1d4);
                                for (puVar40 = puStack_1d4; (int)puVar40 < (int)puStack_1a4;
                                    puVar40 = (ushort *)((int)puVar40 + 1)) {
                                  if ((uVar26 & 2) == 0) {
                                    uVar3 = FUN_0c0b62d2(piVar10,&iStack_178);
                                    if (iStack_178 != 0) goto LAB_0c0c281c;
                                  }
                                  else {
                                    uVar3 = *(ushort *)((int)puVar13 + (int)puVar40 * 2);
                                  }
                                  puVar16[(int)puVar40] = uVar3;
                                }
                                iVar28 = (int)((int)puStack_1d4 + (int)puStack_1a4) * 2;
                                puVar40 = (ushort *)FUN_0c0b6396(uVar41,1,0,iVar28,0,&iStack_178);
                                if (iStack_178 == 0) {
                                  puVar11 = puVar16 + -1;
                                  puVar23 = puVar40;
                                  for (iVar38 = 0; iVar38 < (int)puStack_1a4; iVar38 = iVar38 + 1) {
                                    puVar24 = puVar23;
                                    if (iVar38 < (int)puStack_1d4) {
                                      puVar24 = puVar23 + 1;
                                      *(char *)puVar23 = (char)(puVar15[iVar38] >> 8);
                                      *(char *)((int)puVar23 + 1) = (char)puVar15[iVar38];
                                    }
                                    puVar11 = puVar11 + 1;
                                    puVar23 = puVar24 + 1;
                                    *(char *)puVar24 = (char)(*puVar11 >> 8);
                                    *(char *)((int)puVar24 + 1) = (char)*puVar11;
                                  }
                                  uVar57 = lv_uv_start(puVar40,iVar28);
                                  puVar11 = (ushort *)uVar57;
                                  iVar28 = FUN_0c0bf33c(&puStack_174,&puStack_19c,apuStack_12c,
                                                        puVar40,(int)((ulonglong)uVar57 >> 0x20),
                                                        uVar41);
                                  if (iVar28 == 0) {
                                    puStack_190 = puStack_174;
                                    puStack_18c = apuStack_12c[0];
                                    FUN_0c0b66ba(uVar41,puVar15);
                                    FUN_0c0b66ba(uVar41,puVar16);
                                    FUN_0c0b66ba(uVar41,puVar40);
                                    iVar28 = iStack_178;
                                    goto joined_r0x0c0c1852;
                                  }
                                }
                                else {
                                  puVar11 = (ushort *)0x0;
                                }
                              }
                              else {
LAB_0c0c281c:
                                puVar40 = (ushort *)0x0;
                                puVar11 = puVar40;
                              }
                            }
                          }
                        }
                      }
                      else {
                        puVar40 = (ushort *)0x0;
                        puVar16 = puVar40;
                        puVar15 = puVar40;
                        puVar11 = puVar40;
                      }
                    }
                    FUN_0c0b66ba(uVar41,puVar15);
                    FUN_0c0b66ba(uVar41,puVar16);
                    FUN_0c0b66ba(uVar41,puVar40);
                    iVar28 = iStack_178;
                    if (iStack_178 == 0) {
                      iStack_178 = 8;
                      iVar28 = iStack_178;
                    }
                    goto joined_r0x0c0c1852;
                  }
                }
                *puVar9 = (char)((uint)iVar43 >> 0x18);
                puVar9[1] = (char)((uint)iVar43 >> 0x10);
                puVar9[2] = (char)((uint)iVar43 >> 8);
                puVar9[3] = (char)iVar43;
                puVar9[4] = (char)((uint)puVar11 >> 0x18);
                puVar9[5] = (char)((uint)puVar11 >> 0x10);
                puVar9[6] = (char)((uint)puVar11 >> 8);
                puVar9[7] = (char)puVar11;
                puVar9[8] = (char)((uint)puStack_1e0 >> 0x18);
                puVar9[9] = (char)((uint)puStack_1e0 >> 0x10);
                puVar9[10] = (char)((uint)puStack_1e0 >> 8);
                puVar9[0xb] = (char)puStack_1e0;
                puVar9[0xc] = (char)((uint)iVar20 >> 0x18);
                puVar9[0xd] = (char)((uint)iVar20 >> 0x10);
                puVar9[0xe] = (char)((uint)iVar20 >> 8);
                puVar9[0xf] = (char)iVar20;
                FUN_0c0bf33c(&puStack_190,&puStack_19c,&uStack_188,puVar9,0x10,uVar41);
                iVar43 = lv_uv_start(puVar9,0x10);
                puStack_214 = (undefined1 *)((int)puVar11 + (int)(puStack_214 + iVar43));
                iVar43 = FUN_0c0bf3a4(&puStack_190,&puStack_19c,&puStack_18c,uVar41);
                if ((iVar43 != 0) || (puStack_18c < (ushort *)(iVar20 + (int)puStack_1e0)))
                goto LAB_0c0c1856;
              }
              iVar19 = FUN_0c0be7d4(piStack_1c4,uVar1,0x68656164);
              if ((iVar19 == 0) || (*(uint *)(iVar19 + 8) < 0xc)) goto LAB_0c0c1856;
              iVar19 = *(int *)(iVar19 + 0x1c);
              iVar6 = -0x4e4f5046 - (int)puStack_214;
              puStack_190[iVar19 + 8] = (char)((uint)iVar6 >> 0x18);
              puStack_190[iVar19 + 9] = (char)((uint)iVar6 >> 0x10);
              puStack_190[iVar19 + 0xb] = (char)iVar6;
              puStack_190[iVar19 + 10] = (char)((uint)iVar6 >> 8);
              puStack_134 = puStack_18c;
            }
            else {
              puVar13 = (uint *)0x0;
              piVar10 = (int *)0x0;
LAB_0c0c1856:
              if (puStack_194 == (ushort *)0x0) {
                puStack_194 = (ushort *)0x8;
              }
            }
            puVar7 = puStack_190;
            FUN_0c0b66ba(uVar41,puVar9);
            FUN_0c0b619a(piVar10);
            FUN_0c0b66ba(uVar41,piVar10);
            puStack_198 = puStack_194;
          }
          else {
            puStack_198 = (ushort *)0x8;
            puVar13 = (uint *)0x0;
          }
          if ((puStack_198 == (ushort *)0x0) &&
             ((puStack_19c <= puStack_134 ||
              (puVar7 = (undefined1 *)
                        FUN_0c0b6396(uVar41,1,puStack_19c,puStack_134,puVar7,&puStack_198),
              puStack_198 == (ushort *)0x0)))) {
            *puStack_1b0 = (uint)puVar7;
            puStack_1b0[1] = (uint)puStack_134;
            puStack_1b0[5] = 0;
            puStack_1b0[6] = 0;
            puStack_1b0[2] = 0;
            puStack_1b0[8] = 0;
            puStack_1b0[7] = *(uint *)(param_1 + 0x1c);
            puStack_1b0[6] = (uint)&UNK_0c13e9c1;
            FUN_0c0b6ac8(*(undefined4 *)(param_2 + 0x68),
                         (uint)(*(int *)(param_2 + 8) << 0x15) >> 0x1f);
            *(uint **)(param_2 + 0x68) = puStack_1b0;
            *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
            if ((int)*param_3 < 0) {
              *param_3 = 0xffffffff;
            }
            else {
              *param_3 = 0;
            }
          }
          goto LAB_0c0c1506;
        }
LAB_0c0c14fa:
        puStack_198 = (ushort *)0x8;
      }
      puVar13 = (uint *)0x0;
      puStack_1b4 = (uint *)0x0;
      goto LAB_0c0c1506;
    }
  }
  else {
LAB_0c0c0fdc:
    puVar7 = (undefined1 *)0x0;
  }
  puVar13 = (uint *)0x0;
  puStack_1b4 = puVar13;
  puStack_1b0 = puVar13;
LAB_0c0c1506:
  FUN_0c0b66ba(uVar41,iVar5);
  FUN_0c0b66ba(uVar41,piStack_1c4);
  FUN_0c0b66ba(uVar41,puStack_1b4);
  FUN_0c0b66ba(uVar41,puVar13);
  if (iStack_130 != 0) {
    iVar5 = iStack_130;
    for (iStack_1c0 = 0; iStack_1c0 < (int)(uint)auStack_138[0]; iStack_1c0 = iStack_1c0 + 1) {
      FUN_0c0b66ba(uVar41,*(undefined4 *)(iVar5 + 8));
      *(undefined4 *)(iVar5 + 8) = 0;
      iVar5 = iVar5 + 0xc;
    }
    FUN_0c0b66ba(uVar41,iStack_130);
    iStack_130 = 0;
  }
  if (puStack_198 != (ushort *)0x0) {
    FUN_0c0b66ba(uVar41,puVar7);
    if (puStack_1b0 != (uint *)0x0) {
      FUN_0c0b619a(puStack_1b0);
      FUN_0c0b66ba(uVar41,puStack_1b0);
      return puStack_198;
    }
    return puStack_198;
  }
  return (ushort *)0x0;
}


