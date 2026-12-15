// FUN_0c2f45e0 @ 0xc2f45e0  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined2 * FUN_0c2f45e0(int param_1,int param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  undefined2 *puVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined2 *puVar7;
  uint *puVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char cVar15;
  int *piVar16;
  uint uVar17;
  byte bVar18;
  uint *puVar19;
  uint uVar20;
  undefined2 *puVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined2 *puVar26;
  undefined1 *puVar27;
  undefined4 uVar28;
  int *piVar29;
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
  int iStack_1d4;
  undefined2 *puStack_1d0;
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
  uVar24 = *(undefined4 *)(param_1 + 0x1c);
  uVar38 = *param_3;
  puStack_178 = (undefined2 *)FUN_0c2ddedc(param_1,0x2cd9c6d0,auStack_168);
  if (puStack_178 != (undefined2 *)0x0) {
    return puStack_178;
  }
  if ((((uStack_164 == 0x774f4632) || (uStack_160 != *(uint *)(param_1 + 4))) ||
      (uVar25 = (uint)uStack_15c, uVar25 == 0)) || (uStack_160 <= uVar25 * 0x14 + 0x30)) {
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
  pbVar6 = (byte *)FUN_0c2de088(uVar24,0x20,0,uVar25,0,&puStack_178);
  if (puStack_178 != (undefined2 *)0x0) {
    puStack_19c = (undefined1 *)0x0;
    iVar46 = 0;
    puStack_188 = (undefined2 *)0x0;
    piStack_18c = (int *)0x0;
    piStack_194 = (int *)0x0;
    goto LAB_0c2f47b4;
  }
  piStack_194 = (int *)FUN_0c2de088(uVar24,4,0,uStack_15c,0,&puStack_178);
  puVar26 = puStack_178;
  if (puStack_178 != (undefined2 *)0x0) goto LAB_0c2f47a6;
  uVar25 = (uint)uStack_15c;
  if (uVar25 != 0) {
    piStack_18c = piStack_194 + -1;
    puStack_188 = puStack_178;
    iVar46 = 0;
    pbVar42 = pbVar6;
    do {
      uVar25 = FUN_0c2dddf4(param_1,&puStack_178);
      uVar43 = uVar25 & 0xff;
      *pbVar42 = (byte)uVar25;
      puVar26 = puStack_178;
      if (puStack_178 != (undefined2 *)0x0) goto LAB_0c2f47a6;
      if ((uVar25 & 0x3f) != 0x3f) {
        func_0x0c595e30(apuStack_124,0x2cd9cd7c,0xfc);
        puVar7 = apuStack_124[uVar25 & 0x3f];
        *(undefined2 **)(pbVar42 + 4) = puVar7;
        if (puVar7 != (undefined2 *)0x0) goto LAB_0c2f4736;
LAB_0c2f4992:
        puStack_178 = (undefined2 *)0x8;
        puVar26 = puStack_178;
        goto LAB_0c2f47a6;
      }
      puVar7 = (undefined2 *)FUN_0c2dde90(param_1,&puStack_178);
      *(undefined2 **)(pbVar42 + 4) = puVar7;
      puVar26 = puStack_178;
      if (puStack_178 != (undefined2 *)0x0) goto LAB_0c2f47a6;
      uVar43 = (uint)*pbVar42;
LAB_0c2f4736:
      uVar43 = uVar43 >> 6;
      if ((puVar7 == (undefined2 *)0x676c7966) || (puVar7 == (undefined2 *)0x6c6f6361)) {
        uVar25 = (uint)(uVar43 == 0);
      }
      else {
        uVar25 = uVar43;
        if (uVar43 != 0) {
          uVar25 = 1;
        }
      }
      uVar39 = 0;
      uVar43 = uVar43 | uVar25 << 8;
      apuStack_124[0] = (undefined2 *)0x0;
      iVar34 = 0;
LAB_0c2f476a:
      uVar25 = FUN_0c2dddf4(param_1,apuStack_124);
      puVar26 = apuStack_124[0];
      if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f47a6;
      if (((iVar34 == 0) && (uVar25 == 0xffffff80)) || (iVar34 = iVar34 + 1, 0x1ffffff < uVar39))
      goto LAB_0c2f479a;
      uVar39 = uVar25 & 0x7f | uVar39 << 7;
      if ((int)uVar25 < 0) goto code_r0x0c2f4796;
      *(uint *)(pbVar42 + 8) = uVar39;
      puStack_178 = (undefined2 *)0x0;
      *(uint *)(pbVar42 + 0xc) = uVar39;
      if ((int)(uVar43 << 0x17) < 0) {
        uVar39 = 0;
        apuStack_124[0] = (undefined2 *)0x0;
        iVar34 = 0;
LAB_0c2f48e0:
        uVar25 = FUN_0c2dddf4(param_1,apuStack_124);
        puVar26 = apuStack_124[0];
        if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f47a6;
        if (((iVar34 == 0) && (uVar25 == 0xffffff80)) || (iVar34 = iVar34 + 1, 0x1ffffff < uVar39))
        goto LAB_0c2f490c;
        uVar39 = uVar25 & 0x7f | uVar39 << 7;
        if ((int)uVar25 < 0) goto code_r0x0c2f4908;
        *(uint *)(pbVar42 + 0xc) = uVar39;
        if (*(int *)(pbVar42 + 4) != 0x6c6f6361) goto LAB_0c2f4898;
        puVar26 = puStack_188;
        if (uVar39 != 0) goto LAB_0c2f4992;
      }
      else {
LAB_0c2f4898:
        puVar26 = (undefined2 *)((int)puStack_188 + uVar39);
        if (CARRY4((uint)puStack_188,uVar39)) goto LAB_0c2f4992;
      }
      puStack_178 = (undefined2 *)0x0;
      *(uint *)(pbVar42 + 0x10) = uVar43;
      *(undefined2 **)(pbVar42 + 0x14) = puStack_188;
      *(uint *)(pbVar42 + 0x18) = uVar39;
      iVar46 = iVar46 + 1;
      piStack_18c = piStack_18c + 1;
      *piStack_18c = (int)pbVar42;
      uVar25 = (uint)uStack_15c;
      pbVar42 = pbVar42 + 0x20;
      puStack_188 = puVar26;
    } while (iVar46 < (int)uVar25);
  }
  iVar46 = piStack_194[uVar25 + 0x3fffffff];
  puStack_13c = (undefined2 *)(*(int *)(iVar46 + 0x14) + *(int *)(iVar46 + 0x18));
  if (puStack_13c < *(undefined2 **)(iVar46 + 0x14)) goto LAB_0c2f4bd4;
  auStack_130[0] = 1;
  iStack_134 = 0;
  if (uStack_164 == 0x74746366) {
    iStack_134 = FUN_0c2dde90(param_1,&puStack_178);
    puVar26 = puStack_178;
    if (puStack_178 == (undefined2 *)0x0) {
      if ((iStack_134 != 0x10000) && (iStack_134 != 0x20000)) goto LAB_0c2f4bd4;
      puStack_178 = (undefined2 *)FUN_0c2ee920(param_1,auStack_130);
      puVar26 = puStack_178;
      if (puStack_178 == (undefined2 *)0x0) {
        if (auStack_130[0] == 0) goto LAB_0c2f4bd4;
        iStack_128 = FUN_0c2de088(uVar24,0xc,0,auStack_130[0],0,&puStack_178);
        puStack_188 = puStack_178;
        puVar26 = puStack_178;
        if (puStack_178 == (undefined2 *)0x0) {
          for (; iVar46 = iStack_128, (int)puStack_188 < (int)(uint)auStack_130[0];
              puStack_188 = (undefined2 *)((int)puStack_188 + 1)) {
            iVar34 = iStack_128 + (int)puStack_188 * 0xc;
            puStack_178 = (undefined2 *)FUN_0c2ee920(param_1,iVar34 + 4);
            puVar26 = puStack_178;
            if (puStack_178 != (undefined2 *)0x0) goto LAB_0c2f47a6;
            uVar28 = FUN_0c2dde90(param_1,&puStack_178);
            *(undefined4 *)(iVar46 + (int)puStack_188 * 0xc) = uVar28;
            puVar26 = puStack_178;
            if (puStack_178 != (undefined2 *)0x0) goto LAB_0c2f47a6;
            uVar28 = FUN_0c2de088(uVar24,2,0,*(undefined2 *)(iVar34 + 4),0,&puStack_178);
            *(undefined4 *)(iVar34 + 8) = uVar28;
            puVar26 = puStack_178;
            if (puStack_178 != (undefined2 *)0x0) goto LAB_0c2f47a6;
            uVar25 = 0;
            uVar39 = 0;
            for (uVar43 = 0; uVar43 < *(ushort *)(iVar34 + 4); uVar43 = uVar43 + 1) {
              puStack_178 = (undefined2 *)FUN_0c2ee920(param_1,apuStack_124);
              puVar26 = puStack_178;
              if (puStack_178 != (undefined2 *)0x0) goto LAB_0c2f47a6;
              uVar20 = (uint)apuStack_124[0] & 0xffff;
              if (uStack_15c <= uVar20) goto LAB_0c2f4bd4;
              *(undefined2 *)(*(int *)(iVar34 + 8) + uVar43 * 2) = apuStack_124[0]._0_2_;
              uVar22 = uVar20;
              if ((*(int *)(piStack_194[uVar20] + 4) != 0x6c6f6361) &&
                 (uVar22 = uVar39, *(int *)(piStack_194[uVar20] + 4) == 0x676c7966)) {
                uVar25 = uVar20;
              }
              uVar39 = uVar22;
            }
            if (uVar25 == 0) {
              if (uVar39 != 0) goto LAB_0c2f4e08;
            }
            else {
              if (uVar39 < uVar25) goto LAB_0c2f4bd4;
LAB_0c2f4e08:
              if (uVar39 - uVar25 != 1) goto LAB_0c2f4bd4;
            }
          }
          goto LAB_0c2f49f2;
        }
      }
    }
    goto LAB_0c2f47a6;
  }
  iStack_128 = 0;
LAB_0c2f49f2:
  iStack_138 = FUN_0c2ddb24(param_1);
  iVar46 = iStack_128;
  uVar25 = iStack_154 + 3 + iStack_138 & 0xfffffffc;
  if (uStack_160 < uVar25) {
LAB_0c2f4bd4:
    puStack_178 = (undefined2 *)0x8;
    puVar26 = puStack_178;
  }
  else {
    if (uStack_150 != 0) {
      if (uStack_150 != uVar25) goto LAB_0c2f4bd4;
      uVar25 = uVar25 + uStack_14c + 3 & 0xfffffffc;
    }
    if (uStack_144 != 0) {
      if (uStack_144 != uVar25) goto LAB_0c2f4bd4;
      uVar25 = uVar25 + uStack_140 + 3 & 0xfffffffc;
    }
    if ((uStack_160 + 3 & 0xfffffffc) != uVar25) goto LAB_0c2f4bd4;
    uVar25 = (uint)auStack_130[0];
    *param_4 = uVar25;
    if ((int)uVar38 < 0) {
      uVar38 = -uVar38;
    }
    uVar38 = uVar38 & 0xffff;
    if ((int)*param_3 < 0) {
      uVar38 = uVar38 - 1;
      if ((int)uVar25 <= (int)uVar38) {
        uVar38 = 0;
      }
    }
    else if (uVar25 <= uVar38) {
      puStack_178 = (undefined2 *)0x6;
      puVar26 = puStack_178;
      goto LAB_0c2f47a6;
    }
    if (iStack_134 == 0) {
LAB_0c2f4a78:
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
      puStack_19c = (undefined1 *)FUN_0c2de024(uVar24,puStack_1ac,&puStack_178);
      if (puStack_178 == (undefined2 *)0x0) {
        iVar46 = FUN_0c2de024(uVar24,0x28,&puStack_178);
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
          iStack_204 = FUN_0c2ecdec(puStack_19c,0xc);
          func_0x0c596c98(piStack_194,uStack_15c,4,0xc2ecdc5);
          iVar34 = 1;
          piVar11 = piStack_194;
          do {
            if ((int)(uint)uStack_15c <= iVar34) {
              piStack_18c = (int *)puStack_13c;
              if (puStack_13c == (undefined2 *)0x0) {
                puStack_188 = puStack_13c;
                puStack_178 = (undefined2 *)0x8;
                goto LAB_0c2f47b4;
              }
              if (puStack_13c <= puStack_1ac) {
                piStack_18c = (int *)FUN_0c2de024(uVar24,puStack_13c,&puStack_178);
                puStack_188 = puStack_178;
                if (puStack_178 != (undefined2 *)0x0) goto LAB_0c2f4e96;
                puStack_178 = (undefined2 *)FUN_0c2ddca8(param_1,iStack_154);
                if (puStack_178 != (undefined2 *)0x0) goto LAB_0c2f47b4;
                puStack_178 = (undefined2 *)0x7;
                FUN_0c2ddd60(param_1);
                puVar26 = puStack_13c;
                if (puStack_178 != (undefined2 *)0x0) {
                  puStack_188 = (undefined2 *)0x0;
                  goto LAB_0c2f47b4;
                }
                uVar38 = (uint)uStack_15c;
                puStack_174 = puStack_178;
                iVar34 = 0;
                goto LAB_0c2f4e56;
              }
              break;
            }
            iVar35 = *piVar11;
            piVar16 = piVar11 + 1;
            iVar34 = iVar34 + 1;
            piVar11 = piVar11 + 1;
          } while (*(int *)(iVar35 + 4) != *(int *)(*piVar16 + 4));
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
      goto LAB_0c2f47b4;
    }
    iVar35 = iStack_128 + uVar38 * 0xc;
    iVar34 = FUN_0c2de088(uVar24,4,0,*(undefined2 *)(iVar35 + 4),0,&puStack_178);
    puVar26 = puStack_178;
    if (puStack_178 == (undefined2 *)0x0) {
      for (iVar44 = 0; iVar44 < (int)(uint)*(ushort *)(iVar35 + 4); iVar44 = iVar44 + 1) {
        *(int *)(iVar34 + iVar44 * 4) = piStack_194[*(ushort *)(*(int *)(iVar35 + 8) + iVar44 * 2)];
      }
      piStack_194 = (int *)FUN_0c2de088(uVar24,4,uStack_15c,(uint)*(ushort *)(iVar35 + 4),
                                        piStack_194,&puStack_178);
      puVar26 = puStack_178;
      if (puStack_178 == (undefined2 *)0x0) {
        for (; (int)puVar26 < (int)(uint)*(ushort *)(iVar35 + 4);
            puVar26 = (undefined2 *)((int)puVar26 + 1)) {
          piStack_194[(int)puVar26] = *(int *)(iVar34 + (int)puVar26 * 4);
        }
        FUN_0c2de558(uVar24,iVar34);
        uStack_164 = *(int *)(iVar46 + uVar38 * 0xc);
        uStack_15c = *(ushort *)(iVar35 + 4);
        goto LAB_0c2f4a78;
      }
    }
  }
LAB_0c2f47a6:
  puStack_178 = puVar26;
  puStack_19c = (undefined1 *)0x0;
  iVar46 = 0;
  puStack_188 = (undefined2 *)0x0;
  piStack_18c = (int *)0x0;
  goto LAB_0c2f47b4;
code_r0x0c2f4796:
  if (iVar34 == 5) {
LAB_0c2f479a:
    puVar26 = (undefined2 *)0x8;
    goto LAB_0c2f47a6;
  }
  goto LAB_0c2f476a;
code_r0x0c2f4908:
  if (iVar34 == 5) {
LAB_0c2f490c:
    puVar26 = (undefined2 *)0x8;
    goto LAB_0c2f47a6;
  }
  goto LAB_0c2f48e0;
  while( true ) {
    iStack_1c8 = piStack_194[iVar34];
    iVar34 = iVar34 + 1;
    if (*(int *)(iStack_1c8 + 4) == 0x676c7966) break;
LAB_0c2f4e56:
    if ((int)uVar38 <= iVar34) {
      iStack_1c8 = 0;
      break;
    }
  }
  piVar16 = piStack_194 + uVar38;
  piVar11 = piStack_194;
  do {
    if (piVar16 == piVar11) {
      iStack_1e4 = iStack_1c8;
      if (iStack_1c8 != 0) goto LAB_0c2f4e90;
      bVar1 = true;
      goto LAB_0c2f4eda;
    }
    iStack_1e4 = *piVar11;
    piVar11 = piVar11 + 1;
  } while (*(int *)(iStack_1e4 + 4) != 0x6c6f6361);
  if ((iStack_1c8 == 0) ||
     (((*(uint *)(iStack_1c8 + 0x10) ^ *(uint *)(iStack_1e4 + 0x10)) & 0x100) != 0)) {
LAB_0c2f4e90:
    puStack_178 = (undefined2 *)0x8;
LAB_0c2f4e96:
    puStack_188 = (undefined2 *)0x0;
    goto LAB_0c2f47b4;
  }
  bVar1 = false;
LAB_0c2f4eda:
  puVar8 = (uint *)FUN_0c2de088(uVar24,1,0,0x10,0,&puStack_174);
  if (puStack_174 == (undefined2 *)0x0) {
    piStack_1f4 = (int *)FUN_0c2de024(uVar24,0x28,&puStack_174);
    puStack_188 = puStack_174;
    if (puStack_174 == (undefined2 *)0x0) {
      FUN_0c2dda98(piStack_1f4,piStack_18c,puVar26);
      puStack_208 = (undefined2 *)0xc;
      puStack_190 = puStack_188;
      puStack_1d0 = puStack_188;
      puStack_21c = puStack_188;
      puStack_1b4 = (uint *)puStack_188;
      piStack_200 = piStack_194;
      puStack_1bc = (undefined2 *)(uVar38 * 0x10 + 0xc);
LAB_0c2f4f5a:
      piVar11 = piStack_194;
      puVar27 = puStack_19c;
      if (piVar16 == piStack_200) goto LAB_0c2f56ba;
      iVar34 = *piStack_200;
      iVar35 = *(int *)(iVar34 + 0x14);
      uVar43 = *(uint *)(iVar34 + 0x10);
      uVar25 = *(uint *)(iVar34 + 0x18);
      puVar7 = *(undefined2 **)(iVar34 + 0x1c);
      uVar39 = *(uint *)(iVar34 + 4);
      uVar38 = *(uint *)(iVar34 + 8);
      puStack_174 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,iVar35);
      if (puStack_174 != (undefined2 *)0x0) goto LAB_0c2f514c;
      if (puVar26 < (undefined2 *)(iVar35 + uVar25)) goto LAB_0c2f5144;
      if (uVar39 == 0x68686561) {
        apuStack_124[0] = puStack_174;
        apuStack_124[0] = (undefined2 *)FUN_0c2ddaf4(piStack_1f4,0x22);
        if ((apuStack_124[0] == (undefined2 *)0x0) &&
           (puStack_1d0 = (undefined2 *)FUN_0c2dde40(piStack_1f4,apuStack_124),
           apuStack_124[0] == (undefined2 *)0x0)) {
          if (-1 < (int)(uVar43 << 0x17)) goto LAB_0c2f4fc8;
LAB_0c2f52dc:
          if (uVar39 == 0x6c6f6361) {
            puStack_1b0 = puStack_21c;
            puStack_1c4 = puStack_1bc;
            puStack_1bc = puVar7;
            goto LAB_0c2f5012;
          }
          if (uVar39 == 0x686d7478) {
            if (puStack_1b4 == (uint *)0x0) {
              apuStack_124[0] = (undefined2 *)puStack_1b4;
              do {
                piVar29 = piVar11 + 1;
                iVar34 = *piVar11;
                piVar30 = piStack_194;
                if (*(int *)(iVar34 + 4) == 0x6d617870) goto LAB_0c2f532a;
                piVar11 = piVar29;
              } while (piVar16 != piVar29);
              iVar34 = 0;
LAB_0c2f532a:
              do {
                piVar11 = piVar30 + 1;
                iVar35 = *piVar30;
                if (*(int *)(iVar35 + 4) == 0x68656164) goto code_r0x0c2f5334;
                piVar30 = piVar11;
                if (piVar16 == piVar11) goto LAB_0c2f513e;
              } while( true );
            }
            goto LAB_0c2f5474;
          }
        }
        goto LAB_0c2f513e;
      }
      if ((uVar43 & 0x100) != 0) {
        if (uVar39 != 0x676c7966) goto LAB_0c2f52dc;
        puStack_170 = puStack_174;
        iVar34 = FUN_0c2ddb24(piStack_1f4);
        piVar11 = (int *)FUN_0c2de088(uVar24,0xc,0,7,0,&puStack_170);
        if (((puStack_170 != (undefined2 *)0x0) ||
            (puStack_170 = (undefined2 *)FUN_0c2ddaf4(piStack_1f4,4),
            puStack_170 != (undefined2 *)0x0)) ||
           ((puStack_1e8 = (undefined2 *)FUN_0c2dde40(piStack_1f4,&puStack_170),
            puStack_170 != (undefined2 *)0x0 ||
            (iVar35 = FUN_0c2dde40(piStack_1f4,&puStack_170), puStack_170 != (undefined2 *)0x0)))) {
          puStack_1e8 = puStack_190;
          puStack_190 = (undefined2 *)0x0;
          iStack_1d4 = 0;
          goto LAB_0c2f55d6;
        }
        if (iVar35 == 0) {
          iVar44 = 2;
        }
        else {
          iVar44 = 4;
        }
        uVar25 = (int)puStack_1e8 + 1;
        if (((int)puStack_1e8 * iVar44 + iVar44 == *(int *)(iStack_1e4 + 8)) &&
           (0x23 < *(uint *)(iStack_1c8 + 0xc))) {
          iVar40 = 0x24;
          piVar30 = piVar11;
          do {
            uVar43 = FUN_0c2dde90(piStack_1f4,&puStack_170);
            puStack_190 = puStack_170;
            iVar9 = iVar34 + iVar40;
            if (puStack_170 != (undefined2 *)0x0) {
              puStack_1b4 = (uint *)0x0;
              puStack_1b0 = (undefined2 *)0x0;
              puStack_190 = (undefined2 *)0x0;
              puStack_1b8 = (ushort *)0x0;
              iStack_1d4 = 0;
              puVar7 = puStack_190;
              goto LAB_0c2f596c;
            }
            uVar20 = *(int *)(iStack_1c8 + 0xc) - iVar40;
            iVar40 = iVar40 + uVar43;
            if (uVar20 < uVar43) goto LAB_0c2f5692;
            piVar30[2] = uVar43;
            *piVar30 = iVar9;
            piVar30[1] = iVar9;
            piVar30 = piVar30 + 3;
          } while (piVar11 + 0x15 != piVar30);
          iStack_1d4 = FUN_0c2de088(uVar24,4,0,uVar25,0,&puStack_170);
          if (puStack_170 != (undefined2 *)0x0) {
LAB_0c2f55d6:
            puStack_1b4 = (uint *)0x0;
            puStack_1b0 = (undefined2 *)0x0;
            puStack_1b8 = (ushort *)0x0;
            goto LAB_0c2f55e0;
          }
          iVar34 = piVar11[0x10];
          piVar11[0x10] = iVar34 + ((int)puStack_1e8 + 0x1fU >> 5) * 4;
          puVar7 = (undefined2 *)FUN_0c2de088(uVar24,1,0,0x1400,0,&puStack_170);
          puStack_190 = puVar7;
          if ((puStack_170 != (undefined2 *)0x0) ||
             (puStack_188 = (undefined2 *)FUN_0c2de088(uVar24,2,0,puStack_1e8,0,&puStack_170),
             puStack_170 != (undefined2 *)0x0)) goto LAB_0c2f55d6;
          puStack_1c4 = puStack_1bc;
          puStack_1b0 = puStack_170;
          uStack_1d8 = 0x1400;
          for (puStack_190 = puStack_170; puStack_190 < puStack_1e8;
              puStack_190 = (undefined2 *)((int)puStack_190 + 1)) {
            puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,iVar34 + ((uint)puStack_190 >> 3));
            if (puStack_170 != (undefined2 *)0x0) {
LAB_0c2f625e:
              puStack_1b8 = (ushort *)0x0;
              puStack_1b4 = (uint *)0x0;
              puStack_190 = puVar7;
              goto LAB_0c2f55e0;
            }
            bVar3 = FUN_0c2dddf4(piStack_1f4,&puStack_170);
            if (puStack_170 != (undefined2 *)0x0) goto LAB_0c2f625e;
            uVar43 = 0x80 >> ((uint)puStack_190 & 7) & (uint)bVar3;
            puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,piVar11[1]);
            if ((puStack_170 != (undefined2 *)0x0) ||
               (uVar20 = FUN_0c2dde40(piStack_1f4,&puStack_170), puStack_170 != (undefined2 *)0x0))
            goto LAB_0c2f625e;
            piVar11[1] = piVar11[1] + 2;
            if (uVar20 == 0xffff) {
              puStack_16c = (undefined2 *)((uint)puStack_16c & 0xffff0000);
              if (uVar43 == 0) goto LAB_0c2f5966;
              iVar40 = piVar11[0xd];
              apuStack_124[0] = puStack_170;
              apuStack_124[0] = (undefined2 *)FUN_0c2ddad0(piStack_1f4,iVar40);
              if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f5966;
              uVar43 = 0x20;
              puStack_1b4 = (uint *)0x0;
              while ((uVar43 & 0x20) != 0) {
                uVar43 = FUN_0c2dde40(piStack_1f4,apuStack_124);
                if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f5966;
                if ((uVar43 & 1) == 0) {
                  iVar9 = 4;
                }
                else {
                  iVar9 = 6;
                }
                puStack_1b4 = (uint *)((uint)puStack_1b4 | (uVar43 << 0x17) >> 0x1f);
                if ((uVar43 & 8) == 0) {
                  if ((uVar43 & 0x40) == 0) {
                    if ((uVar43 & 0x80) != 0) {
                      iVar9 = iVar9 + 8;
                    }
                  }
                  else {
                    iVar9 = iVar9 + 4;
                  }
                }
                else {
                  iVar9 = iVar9 + 2;
                }
                apuStack_124[0] = (undefined2 *)FUN_0c2ddaf4(piStack_1f4,iVar9);
                if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f5966;
              }
              iVar9 = FUN_0c2ddb24(piStack_1f4);
              iVar9 = iVar9 - iVar40;
              if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f5966;
              if (puStack_1b4 != (uint *)0x0) {
                puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,piVar11[10]);
                if ((puStack_170 != (undefined2 *)0x0) ||
                   (puStack_170 = (undefined2 *)FUN_0c2ee920(piStack_1f4,&puStack_16c),
                   puStack_170 != (undefined2 *)0x0)) goto LAB_0c2f5966;
                iVar40 = FUN_0c2ddb24(piStack_1f4);
                piVar11[10] = iVar40;
              }
              puVar45 = puStack_16c;
              uVar43 = (uint)puStack_16c & 0xffff;
              uVar22 = uVar43 + 0xc + iVar9;
              if ((uStack_1d8 < uVar22) &&
                 (puVar7 = (undefined2 *)
                           FUN_0c2de088(uVar24,1,uStack_1d8,uVar22,puVar7,&puStack_170),
                 uStack_1d8 = uVar22, puStack_170 != (undefined2 *)0x0)) goto LAB_0c2f5966;
              *puVar7 = 0xffff;
              puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,piVar11[0x10]);
              if ((puStack_170 != (undefined2 *)0x0) ||
                 (((uStack_1e0 = FUN_0c2dde40(piStack_1f4,&puStack_170),
                   puStack_170 != (undefined2 *)0x0 ||
                   (puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,piVar11[0x10]),
                   puStack_170 != (undefined2 *)0x0)) ||
                  (puStack_170 = (undefined2 *)FUN_0c2ddb34(piStack_1f4,puVar7 + 1,8),
                  puStack_170 != (undefined2 *)0x0)))) goto LAB_0c2f5966;
              piVar11[0x10] = piVar11[0x10] + 8;
              puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,piVar11[0xd]);
              if ((puStack_170 != (undefined2 *)0x0) ||
                 (puStack_170 = (undefined2 *)FUN_0c2ddb34(piStack_1f4,puVar7 + 5,iVar9),
                 puStack_170 != (undefined2 *)0x0)) goto LAB_0c2f5966;
              piVar11[0xd] = piVar11[0xd] + iVar9;
              iVar40 = iVar9 + 10;
              if (puStack_1b4 != (uint *)0x0) {
                *(char *)((int)puVar7 + iVar40) = (char)((uint)puVar45 >> 8);
                *(char *)((int)puVar7 + iVar9 + 0xb) = (char)puVar45;
                puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,piVar11[0x13]);
                if ((puStack_170 != (undefined2 *)0x0) ||
                   (puStack_170 = (undefined2 *)
                                  FUN_0c2ddb34(piStack_1f4,(int)puVar7 + iVar9 + 0xc,uVar43),
                   puStack_170 != (undefined2 *)0x0)) goto LAB_0c2f5966;
                iVar40 = iVar9 + 0xc + uVar43;
                piVar11[0x13] = piVar11[0x13] + uVar43;
              }
            }
            else {
              if (uVar20 != 0) {
                puStack_1b8 = (ushort *)FUN_0c2de088(uVar24,2,0,uVar20,0,&puStack_170);
                if ((puStack_170 == (undefined2 *)0x0) &&
                   (puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,piVar11[4]),
                   puStack_170 == (undefined2 *)0x0)) {
                  uVar22 = 0;
                  uVar41 = 0;
                  do {
                    puStack_170 = (undefined2 *)0x0;
                    puStack_170 = (undefined2 *)FUN_0c2ee920(piStack_1f4);
                    if (puStack_170 != (undefined2 *)0x0) goto LAB_0c2f624e;
                    uVar31 = (uint)puStack_16c & 0xffff;
                    bVar52 = CARRY4(uVar22,uVar31);
                    uVar22 = uVar22 + uVar31;
                    puStack_1b8[uVar41] = (ushort)puStack_16c;
                    uVar31 = (uint)bVar52;
                    uVar41 = uVar41 + 1;
                    if (bVar52) goto LAB_0c2f624e;
                  } while (uVar41 < uVar20);
                  iVar40 = FUN_0c2ddb24(piStack_1f4);
                  piVar11[4] = iVar40;
                  if (uVar22 <= (uint)piVar11[8]) {
                    iVar40 = piVar11[10];
                    iVar47 = *piStack_1f4;
                    iVar9 = piVar11[7];
                    iVar50 = iVar47 + iVar40;
                    if ((uint)(iVar40 - piVar11[9]) <= (uint)piVar11[0xb]) {
                      uVar41 = (piVar11[0xb] + piVar11[9]) - iVar40;
                      puStack_1b4 = (uint *)FUN_0c2de088(uVar24,0xc,uVar31,uVar22,uVar31,
                                                         &puStack_170);
                      if ((puStack_170 == (undefined2 *)0x0) && (uVar22 <= uVar41)) {
                        pbVar42 = (byte *)(iVar9 + iVar47);
                        uVar36 = uVar31;
                        puVar19 = puStack_1b4;
                        uVar48 = uVar31;
                        uVar12 = uVar31;
                        pbStack_1fc = pbVar42;
                        while (pbVar42 + uVar22 != pbStack_1fc) {
                          bVar3 = *pbStack_1fc;
                          uVar51 = (uint)bVar3;
                          uVar32 = uVar51 & 0x7f;
                          if (uVar32 < 0x54) {
                            uVar23 = 1;
                          }
                          else if (uVar32 < 0x78) {
                            uVar23 = 2;
                          }
                          else if (uVar32 < 0x7c) {
                            uVar23 = 3;
                          }
                          else {
                            uVar23 = 4;
                          }
                          if ((uVar41 < uVar12 + uVar23) || (CARRY4(uVar12,uVar23)))
                          goto LAB_0c2f596c;
                          bVar18 = *(byte *)(iVar50 + uVar12);
                          uVar17 = (uint)bVar18;
                          if (uVar32 < 10) {
                            uVar17 = uVar17 + (uVar51 & 0xe) * 0x80;
                            if ((bVar3 & 1) == 0) {
                              uVar17 = -uVar17;
                              uVar33 = uVar51 & 1;
                            }
                            else {
                              uVar33 = 0;
                            }
LAB_0c2f5b56:
                            if ((int)uVar48 < 1) {
LAB_0c2f5d94:
                              if ((uVar48 != 0) && ((int)uVar33 < (int)(-0x80000000 - uVar48)))
                              goto LAB_0c2f596c;
                            }
                          }
                          else {
                            if (uVar32 < 0x14) {
                              uVar33 = ((uVar32 - 10) * 0x80 & 0x700) + uVar17;
                              if ((bVar3 & 1) == 0) {
                                uVar33 = -uVar33;
                                uVar17 = uVar51 & 1;
                                goto LAB_0c2f5b56;
                              }
                              uVar17 = 0;
                            }
                            else {
                              if (uVar32 < 0x54) {
                                uVar33 = (uVar32 - 0x14 & 0x30) + 1 + (uint)(bVar18 >> 4);
                                if ((bVar3 & 1) == 0) {
                                  uVar33 = -uVar33;
                                }
                                uVar17 = (uVar17 & 0xf) + ((uVar32 - 0x14) * 4 & 0x30) + 1;
                              }
                              else {
                                iVar40 = iVar50 + uVar12;
                                uVar51 = (uint)*(byte *)(iVar40 + 1);
                                if (uVar32 < 0x78) {
                                  uVar33 = uVar17 + ((uVar32 - 0x54) / 0xc) * 0x100 + 1;
                                  if ((bVar3 & 1) == 0) {
                                    uVar33 = -uVar33;
                                  }
                                  uVar17 = uVar51 + ((int)((uVar32 - 0x54) % 0xc) >> 2) * 0x100 + 1;
                                }
                                else if (uVar32 < 0x7c) {
                                  uVar33 = ((int)uVar51 >> 4) + uVar17 * 0x10;
                                  if ((bVar3 & 1) == 0) {
                                    uVar33 = -uVar33;
                                  }
                                  uVar17 = (uint)*(byte *)(iVar40 + 2) + (uVar51 & 0xf) * 0x100;
                                }
                                else {
                                  uVar33 = uVar51 + uVar17 * 0x100;
                                  if ((bVar3 & 1) == 0) {
                                    uVar33 = -uVar33;
                                  }
                                  uVar17 = (uint)*(byte *)(iVar40 + 3) +
                                           (uint)*(byte *)(iVar40 + 2) * 0x100;
                                }
                              }
                              if ((bVar3 & 2) == 0) {
                                uVar17 = -uVar17;
                              }
                            }
                            if ((int)uVar48 < 1) goto LAB_0c2f5d94;
                            if ((int)(0x7fffffff - uVar48) < (int)uVar33) goto LAB_0c2f596c;
                          }
                          uVar48 = uVar48 + uVar33;
                          if ((int)uVar36 < 1) {
                            if ((uVar36 != 0) && ((int)uVar17 < (int)(-0x80000000 - uVar36)))
                            goto LAB_0c2f596c;
                          }
                          else if ((int)(0x7fffffff - uVar36) < (int)uVar17) goto LAB_0c2f596c;
                          uVar36 = uVar36 + uVar17;
                          *puVar19 = uVar48;
                          puVar19[1] = uVar36;
                          *(byte *)(puVar19 + 2) = (byte)~bVar3 >> 7;
                          puVar19 = puVar19 + 3;
                          uVar12 = uVar12 + uVar23;
                          pbStack_1fc = pbStack_1fc + 1;
                        }
                        piVar11[7] = piVar11[7] + uVar22;
                        piVar11[10] = uVar12 + piVar11[10];
                        puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4);
                        if ((puStack_170 == (undefined2 *)0x0) &&
                           (puStack_170 = (undefined2 *)FUN_0c2ee920(piStack_1f4,apuStack_124),
                           puStack_170 == (undefined2 *)0x0)) {
                          iVar40 = FUN_0c2ddb24(piStack_1f4);
                          puVar45 = apuStack_124[0];
                          piVar11[10] = iVar40;
                          if (uVar22 < 0x8000000) {
                            uVar36 = (uint)apuStack_124[0] & 0xffff;
                            uVar41 = uVar36 + (uVar20 + 6) * 2;
                            uStack_1dc = uVar22 * 5 + uVar41;
                            if (uStack_1d8 < uStack_1dc) {
                              puVar7 = (undefined2 *)
                                       FUN_0c2de088(uVar24,1,uStack_1d8,uStack_1dc,puVar7,
                                                    &puStack_170);
                              if (puStack_170 != (undefined2 *)0x0) goto LAB_0c2f596c;
                            }
                            else {
                              uStack_1dc = uStack_1d8;
                            }
                            *(char *)((int)puVar7 + 1) = (char)uVar20;
                            *(char *)puVar7 = (char)(uVar20 >> 8);
                            if (uVar43 == 0) {
                              if (uVar22 == 0) {
                                uVar43 = 0;
                                uVar48 = 0;
                              }
                              else {
                                uVar43 = *puStack_1b4;
                                uVar48 = puStack_1b4[1];
                              }
                              uVar51 = 1;
                              uVar12 = uVar48;
                              uVar32 = uVar43;
                              puVar19 = puStack_1b4;
                              while (puVar37 = puVar19 + 3, uVar51 < uVar22) {
                                uVar23 = *puVar37;
                                uVar51 = uVar51 + 1;
                                if ((int)uVar23 <= (int)uVar32) {
                                  uVar32 = uVar23;
                                }
                                if ((int)uVar43 < (int)uVar23) {
                                  uVar43 = uVar23;
                                }
                                uVar23 = puVar19[4];
                                if ((int)uVar23 <= (int)uVar48) {
                                  uVar48 = uVar23;
                                }
                                puVar19 = puVar37;
                                if ((int)uVar12 < (int)uVar23) {
                                  uVar12 = uVar23;
                                }
                              }
                              uStack_1e0 = (undefined2)uVar32;
                              *(uint *)(puVar7 + 1) =
                                   (int)uVar32 >> 8 & 0xffU | (uVar32 & 0xff) << 8 |
                                   ((int)uVar48 >> 8 & 0xffU) << 0x10 | uVar48 << 0x18;
                              *(uint *)(puVar7 + 3) =
                                   (int)uVar43 >> 8 & 0xffU | (uVar43 & 0xff) << 8 |
                                   ((int)uVar12 >> 8 & 0xffU) << 0x10 | uVar12 << 0x18;
                            }
                            else {
                              puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,piVar11[0x10]);
                              if ((((puStack_170 != (undefined2 *)0x0) ||
                                   (uStack_1e0 = FUN_0c2dde40(piStack_1f4,&puStack_170),
                                   puStack_170 != (undefined2 *)0x0)) ||
                                  (puStack_170 = (undefined2 *)
                                                 FUN_0c2ddad0(piStack_1f4,piVar11[0x10]),
                                  puStack_170 != (undefined2 *)0x0)) ||
                                 (puStack_170 = (undefined2 *)FUN_0c2ddb34(piStack_1f4,puVar7 + 1,8)
                                 , puStack_170 != (undefined2 *)0x0)) goto LAB_0c2f596c;
                              piVar11[0x10] = piVar11[0x10] + 8;
                            }
                            puVar21 = puVar7 + 6;
                            iVar40 = *puStack_1b8 - 1;
                            uVar43 = 0;
                            while( true ) {
                              *(char *)(puVar21 + -1) = (char)((uint)iVar40 >> 8);
                              uVar48 = uVar43 + 1;
                              *(char *)((int)puVar21 + -1) = (char)iVar40;
                              if (uVar20 <= uVar48) break;
                              puVar21 = puVar21 + 1;
                              iVar40 = iVar40 + (uint)puStack_1b8[uVar48];
                              uVar43 = uVar48;
                              if (0xffff < iVar40) goto LAB_0c2f596c;
                            }
                            *(char *)((int)puVar21 + 1) = (char)puVar45;
                            *(char *)puVar21 = (char)((uint)puVar45 >> 8);
                            puStack_170 = (undefined2 *)FUN_0c2ddad0(piStack_1f4,piVar11[0x13]);
                            if ((puStack_170 == (undefined2 *)0x0) &&
                               (puStack_170 = (undefined2 *)
                                              FUN_0c2ddb34(piStack_1f4,puVar7 + uVar43 + 7,uVar36),
                               puStack_170 == (undefined2 *)0x0)) {
                              piVar11[0x13] = piVar11[0x13] + uVar36;
                              cVar15 = '\0';
                              uVar43 = 0;
                              uVar36 = 0;
                              uVar48 = 0;
                              bVar3 = 0xff;
                              for (puVar19 = puStack_1b4; puStack_1b4 + uVar22 * 3 != puVar19;
                                  puVar19 = puVar19 + 3) {
                                bVar18 = (byte)puVar19[2];
                                uVar12 = *puVar19;
                                uVar32 = puVar19[1];
                                if (bVar18 != 0) {
                                  bVar18 = 1;
                                }
                                iVar40 = uVar32 - uVar48;
                                iVar9 = uVar12 - uVar36;
                                if (iVar9 == 0) {
                                  bVar18 = bVar18 | 0x10;
                                }
                                else if (iVar9 + 0xffU < 0x1ff) {
                                  if (iVar9 < 1) {
                                    bVar49 = 2;
                                  }
                                  else {
                                    bVar49 = 0x12;
                                  }
                                  uVar31 = uVar31 + 1;
                                  bVar18 = bVar49 | bVar18;
                                }
                                else {
                                  uVar31 = uVar31 + 2;
                                }
                                if (iVar40 == 0) {
                                  bVar18 = bVar18 | 0x20;
                                }
                                else if (iVar40 + 0xffU < 0x1ff) {
                                  if (iVar40 < 1) {
                                    bVar49 = 4;
                                  }
                                  else {
                                    bVar49 = 0x24;
                                  }
                                  uVar43 = uVar43 + 1;
                                  bVar18 = bVar18 | bVar49;
                                }
                                else {
                                  uVar43 = uVar43 + 2;
                                }
                                if (bVar3 == bVar18) {
                                  if (cVar15 == -1) {
LAB_0c2f6012:
                                    if (uVar41 < uStack_1dc) {
                                      *(char *)((int)puVar7 + uVar41) = cVar15;
                                      uVar41 = uVar41 + 1;
                                      goto LAB_0c2f601c;
                                    }
                                    goto LAB_0c2f596c;
                                  }
                                  cVar15 = cVar15 + '\x01';
                                  *(byte *)((int)puVar7 + (uVar41 - 1)) =
                                       *(byte *)((int)puVar7 + (uVar41 - 1)) | 8;
                                }
                                else {
                                  if (cVar15 != '\0') goto LAB_0c2f6012;
LAB_0c2f601c:
                                  if (uStack_1dc <= uVar41) goto LAB_0c2f596c;
                                  cVar15 = '\0';
                                  *(byte *)((int)puVar7 + uVar41) = bVar18;
                                  uVar41 = uVar41 + 1;
                                }
                                uVar36 = uVar12;
                                uVar48 = uVar32;
                                bVar3 = bVar18;
                              }
                              pbStack_1fc = (byte *)uVar41;
                              if (cVar15 != '\0') {
                                if (uStack_1dc <= uVar41) goto LAB_0c2f596c;
                                pbStack_1fc = (byte *)(uVar41 + 1);
                                *(char *)((int)puVar7 + uVar41) = cVar15;
                              }
                              if (((!CARRY4(uVar31,uVar43)) &&
                                  (!CARRY4(uVar31 + uVar43,(uint)pbStack_1fc))) &&
                                 (uVar31 + uVar43 + (int)pbStack_1fc <= uStack_1dc)) {
                                iVar40 = uVar31 + (int)pbStack_1fc;
                                uVar43 = 0;
                                uVar22 = 0;
                                for (puVar37 = puStack_1b4; puVar19 != puVar37;
                                    puVar37 = puVar37 + 3) {
                                  uVar41 = *puVar37;
                                  uVar31 = puVar37[1];
                                  iVar9 = uVar41 - uVar43;
                                  iVar47 = uVar31 - uVar22;
                                  if (iVar9 != 0) {
                                    cVar15 = (char)iVar9;
                                    if (iVar9 + 0xffU < 0x1ff) {
                                      if (iVar9 < 0) {
                                        cVar15 = -cVar15;
                                      }
                                      *(char *)((int)puVar7 + (int)pbStack_1fc) = cVar15;
                                      pbStack_1fc = (byte *)((int)pbStack_1fc + 1);
                                    }
                                    else {
                                      *(char *)((int)puVar7 + (int)pbStack_1fc) =
                                           (char)((uint)iVar9 >> 8);
                                      ((char *)((int)puVar7 + (int)pbStack_1fc))[1] = cVar15;
                                      pbStack_1fc = (byte *)((int)pbStack_1fc + 2);
                                    }
                                  }
                                  if (iVar47 != 0) {
                                    cVar15 = (char)iVar47;
                                    if (iVar47 + 0xffU < 0x1ff) {
                                      if (iVar47 < 0) {
                                        cVar15 = -cVar15;
                                      }
                                      *(char *)((int)puVar7 + iVar40) = cVar15;
                                      iVar40 = iVar40 + 1;
                                    }
                                    else {
                                      *(char *)((int)puVar7 + iVar40) = (char)((uint)iVar47 >> 8);
                                      ((char *)((int)puVar7 + iVar40))[1] = cVar15;
                                      iVar40 = iVar40 + 2;
                                    }
                                  }
                                  uVar43 = uVar41;
                                  uVar22 = uVar31;
                                }
                                FUN_0c2de558(uVar24,puStack_1b4);
                                FUN_0c2de558(uVar24,puStack_1b8);
                                uStack_1d8 = uStack_1dc;
                                goto LAB_0c2f585e;
                              }
                            }
                          }
                        }
                      }
                      goto LAB_0c2f596c;
                    }
                  }
                }
LAB_0c2f624e:
                puStack_1b4 = (uint *)0x0;
                goto LAB_0c2f596c;
              }
              if (uVar43 != 0) {
                puStack_1b8 = (ushort *)0x0;
                puStack_1b4 = (uint *)0x0;
                puStack_190 = puVar7;
                goto LAB_0c2f56a2;
              }
              iVar40 = 0;
              uStack_1e0 = 0;
            }
LAB_0c2f585e:
            *(int *)(iStack_1d4 + (int)puStack_190 * 4) = (int)puStack_1c4 - (int)puStack_1bc;
            puVar45 = (undefined2 *)((int)puStack_1c4 + iVar40);
            apuStack_124[0] = (undefined2 *)0x0;
            if (((undefined2 *)0x1e00000 < puVar45) ||
               (((puVar21 = puStack_1ac, puVar27 = puStack_19c, puStack_1ac < puVar45 &&
                 (puVar27 = (undefined1 *)
                            FUN_0c2de088(uVar24,1,puStack_1ac,puVar45,puStack_19c,apuStack_124),
                 puVar21 = puVar45, apuStack_124[0] != (undefined2 *)0x0)) ||
                (puStack_19c = puVar27, puStack_1ac = puVar21,
                func_0x0c595e30((undefined1 *)((int)puStack_1c4 + (int)puStack_19c),puVar7,iVar40),
                apuStack_124[0] != (undefined2 *)0x0)))) goto LAB_0c2f5966;
            puVar21 = (undefined2 *)((int)puVar45 + 3U & 0xfffffffc);
            puStack_16c = (undefined2 *)((uint)puStack_16c & 0xff000000);
            puVar27 = puStack_19c;
            puStack_1c4 = puVar45;
            if (((int)puVar21 - (int)puVar45 != 0) &&
               (((puVar2 = puStack_1ac, puStack_1ac < puVar21 &&
                 (puVar27 = (undefined1 *)
                            FUN_0c2de088(uVar24,1,puStack_1ac,puVar21,puStack_19c,apuStack_124),
                 puVar2 = puVar21, apuStack_124[0] != (undefined2 *)0x0)) ||
                (puStack_1ac = puVar2,
                func_0x0c595e30(puVar27 + (int)puVar45,&puStack_16c,(int)puVar21 - (int)puVar45),
                puStack_1c4 = puVar21, apuStack_124[0] != (undefined2 *)0x0)))) goto LAB_0c2f5966;
            iVar40 = FUN_0c2ecdec(puVar7,iVar40);
            puStack_1b0 = (undefined2 *)((int)puStack_1b0 + iVar40);
            if (uVar20 != 0) {
              puStack_188[(int)puStack_190] = uStack_1e0;
            }
            puStack_19c = puVar27;
          }
          iVar44 = uVar25 * iVar44;
          *(int *)(iStack_1c8 + 8) = (int)puStack_1c4 - *(int *)(iStack_1c8 + 0x1c);
          *(undefined2 **)(iStack_1e4 + 0x1c) = puStack_1c4;
          *(undefined4 *)(iStack_1d4 + (int)puStack_1e8 * 4) = *(undefined4 *)(iStack_1c8 + 8);
          puStack_16c = (undefined2 *)0x0;
          puVar27 = (undefined1 *)FUN_0c2de088(uVar24,1,0,iVar44,0,&puStack_16c);
          if (puStack_16c == (undefined2 *)0x0) {
            uVar43 = 0;
            puVar10 = puVar27;
            do {
              iVar34 = *(int *)(iStack_1d4 + uVar43 * 4);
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
            } while (uVar43 < uVar25);
            uVar53 = FUN_0c2ecdec(puVar27,iVar44);
            puStack_21c = (undefined2 *)uVar53;
            apuStack_124[0] = (undefined2 *)0x0;
            puVar45 = (undefined2 *)((int)((ulonglong)uVar53 >> 0x20) + (int)puStack_1c4);
            if ((((undefined2 *)0x1e00000 < puVar45) ||
                ((puVar10 = puStack_19c, puVar21 = puStack_1ac, puStack_1ac < puVar45 &&
                 (puVar10 = (undefined1 *)
                            FUN_0c2de088(uVar24,1,puStack_1ac,puVar45,puStack_19c,apuStack_124),
                 puVar21 = puVar45, apuStack_124[0] != (undefined2 *)0x0)))) ||
               (puStack_1ac = puVar21, func_0x0c595e30(puVar10 + (int)puStack_1c4,puVar27,iVar44),
               apuStack_124[0] != (undefined2 *)0x0)) {
              if (puStack_16c == (undefined2 *)0x0) {
                puStack_16c = (undefined2 *)0x8;
              }
              goto LAB_0c2f64ea;
            }
            FUN_0c2de558(uVar24,puVar27);
            puStack_1c4 = puVar45;
            puStack_19c = puVar10;
          }
          else {
LAB_0c2f64ea:
            FUN_0c2de558(uVar24,puVar27);
          }
          if (puStack_16c != (undefined2 *)0x0) {
LAB_0c2f5966:
            puStack_190 = puVar7;
            puStack_1b8 = (ushort *)0x0;
            puStack_1b4 = (uint *)0x0;
            puVar7 = puStack_190;
LAB_0c2f596c:
            puStack_190 = puVar7;
            if (puStack_170 == (undefined2 *)0x0) goto LAB_0c2f56a2;
            goto LAB_0c2f55e0;
          }
          *(int *)(iStack_1e4 + 8) = (int)puStack_1c4 - *(int *)(iStack_1e4 + 0x1c);
          FUN_0c2de558(uVar24,piVar11);
          FUN_0c2de558(uVar24,iStack_1d4);
          FUN_0c2de558(uVar24,0);
          FUN_0c2de558(uVar24,puVar7);
          FUN_0c2de558(uVar24,0);
        }
        else {
LAB_0c2f5692:
          puStack_1b4 = (uint *)0x0;
          puStack_1b0 = (undefined2 *)0x0;
          puStack_190 = (undefined2 *)0x0;
          puStack_1b8 = (ushort *)0x0;
          iStack_1d4 = 0;
LAB_0c2f56a2:
          puStack_170 = (undefined2 *)0x8;
LAB_0c2f55e0:
          FUN_0c2de558(uVar24,piVar11);
          FUN_0c2de558(uVar24,iStack_1d4);
          FUN_0c2de558(uVar24,puStack_1b8);
          FUN_0c2de558(uVar24,puStack_190);
          FUN_0c2de558(uVar24,puStack_1b4);
          puStack_1c4 = puStack_1bc;
        }
        puVar27 = puStack_19c;
        if (puStack_170 == (undefined2 *)0x0) {
          puStack_1b4 = (uint *)0x1;
          puStack_190 = puStack_1e8;
          goto LAB_0c2f5012;
        }
        goto LAB_0c2f513e;
      }
      if (uVar39 == 0x68656164) {
        if (uVar25 < 0xc) goto LAB_0c2f513e;
        *(undefined4 *)((int)piStack_18c + iVar35 + 8) = 0;
      }
LAB_0c2f4fc8:
      puStack_1b0 = (undefined2 *)FUN_0c2ecdec((int)piStack_18c + iVar35,uVar25);
      apuStack_124[0] = (undefined2 *)0x0;
      puStack_1c4 = (undefined2 *)(uVar25 + (int)puStack_1bc);
      if ((puStack_1c4 < (undefined2 *)0x1e00001) &&
         ((puVar7 = puStack_1ac, puStack_1c4 <= puStack_1ac ||
          (puStack_19c = (undefined1 *)
                         FUN_0c2de088(uVar24,1,puStack_1ac,puStack_1c4,puStack_19c,apuStack_124),
          puVar7 = puStack_1c4, apuStack_124[0] == (undefined2 *)0x0)))) {
        puStack_1ac = puVar7;
        func_0x0c595e30(puStack_19c + (int)puStack_1bc,(int)piStack_18c + iVar35,uVar25);
        puVar7 = apuStack_124[0];
        goto joined_r0x0c2f500a;
      }
      goto LAB_0c2f513e;
    }
  }
  else {
    piStack_1f4 = (int *)0x0;
  }
  puStack_188 = (undefined2 *)0x0;
  goto LAB_0c2f514c;
code_r0x0c2f5334:
  if ((iVar34 == 0) || (bVar1)) goto LAB_0c2f513e;
  apuStack_124[0] = (undefined2 *)FUN_0c2ddad0(piStack_1f4,*(undefined4 *)(iVar34 + 0x14));
  if ((apuStack_124[0] == (undefined2 *)0x0) &&
     (apuStack_124[0] = (undefined2 *)FUN_0c2ddaf4(piStack_1f4,8),
     apuStack_124[0] == (undefined2 *)0x0)) {
    puStack_190 = (undefined2 *)FUN_0c2dde40(piStack_1f4,apuStack_124);
    if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f513e;
    apuStack_124[0] = (undefined2 *)FUN_0c2ddad0(piStack_1f4,*(undefined4 *)(iVar35 + 0x14));
    if ((apuStack_124[0] != (undefined2 *)0x0) ||
       (apuStack_124[0] = (undefined2 *)FUN_0c2ddaf4(piStack_1f4,0x32),
       apuStack_124[0] != (undefined2 *)0x0)) goto LAB_0c2f546a;
    iVar34 = FUN_0c2dde40(piStack_1f4,apuStack_124);
    if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f513e;
    if (iVar34 == 0) {
      iVar35 = 2;
    }
    else {
      iVar35 = 4;
    }
    puStack_188 = (undefined2 *)FUN_0c2de088(uVar24,2,0,puStack_190,0,apuStack_124);
    if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f513e;
    iVar40 = *(int *)(iStack_1e4 + 0x14);
    iVar44 = 0;
    while (iVar44 < (int)puStack_190) {
      apuStack_124[0] = (undefined2 *)FUN_0c2ddad0(piStack_1f4,iVar40);
      iVar40 = iVar40 + iVar35;
      if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f513e;
      if (iVar34 == 0) {
        iVar9 = FUN_0c2dde40();
        if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f513e;
        iVar9 = iVar9 << 1;
      }
      else {
        iVar9 = FUN_0c2dde90(piStack_1f4,apuStack_124);
        if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f513e;
      }
      apuStack_124[0] = (undefined2 *)FUN_0c2ddad0(piStack_1f4,*(int *)(iStack_1c8 + 0x14) + iVar9);
      if ((apuStack_124[0] != (undefined2 *)0x0) ||
         (apuStack_124[0] = (undefined2 *)FUN_0c2ddaf4(piStack_1f4,2),
         apuStack_124[0] != (undefined2 *)0x0)) goto LAB_0c2f546a;
      uVar5 = FUN_0c2dde40(piStack_1f4,apuStack_124);
      puStack_188[iVar44] = uVar5;
      iVar44 = iVar44 + 1;
      if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f513e;
    }
  }
  else {
LAB_0c2f546a:
    if (apuStack_124[0] != (undefined2 *)0x0) goto LAB_0c2f513e;
  }
LAB_0c2f5474:
  puStack_16c = (undefined2 *)0x0;
  uVar25 = FUN_0c2dddf4(piStack_1f4);
  puStack_1b0 = puStack_16c;
  if (puStack_16c == (undefined2 *)0x0) {
    puVar27 = (undefined1 *)0x0;
    puVar10 = puVar27;
    if ((uVar25 & 0xff) < 4) {
      if (uVar25 == 0) {
        puVar27 = (undefined1 *)0x0;
        puVar10 = (undefined1 *)0x0;
        iVar34 = 0;
        puStack_1b0 = (undefined2 *)0x0;
      }
      else {
        if (puStack_190 < puStack_1d0) goto LAB_0c2f5920;
        if (puStack_1d0 == (undefined2 *)0x0) {
          puStack_1b0 = puStack_1d0;
          puVar27 = (undefined1 *)0x0;
          iVar34 = 0;
          puVar10 = (undefined1 *)0x0;
        }
        else {
          iVar34 = FUN_0c2de088(uVar24,2,0,puStack_1d0,0,&puStack_16c);
          if (puStack_16c == (undefined2 *)0x0) {
            puVar10 = (undefined1 *)FUN_0c2de088(uVar24,2,0,puStack_190,0,&puStack_16c);
            puVar7 = puStack_16c;
            if (puStack_16c == (undefined2 *)0x0) {
              do {
                uVar5 = FUN_0c2dde40(piStack_1f4,&puStack_16c);
                if (puStack_16c != (undefined2 *)0x0) goto LAB_0c2f5514;
                *(undefined2 *)(iVar34 + (int)puVar7 * 2) = uVar5;
                puVar7 = (undefined2 *)((int)puVar7 + 1);
              } while ((int)puVar7 < (int)puStack_1d0);
              iVar35 = 0;
              do {
                if ((uVar25 & 1) == 0) {
                  uVar5 = FUN_0c2dde40(piStack_1f4,&puStack_16c);
                  if (puStack_16c != (undefined2 *)0x0) goto LAB_0c2f5514;
                }
                else {
                  uVar5 = puStack_188[iVar35];
                }
                *(undefined2 *)(puVar10 + iVar35 * 2) = uVar5;
                iVar35 = iVar35 + 1;
              } while (iVar35 < (int)puStack_1d0);
              for (puVar7 = puStack_1d0; (int)puVar7 < (int)puStack_190;
                  puVar7 = (undefined2 *)((int)puVar7 + 1)) {
                if ((uVar25 & 2) == 0) {
                  uVar5 = FUN_0c2dde40(piStack_1f4,&puStack_16c);
                  if (puStack_16c != (undefined2 *)0x0) goto LAB_0c2f5514;
                }
                else {
                  uVar5 = puStack_188[(int)puVar7];
                }
                *(undefined2 *)(puVar10 + (int)puVar7 * 2) = uVar5;
              }
              iVar35 = ((int)puStack_1d0 + (int)puStack_190) * 2;
              puVar27 = (undefined1 *)FUN_0c2de088(uVar24,1,0,iVar35,0,&puStack_16c);
              if (puStack_16c == (undefined2 *)0x0) {
                puVar7 = (undefined2 *)(puVar10 + -2);
                puVar14 = puVar27;
                for (iVar44 = 0; iVar44 < (int)puStack_190; iVar44 = iVar44 + 1) {
                  puVar13 = puVar14;
                  if (iVar44 < (int)puStack_1d0) {
                    puVar13 = puVar14 + 2;
                    *puVar14 = (char)((ushort)*(undefined2 *)(iVar34 + iVar44 * 2) >> 8);
                    puVar14[1] = (char)*(undefined2 *)(iVar34 + iVar44 * 2);
                  }
                  puVar7 = puVar7 + 1;
                  puVar14 = puVar13 + 2;
                  *puVar13 = (char)((ushort)*puVar7 >> 8);
                  puVar13[1] = (char)*puVar7;
                }
                uVar53 = FUN_0c2ecdec(puVar27,iVar35);
                puStack_1b0 = (undefined2 *)uVar53;
                apuStack_124[0] = (undefined2 *)0x0;
                puStack_1c4 = (undefined2 *)((int)((ulonglong)uVar53 >> 0x20) + (int)puStack_1bc);
                if ((puStack_1c4 < (undefined2 *)0x1e00001) &&
                   (((puVar14 = puStack_19c, puVar7 = puStack_1ac, puStack_1c4 <= puStack_1ac ||
                     (puVar14 = (undefined1 *)
                                FUN_0c2de088(uVar24,1,puStack_1ac,puStack_1c4,puStack_19c,
                                             apuStack_124), puVar7 = puStack_1c4,
                     apuStack_124[0] == (undefined2 *)0x0)) &&
                    (puStack_1ac = puVar7,
                    func_0x0c595e30(puVar14 + (int)puStack_1bc,puVar27,iVar35),
                    apuStack_124[0] == (undefined2 *)0x0)))) {
                  FUN_0c2de558(uVar24,iVar34);
                  FUN_0c2de558(uVar24,puVar10);
                  FUN_0c2de558(uVar24,puVar27);
                  puStack_19c = puVar14;
                  puVar7 = puStack_16c;
                  goto joined_r0x0c2f500a;
                }
              }
              else {
                puStack_1b0 = (undefined2 *)0x0;
              }
            }
            else {
LAB_0c2f5514:
              puVar27 = (undefined1 *)0x0;
              puStack_1b0 = (undefined2 *)0x0;
            }
          }
          else {
          }
        }
      }
    }
    else {
LAB_0c2f5920:
      iVar34 = 0;
    }
  }
  else {
    iVar34 = 0;
    puVar27 = (undefined1 *)0x0;
    puVar10 = (undefined1 *)0x0;
    puStack_1b0 = (undefined2 *)0x0;
  }
  FUN_0c2de558(uVar24,iVar34);
  FUN_0c2de558(uVar24,puVar10);
  FUN_0c2de558(uVar24,puVar27);
  puStack_1c4 = puStack_1bc;
  puVar7 = puStack_16c;
  if (puStack_16c == (undefined2 *)0x0) {
    puStack_16c = (undefined2 *)0x8;
    puVar7 = puStack_16c;
  }
joined_r0x0c2f500a:
  puVar27 = puStack_19c;
  if (puVar7 != (undefined2 *)0x0) goto LAB_0c2f513e;
LAB_0c2f5012:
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
     ((puVar45 = puStack_1ac, puVar27 = puStack_19c, puVar7 <= puStack_1ac ||
      (puVar27 = (undefined1 *)FUN_0c2de088(uVar24,1,puStack_1ac,puVar7,puStack_19c,apuStack_124),
      puVar45 = puVar7, apuStack_124[0] == (undefined2 *)0x0)))) {
    puStack_19c = puVar27;
    puStack_1ac = puVar45;
    uVar25 = puVar8[1];
    uVar43 = puVar8[2];
    uVar39 = puVar8[3];
    *(uint *)(puStack_19c + (int)puStack_208) = *puVar8;
    puVar27 = puStack_19c + (int)puStack_208;
    *(uint *)(puVar27 + 4) = uVar25;
    *(uint *)(puVar27 + 8) = uVar43;
    *(uint *)(puVar27 + 0xc) = uVar39;
    puStack_208 = puVar7;
  }
  puVar27 = puStack_19c;
  iVar34 = 0;
  puVar19 = puVar8;
  do {
    puVar37 = puVar19 + 1;
    iVar34 = iVar34 + ((uint)*(byte *)((int)puVar19 + 1) << 0x10 | (uint)(byte)*puVar19 << 0x18 |
                       (uint)*(byte *)((int)puVar19 + 3) | (uint)*(byte *)((int)puVar19 + 2) << 8);
    puVar19 = puVar37;
  } while (puVar8 + 4 != puVar37);
  iStack_204 = (int)puStack_1b0 + iVar34 + iStack_204;
  puVar7 = (undefined2 *)((int)puStack_1c4 + 3U & 0xfffffffc);
  puStack_16c = (undefined2 *)((uint)puStack_16c & 0xff000000);
  if ((((int)puVar7 - (int)puStack_1c4 != 0) &&
      ((apuStack_124[0] = (undefined2 *)0x0, (undefined2 *)0x1e00000 < puVar7 ||
       (((puVar45 = puStack_1ac, puStack_1ac < puVar7 &&
         (puStack_19c = (undefined1 *)
                        FUN_0c2de088(uVar24,1,puStack_1ac,puVar7,puStack_19c,apuStack_124),
         puVar45 = puVar7, apuStack_124[0] != (undefined2 *)0x0)) ||
        (puStack_1ac = puVar45,
        func_0x0c595e30(puStack_19c + (int)puStack_1c4,&puStack_16c,(int)puVar7 - (int)puStack_1c4),
        puStack_1c4 = puVar7, apuStack_124[0] != (undefined2 *)0x0)))))) ||
     (puVar7 = (undefined2 *)(uVar38 + (int)puStack_1bc), puVar27 = puStack_19c,
     piStack_200 = piStack_200 + 1, puStack_1bc = puStack_1c4, puStack_1c4 < puVar7))
  goto LAB_0c2f513e;
  goto LAB_0c2f4f5a;
  while( true ) {
    iVar34 = *piVar11;
    piVar11 = piVar11 + 1;
    if (*(int *)(iVar34 + 4) == 0x68656164) break;
LAB_0c2f56ba:
    if (piStack_200 == piVar11) goto LAB_0c2f513e;
  }
  if (*(uint *)(iVar34 + 8) < 0xc) {
LAB_0c2f513e:
    puStack_19c = puVar27;
    if (puStack_174 == (undefined2 *)0x0) {
LAB_0c2f5144:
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
LAB_0c2f514c:
  FUN_0c2de558(uVar24,puVar8);
  FUN_0c2ddab4(piStack_1f4);
  FUN_0c2de558(uVar24,piStack_1f4);
  puStack_178 = puStack_174;
  if ((puStack_174 == (undefined2 *)0x0) &&
     ((puStack_1ac <= puStack_12c ||
      (puStack_19c = (undefined1 *)
                     FUN_0c2de088(uVar24,1,puStack_1ac,puStack_12c,puStack_19c,&puStack_178),
      puStack_178 == (undefined2 *)0x0)))) {
    FUN_0c2dda98(iVar46,puStack_19c,puStack_12c);
    uVar28 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(iVar46 + 0x18) = 0xc2f203d;
    *(undefined4 *)(iVar46 + 0x1c) = uVar28;
    FUN_0c2db604(*(undefined4 *)(param_2 + 0x68),(uint)(*(int *)(param_2 + 8) << 0x15) >> 0x1f);
    *(int *)(param_2 + 0x68) = iVar46;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    *param_3 = (int)*param_3 >> 0x1f;
  }
LAB_0c2f47b4:
  FUN_0c2de558(uVar24,pbVar6);
  FUN_0c2de558(uVar24,piStack_194);
  FUN_0c2de558(uVar24,piStack_18c);
  FUN_0c2de558(uVar24,puStack_188);
  if (iStack_128 != 0) {
    if (auStack_130[0] != 0) {
      iVar34 = 0;
      iVar35 = iStack_128;
      do {
        FUN_0c2de558(uVar24,*(undefined4 *)(iVar35 + 8));
        *(undefined4 *)(iVar35 + 8) = 0;
        iVar34 = iVar34 + 1;
        iVar35 = iVar35 + 0xc;
      } while (iVar34 < (int)(uint)auStack_130[0]);
    }
    FUN_0c2de558(uVar24,iStack_128);
    iStack_128 = 0;
  }
  if ((puStack_178 != (undefined2 *)0x0) && (FUN_0c2de558(uVar24,puStack_19c), iVar46 != 0)) {
    FUN_0c2ddab4(iVar46);
    FUN_0c2de558(uVar24,iVar46);
  }
  return puStack_178;
}


