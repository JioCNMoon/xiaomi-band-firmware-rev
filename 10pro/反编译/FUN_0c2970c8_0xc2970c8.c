// FUN_0c2970c8 @ 0xc2970c8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined2 * FUN_0c2970c8(int param_1,int param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  undefined2 *puVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined2 *puVar7;
  uint *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  char cVar16;
  int *piVar17;
  uint uVar18;
  byte bVar19;
  uint *puVar20;
  uint uVar21;
  undefined2 *puVar22;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint uVar26;
  undefined2 *puVar27;
  int *piVar28;
  undefined4 uVar29;
  int *piVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  uint *puVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  byte *pbVar42;
  uint uVar43;
  int iVar44;
  undefined2 *puVar45;
  int iVar46;
  int iVar47;
  uint uVar48;
  byte bVar49;
  int iVar50;
  uint uVar51;
  bool bVar52;
  undefined8 uVar53;
  undefined2 *puStack_21c;
  undefined2 *puStack_208;
  int iStack_204;
  int *piStack_200;
  byte *pbStack_1fc;
  int *piStack_1f4;
  undefined2 *puStack_1e8;
  int iStack_1e4;
  undefined2 uStack_1e0;
  uint uStack_1dc;
  uint uStack_1d8;
  undefined2 *puStack_1d4;
  int iStack_1d0;
  int iStack_1c8;
  undefined2 *puStack_1c4;
  undefined2 *puStack_1bc;
  ushort *puStack_1b8;
  uint *puStack_1b4;
  undefined2 *puStack_1b0;
  undefined2 *puStack_1ac;
  undefined1 *puStack_19c;
  int *piStack_194;
  undefined2 *puStack_190;
  int *piStack_18c;
  undefined2 *puStack_188;
  undefined2 *puStack_178;
  undefined2 *puStack_174;
  undefined2 *puStack_170;
  undefined2 *puStack_16c;
  undefined1 auStack_168 [4];
  undefined4 uStack_164;
  uint uStack_160;
  ushort uStack_15c;
  undefined2 *puStack_158;
  int iStack_154;
  uint uStack_150;
  uint uStack_14c;
  int iStack_148;
  uint uStack_144;
  uint uStack_140;
  undefined2 *puStack_13c;
  int iStack_138;
  int iStack_134;
  ushort auStack_130 [2];
  undefined2 *puStack_12c;
  int iStack_128;
  undefined2 *apuStack_124 [64];
  
  puStack_178 = (undefined2 *)0x0;
  uVar25 = *(undefined4 *)(param_1 + 0x1c);
  uVar38 = *param_3;
  puStack_178 = (undefined2 *)FUN_0c280c50(param_1,0x2ccfb6ec,auStack_168);
  if (puStack_178 != (undefined2 *)0x0) {
    return puStack_178;
  }
  if ((((uStack_164 == 0x774f4632) || (uStack_160 != *(uint *)(param_1 + 4))) ||
      (uVar26 = (uint)uStack_15c, uVar26 == 0)) || (uStack_160 <= uVar26 * 0x14 + 0x30)) {
    return (undefined2 *)0x8;
  }
  if (uStack_150 == 0) {
    if (iStack_148 != 0 || uStack_14c != 0) {
      return (undefined2 *)0x8;
    }
  }
  else if (uStack_14c == 0) {
    if (uStack_160 <= uStack_150) {
      return (undefined2 *)0x8;
    }
  }
  else {
    if (iStack_148 == 0) {
      return (undefined2 *)0x8;
    }
    if (uStack_160 <= uStack_150) {
      return (undefined2 *)0x8;
    }
    if (uStack_160 - uStack_150 < uStack_14c) {
      return (undefined2 *)0x8;
    }
  }
  if (uStack_144 == 0) {
    if (uStack_140 != 0) {
      return (undefined2 *)0x8;
    }
  }
  else {
    if (uStack_160 <= uStack_144) {
      return (undefined2 *)0x8;
    }
    if (uStack_160 - uStack_144 < uStack_140) {
      return (undefined2 *)0x8;
    }
  }
  iStack_128 = 0;
  pbVar6 = (byte *)FUN_0c280dfc(uVar25,0x20,0,uVar26,0,&puStack_178);
  if (puStack_178 != (undefined2 *)0x0) {
    puStack_19c = (undefined1 *)0x0;
    iVar46 = 0;
    puStack_188 = (undefined2 *)0x0;
    piStack_18c = (int *)0x0;
    piStack_194 = (int *)0x0;
    goto LAB_0c29729c;
  }
  piStack_194 = (int *)FUN_0c280dfc(uVar25,4,0,uStack_15c,0,&puStack_178);
  puVar27 = puStack_178;
  if (puStack_178 != (undefined2 *)0x0) goto LAB_0c29728e;
  uVar26 = (uint)uStack_15c;
  if (uVar26 != 0) {
    piStack_18c = piStack_194 + -1;
    puStack_188 = puStack_178;
    iVar46 = 0;
    pbVar42 = pbVar6;
    do {
      uVar26 = FUN_0c280b68(param_1,&puStack_178);
      uVar43 = uVar26 & 0xff;
      *pbVar42 = (byte)uVar26;
      puVar27 = puStack_178;
      if (puStack_178 != (undefined2 *)0x0) goto LAB_0c29728e;
      if ((uVar26 & 0x3f) != 0x3f) {
        func_0x0c4c8db0(apuStack_124,0x2ccfbd98,0xfc);
        puVar7 = apuStack_124[uVar26 & 0x3f];
        *(undefined2 **)(pbVar42 + 4) = puVar7;
        if (puVar7 != (undefined2 *)0x0) goto LAB_0c29721e;
LAB_0c29747a:
        puStack_178 = (undefined2 *)0x8;
        puVar27 = puStack_178;
        goto LAB_0c29728e;
      }
      puVar7 = (undefined2 *)FUN_0c280c04(param_1,&puStack_178);
      *(undefined2 **)(pbVar42 + 4) = puVar7;
      puVar27 = puStack_178;
      if (puStack_178 != (undefined2 *)0x0) goto LAB_0c29728e;
      uVar43 = (uint)*pbVar42;
LAB_0c29721e:
      uVar43 = uVar43 >> 6;
      if ((puVar7 == (undefined2 *)0x676c7966) || (puVar7 == (undefined2 *)0x6c6f6361)) {
        uVar26 = (uint)(uVar43 == 0);
      }
      else {
        uVar26 = uVar43;
        if (uVar43 != 0) {
          uVar26 = 1;
        }
      }
      uVar39 = 0;
      uVar43 = uVar43 | uVar26 << 8;
      apuStack_124[0] = (undefined2 *)0x0;
      iVar34 = 0;
LAB_0c297252:
      uVar26 = FUN_0c280b68(param_1,apuStack_124);
      puVar27 = apuStack_124[0];
      if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c29728e;
      if (((iVar34 == 0) && (uVar26 == 0xffffff80)) || (iVar34 = iVar34 + 1, 0x1ffffff < uVar39))
      goto LAB_0c297282;
      uVar39 = uVar26 & 0x7f | uVar39 << 7;
      if ((int)uVar26 < 0) goto code_r0x0c29727e;
      *(uint *)(pbVar42 + 8) = uVar39;
      puStack_178 = (undefined2 *)0x0;
      *(uint *)(pbVar42 + 0xc) = uVar39;
      if ((int)(uVar43 << 0x17) < 0) {
        uVar39 = 0;
        apuStack_124[0] = (undefined2 *)0x0;
        iVar34 = 0;
LAB_0c2973c8:
        uVar26 = FUN_0c280b68(param_1,apuStack_124);
        puVar27 = apuStack_124[0];
        if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c29728e;
        if (((iVar34 == 0) && (uVar26 == 0xffffff80)) || (iVar34 = iVar34 + 1, 0x1ffffff < uVar39))
        goto LAB_0c2973f4;
        uVar39 = uVar26 & 0x7f | uVar39 << 7;
        if ((int)uVar26 < 0) goto code_r0x0c2973f0;
        *(uint *)(pbVar42 + 0xc) = uVar39;
        if (*(int *)(pbVar42 + 4) != 0x6c6f6361) goto LAB_0c297380;
        puVar27 = puStack_188;
        if (uVar39 != 0) goto LAB_0c29747a;
      }
      else {
LAB_0c297380:
        puVar27 = (undefined2 *)((int)puStack_188 + uVar39);
        if (CARRY4((uint)puStack_188,uVar39)) goto LAB_0c29747a;
      }
      puStack_178 = (undefined2 *)0x0;
      *(uint *)(pbVar42 + 0x10) = uVar43;
      *(undefined2 **)(pbVar42 + 0x14) = puStack_188;
      *(uint *)(pbVar42 + 0x18) = uVar39;
      iVar46 = iVar46 + 1;
      piStack_18c = piStack_18c + 1;
      *piStack_18c = (int)pbVar42;
      uVar26 = (uint)uStack_15c;
      pbVar42 = pbVar42 + 0x20;
      puStack_188 = puVar27;
    } while (iVar46 < (int)uVar26);
  }
  iVar46 = piStack_194[uVar26 + 0x3fffffff];
  puStack_13c = (undefined2 *)(*(int *)(iVar46 + 0x14) + *(int *)(iVar46 + 0x18));
  if (puStack_13c < *(undefined2 **)(iVar46 + 0x14)) goto LAB_0c2976bc;
  auStack_130[0] = 1;
  iStack_134 = 0;
  if (uStack_164 == 0x74746366) {
    iStack_134 = FUN_0c280c04(param_1,&puStack_178);
    puVar27 = puStack_178;
    if (puStack_178 == (undefined2 *)0x0) {
      if ((iStack_134 != 0x10000) && (iStack_134 != 0x20000)) goto LAB_0c2976bc;
      puStack_178 = (undefined2 *)FUN_0c29142c(param_1,auStack_130);
      puVar27 = puStack_178;
      if (puStack_178 == (undefined2 *)0x0) {
        if (auStack_130[0] == 0) goto LAB_0c2976bc;
        iStack_128 = FUN_0c280dfc(uVar25,0xc,0,auStack_130[0],0,&puStack_178);
        puStack_188 = puStack_178;
        puVar27 = puStack_178;
        if (puStack_178 == (undefined2 *)0x0) {
          for (; iVar46 = iStack_128, (int)puStack_188 < (int)(uint)auStack_130[0];
              puStack_188 = (undefined2 *)((int)puStack_188 + 1)) {
            iVar34 = iStack_128 + (int)puStack_188 * 0xc;
            puStack_178 = (undefined2 *)FUN_0c29142c(param_1,iVar34 + 4);
            puVar27 = puStack_178;
            if (puStack_178 != (undefined2 *)0x0) goto LAB_0c29728e;
            uVar29 = FUN_0c280c04(param_1,&puStack_178);
            *(undefined4 *)(iVar46 + (int)puStack_188 * 0xc) = uVar29;
            puVar27 = puStack_178;
            if (puStack_178 != (undefined2 *)0x0) goto LAB_0c29728e;
            uVar29 = FUN_0c280dfc(uVar25,2,0,*(undefined2 *)(iVar34 + 4),0,&puStack_178);
            *(undefined4 *)(iVar34 + 8) = uVar29;
            puVar27 = puStack_178;
            if (puStack_178 != (undefined2 *)0x0) goto LAB_0c29728e;
            uVar26 = 0;
            uVar39 = 0;
            for (uVar43 = 0; uVar43 < *(ushort *)(iVar34 + 4); uVar43 = uVar43 + 1) {
              puStack_178 = (undefined2 *)FUN_0c29142c(param_1,apuStack_124);
              puVar27 = puStack_178;
              if (puStack_178 != (undefined2 *)0x0) goto LAB_0c29728e;
              uVar21 = (uint)apuStack_124[0] & 0xffff;
              if (uStack_15c <= uVar21) goto LAB_0c2976bc;
              *(undefined2 *)(*(int *)(iVar34 + 8) + uVar43 * 2) = apuStack_124[0]._0_2_;
              uVar23 = uVar21;
              if ((*(int *)(piStack_194[uVar21] + 4) != 0x6c6f6361) &&
                 (uVar23 = uVar39, *(int *)(piStack_194[uVar21] + 4) == 0x676c7966)) {
                uVar26 = uVar21;
              }
              uVar39 = uVar23;
            }
            if (uVar26 == 0) {
              if (uVar39 != 0) goto LAB_0c2978f0;
            }
            else {
              if (uVar39 < uVar26) goto LAB_0c2976bc;
LAB_0c2978f0:
              if (uVar39 - uVar26 != 1) goto LAB_0c2976bc;
            }
          }
          goto LAB_0c2974da;
        }
      }
    }
    goto LAB_0c29728e;
  }
  iStack_128 = 0;
LAB_0c2974da:
  iStack_138 = FUN_0c280898(param_1);
  iVar46 = iStack_128;
  uVar26 = iStack_154 + 3 + iStack_138 & 0xfffffffc;
  if (uStack_160 < uVar26) {
LAB_0c2976bc:
    puStack_178 = (undefined2 *)0x8;
    puVar27 = puStack_178;
  }
  else {
    if (uStack_150 != 0) {
      if (uStack_150 != uVar26) goto LAB_0c2976bc;
      uVar26 = uVar26 + uStack_14c + 3 & 0xfffffffc;
    }
    if (uStack_144 != 0) {
      if (uStack_144 != uVar26) goto LAB_0c2976bc;
      uVar26 = uVar26 + uStack_140 + 3 & 0xfffffffc;
    }
    if ((uStack_160 + 3 & 0xfffffffc) != uVar26) goto LAB_0c2976bc;
    uVar26 = (uint)auStack_130[0];
    *param_4 = uVar26;
    if ((int)uVar38 < 0) {
      uVar38 = -uVar38;
    }
    uVar38 = uVar38 & 0xffff;
    if ((int)*param_3 < 0) {
      uVar38 = uVar38 - 1;
      if ((int)uVar26 <= (int)uVar38) {
        uVar38 = 0;
      }
    }
    else if (uVar26 <= uVar38) {
      puStack_178 = (undefined2 *)0x6;
      puVar27 = puStack_178;
      goto LAB_0c29728e;
    }
    if (iStack_134 == 0) {
LAB_0c297560:
      puStack_1ac = (undefined2 *)((uint)uStack_15c * 0x10 + 0xc);
      if (puStack_1ac < puStack_158) {
        if (uStack_160 < (uint)puStack_158 >> 6) {
          puStack_158 = (undefined2 *)(uStack_160 << 6);
        }
        puStack_1ac = puStack_158;
        if ((undefined2 *)0x3ffffff < puStack_158) {
          puStack_1ac = (undefined2 *)0x4000000;
        }
      }
      puStack_19c = (undefined1 *)FUN_0c280d98(uVar25,puStack_1ac,&puStack_178);
      if (puStack_178 == (undefined2 *)0x0) {
        iVar46 = FUN_0c280d98(uVar25,0x28,&puStack_178);
        if (puStack_178 == (undefined2 *)0x0) {
          *puStack_19c = uStack_164._3_1_;
          puStack_19c[1] = (char)((uint)uStack_164 >> 0x10);
          puStack_19c[2] = (char)((uint)uStack_164 >> 8);
          puStack_19c[3] = (char)uStack_164;
          uVar38 = (uint)uStack_15c;
          if (uVar38 != 0) {
            iVar34 = 0x10 << (0x1fU - LZCOUNT(uVar38) & 0xff);
            puStack_19c[4] = (char)(uStack_15c >> 8);
            iVar35 = uVar38 * 0x10 - iVar34;
            puStack_19c[7] = (char)iVar34;
            puStack_19c[0xb] = (char)iVar35;
            puStack_19c[8] = 0;
            puStack_19c[5] = (char)uStack_15c;
            puStack_19c[9] = (char)(0x1fU - LZCOUNT(uVar38));
            puStack_19c[6] = (char)((uint)iVar34 >> 8);
            puStack_19c[10] = (char)((uint)iVar35 >> 8);
          }
          iStack_204 = FUN_0c28f910(puStack_19c,0xc);
          func_0x0c4c81d0(piStack_194,uStack_15c,4,&UNK_0c34f8e9);
          iVar34 = 1;
          piVar12 = piStack_194;
          do {
            if ((int)(uint)uStack_15c <= iVar34) {
              piStack_18c = (int *)puStack_13c;
              if (puStack_13c == (undefined2 *)0x0) {
                puStack_188 = puStack_13c;
                puStack_178 = (undefined2 *)0x8;
                goto LAB_0c29729c;
              }
              if (puStack_13c <= puStack_1ac) {
                piStack_18c = (int *)FUN_0c280d98(uVar25,puStack_13c,&puStack_178);
                puStack_188 = puStack_178;
                if (puStack_178 != (undefined2 *)0x0) goto LAB_0c297988;
                puStack_178 = (undefined2 *)FUN_0c280a1c(param_1,iStack_154);
                if (puStack_178 != (undefined2 *)0x0) goto LAB_0c29729c;
                puStack_178 = (undefined2 *)0x7;
                FUN_0c280ad4(param_1);
                puVar27 = puStack_13c;
                if (puStack_178 != (undefined2 *)0x0) {
                  puStack_188 = (undefined2 *)0x0;
                  goto LAB_0c29729c;
                }
                uVar38 = (uint)uStack_15c;
                puStack_174 = puStack_178;
                iVar34 = 0;
                goto LAB_0c29793e;
              }
              break;
            }
            iVar35 = *piVar12;
            piVar17 = piVar12 + 1;
            iVar34 = iVar34 + 1;
            piVar12 = piVar12 + 1;
          } while (*(int *)(iVar35 + 4) != *(int *)(*piVar17 + 4));
          puStack_178 = (undefined2 *)0x8;
        }
        piStack_18c = (int *)0x0;
        puStack_188 = (undefined2 *)0x0;
      }
      else {
        iVar46 = 0;
        piStack_18c = (int *)0x0;
        puStack_188 = (undefined2 *)0x0;
      }
      goto LAB_0c29729c;
    }
    iVar35 = iStack_128 + uVar38 * 0xc;
    iVar34 = FUN_0c280dfc(uVar25,4,0,*(undefined2 *)(iVar35 + 4),0,&puStack_178);
    puVar27 = puStack_178;
    if (puStack_178 == (undefined2 *)0x0) {
      for (iVar44 = 0; iVar44 < (int)(uint)*(ushort *)(iVar35 + 4); iVar44 = iVar44 + 1) {
        *(int *)(iVar34 + iVar44 * 4) = piStack_194[*(ushort *)(*(int *)(iVar35 + 8) + iVar44 * 2)];
      }
      piStack_194 = (int *)FUN_0c280dfc(uVar25,4,uStack_15c,(uint)*(ushort *)(iVar35 + 4),
                                        piStack_194,&puStack_178);
      puVar27 = puStack_178;
      if (puStack_178 == (undefined2 *)0x0) {
        for (; (int)puVar27 < (int)(uint)*(ushort *)(iVar35 + 4);
            puVar27 = (undefined2 *)((int)puVar27 + 1)) {
          piStack_194[(int)puVar27] = *(int *)(iVar34 + (int)puVar27 * 4);
        }
        FUN_0c2812cc(uVar25,iVar34);
        uStack_164 = *(int *)(iVar46 + uVar38 * 0xc);
        uStack_15c = *(ushort *)(iVar35 + 4);
        goto LAB_0c297560;
      }
    }
  }
LAB_0c29728e:
  puStack_178 = puVar27;
  puStack_19c = (undefined1 *)0x0;
  iVar46 = 0;
  puStack_188 = (undefined2 *)0x0;
  piStack_18c = (int *)0x0;
  goto LAB_0c29729c;
code_r0x0c29727e:
  if (iVar34 == 5) {
LAB_0c297282:
    puVar27 = (undefined2 *)0x8;
    goto LAB_0c29728e;
  }
  goto LAB_0c297252;
code_r0x0c2973f0:
  if (iVar34 == 5) {
LAB_0c2973f4:
    puVar27 = (undefined2 *)0x8;
    goto LAB_0c29728e;
  }
  goto LAB_0c2973c8;
  while( true ) {
    iStack_1c8 = piStack_194[iVar34];
    iVar34 = iVar34 + 1;
    if (*(int *)(iStack_1c8 + 4) == 0x676c7966) break;
LAB_0c29793e:
    if ((int)uVar38 <= iVar34) {
      iStack_1c8 = 0;
      break;
    }
  }
  piVar17 = piStack_194 + uVar38;
  piVar12 = piStack_194;
  do {
    if (piVar17 == piVar12) {
      if (iStack_1c8 != 0) goto LAB_0c297982;
      iStack_1e4 = iStack_1c8;
      bVar1 = true;
      goto LAB_0c2979c6;
    }
    iStack_1e4 = *piVar12;
    piVar12 = piVar12 + 1;
  } while (*(int *)(iStack_1e4 + 4) != 0x6c6f6361);
  if ((iStack_1c8 == 0) ||
     (((*(uint *)(iStack_1c8 + 0x10) ^ *(uint *)(iStack_1e4 + 0x10)) & 0x100) != 0)) {
LAB_0c297982:
    puStack_178 = (undefined2 *)0x8;
LAB_0c297988:
    puStack_188 = (undefined2 *)0x0;
    goto LAB_0c29729c;
  }
  bVar1 = false;
LAB_0c2979c6:
  puVar8 = (uint *)FUN_0c280dfc(uVar25,1,0,0x10,0,&puStack_174);
  if (puStack_174 == (undefined2 *)0x0) {
    piStack_1f4 = (int *)FUN_0c280d98(uVar25,0x28,&puStack_174);
    puStack_188 = puStack_174;
    if (puStack_174 == (undefined2 *)0x0) {
      FUN_0c280818(piStack_1f4,piStack_18c,puVar27);
      puStack_208 = (undefined2 *)0xc;
      puStack_190 = puStack_188;
      puStack_1d4 = puStack_188;
      puStack_21c = puStack_188;
      puStack_1b4 = (uint *)puStack_188;
      piStack_200 = piStack_194;
      puStack_1bc = (undefined2 *)(uVar38 * 0x10 + 0xc);
LAB_0c297a44:
      piVar12 = piStack_194;
      puVar9 = puStack_19c;
      if (piVar17 == piStack_200) goto LAB_0c298132;
      iVar34 = *piStack_200;
      iVar35 = *(int *)(iVar34 + 0x14);
      uVar43 = *(uint *)(iVar34 + 0x10);
      uVar26 = *(uint *)(iVar34 + 0x18);
      puVar7 = *(undefined2 **)(iVar34 + 0x1c);
      uVar39 = *(uint *)(iVar34 + 4);
      uVar38 = *(uint *)(iVar34 + 8);
      puStack_174 = (undefined2 *)FUN_0c280844(piStack_1f4,iVar35);
      if (puStack_174 != (undefined2 *)0x0) goto LAB_0c297da2;
      if (puVar27 < (undefined2 *)(iVar35 + uVar26)) goto LAB_0c297d9a;
      if (uVar39 == 0x68686561) {
        apuStack_124[0] = puStack_174;
        apuStack_124[0] = (undefined2 *)FUN_0c280868(piStack_1f4,0x22);
        if ((apuStack_124[0] == (undefined2 *)0x0) &&
           (puStack_1d4 = (undefined2 *)FUN_0c280bb4(piStack_1f4,apuStack_124),
           apuStack_124[0] == (undefined2 *)0x0)) {
          if (-1 < (int)(uVar43 << 0x17)) goto LAB_0c297ab2;
LAB_0c297c54:
          if (uVar39 == 0x6c6f6361) {
            puStack_1b0 = puStack_21c;
            puStack_1c4 = puStack_1bc;
            puStack_1bc = puVar7;
            goto LAB_0c297b24;
          }
          if (uVar39 == 0x686d7478) {
            if (puStack_1b4 == (uint *)0x0) {
              apuStack_124[0] = (undefined2 *)puStack_1b4;
              do {
                piVar28 = piVar12 + 1;
                iVar34 = *piVar12;
                piVar30 = piStack_194;
                if (*(int *)(iVar34 + 4) == 0x6d617870) goto LAB_0c297e48;
                piVar12 = piVar28;
              } while (piVar17 != piVar28);
              iVar34 = 0;
LAB_0c297e48:
              do {
                piVar12 = piVar30 + 1;
                iVar35 = *piVar30;
                if (*(int *)(iVar35 + 4) == 0x68656164) goto code_r0x0c297e52;
                piVar30 = piVar12;
                if (piVar17 == piVar12) goto LAB_0c297d94;
              } while( true );
            }
            goto LAB_0c297c9a;
          }
        }
        goto LAB_0c297d94;
      }
      if ((uVar43 & 0x100) != 0) {
        if (uVar39 != 0x676c7966) goto LAB_0c297c54;
        puStack_170 = puStack_174;
        iVar34 = FUN_0c280898(piStack_1f4);
        piVar12 = (int *)FUN_0c280dfc(uVar25,0xc,0,7,0,&puStack_170);
        if (((puStack_170 != (undefined2 *)0x0) ||
            (puStack_170 = (undefined2 *)FUN_0c280868(piStack_1f4,4),
            puStack_170 != (undefined2 *)0x0)) ||
           ((puStack_1e8 = (undefined2 *)FUN_0c280bb4(piStack_1f4,&puStack_170),
            puStack_170 != (undefined2 *)0x0 ||
            (iVar35 = FUN_0c280bb4(piStack_1f4,&puStack_170), puStack_170 != (undefined2 *)0x0)))) {
          puStack_1e8 = puStack_190;
          puStack_190 = (undefined2 *)0x0;
          iStack_1d0 = 0;
          goto LAB_0c298042;
        }
        if (iVar35 == 0) {
          iVar44 = 2;
        }
        else {
          iVar44 = 4;
        }
        uVar26 = (int)puStack_1e8 + 1;
        if (((int)puStack_1e8 * iVar44 + iVar44 == *(int *)(iStack_1e4 + 8)) &&
           (0x23 < *(uint *)(iStack_1c8 + 0xc))) {
          iVar40 = 0x24;
          piVar30 = piVar12;
          do {
            uVar43 = FUN_0c280c04(piStack_1f4,&puStack_170);
            puStack_190 = puStack_170;
            iVar11 = iVar34 + iVar40;
            if (puStack_170 != (undefined2 *)0x0) {
              puStack_1b4 = (uint *)0x0;
              puStack_1b0 = (undefined2 *)0x0;
              puStack_190 = (undefined2 *)0x0;
              puStack_1b8 = (ushort *)0x0;
              iStack_1d0 = 0;
              puVar7 = puStack_190;
              goto LAB_0c298592;
            }
            uVar21 = *(int *)(iStack_1c8 + 0xc) - iVar40;
            iVar40 = iVar40 + uVar43;
            if (uVar21 < uVar43) goto LAB_0c2981d8;
            piVar30[2] = uVar43;
            *piVar30 = iVar11;
            piVar30[1] = iVar11;
            piVar30 = piVar30 + 3;
          } while (piVar12 + 0x15 != piVar30);
          iStack_1d0 = FUN_0c280dfc(uVar25,4,0,uVar26,0,&puStack_170);
          if (puStack_170 != (undefined2 *)0x0) {
LAB_0c298042:
            puStack_1b4 = (uint *)0x0;
            puStack_1b0 = (undefined2 *)0x0;
            puStack_1b8 = (ushort *)0x0;
            goto LAB_0c29804c;
          }
          iVar34 = piVar12[0x10];
          piVar12[0x10] = iVar34 + ((int)puStack_1e8 + 0x1fU >> 5) * 4;
          puVar7 = (undefined2 *)FUN_0c280dfc(uVar25,1,0,0x1400,0,&puStack_170);
          puStack_190 = puVar7;
          if ((puStack_170 != (undefined2 *)0x0) ||
             (puStack_188 = (undefined2 *)FUN_0c280dfc(uVar25,2,0,puStack_1e8,0,&puStack_170),
             puStack_170 != (undefined2 *)0x0)) goto LAB_0c298042;
          puStack_1c4 = puStack_1bc;
          puStack_1b0 = puStack_170;
          uStack_1d8 = 0x1400;
          for (puStack_190 = puStack_170; puStack_190 < puStack_1e8;
              puStack_190 = (undefined2 *)((int)puStack_190 + 1)) {
            puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,iVar34 + ((uint)puStack_190 >> 3));
            if (puStack_170 != (undefined2 *)0x0) {
LAB_0c298af8:
              puStack_1b8 = (ushort *)0x0;
              puStack_1b4 = (uint *)0x0;
              puStack_190 = puVar7;
              goto LAB_0c29804c;
            }
            bVar3 = FUN_0c280b68(piStack_1f4,&puStack_170);
            if (puStack_170 != (undefined2 *)0x0) goto LAB_0c298af8;
            uVar43 = 0x80 >> ((uint)puStack_190 & 7) & (uint)bVar3;
            puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,piVar12[1]);
            if ((puStack_170 != (undefined2 *)0x0) ||
               (uVar21 = FUN_0c280bb4(piStack_1f4,&puStack_170), puStack_170 != (undefined2 *)0x0))
            goto LAB_0c298af8;
            piVar12[1] = piVar12[1] + 2;
            if (uVar21 == 0xffff) {
              puStack_16c = (undefined2 *)((uint)puStack_16c & 0xffff0000);
              if (uVar43 == 0) goto LAB_0c2985f0;
              iVar40 = piVar12[0xd];
              apuStack_124[0] = puStack_170;
              apuStack_124[0] = (undefined2 *)FUN_0c280844(piStack_1f4,iVar40);
              if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2985f0;
              uVar43 = 0x20;
              puStack_1b4 = (uint *)0x0;
              while ((uVar43 & 0x20) != 0) {
                uVar43 = FUN_0c280bb4(piStack_1f4,apuStack_124);
                if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2985f0;
                if ((uVar43 & 1) == 0) {
                  iVar11 = 4;
                }
                else {
                  iVar11 = 6;
                }
                puStack_1b4 = (uint *)((uint)puStack_1b4 | (uVar43 << 0x17) >> 0x1f);
                if ((uVar43 & 8) == 0) {
                  if ((uVar43 & 0x40) == 0) {
                    if ((uVar43 & 0x80) != 0) {
                      iVar11 = iVar11 + 8;
                    }
                  }
                  else {
                    iVar11 = iVar11 + 4;
                  }
                }
                else {
                  iVar11 = iVar11 + 2;
                }
                apuStack_124[0] = (undefined2 *)FUN_0c280868(piStack_1f4,iVar11);
                if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2985f0;
              }
              iVar11 = FUN_0c280898(piStack_1f4);
              iVar11 = iVar11 - iVar40;
              if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2985f0;
              if (puStack_1b4 != (uint *)0x0) {
                puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,piVar12[10]);
                if ((puStack_170 != (undefined2 *)0x0) ||
                   (puStack_170 = (undefined2 *)FUN_0c29142c(piStack_1f4,&puStack_16c),
                   puStack_170 != (undefined2 *)0x0)) goto LAB_0c2985f0;
                iVar40 = FUN_0c280898(piStack_1f4);
                piVar12[10] = iVar40;
              }
              puVar45 = puStack_16c;
              uVar43 = (uint)puStack_16c & 0xffff;
              uVar23 = uVar43 + 0xc + iVar11;
              if ((uStack_1d8 < uVar23) &&
                 (puVar7 = (undefined2 *)
                           FUN_0c280dfc(uVar25,1,uStack_1d8,uVar23,puVar7,&puStack_170),
                 uStack_1d8 = uVar23, puStack_170 != (undefined2 *)0x0)) goto LAB_0c2985f0;
              *puVar7 = 0xffff;
              puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,piVar12[0x10]);
              if ((puStack_170 != (undefined2 *)0x0) ||
                 (((uStack_1e0 = FUN_0c280bb4(piStack_1f4,&puStack_170),
                   puStack_170 != (undefined2 *)0x0 ||
                   (puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,piVar12[0x10]),
                   puStack_170 != (undefined2 *)0x0)) ||
                  (puStack_170 = (undefined2 *)FUN_0c2808a8(piStack_1f4,puVar7 + 1,8),
                  puStack_170 != (undefined2 *)0x0)))) goto LAB_0c2985f0;
              piVar12[0x10] = piVar12[0x10] + 8;
              puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,piVar12[0xd]);
              if ((puStack_170 != (undefined2 *)0x0) ||
                 (puStack_170 = (undefined2 *)FUN_0c2808a8(piStack_1f4,puVar7 + 5,iVar11),
                 puStack_170 != (undefined2 *)0x0)) goto LAB_0c2985f0;
              piVar12[0xd] = piVar12[0xd] + iVar11;
              iVar40 = iVar11 + 10;
              if (puStack_1b4 != (uint *)0x0) {
                *(char *)((int)puVar7 + iVar40) = (char)((uint)puVar45 >> 8);
                *(char *)((int)puVar7 + iVar11 + 0xb) = (char)puVar45;
                puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,piVar12[0x13]);
                if ((puStack_170 != (undefined2 *)0x0) ||
                   (puStack_170 = (undefined2 *)
                                  FUN_0c2808a8(piStack_1f4,(int)puVar7 + iVar11 + 0xc,uVar43),
                   puStack_170 != (undefined2 *)0x0)) goto LAB_0c2985f0;
                iVar40 = iVar11 + 0xc + uVar43;
                piVar12[0x13] = piVar12[0x13] + uVar43;
              }
            }
            else {
              if (uVar21 != 0) {
                puStack_1b8 = (ushort *)FUN_0c280dfc(uVar25,2,0,uVar21,0,&puStack_170);
                if ((puStack_170 == (undefined2 *)0x0) &&
                   (puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,piVar12[4]),
                   puStack_170 == (undefined2 *)0x0)) {
                  uVar23 = 0;
                  uVar41 = 0;
                  do {
                    puStack_170 = (undefined2 *)0x0;
                    puStack_170 = (undefined2 *)FUN_0c29142c(piStack_1f4);
                    if (puStack_170 != (undefined2 *)0x0) goto LAB_0c298b0a;
                    uVar31 = (uint)puStack_16c & 0xffff;
                    bVar52 = CARRY4(uVar23,uVar31);
                    uVar23 = uVar23 + uVar31;
                    puStack_1b8[uVar41] = (ushort)puStack_16c;
                    uVar31 = (uint)bVar52;
                    uVar41 = uVar41 + 1;
                    if (bVar52) goto LAB_0c298b0a;
                  } while (uVar41 < uVar21);
                  iVar40 = FUN_0c280898(piStack_1f4);
                  piVar12[4] = iVar40;
                  if (uVar23 <= (uint)piVar12[8]) {
                    iVar40 = piVar12[10];
                    iVar47 = *piStack_1f4;
                    iVar11 = piVar12[7];
                    iVar50 = iVar47 + iVar40;
                    if ((uint)(iVar40 - piVar12[9]) <= (uint)piVar12[0xb]) {
                      uVar41 = (piVar12[0xb] + piVar12[9]) - iVar40;
                      puStack_1b4 = (uint *)FUN_0c280dfc(uVar25,0xc,uVar31,uVar23,uVar31,
                                                         &puStack_170);
                      if ((puStack_170 == (undefined2 *)0x0) && (uVar23 <= uVar41)) {
                        pbVar42 = (byte *)(iVar11 + iVar47);
                        uVar36 = uVar31;
                        puVar20 = puStack_1b4;
                        uVar48 = uVar31;
                        uVar15 = uVar31;
                        pbStack_1fc = pbVar42;
                        while (pbVar42 + uVar23 != pbStack_1fc) {
                          bVar3 = *pbStack_1fc;
                          uVar51 = (uint)bVar3;
                          uVar32 = uVar51 & 0x7f;
                          if (uVar32 < 0x54) {
                            uVar24 = 1;
                          }
                          else if (uVar32 < 0x78) {
                            uVar24 = 2;
                          }
                          else if (uVar32 < 0x7c) {
                            uVar24 = 3;
                          }
                          else {
                            uVar24 = 4;
                          }
                          if ((uVar41 < uVar15 + uVar24) || (CARRY4(uVar15,uVar24)))
                          goto LAB_0c298592;
                          bVar19 = *(byte *)(iVar50 + uVar15);
                          uVar18 = (uint)bVar19;
                          if (uVar32 < 10) {
                            uVar18 = uVar18 + (uVar51 & 0xe) * 0x80;
                            if ((bVar3 & 1) == 0) {
                              uVar18 = -uVar18;
                              uVar33 = uVar51 & 1;
                            }
                            else {
                              uVar33 = 0;
                            }
LAB_0c298778:
                            if ((int)uVar48 < 1) {
LAB_0c298b34:
                              if ((uVar48 != 0) && ((int)uVar33 < (int)(-0x80000000 - uVar48)))
                              goto LAB_0c298592;
                            }
                          }
                          else {
                            if (uVar32 < 0x14) {
                              uVar33 = ((uVar32 - 10) * 0x80 & 0x700) + uVar18;
                              if ((bVar3 & 1) == 0) {
                                uVar33 = -uVar33;
                                uVar18 = uVar51 & 1;
                                goto LAB_0c298778;
                              }
                              uVar18 = 0;
                            }
                            else {
                              if (uVar32 < 0x54) {
                                uVar33 = (uVar32 - 0x14 & 0x30) + 1 + (uint)(bVar19 >> 4);
                                if ((bVar3 & 1) == 0) {
                                  uVar33 = -uVar33;
                                }
                                uVar18 = (uVar18 & 0xf) + ((uVar32 - 0x14) * 4 & 0x30) + 1;
                              }
                              else {
                                iVar40 = iVar50 + uVar15;
                                uVar51 = (uint)*(byte *)(iVar40 + 1);
                                if (uVar32 < 0x78) {
                                  uVar33 = uVar18 + ((uVar32 - 0x54) / 0xc) * 0x100 + 1;
                                  if ((bVar3 & 1) == 0) {
                                    uVar33 = -uVar33;
                                  }
                                  uVar18 = uVar51 + ((int)((uVar32 - 0x54) % 0xc) >> 2) * 0x100 + 1;
                                }
                                else if (uVar32 < 0x7c) {
                                  uVar33 = ((int)uVar51 >> 4) + uVar18 * 0x10;
                                  if ((bVar3 & 1) == 0) {
                                    uVar33 = -uVar33;
                                  }
                                  uVar18 = (uint)*(byte *)(iVar40 + 2) + (uVar51 & 0xf) * 0x100;
                                }
                                else {
                                  uVar33 = uVar51 + uVar18 * 0x100;
                                  if ((bVar3 & 1) == 0) {
                                    uVar33 = -uVar33;
                                  }
                                  uVar18 = (uint)*(byte *)(iVar40 + 3) +
                                           (uint)*(byte *)(iVar40 + 2) * 0x100;
                                }
                              }
                              if ((bVar3 & 2) == 0) {
                                uVar18 = -uVar18;
                              }
                            }
                            if ((int)uVar48 < 1) goto LAB_0c298b34;
                            if ((int)(0x7fffffff - uVar48) < (int)uVar33) goto LAB_0c298592;
                          }
                          uVar48 = uVar48 + uVar33;
                          if ((int)uVar36 < 1) {
                            if ((uVar36 != 0) && ((int)uVar18 < (int)(-0x80000000 - uVar36)))
                            goto LAB_0c298592;
                          }
                          else if ((int)(0x7fffffff - uVar36) < (int)uVar18) goto LAB_0c298592;
                          uVar36 = uVar36 + uVar18;
                          *puVar20 = uVar48;
                          puVar20[1] = uVar36;
                          *(byte *)(puVar20 + 2) = (byte)~bVar3 >> 7;
                          puVar20 = puVar20 + 3;
                          uVar15 = uVar15 + uVar24;
                          pbStack_1fc = pbStack_1fc + 1;
                        }
                        piVar12[7] = piVar12[7] + uVar23;
                        piVar12[10] = uVar15 + piVar12[10];
                        puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4);
                        if ((puStack_170 == (undefined2 *)0x0) &&
                           (puStack_170 = (undefined2 *)FUN_0c29142c(piStack_1f4,apuStack_124),
                           puStack_170 == (undefined2 *)0x0)) {
                          iVar40 = FUN_0c280898(piStack_1f4);
                          puVar45 = apuStack_124[0];
                          piVar12[10] = iVar40;
                          if (uVar23 < 0x8000000) {
                            uVar36 = (uint)apuStack_124[0] & 0xffff;
                            uVar41 = uVar36 + (uVar21 + 6) * 2;
                            uStack_1dc = uVar23 * 5 + uVar41;
                            if (uStack_1d8 < uStack_1dc) {
                              puVar7 = (undefined2 *)
                                       FUN_0c280dfc(uVar25,1,uStack_1d8,uStack_1dc,puVar7,
                                                    &puStack_170);
                              if (puStack_170 != (undefined2 *)0x0) goto LAB_0c298592;
                            }
                            else {
                              uStack_1dc = uStack_1d8;
                            }
                            *(char *)((int)puVar7 + 1) = (char)uVar21;
                            *(char *)puVar7 = (char)(uVar21 >> 8);
                            if (uVar43 == 0) {
                              if (uVar23 == 0) {
                                uVar43 = 0;
                                uVar48 = 0;
                              }
                              else {
                                uVar43 = *puStack_1b4;
                                uVar48 = puStack_1b4[1];
                              }
                              uVar51 = 1;
                              uVar15 = uVar48;
                              uVar32 = uVar43;
                              puVar20 = puStack_1b4;
                              while (puVar37 = puVar20 + 3, uVar51 < uVar23) {
                                uVar24 = *puVar37;
                                uVar51 = uVar51 + 1;
                                if ((int)uVar24 <= (int)uVar32) {
                                  uVar32 = uVar24;
                                }
                                if ((int)uVar43 < (int)uVar24) {
                                  uVar43 = uVar24;
                                }
                                uVar24 = puVar20[4];
                                if ((int)uVar24 <= (int)uVar48) {
                                  uVar48 = uVar24;
                                }
                                puVar20 = puVar37;
                                if ((int)uVar15 < (int)uVar24) {
                                  uVar15 = uVar24;
                                }
                              }
                              uStack_1e0 = (undefined2)uVar32;
                              *(uint *)(puVar7 + 1) =
                                   (int)uVar32 >> 8 & 0xffU | (uVar32 & 0xff) << 8 |
                                   ((int)uVar48 >> 8 & 0xffU) << 0x10 | uVar48 << 0x18;
                              *(uint *)(puVar7 + 3) =
                                   (int)uVar43 >> 8 & 0xffU | (uVar43 & 0xff) << 8 |
                                   ((int)uVar15 >> 8 & 0xffU) << 0x10 | uVar15 << 0x18;
                            }
                            else {
                              puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,piVar12[0x10]);
                              if ((((puStack_170 != (undefined2 *)0x0) ||
                                   (uStack_1e0 = FUN_0c280bb4(piStack_1f4,&puStack_170),
                                   puStack_170 != (undefined2 *)0x0)) ||
                                  (puStack_170 = (undefined2 *)
                                                 FUN_0c280844(piStack_1f4,piVar12[0x10]),
                                  puStack_170 != (undefined2 *)0x0)) ||
                                 (puStack_170 = (undefined2 *)FUN_0c2808a8(piStack_1f4,puVar7 + 1,8)
                                 , puStack_170 != (undefined2 *)0x0)) goto LAB_0c298592;
                              piVar12[0x10] = piVar12[0x10] + 8;
                            }
                            puVar22 = puVar7 + 6;
                            iVar40 = *puStack_1b8 - 1;
                            uVar43 = 0;
                            while( true ) {
                              *(char *)(puVar22 + -1) = (char)((uint)iVar40 >> 8);
                              uVar48 = uVar43 + 1;
                              *(char *)((int)puVar22 + -1) = (char)iVar40;
                              if (uVar21 <= uVar48) break;
                              puVar22 = puVar22 + 1;
                              iVar40 = iVar40 + (uint)puStack_1b8[uVar48];
                              uVar43 = uVar48;
                              if (0xffff < iVar40) goto LAB_0c298592;
                            }
                            *(char *)((int)puVar22 + 1) = (char)puVar45;
                            *(char *)puVar22 = (char)((uint)puVar45 >> 8);
                            puStack_170 = (undefined2 *)FUN_0c280844(piStack_1f4,piVar12[0x13]);
                            if ((puStack_170 == (undefined2 *)0x0) &&
                               (puStack_170 = (undefined2 *)
                                              FUN_0c2808a8(piStack_1f4,puVar7 + uVar43 + 7,uVar36),
                               puStack_170 == (undefined2 *)0x0)) {
                              piVar12[0x13] = piVar12[0x13] + uVar36;
                              cVar16 = '\0';
                              uVar43 = 0;
                              uVar36 = 0;
                              uVar48 = 0;
                              bVar3 = 0xff;
                              for (puVar20 = puStack_1b4; puStack_1b4 + uVar23 * 3 != puVar20;
                                  puVar20 = puVar20 + 3) {
                                bVar19 = (byte)puVar20[2];
                                uVar15 = *puVar20;
                                uVar32 = puVar20[1];
                                if (bVar19 != 0) {
                                  bVar19 = 1;
                                }
                                iVar40 = uVar32 - uVar48;
                                iVar11 = uVar15 - uVar36;
                                if (iVar11 == 0) {
                                  bVar19 = bVar19 | 0x10;
                                }
                                else if (iVar11 + 0xffU < 0x1ff) {
                                  if (iVar11 < 1) {
                                    bVar49 = 2;
                                  }
                                  else {
                                    bVar49 = 0x12;
                                  }
                                  uVar31 = uVar31 + 1;
                                  bVar19 = bVar49 | bVar19;
                                }
                                else {
                                  uVar31 = uVar31 + 2;
                                }
                                if (iVar40 == 0) {
                                  bVar19 = bVar19 | 0x20;
                                }
                                else if (iVar40 + 0xffU < 0x1ff) {
                                  if (iVar40 < 1) {
                                    bVar49 = 4;
                                  }
                                  else {
                                    bVar49 = 0x24;
                                  }
                                  uVar43 = uVar43 + 1;
                                  bVar19 = bVar19 | bVar49;
                                }
                                else {
                                  uVar43 = uVar43 + 2;
                                }
                                if (bVar3 == bVar19) {
                                  if (cVar16 == -1) {
LAB_0c298db4:
                                    if (uVar41 < uStack_1dc) {
                                      *(char *)((int)puVar7 + uVar41) = cVar16;
                                      uVar41 = uVar41 + 1;
                                      goto LAB_0c298dbe;
                                    }
                                    goto LAB_0c298592;
                                  }
                                  cVar16 = cVar16 + '\x01';
                                  *(byte *)((int)puVar7 + (uVar41 - 1)) =
                                       *(byte *)((int)puVar7 + (uVar41 - 1)) | 8;
                                }
                                else {
                                  if (cVar16 != '\0') goto LAB_0c298db4;
LAB_0c298dbe:
                                  if (uStack_1dc <= uVar41) goto LAB_0c298592;
                                  cVar16 = '\0';
                                  *(byte *)((int)puVar7 + uVar41) = bVar19;
                                  uVar41 = uVar41 + 1;
                                }
                                uVar36 = uVar15;
                                uVar48 = uVar32;
                                bVar3 = bVar19;
                              }
                              pbStack_1fc = (byte *)uVar41;
                              if (cVar16 != '\0') {
                                if (uStack_1dc <= uVar41) goto LAB_0c298592;
                                pbStack_1fc = (byte *)(uVar41 + 1);
                                *(char *)((int)puVar7 + uVar41) = cVar16;
                              }
                              if (((!CARRY4(uVar31,uVar43)) &&
                                  (!CARRY4(uVar31 + uVar43,(uint)pbStack_1fc))) &&
                                 (uVar31 + uVar43 + (int)pbStack_1fc <= uStack_1dc)) {
                                iVar40 = uVar31 + (int)pbStack_1fc;
                                uVar43 = 0;
                                uVar23 = 0;
                                for (puVar37 = puStack_1b4; puVar20 != puVar37;
                                    puVar37 = puVar37 + 3) {
                                  uVar41 = *puVar37;
                                  uVar31 = puVar37[1];
                                  iVar11 = uVar41 - uVar43;
                                  iVar47 = uVar31 - uVar23;
                                  if (iVar11 != 0) {
                                    cVar16 = (char)iVar11;
                                    if (iVar11 + 0xffU < 0x1ff) {
                                      if (iVar11 < 0) {
                                        cVar16 = -cVar16;
                                      }
                                      *(char *)((int)puVar7 + (int)pbStack_1fc) = cVar16;
                                      pbStack_1fc = (byte *)((int)pbStack_1fc + 1);
                                    }
                                    else {
                                      *(char *)((int)puVar7 + (int)pbStack_1fc) =
                                           (char)((uint)iVar11 >> 8);
                                      ((char *)((int)puVar7 + (int)pbStack_1fc))[1] = cVar16;
                                      pbStack_1fc = (byte *)((int)pbStack_1fc + 2);
                                    }
                                  }
                                  if (iVar47 != 0) {
                                    cVar16 = (char)iVar47;
                                    if (iVar47 + 0xffU < 0x1ff) {
                                      if (iVar47 < 0) {
                                        cVar16 = -cVar16;
                                      }
                                      *(char *)((int)puVar7 + iVar40) = cVar16;
                                      iVar40 = iVar40 + 1;
                                    }
                                    else {
                                      *(char *)((int)puVar7 + iVar40) = (char)((uint)iVar47 >> 8);
                                      ((char *)((int)puVar7 + iVar40))[1] = cVar16;
                                      iVar40 = iVar40 + 2;
                                    }
                                  }
                                  uVar43 = uVar41;
                                  uVar23 = uVar31;
                                }
                                FUN_0c2812cc(uVar25,puStack_1b4);
                                FUN_0c2812cc(uVar25,puStack_1b8);
                                uStack_1d8 = uStack_1dc;
                                goto LAB_0c2984a6;
                              }
                            }
                          }
                        }
                      }
                      goto LAB_0c298592;
                    }
                  }
                }
LAB_0c298b0a:
                puStack_1b4 = (uint *)0x0;
                goto LAB_0c298592;
              }
              if (uVar43 != 0) {
                puStack_1b8 = (ushort *)0x0;
                puStack_1b4 = (uint *)0x0;
                puStack_190 = puVar7;
                goto LAB_0c2981ea;
              }
              iVar40 = 0;
              uStack_1e0 = 0;
            }
LAB_0c2984a6:
            *(int *)(iStack_1d0 + (int)puStack_190 * 4) = (int)puStack_1c4 - (int)puStack_1bc;
            puVar45 = (undefined2 *)((int)puStack_1c4 + iVar40);
            apuStack_124[0] = (undefined2 *)0x0;
            if (((undefined2 *)0x1e00000 < puVar45) ||
               (((puVar22 = puStack_1ac, puVar9 = puStack_19c, puStack_1ac < puVar45 &&
                 (puVar9 = (undefined1 *)
                           FUN_0c280dfc(uVar25,1,puStack_1ac,puVar45,puStack_19c,apuStack_124),
                 puVar22 = puVar45, apuStack_124[0] != (undefined2 *)0x0)) ||
                (puStack_19c = puVar9, puStack_1ac = puVar22,
                func_0x0c4c8db0((undefined1 *)((int)puStack_1c4 + (int)puStack_19c),puVar7,iVar40),
                apuStack_124[0] != (undefined2 *)0x0)))) goto LAB_0c2985f0;
            puVar22 = (undefined2 *)((int)puVar45 + 3U & 0xfffffffc);
            puStack_16c = (undefined2 *)((uint)puStack_16c & 0xff000000);
            puVar9 = puStack_19c;
            puStack_1c4 = puVar45;
            if (((int)puVar22 - (int)puVar45 != 0) &&
               (((puVar2 = puStack_1ac, puStack_1ac < puVar22 &&
                 (puVar9 = (undefined1 *)
                           FUN_0c280dfc(uVar25,1,puStack_1ac,puVar22,puStack_19c,apuStack_124),
                 puVar2 = puVar22, apuStack_124[0] != (undefined2 *)0x0)) ||
                (puStack_1ac = puVar2,
                func_0x0c4c8db0(puVar9 + (int)puVar45,&puStack_16c,(int)puVar22 - (int)puVar45),
                puStack_1c4 = puVar22, apuStack_124[0] != (undefined2 *)0x0)))) goto LAB_0c2985f0;
            iVar40 = FUN_0c28f910(puVar7,iVar40);
            puStack_1b0 = (undefined2 *)((int)puStack_1b0 + iVar40);
            if (uVar21 != 0) {
              puStack_188[(int)puStack_190] = uStack_1e0;
            }
            puStack_19c = puVar9;
          }
          iVar44 = uVar26 * iVar44;
          *(int *)(iStack_1c8 + 8) = (int)puStack_1c4 - *(int *)(iStack_1c8 + 0x1c);
          *(undefined2 **)(iStack_1e4 + 0x1c) = puStack_1c4;
          *(undefined4 *)(iStack_1d0 + (int)puStack_1e8 * 4) = *(undefined4 *)(iStack_1c8 + 8);
          puStack_16c = (undefined2 *)0x0;
          puVar9 = (undefined1 *)FUN_0c280dfc(uVar25,1,0,iVar44,0,&puStack_16c);
          if (puStack_16c == (undefined2 *)0x0) {
            uVar43 = 0;
            puVar10 = puVar9;
            do {
              iVar34 = *(int *)(iStack_1d0 + uVar43 * 4);
              if (iVar35 == 0) {
                uVar4 = (undefined1)((uint)(iVar34 << 0xf) >> 0x18);
                puVar14 = puVar10 + 2;
                iVar40 = 0x17;
              }
              else {
                uVar4 = (undefined1)((uint)iVar34 >> 0x18);
                puVar10[3] = (char)iVar34;
                puVar10[2] = (char)((uint)iVar34 >> 8);
                iVar40 = 8;
                puVar14 = puVar10 + 4;
              }
              uVar43 = uVar43 + 1;
              puVar10[1] = (char)((uint)(iVar34 << iVar40) >> 0x18);
              *puVar10 = uVar4;
              puVar10 = puVar14;
            } while (uVar43 < uVar26);
            uVar53 = FUN_0c28f910(puVar9,iVar44);
            puStack_21c = (undefined2 *)uVar53;
            apuStack_124[0] = (undefined2 *)0x0;
            puVar45 = (undefined2 *)((int)((ulonglong)uVar53 >> 0x20) + (int)puStack_1c4);
            if ((((undefined2 *)0x1e00000 < puVar45) ||
                ((puVar10 = puStack_19c, puVar22 = puStack_1ac, puStack_1ac < puVar45 &&
                 (puVar10 = (undefined1 *)
                            FUN_0c280dfc(uVar25,1,puStack_1ac,puVar45,puStack_19c,apuStack_124),
                 puVar22 = puVar45, apuStack_124[0] != (undefined2 *)0x0)))) ||
               (puStack_1ac = puVar22, func_0x0c4c8db0(puVar10 + (int)puStack_1c4,puVar9,iVar44),
               apuStack_124[0] != (undefined2 *)0x0)) {
              if (puStack_16c == (undefined2 *)0x0) {
                puStack_16c = (undefined2 *)0x8;
              }
              goto LAB_0c298e9e;
            }
            FUN_0c2812cc(uVar25,puVar9);
            puStack_1c4 = puVar45;
            puStack_19c = puVar10;
          }
          else {
LAB_0c298e9e:
            FUN_0c2812cc(uVar25,puVar9);
          }
          if (puStack_16c != (undefined2 *)0x0) {
LAB_0c2985f0:
            puStack_190 = puVar7;
            puStack_1b8 = (ushort *)0x0;
            puStack_1b4 = (uint *)0x0;
            puVar7 = puStack_190;
LAB_0c298592:
            puStack_190 = puVar7;
            if (puStack_170 == (undefined2 *)0x0) goto LAB_0c2981ea;
            goto LAB_0c29804c;
          }
          *(int *)(iStack_1e4 + 8) = (int)puStack_1c4 - *(int *)(iStack_1e4 + 0x1c);
          FUN_0c2812cc(uVar25,piVar12);
          FUN_0c2812cc(uVar25,iStack_1d0);
          FUN_0c2812cc(uVar25,0);
          FUN_0c2812cc(uVar25,puVar7);
          FUN_0c2812cc(uVar25,0);
        }
        else {
LAB_0c2981d8:
          puStack_1b4 = (uint *)0x0;
          puStack_1b0 = (undefined2 *)0x0;
          puStack_190 = (undefined2 *)0x0;
          puStack_1b8 = (ushort *)0x0;
          iStack_1d0 = 0;
LAB_0c2981ea:
          puStack_170 = (undefined2 *)0x8;
LAB_0c29804c:
          FUN_0c2812cc(uVar25,piVar12);
          FUN_0c2812cc(uVar25,iStack_1d0);
          FUN_0c2812cc(uVar25,puStack_1b8);
          FUN_0c2812cc(uVar25,puStack_190);
          FUN_0c2812cc(uVar25,puStack_1b4);
          puStack_1c4 = puStack_1bc;
        }
        puVar9 = puStack_19c;
        if (puStack_170 == (undefined2 *)0x0) {
          puStack_1b4 = (uint *)0x1;
          puStack_190 = puStack_1e8;
          goto LAB_0c297b24;
        }
        goto LAB_0c297d94;
      }
      if (uVar39 == 0x68656164) {
        if (uVar26 < 0xc) goto LAB_0c297d94;
        *(undefined4 *)((int)piStack_18c + iVar35 + 8) = 0;
      }
LAB_0c297ab2:
      puStack_1b0 = (undefined2 *)FUN_0c28f910((int)piStack_18c + iVar35,uVar26);
      apuStack_124[0] = (undefined2 *)0x0;
      puStack_1c4 = (undefined2 *)(uVar26 + (int)puStack_1bc);
      if ((puStack_1c4 < (undefined2 *)0x1e00001) &&
         ((puVar7 = puStack_1ac, puStack_1c4 <= puStack_1ac ||
          (puStack_19c = (undefined1 *)
                         FUN_0c280dfc(uVar25,1,puStack_1ac,puStack_1c4,puStack_19c,apuStack_124),
          puVar7 = puStack_1c4, apuStack_124[0] == (undefined2 *)0x0)))) {
        puStack_1ac = puVar7;
        func_0x0c4c8db0(puStack_19c + (int)puStack_1bc,(int)piStack_18c + iVar35,uVar26);
        puVar7 = apuStack_124[0];
        goto joined_r0x0c297b1c;
      }
      goto LAB_0c297d94;
    }
  }
  else {
    piStack_1f4 = (int *)0x0;
  }
  puStack_188 = (undefined2 *)0x0;
  goto LAB_0c297da2;
code_r0x0c297e52:
  if ((iVar34 == 0) || (bVar1)) goto LAB_0c297d94;
  apuStack_124[0] = (undefined2 *)FUN_0c280844(piStack_1f4,*(undefined4 *)(iVar34 + 0x14));
  if ((apuStack_124[0] == (undefined2 *)0x0) &&
     (apuStack_124[0] = (undefined2 *)FUN_0c280868(piStack_1f4,8),
     apuStack_124[0] == (undefined2 *)0x0)) {
    puStack_190 = (undefined2 *)FUN_0c280bb4(piStack_1f4,apuStack_124);
    if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c297d94;
    apuStack_124[0] = (undefined2 *)FUN_0c280844(piStack_1f4,*(undefined4 *)(iVar35 + 0x14));
    if ((apuStack_124[0] != (undefined2 *)0x0) ||
       (apuStack_124[0] = (undefined2 *)FUN_0c280868(piStack_1f4,0x32),
       apuStack_124[0] != (undefined2 *)0x0)) goto LAB_0c297c92;
    iVar34 = FUN_0c280bb4(piStack_1f4,apuStack_124);
    if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c297d94;
    if (iVar34 == 0) {
      iVar35 = 2;
    }
    else {
      iVar35 = 4;
    }
    puStack_188 = (undefined2 *)FUN_0c280dfc(uVar25,2,0,puStack_190,0,apuStack_124);
    if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c297d94;
    iVar40 = *(int *)(iStack_1e4 + 0x14);
    iVar44 = 0;
    while (iVar44 < (int)puStack_190) {
      apuStack_124[0] = (undefined2 *)FUN_0c280844(piStack_1f4,iVar40);
      iVar40 = iVar40 + iVar35;
      if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c297d94;
      if (iVar34 == 0) {
        iVar11 = FUN_0c280bb4();
        if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c297d94;
        iVar11 = iVar11 << 1;
      }
      else {
        iVar11 = FUN_0c280c04(piStack_1f4,apuStack_124);
        if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c297d94;
      }
      apuStack_124[0] = (undefined2 *)FUN_0c280844(piStack_1f4,*(int *)(iStack_1c8 + 0x14) + iVar11)
      ;
      if ((apuStack_124[0] != (undefined2 *)0x0) ||
         (apuStack_124[0] = (undefined2 *)FUN_0c280868(piStack_1f4,2),
         apuStack_124[0] != (undefined2 *)0x0)) goto LAB_0c297c92;
      uVar5 = FUN_0c280bb4(piStack_1f4,apuStack_124);
      puStack_188[iVar44] = uVar5;
      iVar44 = iVar44 + 1;
      if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c297d94;
    }
  }
  else {
LAB_0c297c92:
    if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c297d94;
  }
LAB_0c297c9a:
  puStack_16c = (undefined2 *)0x0;
  uVar26 = FUN_0c280b68(piStack_1f4);
  puStack_1b0 = puStack_16c;
  if (puStack_16c == (undefined2 *)0x0) {
    puVar9 = (undefined1 *)0x0;
    puVar10 = puVar9;
    if ((uVar26 & 0xff) < 4) {
      if (uVar26 == 0) {
        puVar9 = (undefined1 *)0x0;
        puVar10 = (undefined1 *)0x0;
        iVar34 = 0;
        puStack_1b0 = (undefined2 *)0x0;
      }
      else {
        if (puStack_190 < puStack_1d4) goto LAB_0c29816e;
        if (puStack_1d4 == (undefined2 *)0x0) {
          puStack_1b0 = puStack_1d4;
          puVar9 = (undefined1 *)0x0;
          iVar34 = 0;
          puVar10 = (undefined1 *)0x0;
        }
        else {
          iVar34 = FUN_0c280dfc(uVar25,2,0,puStack_1d4,0,&puStack_16c);
          if (puStack_16c == (undefined2 *)0x0) {
            puVar10 = (undefined1 *)FUN_0c280dfc(uVar25,2,0,puStack_190,0,&puStack_16c);
            puVar7 = puStack_16c;
            if (puStack_16c == (undefined2 *)0x0) {
              do {
                uVar5 = FUN_0c280bb4(piStack_1f4,&puStack_16c);
                if (puStack_16c != (undefined2 *)0x0) goto LAB_0c297d4e;
                *(undefined2 *)(iVar34 + (int)puVar7 * 2) = uVar5;
                puVar7 = (undefined2 *)((int)puVar7 + 1);
              } while ((int)puVar7 < (int)puStack_1d4);
              iVar35 = 0;
              do {
                if ((uVar26 & 1) == 0) {
                  uVar5 = FUN_0c280bb4(piStack_1f4,&puStack_16c);
                  if (puStack_16c != (undefined2 *)0x0) goto LAB_0c297d4e;
                }
                else {
                  uVar5 = puStack_188[iVar35];
                }
                *(undefined2 *)(puVar10 + iVar35 * 2) = uVar5;
                iVar35 = iVar35 + 1;
              } while (iVar35 < (int)puStack_1d4);
              for (puVar7 = puStack_1d4; (int)puVar7 < (int)puStack_190;
                  puVar7 = (undefined2 *)((int)puVar7 + 1)) {
                if ((uVar26 & 2) == 0) {
                  uVar5 = FUN_0c280bb4(piStack_1f4,&puStack_16c);
                  if (puStack_16c != (undefined2 *)0x0) goto LAB_0c297d4e;
                }
                else {
                  uVar5 = puStack_188[(int)puVar7];
                }
                *(undefined2 *)(puVar10 + (int)puVar7 * 2) = uVar5;
              }
              iVar35 = ((int)puStack_1d4 + (int)puStack_190) * 2;
              puVar9 = (undefined1 *)FUN_0c280dfc(uVar25,1,0,iVar35,0,&puStack_16c);
              if (puStack_16c == (undefined2 *)0x0) {
                puVar7 = (undefined2 *)(puVar10 + -2);
                puVar14 = puVar9;
                for (iVar44 = 0; iVar44 < (int)puStack_190; iVar44 = iVar44 + 1) {
                  puVar13 = puVar14;
                  if (iVar44 < (int)puStack_1d4) {
                    puVar13 = puVar14 + 2;
                    *puVar14 = (char)((ushort)*(undefined2 *)(iVar34 + iVar44 * 2) >> 8);
                    puVar14[1] = (char)*(undefined2 *)(iVar34 + iVar44 * 2);
                  }
                  puVar7 = puVar7 + 1;
                  puVar14 = puVar13 + 2;
                  *puVar13 = (char)((ushort)*puVar7 >> 8);
                  puVar13[1] = (char)*puVar7;
                }
                uVar53 = FUN_0c28f910(puVar9,iVar35);
                puStack_1b0 = (undefined2 *)uVar53;
                apuStack_124[0] = (undefined2 *)0x0;
                puStack_1c4 = (undefined2 *)((int)((ulonglong)uVar53 >> 0x20) + (int)puStack_1bc);
                if ((puStack_1c4 < (undefined2 *)0x1e00001) &&
                   (((puVar14 = puStack_19c, puVar7 = puStack_1ac, puStack_1c4 <= puStack_1ac ||
                     (puVar14 = (undefined1 *)
                                FUN_0c280dfc(uVar25,1,puStack_1ac,puStack_1c4,puStack_19c,
                                             apuStack_124), puVar7 = puStack_1c4,
                     apuStack_124[0] == (undefined2 *)0x0)) &&
                    (puStack_1ac = puVar7, func_0x0c4c8db0(puVar14 + (int)puStack_1bc,puVar9,iVar35)
                    , apuStack_124[0] == (undefined2 *)0x0)))) {
                  FUN_0c2812cc(uVar25,iVar34);
                  FUN_0c2812cc(uVar25,puVar10);
                  FUN_0c2812cc(uVar25,puVar9);
                  puStack_19c = puVar14;
                  puVar7 = puStack_16c;
                  goto joined_r0x0c297b1c;
                }
              }
              else {
                puStack_1b0 = (undefined2 *)0x0;
              }
            }
            else {
LAB_0c297d4e:
              puVar9 = (undefined1 *)0x0;
              puStack_1b0 = (undefined2 *)0x0;
            }
          }
          else {
          }
        }
      }
    }
    else {
LAB_0c29816e:
      iVar34 = 0;
    }
  }
  else {
    iVar34 = 0;
    puVar9 = (undefined1 *)0x0;
    puVar10 = (undefined1 *)0x0;
    puStack_1b0 = (undefined2 *)0x0;
  }
  FUN_0c2812cc(uVar25,iVar34);
  FUN_0c2812cc(uVar25,puVar10);
  FUN_0c2812cc(uVar25,puVar9);
  puStack_1c4 = puStack_1bc;
  puVar7 = puStack_16c;
  if (puStack_16c == (undefined2 *)0x0) {
    puStack_16c = (undefined2 *)0x8;
    puVar7 = puStack_16c;
  }
joined_r0x0c297b1c:
  puVar9 = puStack_19c;
  if (puVar7 != (undefined2 *)0x0) goto LAB_0c297d94;
LAB_0c297b24:
  *puVar8 = uVar39 << 0x18 | (uVar39 >> 8 & 0xff) << 0x10 | (uVar39 >> 0x10 & 0xff) << 8 |
            uVar39 >> 0x18;
  puVar8[3] = uVar38 << 0x18 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8 |
              uVar38 >> 0x18;
  puVar8[1] = (int)puStack_1b0 << 0x18 | ((uint)puStack_1b0 >> 8 & 0xff) << 0x10 |
              ((uint)puStack_1b0 >> 0x10 & 0xff) << 8 | (uint)puStack_1b0 >> 0x18;
  puVar8[2] = (int)puStack_1bc << 0x18 | ((uint)puStack_1bc >> 8 & 0xff) << 0x10 |
              ((uint)puStack_1bc >> 0x10 & 0xff) << 8 | (uint)puStack_1bc >> 0x18;
  apuStack_124[0] = (undefined2 *)0x0;
  puVar7 = puStack_208 + 8;
  if ((puVar7 < (undefined2 *)0x1e00001) &&
     ((puVar45 = puStack_1ac, puVar9 = puStack_19c, puVar7 <= puStack_1ac ||
      (puVar9 = (undefined1 *)FUN_0c280dfc(uVar25,1,puStack_1ac,puVar7,puStack_19c,apuStack_124),
      puVar45 = puVar7, apuStack_124[0] == (undefined2 *)0x0)))) {
    puStack_19c = puVar9;
    puStack_1ac = puVar45;
    uVar26 = puVar8[1];
    uVar43 = puVar8[2];
    uVar39 = puVar8[3];
    *(uint *)(puStack_19c + (int)puStack_208) = *puVar8;
    puVar9 = puStack_19c + (int)puStack_208;
    *(uint *)(puVar9 + 4) = uVar26;
    *(uint *)(puVar9 + 8) = uVar43;
    *(uint *)(puVar9 + 0xc) = uVar39;
    puStack_208 = puVar7;
  }
  puVar9 = puStack_19c;
  iVar34 = 0;
  puVar20 = puVar8;
  do {
    puVar37 = puVar20 + 1;
    iVar34 = iVar34 + ((uint)*(byte *)((int)puVar20 + 1) << 0x10 | (uint)(byte)*puVar20 << 0x18 |
                       (uint)*(byte *)((int)puVar20 + 3) | (uint)*(byte *)((int)puVar20 + 2) << 8);
    puVar20 = puVar37;
  } while (puVar8 + 4 != puVar37);
  iStack_204 = (int)puStack_1b0 + iVar34 + iStack_204;
  puVar7 = (undefined2 *)((int)puStack_1c4 + 3U & 0xfffffffc);
  puStack_16c = (undefined2 *)((uint)puStack_16c & 0xff000000);
  if ((((int)puVar7 - (int)puStack_1c4 != 0) &&
      ((apuStack_124[0] = (undefined2 *)0x0, (undefined2 *)0x1e00000 < puVar7 ||
       (((puVar45 = puStack_1ac, puStack_1ac < puVar7 &&
         (puStack_19c = (undefined1 *)
                        FUN_0c280dfc(uVar25,1,puStack_1ac,puVar7,puStack_19c,apuStack_124),
         puVar45 = puVar7, apuStack_124[0] != (undefined2 *)0x0)) ||
        (puStack_1ac = puVar45,
        func_0x0c4c8db0(puStack_19c + (int)puStack_1c4,&puStack_16c,(int)puVar7 - (int)puStack_1c4),
        puStack_1c4 = puVar7, apuStack_124[0] != (undefined2 *)0x0)))))) ||
     (puVar7 = (undefined2 *)(uVar38 + (int)puStack_1bc), puVar9 = puStack_19c,
     piStack_200 = piStack_200 + 1, puStack_1bc = puStack_1c4, puStack_1c4 < puVar7))
  goto LAB_0c297d94;
  goto LAB_0c297a44;
  while( true ) {
    iVar34 = *piVar12;
    piVar12 = piVar12 + 1;
    if (*(int *)(iVar34 + 4) == 0x68656164) break;
LAB_0c298132:
    if (piStack_200 == piVar12) goto LAB_0c297d94;
  }
  if (*(uint *)(iVar34 + 8) < 0xc) {
LAB_0c297d94:
    puStack_19c = puVar9;
    if (puStack_174 == (undefined2 *)0x0) {
LAB_0c297d9a:
      puStack_174 = (undefined2 *)0x8;
    }
  }
  else {
    uVar38 = 0xb1b0afba - iStack_204;
    *(uint *)(puStack_19c + *(int *)(iVar34 + 0x1c) + 8) =
         uVar38 * 0x1000000 | (uVar38 >> 8 & 0xff) << 0x10 | (uVar38 >> 0x10 & 0xff) << 8 |
         uVar38 >> 0x18;
    puStack_12c = puStack_1bc;
  }
LAB_0c297da2:
  FUN_0c2812cc(uVar25,puVar8);
  FUN_0c280834(piStack_1f4);
  FUN_0c2812cc(uVar25,piStack_1f4);
  puStack_178 = puStack_174;
  if ((puStack_174 == (undefined2 *)0x0) &&
     ((puStack_1ac <= puStack_12c ||
      (puStack_19c = (undefined1 *)
                     FUN_0c280dfc(uVar25,1,puStack_1ac,puStack_12c,puStack_19c,&puStack_178),
      puStack_178 == (undefined2 *)0x0)))) {
    FUN_0c280818(iVar46,puStack_19c,puStack_12c);
    uVar29 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined **)(iVar46 + 0x18) = &UNK_0c354b09;
    *(undefined4 *)(iVar46 + 0x1c) = uVar29;
    FUN_0c27e250(*(undefined4 *)(param_2 + 0x68),(uint)(*(int *)(param_2 + 8) << 0x15) >> 0x1f);
    *(int *)(param_2 + 0x68) = iVar46;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    *param_3 = (int)*param_3 >> 0x1f;
  }
LAB_0c29729c:
  FUN_0c2812cc(uVar25,pbVar6);
  FUN_0c2812cc(uVar25,piStack_194);
  FUN_0c2812cc(uVar25,piStack_18c);
  FUN_0c2812cc(uVar25,puStack_188);
  if (iStack_128 != 0) {
    if (auStack_130[0] != 0) {
      iVar34 = 0;
      iVar35 = iStack_128;
      do {
        FUN_0c2812cc(uVar25,*(undefined4 *)(iVar35 + 8));
        *(undefined4 *)(iVar35 + 8) = 0;
        iVar34 = iVar34 + 1;
        iVar35 = iVar35 + 0xc;
      } while (iVar34 < (int)(uint)auStack_130[0]);
    }
    FUN_0c2812cc(uVar25,iStack_128);
    iStack_128 = 0;
  }
  if ((puStack_178 != (undefined2 *)0x0) && (FUN_0c2812cc(uVar25,puStack_19c), iVar46 != 0)) {
    FUN_0c280834(iVar46);
    FUN_0c2812cc(uVar25,iVar46);
  }
  return puStack_178;
}


