// FUN_0c730454 @ 0xc730454  (thumb)

/* WARNING: Instruction at (ram,0x0c7f11ec) overlaps instruction at (ram,0x0c7f11ea)
    */

uint * FUN_0c730454(uint *param_1,uint *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  int *piVar16;
  uint *puVar17;
  uint *unaff_r4;
  uint *unaff_r5;
  undefined1 *puVar18;
  undefined1 *puVar19;
  uint *puVar20;
  uint uVar21;
  undefined1 *puVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *in_r12;
  byte *pbVar28;
  uint **ppuVar29;
  uint **ppuVar30;
  uint **ppuVar31;
  uint **ppuVar32;
  uint **ppuVar33;
  uint **ppuVar34;
  uint **ppuVar35;
  uint *puVar36;
  byte *pbVar37;
  undefined *puVar38;
  bool bVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  uint *puVar43;
  undefined8 uVar44;
  undefined4 auStack_90 [6];
  undefined4 uStack_78;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  undefined4 *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  undefined *puStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  
  ppuVar33 = &puStack_48;
  ppuVar31 = &puStack_48;
  ppuVar30 = &puStack_48;
  ppuVar29 = &puStack_48;
  puVar26 = &uStack_38;
  uVar27 = (uint)*(byte *)((int)param_2 + 2);
  iVar3 = func_0x0c4c85b0();
  puVar20 = (uint *)(uVar27 - 1 & 0xffff);
  puVar11 = (uint *)(uint)*(byte *)((int)param_2 + 3);
  puVar36 = (uint *)0xc73047b;
  uVar44 = FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c0f8,puVar11,(byte *)((int)puVar20 + 1));
  puVar4 = (uint *)((ulonglong)uVar44 >> 0x20);
  uVar21 = (uint)uVar44;
  uVar24 = (uint)*(byte *)((int)param_2 + 3);
  switch(uVar24) {
  case 1:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar7 = uRam2cc2c114;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c110;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    uVar12 = uRam2cc2c124;
    uVar8 = uRam2cc2c120;
    uVar7 = uRam2cc2c11c;
    if (puVar20 == (uint *)0x1) {
      uVar21 = (uint)(byte)param_2[1];
      if ((int)(uVar21 << 0x1f) < 0) {
        *(undefined4 *)((int)param_1 + iVar3 + 7) = uRam2cc2c118;
        *(undefined4 *)((int)param_1 + iVar3 + 0xb) = uVar7;
        *(undefined4 *)((int)param_1 + iVar3 + 0xf) = uVar8;
        *(undefined4 *)((int)param_1 + iVar3 + 0x13) = uVar12;
        uVar2 = uRam2cc2c134;
        uVar8 = uRam2cc2c130;
        uVar7 = uRam2cc2c12c;
        *(undefined4 *)((int)param_1 + iVar3 + 0x17) = uRam2cc2c128;
        *(undefined4 *)((int)param_1 + iVar3 + 0x1b) = uVar7;
        *(undefined4 *)((int)param_1 + iVar3 + 0x1f) = uVar8;
        *(undefined2 *)((int)param_1 + iVar3 + 0x23) = uVar2;
        uVar21 = (uint)(byte)param_2[1];
      }
      if ((int)(uVar21 << 0x1e) < 0) {
        iVar3 = func_0x0c4c85b0(param_1);
        uVar12 = uRam2cc2c144;
        uVar8 = uRam2cc2c140;
        uVar7 = uRam2cc2c13c;
        *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c138;
        *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
        *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
        *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
        uVar2 = uRam2cc2c154;
        uVar8 = uRam2cc2c150;
        uVar7 = uRam2cc2c14c;
        *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uRam2cc2c148;
        *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar7;
        *(undefined4 *)((int)param_1 + iVar3 + 0x18) = uVar8;
        *(undefined2 *)((int)param_1 + iVar3 + 0x1c) = uVar2;
        uVar21 = (uint)(byte)param_2[1];
      }
      if ((int)(uVar21 << 0x1d) < 0) {
        iVar3 = func_0x0c4c85b0(param_1);
        uVar12 = uRam2cc2c164;
        uVar8 = uRam2cc2c160;
        uVar7 = uRam2cc2c15c;
        *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c158;
        uVar15 = uRam2cc2c168;
        *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
        bVar1 = bRam2cc2c16c;
        *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
        *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
        *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uVar15;
        *(byte *)((int)param_1 + iVar3 + 0x14) = bVar1;
        uVar21 = (uint)(byte)param_2[1];
      }
      if ((int)(uVar21 << 0x1c) < 0) {
        iVar3 = func_0x0c4c85b0(param_1);
        puVar26 = (undefined4 *)0x2cc2c170;
        pbVar28 = (byte *)((int)param_1 + iVar3);
        do {
          uVar7 = *puVar26;
          uVar8 = puVar26[1];
          uVar12 = puVar26[2];
          uVar15 = puVar26[3];
          bVar39 = puVar26 != (undefined4 *)0x2cc2c190;
          puVar26 = puVar26 + 4;
          *(undefined4 *)pbVar28 = uVar7;
          *(undefined4 *)(pbVar28 + 4) = uVar8;
          *(undefined4 *)(pbVar28 + 8) = uVar12;
          *(undefined4 *)(pbVar28 + 0xc) = uVar15;
          pbVar28 = pbVar28 + 0x10;
        } while (bVar39);
        uVar21 = (uint)(byte)param_2[1];
      }
      if ((int)(uVar21 << 0x1b) < 0) {
        iVar3 = func_0x0c4c85b0(param_1);
        puVar26 = (undefined4 *)0x2cc2c1a0;
        pbVar28 = (byte *)((int)param_1 + iVar3);
        do {
          pbVar37 = pbVar28;
          uVar7 = *puVar26;
          uVar8 = puVar26[1];
          uVar12 = puVar26[2];
          uVar15 = puVar26[3];
          bVar39 = puVar26 != (undefined4 *)0x2cc2c1b0;
          puVar26 = puVar26 + 4;
          *(undefined4 *)pbVar37 = uVar7;
          *(undefined4 *)(pbVar37 + 4) = uVar8;
          *(undefined4 *)(pbVar37 + 8) = uVar12;
          *(undefined4 *)(pbVar37 + 0xc) = uVar15;
          uVar2 = uRam2cc2c1c8;
          uVar7 = uRam2cc2c1c4;
          pbVar28 = pbVar37 + 0x10;
        } while (bVar39);
        *(undefined4 *)(pbVar37 + 0x10) = *puVar26;
        *(undefined4 *)(pbVar37 + 0x14) = uVar7;
        *(undefined2 *)(pbVar37 + 0x18) = uVar2;
        uVar21 = (uint)(byte)param_2[1];
      }
      if (0x1f < uVar21) {
        iVar3 = func_0x0c4c85b0(param_1);
        FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c1cc,uVar21);
      }
      FUN_0c72a904(param_1);
      goto code_r0x0c7307bc;
    }
    *(undefined2 *)((int)param_1 + iVar3 + 7) = uRam2cb484ac;
    goto code_r0x0c73081a;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 0x14:
  case 0x15:
  case 0x1f:
    puVar25 = (uint *)(uVar24 - 2);
    puVar23 = param_2 + 1;
    puVar14 = (uint *)&UNK_0c7306c8;
    puVar17 = param_1;
    puVar13 = puVar26;
    ppuVar32 = &puStack_48;
    ppuVar34 = &puStack_48;
    ppuVar35 = &puStack_48;
    switch(puVar25) {
    case (uint *)0x0:
      goto FUN_0c7f13a6;
    case (uint *)0x1:
      goto FUN_0c7f1364;
    case (uint *)0x2:
      do {
        param_1 = unaff_r10;
        puVar4 = puVar23;
        unaff_r10 = param_1;
        ppuVar31 = ppuVar33;
        if (param_1 == (uint *)((uint)puVar14 >> 1)) {
          if (param_1 == (uint *)0x0) {
            puVar20 = (uint *)puVar26[2];
            puVar14 = (uint *)puVar26[3];
            puVar11 = (uint *)*puVar26;
            puVar23 = (uint *)puVar26[1];
            goto code_r0x0c7f138c;
          }
          pbVar28 = (byte *)((int)puVar4 + -1);
          puVar11 = in_r12;
          while( true ) {
            puVar11 = (uint *)((int)puVar11 + 1);
            pbVar28 = pbVar28 + 1;
            if (*(byte *)puVar11 != *pbVar28) break;
            if ((byte *)((int)in_r12 + (((uint)puVar14 >> 1) - (int)puVar11)) == (byte *)0x0)
            goto code_r0x0c7f134a;
          }
        }
code_r0x0c7f12f4:
        param_1 = puVar17;
        param_2 = (uint *)*param_2;
        if (param_2 == (uint *)0x0) goto code_r0x0c7f122e;
code_r0x0c7f12ae:
        puVar11 = (uint *)param_2[1];
        if (param_1 == puVar11) {
code_r0x0c7f12d4:
          puVar14 = (uint *)(uint)(byte)param_2[2];
          in_r12 = param_2 + 2;
          puVar23 = puVar4;
          ppuVar32 = ppuVar31;
FUN_0c7f12da:
          puVar17 = param_1;
          puVar4 = puVar23;
          param_1 = unaff_r10;
          ppuVar33 = ppuVar32;
        }
        else {
          if (puVar26[7] != 0) {
            do {
              if (puVar25 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)puVar25 * ((uint)puVar11 / (uint)puVar25));
              }
              if ((unaff_r11 != puVar11) || (param_2 = (uint *)*param_2, param_2 == (uint *)0x0))
              goto code_r0x0c7f122e;
              puVar11 = (uint *)param_2[1];
            } while (param_1 != puVar11);
            goto code_r0x0c7f12d4;
          }
          do {
            if ((unaff_r11 != (uint *)((uint)puVar11 & (uint)puVar20)) ||
               (param_2 = (uint *)*param_2, param_2 == (uint *)0x0)) goto code_r0x0c7f122e;
            puVar11 = (uint *)param_2[1];
          } while (param_1 != puVar11);
          puVar14 = (uint *)(uint)(byte)param_2[2];
          in_r12 = param_2 + 2;
          puVar17 = param_1;
          param_1 = unaff_r10;
          ppuVar33 = ppuVar31;
        }
        puVar23 = puVar4;
        unaff_r10 = param_1;
        if ((int)puVar14 << 0x1f < 0) {
          ppuVar31 = ppuVar33;
          if (((uint *)in_r12[1] == param_1) &&
             (iVar3 = FUN_0c130b48(in_r12[2],puVar4,param_1), iVar3 == 0)) goto code_r0x0c7f134a;
          goto code_r0x0c7f12f4;
        }
      } while( true );
    case (uint *)0x3:
      goto FUN_0c7f12da;
    case (uint *)0x4:
      goto FUN_0c7f12a4;
    case (uint *)0x5:
      goto FUN_0c7f1256;
    case (uint *)0x6:
    case (uint *)0x7:
    case (uint *)0x8:
    case (uint *)0x9:
    case (uint *)0xa:
    case (uint *)0xb:
    case (uint *)0xc:
    case (uint *)0xd:
    case (uint *)0xe:
    case (uint *)0xf:
    case (uint *)0x10:
    case (uint *)0x11:
    case (uint *)0x14:
    case (uint *)0x15:
    case (uint *)0x16:
    case (uint *)0x17:
    case (uint *)0x18:
    case (uint *)0x19:
    case (uint *)0x1a:
    case (uint *)0x1b:
    case (uint *)0x1c:
      if (uVar21 == 0) {
        param_1[1] = (uint)puVar23;
        puVar11 = (uint *)0x0;
      }
      else {
        FUN_0c688864(uVar21,param_1[1] << 2);
        puVar11 = (uint *)*param_1;
        param_1[1] = (uint)puVar23;
      }
      puVar4 = (uint *)0x0;
code_r0x0c7f00ca:
      puStack_28 = (uint *)((int)param_2 * 4);
      puVar36 = (uint *)puVar11[(int)param_2];
      if (puVar36 == (uint *)0x0) goto code_r0x0c7f0528;
code_r0x0c7f00d4:
      *puVar20 = *puVar36;
      *puVar36 = (uint)puVar20;
      break;
    case (uint *)0x12:
      goto code_r0x0c7f11e6;
    case (uint *)0x13:
FUN_0c7f10c2:
code_r0x0c7f0c1e:
      puVar25 = puVar4;
      puVar14 = puVar11;
      puVar4 = (uint *)*puVar25;
      if (puVar4 != (uint *)0x0) goto code_r0x0c7f0c26;
      puVar11 = (uint *)param_1[1];
      puVar4 = (uint *)*param_1;
      if (((uint)((int)puVar11 + -1) & (uint)puVar11) == 0) {
        puVar36 = (uint *)((uint)puVar36 & (uint)((int)puVar11 + -1));
code_r0x0c7f0ad8:
        iVar3 = (int)puVar36 << 2;
      }
      else {
        if (puVar36 < puVar11) goto code_r0x0c7f0ad8;
        iVar3 = ((int)puVar36 - (int)puVar11 * ((uint)puVar36 / (uint)puVar11)) * 4;
      }
      puVar36 = *(uint **)((int)puVar4 + iVar3);
      if (puVar36 == (uint *)0x0) {
        uVar21 = param_1[2];
        param_1[2] = (uint)puVar20;
        *puVar20 = uVar21;
        *(uint **)((int)puVar4 + iVar3) = param_1 + 2;
        if (*puVar20 != 0) {
          puVar36 = *(uint **)(*puVar20 + 4);
          if (((uint)puVar11 & (uint)((int)puVar11 + -1)) == 0) {
            puVar36 = (uint *)((uint)puVar36 & (uint)((int)puVar11 + -1));
          }
          else if (puVar11 <= puVar36) {
            puVar36 = (uint *)((int)puVar36 - (int)puVar11 * ((uint)puVar36 / (uint)puVar11));
          }
          *(uint **)(*param_1 + (int)puVar36 * 4) = puVar20;
        }
      }
      else {
        *puVar20 = *puVar36;
        *puVar36 = (uint)puVar20;
      }
      param_1[3] = param_1[3] + 1;
      uVar21 = *unaff_r4;
      uVar24 = unaff_r4[1];
      if (uVar24 != 0) {
        piVar16 = (int *)(uVar24 + 4);
        do {
          ExclusiveAccess(piVar16);
          bVar39 = (bool)hasExclusiveAccess(piVar16);
          if (bVar39) {
            *piVar16 = *piVar16 + 1;
          }
          puVar4 = (uint *)(uint)!bVar39;
        } while (puVar4 != (uint *)0x0);
      }
      piVar16 = (int *)param_2[5];
      param_2[4] = uVar21;
      param_2[5] = uVar24;
      if (piVar16 == (int *)0x0) {
        return puVar4;
      }
      iVar3 = piVar16[1];
      piVar16[1] = iVar3 + -1;
      if (iVar3 != 0) {
        return (uint *)0x0;
      }
      goto code_r0x0c7f02a8;
    case (uint *)0x1d:
      puVar25 = (uint *)(uVar21 >> 0x1c);
      while (puVar25 != (uint *)0x0) {
        puVar14 = (uint *)(puVar36[1] & (uint)puVar4);
        if (puVar14 != in_r12) {
          if (*(int *)(*param_1 + (int)puVar14 * 4) == 0) {
            *(uint **)(*param_1 + (int)puVar14 * 4) = puVar11;
          }
          else {
            *puVar11 = *puVar36;
            *puVar36 = **(uint **)(*param_1 + (int)puVar14 * 4);
            **(undefined4 **)(*param_1 + (int)puVar14 * 4) = puVar36;
            puVar36 = puVar11;
            puVar14 = in_r12;
          }
        }
        puVar25 = (uint *)*puVar36;
        puVar11 = puVar36;
        in_r12 = puVar14;
        puVar36 = puVar25;
      }
      puVar4 = (uint *)param_1[1];
      puVar11 = (uint *)*param_1;
      if (((int)puVar4 - 1U & (uint)puVar4) == 0) {
        param_2 = (uint *)((uint)param_2 & (int)puVar4 - 1U);
        goto code_r0x0c7f00ca;
      }
      if (param_2 < puVar4) goto code_r0x0c7f00ca;
      iVar3 = (int)param_2 - (int)puVar4 * ((uint)param_2 / (uint)puVar4);
      puStack_28 = (uint *)(iVar3 * 4);
      puVar36 = (uint *)puVar11[iVar3];
      if (puVar36 != (uint *)0x0) goto code_r0x0c7f00d4;
code_r0x0c7f0528:
      uVar21 = param_1[2];
      param_1[2] = (uint)puVar20;
      *puVar20 = uVar21;
      *(uint **)((int)puVar11 + (int)puStack_28) = param_1 + 2;
      if (*puVar20 != 0) {
        puVar36 = *(uint **)(*puVar20 + 4);
        if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
          puVar36 = (uint *)((uint)puVar36 & (int)puVar4 - 1U);
        }
        else if (puVar4 <= puVar36) {
          puVar36 = (uint *)((int)puVar36 - (int)puVar4 * ((uint)puVar36 / (uint)puVar4));
        }
        *(uint **)(*param_1 + (int)puVar36 * 4) = puVar20;
      }
      break;
    default:
      goto code_r0x0c7306a0;
    }
    param_1[3] = param_1[3] + 1;
    puVar4 = (uint *)*unaff_r4;
    if (puVar4 == (uint *)unaff_r11[3]) {
      return puVar11;
    }
    bVar1 = (byte)*unaff_r5;
    bVar39 = (bVar1 & 1) == 0;
    if (bVar39) {
      bVar1 = bVar1 >> 1;
    }
    puVar20 = (uint *)(uint)bVar1;
    if (bVar39) {
      puVar36 = (uint *)((int)unaff_r5 + 1);
    }
    else {
      puVar20 = (uint *)unaff_r5[1];
      puVar36 = (uint *)unaff_r5[2];
    }
    puVar25 = puVar20;
    puVar14 = puVar20;
    puVar23 = puVar36;
    if ((uint *)0x3 < puVar20) {
      puVar4 = (uint *)0x5bd1e995;
      puVar23 = (uint *)((int)puVar36 + ((uint)(puVar20 + -1) & 0xfffffffc) + 4);
      puVar25 = puVar36;
      do {
        puVar11 = puVar25 + 1;
        puVar14 = (uint *)((int)puVar14 * 0x5bd1e995 ^
                          (*puVar25 * 0x5bd1e995 ^ *puVar25 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
        puVar25 = puVar11;
      } while (puVar11 != puVar23);
      puVar25 = (uint *)((uint)puVar20 & 3);
    }
    if (puVar25 == (uint *)0x2) {
code_r0x0c7f06c0:
      puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar23 + 1) << 8);
code_r0x0c7f014e:
      puVar14 = (uint *)(((uint)(byte)*puVar23 ^ (uint)puVar14) * 0x5bd1e995);
    }
    else {
      if (puVar25 == (uint *)0x3) {
        puVar14 = (uint *)((uint)puVar14 ^ (uint)*(byte *)((int)puVar23 + 2) << 0x10);
        goto code_r0x0c7f06c0;
      }
      if (puVar25 == (uint *)0x1) goto code_r0x0c7f014e;
    }
    uVar21 = ((uint)puVar14 ^ (uint)puVar14 >> 0xd) * 0x5bd1e995;
    puVar25 = (uint *)param_1[1];
    puVar14 = (uint *)(uVar21 ^ uVar21 >> 0xf);
    if (puVar25 == (uint *)0x0) {
      puVar23 = (uint *)0x0;
    }
    else {
      pbVar28 = (byte *)((int)puVar25 + -1);
      puStack_28 = (uint *)((uint)puVar25 & (uint)pbVar28);
      if (puStack_28 == (uint *)0x0) {
        unaff_r11 = (uint *)((uint)puVar14 & (uint)pbVar28);
      }
      else {
        unaff_r11 = puVar14;
        if (puVar25 <= puVar14) {
          unaff_r11 = (uint *)((int)puVar14 - (int)puVar25 * ((uint)puVar14 / (uint)puVar25));
        }
      }
      puVar23 = (uint *)((int)unaff_r11 << 2);
      piVar16 = *(int **)(*param_1 + (int)unaff_r11 * 4);
      puVar4 = puVar23;
      if (piVar16 != (int *)0x0) {
        for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          puVar17 = (uint *)piVar16[1];
          puStack_30 = param_1;
          if (puVar14 == puVar17) {
code_r0x0c7f01c6:
            uVar21 = (uint)*(byte *)(piVar16 + 2);
            puVar17 = (uint *)(piVar16 + 2);
            puVar4 = (uint *)(uVar21 << 0x1f);
            if ((int)puVar4 < 0) goto code_r0x0c7f01d2;
code_r0x0c7f03aa:
            if (puVar20 == (uint *)(uVar21 >> 1)) {
              if (puVar20 == (uint *)0x0) goto code_r0x0c7f026c;
              puVar4 = (uint *)((int)puVar36 + -1);
              puVar43 = puVar17;
              while( true ) {
                puVar43 = (uint *)((int)puVar43 + 1);
                puVar4 = (uint *)((int)puVar4 + 1);
                puVar11 = (uint *)(uint)*(byte *)puVar4;
                if ((uint *)(uint)*(byte *)puVar43 != puVar11) break;
                puVar11 = (uint *)((int)puVar17 - (int)puVar43);
                if ((byte *)((int)puVar11 + (uVar21 >> 1)) == (byte *)0x0) goto code_r0x0c7f026c;
              }
            }
          }
          else {
            puVar4 = puStack_28;
            if (puStack_28 != (uint *)0x0) {
              do {
                if (puVar25 <= puVar17) {
                  puVar4 = (uint *)((uint)puVar17 / (uint)puVar25);
                  puVar17 = (uint *)((int)puVar17 - (int)puVar25 * (int)puVar4);
                }
                if ((unaff_r11 != puVar17) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                goto code_r0x0c7f01f4;
                puVar17 = (uint *)piVar16[1];
              } while (puVar14 != puVar17);
              goto code_r0x0c7f01c6;
            }
            do {
              if ((unaff_r11 != (uint *)((uint)pbVar28 & (uint)puVar17)) ||
                 (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto code_r0x0c7f01f4;
              puVar17 = (uint *)piVar16[1];
            } while (puVar14 != puVar17);
            uVar21 = (uint)*(byte *)(piVar16 + 2);
            puVar17 = (uint *)(piVar16 + 2);
            puVar4 = (uint *)(uVar21 << 0x1f);
            if (-1 < (int)puVar4) goto code_r0x0c7f03aa;
code_r0x0c7f01d2:
            if (((uint *)puVar17[1] == puVar20) &&
               (puVar4 = puVar20, puStack_2c = puVar36, puVar11 = (uint *)FUN_0c130b48(puVar17[2]),
               puVar36 = puStack_2c, puVar11 == (uint *)0x0)) goto code_r0x0c7f026c;
          }
          param_1 = puStack_30;
        }
      }
    }
code_r0x0c7f01f4:
    puVar20 = (uint *)FUN_0c689664(0x1c);
    puVar17 = puVar20 + 2;
    if (puVar17 == (uint *)0x0) {
code_r0x0c7f0218:
      unaff_r5 = puVar4;
      fVar40 = (float)param_1[4];
      fVar42 = (float)(param_1[3] + 1);
      fVar41 = (float)puVar25 * fVar40;
      puVar20[1] = (uint)puVar14;
      *puVar20 = 0;
      if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
        if (puVar25 == (uint *)0x0) {
          puVar11 = (uint *)0x1;
          goto code_r0x0c7f06e8;
        }
        puVar11 = (uint *)*param_1;
code_r0x0c7f0250:
        puVar4 = *(uint **)((int)puVar11 + (int)puVar23);
      }
      else {
        puVar11 = (uint *)((int)puVar25 * 2);
        if (puVar25 < (uint *)0x3) {
          puVar11 = (uint *)((int)puVar11 + 1);
        }
        else if (((uint)((int)puVar25 + -1) & (uint)puVar25) != 0) {
          puVar11 = (uint *)((int)puVar11 + 1);
        }
code_r0x0c7f06e8:
        fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
        puVar4 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
        if (puVar4 < puVar11) {
          puVar4 = puVar11;
        }
        if (puVar4 == (uint *)0x1) {
          puVar25 = (uint *)param_1[1];
          if ((uint *)0x1 < puVar25) {
            puVar4 = (uint *)0x2;
            goto code_r0x0c7f0858;
          }
          puVar26 = (undefined4 *)FUN_0c689664(8);
          uVar21 = *param_1;
          *param_1 = (uint)puVar26;
          if (uVar21 != 0) {
            puVar4 = (uint *)0x2;
code_r0x0c7f0732:
            FUN_0c688864(uVar21,param_1[1] << 2);
            puVar26 = (undefined4 *)*param_1;
            goto code_r0x0c7f073c;
          }
          puVar4 = (uint *)0x2;
          *puVar26 = 0;
          param_1[1] = 2;
code_r0x0c7f074e:
          iVar3 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar26 + iVar3) = 0;
            iVar3 = iVar3 + 4;
            if (iVar3 == (int)puVar4 * 4) break;
            puVar26 = (undefined4 *)*param_1;
          }
          piVar16 = (int *)param_1[2];
          if (piVar16 != (int *)0x0) {
            pbVar28 = (byte *)((int)puVar4 + -1);
            puVar11 = (uint *)piVar16[1];
            if (((uint)pbVar28 & (uint)puVar4) == 0) {
code_r0x0c7f0da2:
              *(uint **)(*param_1 + ((uint)puVar11 & (uint)pbVar28) * 4) = param_1 + 2;
              uVar21 = (uint)puVar11 & (uint)pbVar28;
              piVar9 = (int *)*piVar16;
              while (piVar10 = piVar9, piVar10 != (int *)0x0) {
                uVar24 = (uint)pbVar28 & piVar10[1];
                if (uVar24 != uVar21) {
                  if (*(int *)(*param_1 + uVar24 * 4) == 0) {
                    *(int **)(*param_1 + uVar24 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar10;
                    *piVar10 = **(int **)(*param_1 + uVar24 * 4);
                    **(undefined4 **)(*param_1 + uVar24 * 4) = piVar10;
                    uVar24 = uVar21;
                    piVar10 = piVar16;
                  }
                }
                uVar21 = uVar24;
                piVar16 = piVar10;
                piVar9 = (int *)*piVar10;
              }
            }
            else {
              if (puVar4 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)puVar4 * ((uint)puVar11 / (uint)puVar4));
              }
              *(uint **)(*param_1 + (int)puVar11 * 4) = param_1 + 2;
              for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                puVar36 = (uint *)piVar9[1];
                if (puVar4 <= puVar36) {
                  puVar36 = (uint *)((int)puVar36 - (int)puVar4 * ((uint)puVar36 / (uint)puVar4));
                }
                if (puVar36 != puVar11) {
                  if (*(int *)(*param_1 + (int)puVar36 * 4) == 0) {
                    *(int **)(*param_1 + (int)puVar36 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar9;
                    *piVar9 = **(undefined4 **)(*param_1 + (int)puVar36 * 4);
                    **(int **)(*param_1 + (int)puVar36 * 4) = (int)piVar9;
                    puVar36 = puVar11;
                    piVar9 = piVar16;
                  }
                }
                piVar16 = piVar9;
                puVar11 = puVar36;
              }
            }
          }
code_r0x0c7f07de:
          puVar25 = (uint *)param_1[1];
code_r0x0c7f07e2:
          puVar11 = (uint *)*param_1;
          if (((uint)((int)puVar25 + -1) & (uint)puVar25) == 0) {
            puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar25 + -1));
          }
          else if (puVar25 <= puVar14) {
            puVar23 = (uint *)(((int)puVar14 - (int)puVar25 * ((uint)puVar14 / (uint)puVar25)) * 4);
            goto code_r0x0c7f0250;
          }
        }
        else {
          if (((uint)((int)puVar4 + -1) & (uint)puVar4) != 0) {
            puVar4 = (uint *)FUN_0c14b6ec(puVar4);
          }
          puVar25 = (uint *)param_1[1];
          if (puVar25 < puVar4) {
            if ((uint *)0x3fffffff < puVar4) goto code_r0x0c7f11b6;
            puVar26 = (undefined4 *)FUN_0c689664((int)puVar4 << 2);
            uVar21 = *param_1;
            *param_1 = (uint)puVar26;
            if (uVar21 != 0) goto code_r0x0c7f0732;
code_r0x0c7f073c:
            pbVar28 = (byte *)0x0;
            param_1[1] = (uint)puVar4;
            *puVar26 = 0;
            if (puVar4 != (uint *)0x1) {
              puVar26 = (undefined4 *)*param_1;
              goto code_r0x0c7f074e;
            }
            piVar16 = (int *)param_1[2];
            if (piVar16 != (int *)0x0) {
              puVar11 = (uint *)piVar16[1];
              goto code_r0x0c7f0da2;
            }
            goto code_r0x0c7f07de;
          }
code_r0x0c7f0858:
          if (puVar25 <= puVar4) goto code_r0x0c7f07e2;
          fVar40 = (float)FPRoundInt((float)param_1[3] / (float)param_1[4],0x20,1,0);
          puVar11 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
          unaff_r11 = puVar4;
          if (((uint *)0x2 < puVar25) && (((uint)((int)puVar25 + -1) & (uint)puVar25) == 0)) {
            if ((uint *)0x1 < puVar11) {
              puVar11 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar11 + -1)) & 0xff));
              if (puVar4 < puVar11) goto code_r0x0c7f08b4;
              goto code_r0x0c7f08b8;
            }
            if (puVar11 <= puVar4) goto code_r0x0c7f0ece;
            unaff_r11 = (uint *)0x1;
code_r0x0c7f08c0:
            puVar26 = (undefined4 *)FUN_0c689664((int)unaff_r11 * 4);
            uVar21 = *param_1;
            *param_1 = (uint)puVar26;
            if (uVar21 == 0) {
              param_1[1] = (uint)unaff_r11;
            }
            else {
              FUN_0c688864(uVar21,param_1[1] << 2);
              puVar26 = (undefined4 *)*param_1;
              param_1[1] = (uint)unaff_r11;
            }
            pbVar28 = (byte *)0x0;
            *puVar26 = 0;
            if (unaff_r11 == (uint *)0x1) {
              piVar16 = (int *)param_1[2];
              if (piVar16 != (int *)0x0) {
                puVar4 = (uint *)piVar16[1];
code_r0x0c7f10d2:
                *(uint **)(*param_1 + ((uint)puVar4 & (uint)pbVar28) * 4) = param_1 + 2;
                uVar21 = (uint)puVar4 & (uint)pbVar28;
                piVar9 = (int *)*piVar16;
                while (piVar10 = piVar9, piVar10 != (int *)0x0) {
                  uVar24 = (uint)pbVar28 & piVar10[1];
                  if (uVar24 != uVar21) {
                    if (*(int *)(*param_1 + uVar24 * 4) == 0) {
                      *(int **)(*param_1 + uVar24 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar10;
                      *piVar10 = **(undefined4 **)(*param_1 + uVar24 * 4);
                      **(int **)(*param_1 + uVar24 * 4) = (int)piVar10;
                      uVar24 = uVar21;
                      piVar10 = piVar16;
                    }
                  }
                  uVar21 = uVar24;
                  piVar16 = piVar10;
                  piVar9 = (int *)*piVar10;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)(*param_1 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)unaff_r11 * 4 != iVar3);
              piVar16 = (int *)param_1[2];
              if (piVar16 != (int *)0x0) {
                pbVar28 = (byte *)((int)unaff_r11 + -1);
                puVar4 = (uint *)piVar16[1];
                if (((uint)pbVar28 & (uint)unaff_r11) == 0) goto code_r0x0c7f10d2;
                if (unaff_r11 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)unaff_r11 * ((uint)puVar4 / (uint)unaff_r11))
                  ;
                }
                *(uint **)(*param_1 + (int)puVar4 * 4) = param_1 + 2;
                for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                  puVar11 = (uint *)piVar9[1];
                  if (unaff_r11 <= puVar11) {
                    puVar11 = (uint *)((int)puVar11 -
                                      (int)unaff_r11 * ((uint)puVar11 / (uint)unaff_r11));
                  }
                  if (puVar11 != puVar4) {
                    if (*(int *)(*param_1 + (int)puVar11 * 4) == 0) {
                      *(int **)(*param_1 + (int)puVar11 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar9;
                      *piVar9 = **(int **)(*param_1 + (int)puVar11 * 4);
                      **(undefined4 **)(*param_1 + (int)puVar11 * 4) = piVar9;
                      puVar11 = puVar4;
                      piVar9 = piVar16;
                    }
                  }
                  piVar16 = piVar9;
                  puVar4 = puVar11;
                }
              }
            }
            goto code_r0x0c7f07de;
          }
          puVar11 = (uint *)FUN_0c14b6ec();
          if (puVar4 < puVar11) {
code_r0x0c7f08b4:
            unaff_r11 = puVar11;
            if (puVar25 <= puVar11) goto code_r0x0c7f07de;
code_r0x0c7f08b8:
            if ((uint *)0x3fffffff < unaff_r11) goto code_r0x0c7f11b6;
            goto code_r0x0c7f08c0;
          }
code_r0x0c7f0ece:
          if (puVar4 != (uint *)0x0) goto code_r0x0c7f08b8;
          uVar21 = *param_1;
          *param_1 = 0;
          if (uVar21 == 0) {
            param_1[1] = 0;
            puVar11 = (uint *)0x0;
          }
          else {
            FUN_0c688864(uVar21,param_1[1] << 2);
            puVar11 = (uint *)*param_1;
            param_1[1] = 0;
          }
          puVar25 = (uint *)0x0;
        }
        puVar23 = (uint *)((int)puVar14 * 4);
        puVar4 = (uint *)puVar11[(int)puVar14];
      }
      if (puVar4 == (uint *)0x0) {
        uVar21 = param_1[2];
        param_1[2] = (uint)puVar20;
        *puVar20 = uVar21;
        *(uint **)((int)puVar11 + (int)puVar23) = param_1 + 2;
        if (*puVar20 != 0) {
          puVar4 = *(uint **)(*puVar20 + 4);
          if (((uint)puVar25 & (uint)((int)puVar25 + -1)) == 0) {
            puVar4 = (uint *)((uint)puVar4 & (uint)((int)puVar25 + -1));
          }
          else if (puVar25 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 - (int)puVar25 * ((uint)puVar4 / (uint)puVar25));
          }
          *(uint **)(*param_1 + (int)puVar4 * 4) = puVar20;
        }
      }
      else {
        *puVar20 = *puVar4;
        *puVar4 = (uint)puVar20;
      }
      param_1[3] = param_1[3] + 1;
code_r0x0c7f026c:
      uVar21 = *unaff_r4;
      uVar24 = unaff_r4[1];
      if (uVar24 != 0) {
        piVar16 = (int *)(uVar24 + 4);
        do {
          ExclusiveAccess(piVar16);
          bVar39 = (bool)hasExclusiveAccess(piVar16);
          if (bVar39) {
            *piVar16 = *piVar16 + 1;
          }
          puVar11 = (uint *)(uint)!bVar39;
        } while (puVar11 != (uint *)0x0);
      }
      piVar16 = (int *)puVar17[4];
      puVar17[3] = uVar21;
      puVar17[4] = uVar24;
      if (piVar16 != (int *)0x0) {
        iVar3 = piVar16[1];
        piVar16[1] = iVar3 + -1;
        puVar11 = (uint *)0x0;
        if (iVar3 == 0) {
code_r0x0c7f02a8:
          (**(code **)(*piVar16 + 8))(piVar16);
          puVar11 = (uint *)FUN_0c15ca60(piVar16);
        }
      }
      return puVar11;
    }
    if (-1 < (int)((uint)(byte)*unaff_r5 << 0x1f)) {
      uVar21 = unaff_r5[1];
      puVar4 = (uint *)unaff_r5[2];
      *puVar17 = *unaff_r5;
      puVar20[3] = uVar21;
      puVar20[4] = (uint)puVar4;
code_r0x0c7f0212:
      puVar20[5] = 0;
      puVar20[6] = 0;
      goto code_r0x0c7f0218;
    }
    puVar4 = (uint *)unaff_r5[1];
    unaff_r11 = (uint *)unaff_r5[2];
    if (puVar4 < (uint *)0xb) {
      *(byte *)puVar17 = (byte)((int)puVar4 << 1);
      uVar21 = (int)puVar20 + 9;
code_r0x0c7f0d54:
      puVar4 = (uint *)((int)puVar4 + 1);
      func_0x0c4c7d80(uVar21,unaff_r11);
      goto code_r0x0c7f0212;
    }
    if (puVar4 < (uint *)0xfffffff0) {
      uVar21 = FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
      puVar20[4] = uVar21;
      *puVar17 = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
      puVar20[3] = (uint)puVar4;
      goto code_r0x0c7f0d54;
    }
code_r0x0c7f11b6:
    puVar38 = &UNK_0c7f11bb;
    uVar44 = heapcheck();
    puVar23 = (uint *)((ulonglong)uVar44 >> 0x20);
    puStack_4c = puVar38;
    puStack_50 = unaff_r11;
    puStack_54 = puVar4;
    puStack_58 = puVar17;
    puStack_5c = puVar25;
    puStack_60 = puVar26;
    puStack_64 = puVar20;
    puStack_68 = puVar14;
    puStack_6c = param_1;
    ppuVar29 = (uint **)auStack_90;
    ppuVar30 = (uint **)auStack_90;
    puVar26 = auStack_90;
    puVar13 = auStack_90;
    bVar1 = (byte)*unaff_r5;
    bVar39 = (bVar1 & 1) == 0;
    if (bVar39) {
      bVar1 = bVar1 >> 1;
    }
    puVar14 = (uint *)(uint)bVar1;
    if (bVar39) {
      puVar4 = (uint *)((int)unaff_r5 + 1);
    }
    else {
      puVar14 = (uint *)unaff_r5[1];
      puVar4 = (uint *)unaff_r5[2];
    }
    uStack_78 = (int)uVar44;
    puVar11 = unaff_r5;
    param_1 = puVar14;
    puVar20 = puVar4;
    unaff_r10 = puVar14;
    if ((uint *)0x3 < puVar14) {
code_r0x0c7f11e6:
      puVar20 = (uint *)(((uint)(unaff_r10 + -1) & 0xfffffffc) + 4 + (int)puVar4);
      param_1 = unaff_r10;
      puVar36 = puVar4;
      do {
        puVar25 = puVar36 + 1;
        param_1 = (uint *)((int)param_1 * 0x5bd1e995 ^
                          (*puVar36 * 0x5bd1e995 ^ *puVar36 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
        puVar36 = puVar25;
      } while (puVar25 != puVar20);
      puVar14 = (uint *)((uint)unaff_r10 & 3);
      unaff_r5 = puVar11;
      puVar13 = puVar26;
      ppuVar30 = ppuVar29;
    }
    puVar11 = unaff_r5;
    if (puVar14 == (uint *)0x2) {
code_r0x0c7f1246:
      param_1 = (uint *)((uint)param_1 ^ (uint)*(byte *)((int)puVar20 + 1) << 8);
code_r0x0c7f124c:
      puVar25 = (uint *)puVar23[1];
      uVar44 = CONCAT44(puVar4,(uint)(byte)*puVar20 ^ (uint)param_1);
      param_1 = (uint *)0x5bd1e995;
FUN_0c7f1256:
      puVar4 = (uint *)((ulonglong)uVar44 >> 0x20);
      param_1 = (uint *)((int)uVar44 * (int)param_1);
      puVar26 = puVar13;
      ppuVar31 = ppuVar30;
    }
    else {
      if (puVar14 == (uint *)0x3) {
        param_1 = (uint *)((uint)param_1 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10);
        goto code_r0x0c7f1246;
      }
      if (puVar14 == (uint *)0x1) goto code_r0x0c7f124c;
      puVar25 = (uint *)puVar23[1];
      puVar26 = puVar13;
      ppuVar31 = ppuVar30;
    }
    if (puVar25 != (uint *)0x0) {
      uVar21 = ((uint)param_1 ^ (uint)param_1 >> 0xd) * 0x5bd1e995;
      pbVar28 = (byte *)((int)puVar25 + -1);
      param_1 = (uint *)(uVar21 ^ uVar21 >> 0xf);
      puVar26[4] = pbVar28;
      puVar26[7] = (uint)puVar25 & (uint)pbVar28;
      if (((uint)puVar25 & (uint)pbVar28) == 0) {
        unaff_r11 = (uint *)((uint)param_1 & (uint)pbVar28);
      }
      else {
        unaff_r11 = param_1;
        if (puVar25 <= param_1) {
          unaff_r11 = (uint *)((int)param_1 - (int)puVar25 * ((uint)param_1 / (uint)puVar25));
        }
      }
      uVar21 = *puVar23;
      puVar26[5] = uVar21;
      puVar13 = *(undefined4 **)(uVar21 + (int)unaff_r11 * 4);
      if ((puVar13 != (undefined4 *)0x0) && (param_2 = (uint *)*puVar13, param_2 != (uint *)0x0)) {
        puVar26[1] = puVar23;
FUN_0c7f12a4:
        puVar26[2] = puVar20;
        puVar26[3] = puVar14;
        puVar20 = (uint *)puVar26[4];
        *puVar26 = puVar11;
        goto code_r0x0c7f12ae;
      }
    }
code_r0x0c7f122e:
    puVar13 = (undefined4 *)puVar26[6];
    *puVar13 = 0;
    puVar13[1] = 0;
code_r0x0c7f1236:
    return (uint *)puVar26[6];
  case 8:
  case 9:
    if (uVar24 == 8) {
      uVar7 = 0x2cc2c090;
    }
    else {
      uVar7 = 0x2cc2c0a8;
    }
    iVar3 = func_0x0c4c85b0(param_1);
    puVar6 = (undefined2 *)FUN_0c130c04((byte *)(iVar3 + (int)param_1),uVar7);
    *puVar6 = uRam2cb2d600;
    if (puVar20 != (uint *)0x0) {
      func_0x0c4c8db0((int)puVar6 + 1,param_2 + 1,puVar20);
    }
    goto code_r0x0c7307bc;
  case 10:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c3d8;
    uVar8 = uRam2cc2c3d4;
    uVar7 = uRam2cc2c3d0;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c3cc;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    bVar1 = bRam2cc2c3dc;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(byte *)((int)param_1 + iVar3 + 0x10) = bVar1;
    if (puVar20 == (uint *)0x1) {
      FUN_0c12a83c((byte *)(iVar3 + 0x10 + (int)param_1),0x2cca7508,(char)param_2[1]);
      break;
    }
    iVar3 = iVar3 + 0x10;
    goto code_r0x0c730bba;
  default:
    iVar3 = func_0x0c4c85b0(param_1);
    FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c78c,uVar24);
    break;
  case 0xd:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c430;
    uVar8 = uRam2cc2c42c;
    uVar7 = uRam2cc2c428;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c424;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    uVar2 = uRam2cc2c434;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined2 *)((int)param_1 + iVar3 + 0x10) = uVar2;
    if (puVar20 == (uint *)0x3) {
      puStack_48 = (uint *)(uint)*(byte *)((int)param_2 + 6);
      FUN_0c12a83c((byte *)(iVar3 + 0x11 + (int)param_1),0x2cc2c438,(char)param_2[1],
         *(undefined1 *)((int)param_2 + 5));
      break;
    }
    iVar3 = iVar3 + 0x11;
code_r0x0c730bba:
    *(undefined2 *)((int)param_1 + iVar3) = uRam2cb484ac;
    puStack_48 = (uint *)0x10;
    FUN_0c72f0e4(param_1,0x2cc2c55c,param_2 + 1,puVar20);
    break;
  case 0xe:
  case 0x1d:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c454;
    uVar8 = uRam2cc2c450;
    uVar7 = uRam2cc2c44c;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c448;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    uVar12 = uRam2cc2c460;
    uVar8 = uRam2cc2c45c;
    uVar7 = uRam2cc2c458;
    *(undefined2 *)((int)param_1 + iVar3 + 0x1c) = uRam2cc2c464;
    bVar1 = bRam2cc2c466;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0x18) = uVar12;
    *(byte *)((int)param_1 + iVar3 + 0x1e) = bVar1;
    if (puVar20 == (uint *)0x10) {
      puStack_48 = puVar20;
      FUN_0c72f0e4(param_1,0x2cc2c468,param_2 + 1,0x10);
      break;
    }
    goto code_r0x0c73081a;
  case 0xf:
  case 0x1e:
    iVar3 = func_0x0c4c85b0(param_1);
    puVar26 = (undefined4 *)0x2cc2c470;
    pbVar28 = (byte *)((int)param_1 + iVar3);
    do {
      pbVar37 = pbVar28;
      uVar7 = *puVar26;
      uVar8 = puVar26[1];
      uVar12 = puVar26[2];
      uVar15 = puVar26[3];
      bVar39 = puVar26 != (undefined4 *)0x2cc2c480;
      puVar26 = puVar26 + 4;
      *(undefined4 *)pbVar37 = uVar7;
      *(undefined4 *)(pbVar37 + 4) = uVar8;
      *(undefined4 *)(pbVar37 + 8) = uVar12;
      *(undefined4 *)(pbVar37 + 0xc) = uVar15;
      bVar1 = bRam2cc2c494;
      pbVar28 = pbVar37 + 0x10;
    } while (bVar39);
    *(undefined4 *)(pbVar37 + 0x10) = *puVar26;
    pbVar37[0x14] = bVar1;
    if (puVar20 == (uint *)0x10) {
      puStack_48 = puVar20;
      FUN_0c72f0e4(param_1,0x2cc2c498,param_2 + 1,0x10);
      break;
    }
    goto code_r0x0c73081a;
  case 0x10:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c3ec;
    uVar8 = uRam2cc2c3e8;
    uVar7 = uRam2cc2c3e4;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c3e0;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    uVar8 = uRam2cc2c3f8;
    uVar7 = uRam2cc2c3f4;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uRam2cc2c3f0;
    *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0x18) = uVar8;
    if (puVar20 == (uint *)0x10) {
      puVar22 = (undefined1 *)((int)param_2 + 3);
      do {
        iVar3 = func_0x0c4c85b0(param_1);
        puVar22 = puVar22 + 1;
        FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2bdf8,*puVar22);
      } while (puVar22 != (undefined1 *)((int)param_2 + 0x13U));
    }
    else {
code_r0x0c730a7e:
      puStack_48 = (uint *)0x10;
      FUN_0c72f0e4(param_1,0x2cc2c55c,param_2 + 1,puVar20);
    }
    goto code_r0x0c7307bc;
  case 0x11:
    iVar3 = func_0x0c4c85b0(param_1);
    puVar26 = (undefined4 *)0x2cc2c3fc;
    pbVar28 = (byte *)((int)param_1 + iVar3);
    do {
      pbVar37 = pbVar28;
      uVar7 = *puVar26;
      uVar8 = puVar26[1];
      uVar12 = puVar26[2];
      uVar15 = puVar26[3];
      bVar39 = puVar26 != (undefined4 *)0x2cc2c40c;
      puVar26 = puVar26 + 4;
      *(undefined4 *)pbVar37 = uVar7;
      *(undefined4 *)(pbVar37 + 4) = uVar8;
      *(undefined4 *)(pbVar37 + 8) = uVar12;
      *(undefined4 *)(pbVar37 + 0xc) = uVar15;
      bVar1 = bRam2cc2c420;
      pbVar28 = pbVar37 + 0x10;
    } while (bVar39);
    *(undefined4 *)(pbVar37 + 0x10) = *puVar26;
    pbVar37[0x14] = bVar1;
    if (puVar20 == (uint *)0x1) {
      FUN_0c12a83c((byte *)(iVar3 + 0x24 + (int)param_1),0x2cc2d324,(char)param_2[1]);
      break;
    }
    goto code_r0x0c73081a;
  case 0x12:
    iVar3 = func_0x0c4c85b0(param_1);
    puVar26 = (undefined4 *)0x2cc2c4a4;
    pbVar28 = (byte *)((int)param_1 + iVar3);
    do {
      pbVar37 = pbVar28 + 0x10;
      uVar7 = *puVar26;
      uVar8 = puVar26[1];
      uVar12 = puVar26[2];
      uVar15 = puVar26[3];
      bVar39 = puVar26 != (undefined4 *)0x2cc2c4b4;
      puVar26 = puVar26 + 4;
      *(undefined4 *)pbVar28 = uVar7;
      *(undefined4 *)(pbVar28 + 4) = uVar8;
      *(undefined4 *)(pbVar28 + 8) = uVar12;
      *(undefined4 *)(pbVar28 + 0xc) = uVar15;
      pbVar28 = pbVar37;
    } while (bVar39);
    *(undefined2 *)pbVar37 = *(undefined2 *)puVar26;
    if (puVar20 == (uint *)0x4) {
      FUN_0c12a83c((byte *)(iVar3 + 0x21 + (int)param_1),0x2cc2c4c8,(short)param_2[1]);
      iVar3 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c4d8,*(undefined2 *)((int)param_2 + 6));
      break;
    }
    goto code_r0x0c73081a;
  case 0x16:
  case 0x20:
  case 0x21:
    if (uVar24 == 0x21) {
      puVar4 = (uint *)0x10;
      uVar7 = 0x80;
      iVar3 = 0x10;
      uStack_34 = 0x10;
    }
    else if (uVar24 == 0x20) {
      puVar4 = (uint *)0x4;
      iVar3 = 4;
      uStack_34 = 4;
      uVar7 = 0x20;
    }
    else {
      puVar4 = (uint *)0x2;
      uVar7 = 0x10;
      iVar3 = 2;
      uStack_34 = 2;
    }
    iVar5 = func_0x0c4c85b0(param_1);
    FUN_0c12a83c((byte *)(iVar5 + (int)param_1),0x2cc2c4e4,uVar7);
    if (puVar20 <= puVar4) {
      iVar3 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c510,uStack_34);
      break;
    }
    iVar5 = func_0x0c4c85b0(param_1);
    uVar2 = uRam2cc2c50c;
    uVar8 = uRam2cc2c508;
    uVar7 = uRam2cc2c504;
    puVar18 = (undefined1 *)((int)param_2 + iVar3 + 4);
    *(undefined4 *)((int)param_1 + iVar5) = uRam2cc2c500;
    *(undefined4 *)((int)param_1 + iVar5 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar5 + 8) = uVar8;
    *(undefined2 *)((int)param_1 + iVar5 + 0xc) = uVar2;
    puVar22 = puVar18;
    do {
      iVar3 = func_0x0c4c85b0(param_1);
      puVar19 = puVar22 + 1;
      FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc1736c,*puVar22);
      puVar22 = puVar19;
    } while (puVar19 != puVar18 + (~(uint)puVar4 + uVar27 & 0xffff));
    goto code_r0x0c7307bc;
  case 0x17:
  case 0x18:
    if (uVar24 == 0x17) {
      puVar26 = (undefined4 *)0x2cc2c0c0;
    }
    else {
      puVar26 = (undefined4 *)0x2cc2c0dc;
    }
    iVar3 = func_0x0c4c85b0(param_1);
    uVar7 = puVar26[1];
    uVar8 = puVar26[2];
    uVar12 = puVar26[3];
    *(undefined4 *)((int)param_1 + iVar3) = *puVar26;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    uVar7 = puVar26[5];
    uVar8 = puVar26[6];
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = puVar26[4];
    *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0x18) = uVar8;
    if (puVar20 == (uint *)0x6) {
      puVar4 = (uint *)((int)param_2 + 9);
      do {
        iVar3 = func_0x0c4c85b0(param_1);
        puVar11 = (uint *)((int)puVar4 + -1);
        FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c538,(char)*puVar4);
        puVar4 = puVar11;
      } while (puVar11 != param_2 + 1);
      iVar3 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c760,(char)param_2[1]);
      break;
    }
    goto code_r0x0c73081a;
  case 0x19:
    if (puVar20 == (uint *)0x2) {
      puStack_48 = (uint *)((int)param_2 + 6);
      puStack_2c = param_2 + 1;
      uStack_44 = 0;
      FUN_0c72f218(param_1,0x2cc2c540,0x2cc2c54a,&puStack_2c);
      break;
    }
    puStack_48 = (uint *)0x10;
    FUN_0c72f0e4(param_1,0x2cc2c550,param_2 + 1,puVar20);
    goto code_r0x0c7307bc;
  case 0x1a:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c570;
    uVar8 = uRam2cc2c56c;
    uVar7 = uRam2cc2c568;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c564;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    uVar12 = uRam2cc2c574;
    *(undefined2 *)((int)param_1 + iVar3 + 0x14) = uRam2cc2c578;
    bVar1 = bRam2cc2c57a;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uVar12;
    *(byte *)((int)param_1 + iVar3 + 0x16) = bVar1;
    if (puVar20 != (uint *)0x2) goto code_r0x0c730a7e;
    FUN_0c12a83c((byte *)(iVar3 + 0x16 + (int)param_1),0x2cb4da38,(short)param_2[1]);
    goto code_r0x0c7307bc;
  case 0x1b:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c588;
    uVar8 = uRam2cc2c584;
    uVar7 = uRam2cc2c580;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c57c;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    uVar2 = uRam2cc2c598;
    uVar8 = uRam2cc2c594;
    uVar7 = uRam2cc2c590;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uRam2cc2c58c;
    *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0x18) = uVar8;
    *(undefined2 *)((int)param_1 + iVar3 + 0x1c) = uVar2;
    uVar2 = uRam2cc2c5a0;
    if (puVar20 == (uint *)0x7) {
      *(undefined4 *)((int)param_1 + iVar3 + 0x1d) = uRam2cc2c59c;
      *(undefined2 *)((int)param_1 + iVar3 + 0x21) = uVar2;
      puVar4 = (uint *)((int)param_2 + 9);
      do {
        iVar3 = func_0x0c4c85b0(param_1);
        puVar11 = (uint *)((int)puVar4 + -1);
        FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c538,(char)*puVar4);
        puVar4 = puVar11;
      } while (puVar11 != param_2 + 1);
      iVar3 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c760,(char)param_2[1]);
      iVar3 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c5a4,*(undefined1 *)((int)param_2 + 10));
      break;
    }
    goto code_r0x0c73081a;
  case 0x1c:
    if (puVar20 == (uint *)0x1) {
      iVar3 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c((byte *)(iVar3 + (int)param_1),0x2cc2c5b0,(char)param_2[1]);
    }
    else {
      puStack_48 = (uint *)0x10;
      FUN_0c72f0e4(param_1,0x2cc2c5c0,param_2 + 1,puVar20);
    }
    break;
  case 0x22:
    iVar3 = func_0x0c4c85b0(param_1);
    puVar26 = (undefined4 *)0x2cc2c5d0;
    pbVar28 = (byte *)((int)param_1 + iVar3);
    do {
      pbVar37 = pbVar28;
      uVar7 = *puVar26;
      uVar8 = puVar26[1];
      uVar12 = puVar26[2];
      uVar15 = puVar26[3];
      bVar39 = puVar26 != (undefined4 *)0x2cc2c5e0;
      puVar26 = puVar26 + 4;
      *(undefined4 *)pbVar37 = uVar7;
      *(undefined4 *)(pbVar37 + 4) = uVar8;
      *(undefined4 *)(pbVar37 + 8) = uVar12;
      *(undefined4 *)(pbVar37 + 0xc) = uVar15;
      uVar7 = uRam2cc2c5f4;
      pbVar28 = pbVar37 + 0x10;
    } while (bVar39);
    uVar8 = *puVar26;
    *(undefined2 *)(pbVar37 + 0x18) = uRam2cc2c5f8;
    bVar1 = bRam2cc2c5fa;
    *(undefined4 *)(pbVar37 + 0x10) = uVar8;
    *(undefined4 *)(pbVar37 + 0x14) = uVar7;
    pbVar37[0x1a] = bVar1;
    if (puVar20 == (uint *)0x10) {
      puStack_48 = puVar20;
      FUN_0c72f0e4(param_1,0x2cc2c5fc,param_2 + 1,0x10);
      break;
    }
    goto code_r0x0c73081a;
  case 0x23:
    iVar3 = func_0x0c4c85b0(param_1);
    puVar26 = (undefined4 *)0x2cc2c604;
    pbVar28 = (byte *)((int)param_1 + iVar3);
    do {
      pbVar37 = pbVar28;
      uVar7 = *puVar26;
      uVar8 = puVar26[1];
      uVar12 = puVar26[2];
      uVar15 = puVar26[3];
      bVar39 = puVar26 != (undefined4 *)0x2cc2c614;
      puVar26 = puVar26 + 4;
      *(undefined4 *)pbVar37 = uVar7;
      *(undefined4 *)(pbVar37 + 4) = uVar8;
      *(undefined4 *)(pbVar37 + 8) = uVar12;
      *(undefined4 *)(pbVar37 + 0xc) = uVar15;
      bVar1 = bRam2cc2c628;
      pbVar28 = pbVar37 + 0x10;
    } while (bVar39);
    *(undefined4 *)(pbVar37 + 0x10) = *puVar26;
    pbVar37[0x14] = bVar1;
    if (puVar20 == (uint *)0x10) {
      puStack_48 = puVar20;
      FUN_0c72f0e4(param_1,0x2cc2c62c,param_2 + 1,0x10);
      break;
    }
    goto code_r0x0c73081a;
  case 0x24:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar2 = uRam2cc2c638;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c634;
    *(undefined2 *)((int)param_1 + iVar3 + 4) = uVar2;
    break;
  case 0x25:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c648;
    uVar8 = uRam2cc2c644;
    uVar7 = uRam2cc2c640;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c63c;
    bVar1 = bRam2cc2c650;
    uVar15 = uRam2cc2c64c;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uVar15;
    *(byte *)((int)param_1 + iVar3 + 0x14) = bVar1;
    break;
  case 0x26:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c660;
    uVar8 = uRam2cc2c65c;
    uVar7 = uRam2cc2c658;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c654;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    uVar2 = uRam2cc2c66c;
    uVar12 = uRam2cc2c668;
    uVar7 = uRam2cc2c664;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined2 *)((int)param_1 + iVar3 + 0x18) = uVar2;
    bVar1 = bRam2cc2c66e;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar12;
    *(byte *)((int)param_1 + iVar3 + 0x1a) = bVar1;
    break;
  case 0x27:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c67c;
    uVar8 = uRam2cc2c678;
    uVar7 = uRam2cc2c674;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c670;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    uVar8 = uRam2cc2c684;
    uVar7 = uRam2cc2c680;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar8;
    break;
  case 0x28:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c694;
    uVar8 = uRam2cc2c690;
    uVar7 = uRam2cc2c68c;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c688;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    uVar12 = uRam2cc2c6a4;
    uVar8 = uRam2cc2c6a0;
    uVar7 = uRam2cc2c69c;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uRam2cc2c698;
    *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0x18) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0x1c) = uVar12;
    break;
  case 0x29:
    iVar3 = func_0x0c4c85b0(param_1);
    bVar1 = bRam2cc2c6b0;
    uVar7 = uRam2cc2c6ac;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c6a8;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(byte *)((int)param_1 + iVar3 + 8) = bVar1;
    break;
  case 0x2a:
    iVar3 = func_0x0c4c85b0(param_1);
    bVar1 = bRam2cc2c6c2;
    uVar2 = uRam2cc2c6c0;
    uVar8 = uRam2cc2c6bc;
    uVar7 = uRam2cc2c6b8;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c6b4;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined2 *)((int)param_1 + iVar3 + 0xc) = uVar2;
    *(byte *)((int)param_1 + iVar3 + 0xe) = bVar1;
    break;
  case 0x2b:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar2 = uRam2cc2c6d0;
    uVar8 = uRam2cc2c6cc;
    uVar7 = uRam2cc2c6c8;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c6c4;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined2 *)((int)param_1 + iVar3 + 0xc) = uVar2;
    break;
  case 0x2c:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar2 = uRam2cc2c6dc;
    uVar7 = uRam2cc2c6d8;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c6d4;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined2 *)((int)param_1 + iVar3 + 8) = uVar2;
    break;
  case 0x2d:
    iVar3 = func_0x0c4c85b0(param_1);
    bVar1 = bRam2cc2c6f0;
    uVar12 = uRam2cc2c6ec;
    uVar8 = uRam2cc2c6e8;
    uVar7 = uRam2cc2c6e4;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c6e0;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    *(byte *)((int)param_1 + iVar3 + 0x10) = bVar1;
    break;
  case 0x2e:
    iVar3 = func_0x0c4c85b0(param_1);
    bVar1 = bRam2cc2c6fe;
    uVar2 = uRam2cc2c6fc;
    uVar7 = uRam2cc2c6f8;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c6f4;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined2 *)((int)param_1 + iVar3 + 8) = uVar2;
    *(byte *)((int)param_1 + iVar3 + 10) = bVar1;
    if (puVar20 == (uint *)0x6) {
      puStack_48 = puVar20;
      FUN_0c72f0e4(param_1,0x2cc2c700,param_2 + 1,6);
      break;
    }
    goto code_r0x0c73081a;
  case 0x2f:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c714;
    uVar8 = uRam2cc2c710;
    uVar7 = uRam2cc2c70c;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c708;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    uVar8 = uRam2cc2c720;
    uVar7 = uRam2cc2c71c;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uRam2cc2c718;
    *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0x18) = uVar8;
    if (puVar20 == (uint *)0x3) {
      FUN_0c12a83c((byte *)(iVar3 + 0x1b + (int)param_1),0x2cb4da38,
         (uint)(byte)param_2[1] |
         (uint)*(byte *)((int)param_2 + 6) << 0x10 | (uint)*(byte *)((int)param_2 + 5) << 8);
      break;
    }
    if (puVar20 == (uint *)0x4) {
      FUN_0c12a83c((byte *)(iVar3 + 0x1b + (int)param_1),0x2cb4da38,param_2[1]);
      break;
    }
    goto code_r0x0c73081a;
  case 0x3d:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c730;
    uVar8 = uRam2cc2c72c;
    uVar7 = uRam2cc2c728;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c724;
    uVar2 = uRam2cc2c738;
    uVar15 = uRam2cc2c734;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uVar15;
    *(undefined2 *)((int)param_1 + iVar3 + 0x14) = uVar2;
    break;
  case 0xf1:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c784;
    uVar8 = uRam2cc2c780;
    uVar7 = uRam2cc2c77c;
    uVar2 = uRam2cb2d600;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c778;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    *(undefined2 *)((int)param_1 + iVar3 + 0x10) = uVar2;
    if (puVar20 != (uint *)0x0) {
      func_0x0c4c8db0((byte *)(iVar3 + 0x11 + (int)param_1),param_2 + 1,puVar20);
    }
code_r0x0c7307bc:
    iVar3 = func_0x0c4c85b0(param_1);
    *(undefined2 *)((int)param_1 + iVar3) = uRam2cb484ac;
    break;
  case 0xff:
    iVar3 = func_0x0c4c85b0(param_1);
    uVar12 = uRam2cc2c748;
    uVar8 = uRam2cc2c744;
    uVar7 = uRam2cc2c740;
    *(undefined4 *)((int)param_1 + iVar3) = uRam2cc2c73c;
    *(undefined4 *)((int)param_1 + iVar3 + 4) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 8) = uVar8;
    *(undefined4 *)((int)param_1 + iVar3 + 0xc) = uVar12;
    bVar1 = bRam2cc2c758;
    uVar8 = uRam2cc2c754;
    uVar7 = uRam2cc2c750;
    *(undefined4 *)((int)param_1 + iVar3 + 0x10) = uRam2cc2c74c;
    *(undefined4 *)((int)param_1 + iVar3 + 0x14) = uVar7;
    *(undefined4 *)((int)param_1 + iVar3 + 0x18) = uVar8;
    *(byte *)((int)param_1 + iVar3 + 0x1c) = bVar1;
    if ((uint *)0x1 < puVar20) {
      FUN_0c12a83c((byte *)(iVar3 + 0x1c + (int)param_1),0x2cc2c75c,(short)param_2[1]);
      if (puVar20 != (uint *)0x2) {
        puStack_48 = (uint *)(uVar27 - 3 & 0xffff);
        FUN_0c72f0e4(param_1,0x2cc2c768,(int)param_2 + 6);
      }
      break;
    }
code_r0x0c73081a:
    puStack_48 = (uint *)0x10;
    FUN_0c72f0e4(param_1,0x2cc2c55c,param_2 + 1,puVar20);
  }
code_r0x0c7306a0:
  puVar4 = (uint *)FUN_0c72a930(0x2cb5acfc,0x2cc2c79c,param_1);
  return puVar4;
code_r0x0c7f0c26:
  puVar11 = (uint *)puVar4[1];
  if (unaff_r11 <= puVar11) {
    puVar11 = (uint *)((int)puVar11 - (int)unaff_r11 * ((uint)puVar11 / (uint)unaff_r11));
  }
  if (puVar11 == puVar14) goto code_r0x0c7f0c1e;
  if (*(int *)(*param_1 + (int)puVar11 * 4) != 0) {
    *puVar25 = *puVar4;
    *puVar4 = **(uint **)(*param_1 + (int)puVar11 * 4);
    **(undefined4 **)(*param_1 + (int)puVar11 * 4) = puVar4;
    puVar11 = puVar14;
    puVar4 = puVar25;
    goto code_r0x0c7f0c1e;
  }
  *(uint **)(*param_1 + (int)puVar11 * 4) = puVar25;
  goto FUN_0c7f10c2;
code_r0x0c7f134a:
  puVar20 = (uint *)puVar26[2];
  puVar14 = (uint *)puVar26[3];
  puVar11 = (uint *)*puVar26;
  puVar23 = (uint *)puVar26[1];
  unaff_r10 = param_1;
  if (param_1 < (uint *)0x4) goto code_r0x0c7f138c;
  puVar36 = param_1 + -1;
  in_r12 = puVar4;
  ppuVar34 = ppuVar33;
FUN_0c7f1364:
  do {
    puVar17 = in_r12 + 1;
    param_1 = (uint *)((int)param_1 * 0x5bd1e995 ^
                      (*in_r12 * 0x5bd1e995 ^ *in_r12 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
    in_r12 = puVar17;
    ppuVar33 = ppuVar34;
  } while (puVar17 != (uint *)(((uint)puVar36 & 0xfffffffc) + 4 + (int)puVar4));
code_r0x0c7f138c:
  ppuVar35 = ppuVar33;
  if (puVar14 == (uint *)0x2) {
code_r0x0c7f1528:
    param_1 = (uint *)((uint)param_1 ^ (uint)*(byte *)((int)puVar20 + 1) << 8);
  }
  else {
    if (puVar14 == (uint *)0x3) {
      param_1 = (uint *)((uint)param_1 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10);
      goto code_r0x0c7f1528;
    }
    if (puVar14 != (uint *)0x1) goto FUN_0c7f13a6;
  }
  param_1 = (uint *)(((uint)(byte)*puVar20 ^ (uint)param_1) * 0x5bd1e995);
FUN_0c7f13a6:
  uVar21 = ((uint)param_1 ^ (uint)param_1 >> 0xd) * 0x5bd1e995;
  puVar20 = (uint *)(uVar21 ^ uVar21 >> 0xf);
  if (puVar26[7] == 0) {
    puVar36 = (uint *)(puVar26[4] & (uint)puVar20);
  }
  else {
    puVar36 = puVar20;
    if (puVar25 <= puVar20) {
      puVar36 = (uint *)((int)puVar20 - (int)puVar25 * ((uint)puVar20 / (uint)puVar25));
    }
  }
  piVar16 = *(int **)(puVar26[5] + (int)puVar36 * 4);
  puVar26[5] = (int)puVar36 << 2;
  if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
    puVar26[3] = puVar23;
    uVar21 = puVar26[4];
    puVar26[2] = puVar11;
    do {
      puVar11 = (uint *)piVar16[1];
      if (puVar20 == puVar11) {
code_r0x0c7f1406:
        uVar24 = (uint)*(byte *)(piVar16 + 2);
        puVar11 = (uint *)(piVar16 + 2);
        if ((int)(uVar24 << 0x1f) < 0) goto code_r0x0c7f1410;
code_r0x0c7f14f4:
        if (unaff_r10 == (uint *)(uVar24 >> 1)) {
          if (unaff_r10 == (uint *)0x0) goto code_r0x0c7f14a6;
          pbVar28 = (byte *)((int)puVar4 + -1);
          puVar14 = puVar11;
          while( true ) {
            puVar14 = (uint *)((int)puVar14 + 1);
            pbVar28 = pbVar28 + 1;
            if (*(byte *)puVar14 != *pbVar28) break;
            if ((byte *)((int)puVar11 + ((uVar24 >> 1) - (int)puVar14)) == (byte *)0x0)
            goto code_r0x0c7f14a6;
          }
        }
      }
      else {
        if (puVar26[7] != 0) {
          do {
            if (puVar25 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)puVar25 * ((uint)puVar11 / (uint)puVar25));
            }
            if ((puVar36 != puVar11) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
            goto code_r0x0c7f1430;
            puVar11 = (uint *)piVar16[1];
          } while (puVar20 != puVar11);
          goto code_r0x0c7f1406;
        }
        do {
          if ((puVar36 != (uint *)(uVar21 & (uint)puVar11)) ||
             (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto code_r0x0c7f1430;
          puVar11 = (uint *)piVar16[1];
        } while (puVar20 != puVar11);
        uVar24 = (uint)*(byte *)(piVar16 + 2);
        puVar11 = (uint *)(piVar16 + 2);
        if (-1 < (int)(uVar24 << 0x1f)) goto code_r0x0c7f14f4;
code_r0x0c7f1410:
        if (unaff_r10 == (uint *)puVar11[1]) {
          uVar24 = puVar11[2];
          puVar26[4] = puVar4;
          iVar3 = FUN_0c130b48(uVar24,puVar4,unaff_r10);
          puVar4 = (uint *)puVar26[4];
          if (iVar3 == 0) goto code_r0x0c7f14a6;
        }
      }
      piVar16 = (int *)*piVar16;
    } while (piVar16 != (int *)0x0);
code_r0x0c7f1430:
    puVar11 = (uint *)puVar26[2];
    puVar23 = (uint *)puVar26[3];
  }
  puVar26[4] = puVar11;
  puVar4 = (uint *)FUN_0c689664(0x1c);
  puVar11 = puVar4 + 2;
  if (puVar11 != (uint *)0x0) {
    puVar14 = (uint *)puVar26[4];
    puVar17 = (uint *)((uint)(byte)*puVar14 << 0x1f);
    if ((int)puVar17 < 0) {
      uVar24 = puVar14[1];
      uVar21 = puVar14[2];
      if (uVar24 < 0xb) {
        *(byte *)puVar11 = (byte)(uVar24 << 1);
        uVar27 = (int)puVar4 + 9;
      }
      else {
        if (0xffffffef < uVar24) goto code_r0x0c7f19d0;
        uVar27 = uVar24 + 0x10 & 0xfffffff0;
        puVar26[3] = uVar21;
        puVar26[4] = uVar27;
        uVar27 = FUN_0c689664(uVar27);
        uVar21 = puVar26[3];
        *puVar11 = puVar26[4] | 1;
        puVar4[3] = uVar24;
        puVar4[4] = uVar27;
      }
      func_0x0c4c7d80(uVar27,uVar21,uVar24 + 1);
    }
    else {
      uVar21 = puVar14[1];
      uVar24 = puVar14[2];
      *puVar11 = *puVar14;
      puVar4[3] = uVar21;
      puVar4[4] = uVar24;
    }
    puVar4[5] = 0;
    puVar4[6] = 0;
  }
  fVar40 = (float)puVar23[4];
  fVar42 = (float)(puVar23[3] + 1);
  fVar41 = (float)puVar25 * fVar40;
  puVar4[1] = (uint)puVar20;
  *puVar4 = 0;
  if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
    uVar21 = *puVar23;
code_r0x0c7f148c:
    puVar20 = *(uint **)(uVar21 + puVar26[5]);
    if (puVar20 == (uint *)0x0) goto code_r0x0c7f166e;
code_r0x0c7f1496:
    *puVar4 = *puVar20;
    *puVar20 = (uint)puVar4;
  }
  else {
    if (puVar25 < (uint *)0x3) {
      iVar3 = 1;
    }
    else {
      iVar3 = puVar26[7];
      if (iVar3 != 0) {
        iVar3 = 1;
      }
    }
    fVar40 = (float)FPRoundInt(fVar42 / fVar40,0x20,1,0);
    puVar17 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
    puVar36 = (uint *)((int)puVar25 * 2 + iVar3);
    if (puVar36 < puVar17) {
      puVar36 = puVar17;
    }
    if (puVar36 == (uint *)0x1) {
      puVar25 = (uint *)puVar23[1];
      if (puVar25 < (uint *)0x2) {
        puVar13 = (undefined4 *)FUN_0c689664(8);
        uVar21 = *puVar23;
        *puVar23 = (uint)puVar13;
        if (uVar21 != 0) {
          puVar36 = (uint *)0x2;
code_r0x0c7f158e:
          FUN_0c688864(uVar21,puVar23[1] << 2);
          puVar13 = (undefined4 *)*puVar23;
          goto code_r0x0c7f159c;
        }
        puVar36 = (uint *)0x2;
        *puVar13 = 0;
        puVar23[1] = 2;
code_r0x0c7f15ae:
        iVar3 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar13 + iVar3) = 0;
          iVar3 = iVar3 + 4;
          if ((int)puVar36 * 4 - iVar3 == 0) break;
          puVar13 = (undefined4 *)*puVar23;
        }
        piVar16 = (int *)puVar23[2];
        if (piVar16 != (int *)0x0) {
          pbVar28 = (byte *)((int)puVar36 + -1);
          puVar25 = (uint *)piVar16[1];
          if (((uint)pbVar28 & (uint)puVar36) == 0) {
code_r0x0c7f186a:
            *(uint **)(*puVar23 + ((uint)puVar25 & (uint)pbVar28) * 4) = puVar23 + 2;
            uVar21 = (uint)puVar25 & (uint)pbVar28;
            piVar9 = (int *)*piVar16;
            while (piVar10 = piVar9, piVar10 != (int *)0x0) {
              uVar24 = piVar10[1] & (uint)pbVar28;
              if (uVar24 != uVar21) {
                if (*(int *)(*puVar23 + uVar24 * 4) == 0) {
                  *(int **)(*puVar23 + uVar24 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar10;
                  *piVar10 = **(undefined4 **)(*puVar23 + uVar24 * 4);
                  **(int **)(*puVar23 + uVar24 * 4) = (int)piVar10;
                  uVar24 = uVar21;
                  piVar10 = piVar16;
                }
              }
              uVar21 = uVar24;
              piVar16 = piVar10;
              piVar9 = (int *)*piVar10;
            }
          }
          else {
            if (puVar36 <= puVar25) {
              puVar25 = (uint *)((int)puVar25 - (int)puVar36 * ((uint)puVar25 / (uint)puVar36));
            }
            *(uint **)(*puVar23 + (int)puVar25 * 4) = puVar23 + 2;
            for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              puVar14 = (uint *)piVar9[1];
              if (puVar36 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)puVar36 * ((uint)puVar14 / (uint)puVar36));
              }
              if (puVar14 != puVar25) {
                if (*(int *)(*puVar23 + (int)puVar14 * 4) == 0) {
                  *(int **)(*puVar23 + (int)puVar14 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar9;
                  *piVar9 = **(int **)(*puVar23 + (int)puVar14 * 4);
                  **(undefined4 **)(*puVar23 + (int)puVar14 * 4) = piVar9;
                  puVar14 = puVar25;
                  piVar9 = piVar16;
                }
              }
              piVar16 = piVar9;
              puVar25 = puVar14;
            }
          }
        }
        goto code_r0x0c7f1642;
      }
      puVar36 = (uint *)0x2;
code_r0x0c7f16b6:
      if (puVar25 <= puVar36) goto code_r0x0c7f1646;
      fVar40 = (float)FPRoundInt((float)puVar23[3] / (float)puVar23[4],0x20,1,0);
      puVar43 = (uint *)((uint)(0.0 < fVar40) * (int)fVar40);
      puVar14 = puVar36;
      if (((uint *)0x2 < puVar25) &&
         (puVar17 = (uint *)((int)puVar25 + -1), ((uint)puVar17 & (uint)puVar25) == 0)) {
        if ((uint *)0x1 < puVar43) {
          puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar43 + -1)));
          puVar43 = (uint *)(1 << ((uint)puVar17 & 0xff));
          if (puVar36 < puVar43) goto code_r0x0c7f1704;
          goto code_r0x0c7f1708;
        }
        if (puVar43 <= puVar36) goto code_r0x0c7f17e0;
        puVar14 = (uint *)0x1;
code_r0x0c7f1710:
        puVar13 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
        uVar21 = *puVar23;
        *puVar23 = (uint)puVar13;
        if (uVar21 == 0) {
          puVar23[1] = (uint)puVar14;
        }
        else {
          FUN_0c688864(uVar21,puVar23[1] << 2);
          puVar13 = (undefined4 *)*puVar23;
          puVar23[1] = (uint)puVar14;
        }
        pbVar28 = (byte *)0x0;
        *puVar13 = 0;
        if (puVar14 == (uint *)0x1) {
          piVar16 = (int *)puVar23[2];
          if (piVar16 != (int *)0x0) {
            puVar36 = (uint *)piVar16[1];
code_r0x0c7f196e:
            *(uint **)(*puVar23 + ((uint)puVar36 & (uint)pbVar28) * 4) = puVar23 + 2;
            uVar21 = (uint)puVar36 & (uint)pbVar28;
            piVar9 = (int *)*piVar16;
            while (piVar10 = piVar9, piVar10 != (int *)0x0) {
              uVar24 = piVar10[1] & (uint)pbVar28;
              if (uVar24 != uVar21) {
                if (*(int *)(*puVar23 + uVar24 * 4) == 0) {
                  *(int **)(*puVar23 + uVar24 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar10;
                  *piVar10 = **(undefined4 **)(*puVar23 + uVar24 * 4);
                  **(int **)(*puVar23 + uVar24 * 4) = (int)piVar10;
                  uVar24 = uVar21;
                  piVar10 = piVar16;
                }
              }
              uVar21 = uVar24;
              piVar16 = piVar10;
              piVar9 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*puVar23 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)puVar14 * 4 != iVar3);
          piVar16 = (int *)puVar23[2];
          if (piVar16 != (int *)0x0) {
            pbVar28 = (byte *)((int)puVar14 + -1);
            puVar36 = (uint *)piVar16[1];
            if (((uint)pbVar28 & (uint)puVar14) == 0) goto code_r0x0c7f196e;
            if (puVar14 <= puVar36) {
              puVar36 = (uint *)((int)puVar36 - (int)puVar14 * ((uint)puVar36 / (uint)puVar14));
            }
            *(uint **)(*puVar23 + (int)puVar36 * 4) = puVar23 + 2;
            for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              puVar25 = (uint *)piVar9[1];
              if (puVar14 <= puVar25) {
                puVar25 = (uint *)((int)puVar25 - (int)puVar14 * ((uint)puVar25 / (uint)puVar14));
              }
              if (puVar25 != puVar36) {
                if (*(int *)(*puVar23 + (int)puVar25 * 4) == 0) {
                  *(int **)(*puVar23 + (int)puVar25 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar9;
                  *piVar9 = **(int **)(*puVar23 + (int)puVar25 * 4);
                  **(undefined4 **)(*puVar23 + (int)puVar25 * 4) = piVar9;
                  puVar25 = puVar36;
                  piVar9 = piVar16;
                }
              }
              piVar16 = piVar9;
              puVar36 = puVar25;
            }
          }
        }
        goto code_r0x0c7f1642;
      }
      puVar43 = (uint *)FUN_0c14b6ec();
      if (puVar36 < puVar43) {
code_r0x0c7f1704:
        puVar14 = puVar43;
        if (puVar25 <= puVar43) goto code_r0x0c7f1642;
code_r0x0c7f1708:
        if ((uint *)0x3fffffff < puVar14) {
code_r0x0c7f19d0:
          puVar38 = &UNK_0c7f19d5;
          uVar44 = heapcheck();
          puVar11 = (uint *)uVar44;
          *(undefined **)((int)ppuVar35 + -4) = puVar38;
          *(undefined4 **)((int)ppuVar35 + -8) = puVar26;
          *(uint **)((int)ppuVar35 + -0xc) = puVar36;
          *(uint **)((int)ppuVar35 + -0x10) = puVar4;
          *(uint **)((int)ppuVar35 + -0x14) = puVar20;
          *(uint **)((int)ppuVar35 + -0x18) = puVar17;
          Jul(puVar11,0);
          *puVar11 = 0x2cda6e24;
          puVar11[2] = 0x2cda6e70;
          puVar11[0xf] = 0;
          puVar11[0x10] = 0;
          puVar11[0x11] = 0;
          puVar11[0x12] = 0;
          puVar11[0x13] = 0;
          puVar11[0x14] = 0;
          puVar11[0x15] = 0;
          puVar11[0x16] = 0;
          puVar11[0x17] = 0;
          puVar11[0x18] = 0;
          puVar11[0x19] = 0;
          puVar11[0x1a] = 0;
          FUN_0c15dc40(puVar11 + 0xf,(int)((ulonglong)uVar44 >> 0x20));
          piVar16 = (int *)puVar11[0x18];
          puVar11[0x1e] = 0;
          puVar11[0x1f] = 0;
          puVar11[0x1b] = 0;
          puVar11[0x1c] = 0;
          puVar11[0x17] = 0;
          puVar11[0x18] = 0;
          puVar11[0x1d] = 0;
          puVar11[0xb] = puVar11[0xb] & 0xffffefff;
          if ((piVar16 != (int *)0x0) && (iVar3 = piVar16[1], piVar16[1] = iVar3 + -1, iVar3 == 0))
          {
            (**(code **)(*piVar16 + 8))(piVar16);
            FUN_0c15ca60(piVar16);
          }
          puVar11[0x22] = 0;
          puVar11[0x23] = 0;
          puVar11[0x20] = 0;
          puVar11[0x21] = 0;
          return puVar11;
        }
        goto code_r0x0c7f1710;
      }
code_r0x0c7f17e0:
      if (puVar36 != (uint *)0x0) goto code_r0x0c7f1708;
      uVar21 = *puVar23;
      *puVar23 = 0;
      if (uVar21 == 0) {
        puVar23[1] = 0;
        uVar21 = 0;
      }
      else {
        FUN_0c688864(uVar21,puVar23[1] << 2);
        uVar21 = *puVar23;
        puVar23[1] = 0;
      }
      puVar25 = (uint *)0x0;
code_r0x0c7f16a2:
      puVar26[5] = (int)puVar20 << 2;
      goto code_r0x0c7f148c;
    }
    puVar17 = (uint *)((int)puVar36 + -1);
    if (((uint)puVar17 & (uint)puVar36) != 0) {
      puVar36 = (uint *)FUN_0c14b6ec(puVar36);
    }
    puVar25 = (uint *)puVar23[1];
    if (puVar36 <= puVar25) goto code_r0x0c7f16b6;
    if ((uint *)0x3fffffff < puVar36) goto code_r0x0c7f19d0;
    puVar13 = (undefined4 *)FUN_0c689664((int)puVar36 << 2);
    uVar21 = *puVar23;
    *puVar23 = (uint)puVar13;
    if (uVar21 != 0) goto code_r0x0c7f158e;
code_r0x0c7f159c:
    pbVar28 = (byte *)0x0;
    puVar23[1] = (uint)puVar36;
    *puVar13 = 0;
    if (puVar36 != (uint *)0x1) {
      puVar13 = (undefined4 *)*puVar23;
      goto code_r0x0c7f15ae;
    }
    piVar16 = (int *)puVar23[2];
    if (piVar16 != (int *)0x0) {
      puVar25 = (uint *)piVar16[1];
      goto code_r0x0c7f186a;
    }
code_r0x0c7f1642:
    puVar25 = (uint *)puVar23[1];
code_r0x0c7f1646:
    uVar21 = *puVar23;
    if (((uint)((int)puVar25 + -1) & (uint)puVar25) == 0) {
      puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar25 + -1));
      goto code_r0x0c7f16a2;
    }
    if (puVar20 < puVar25) goto code_r0x0c7f16a2;
    puVar26[5] = ((int)puVar20 - (int)puVar25 * ((uint)puVar20 / (uint)puVar25)) * 4;
    puVar20 = *(uint **)(uVar21 + puVar26[5]);
    if (puVar20 != (uint *)0x0) goto code_r0x0c7f1496;
code_r0x0c7f166e:
    uVar24 = puVar23[2];
    puVar23[2] = (uint)puVar4;
    *puVar4 = uVar24;
    *(uint **)(uVar21 + puVar26[5]) = puVar23 + 2;
    if (*puVar4 != 0) {
      puVar20 = *(uint **)(*puVar4 + 4);
      if (((uint)puVar25 & (uint)((int)puVar25 + -1)) == 0) {
        puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar25 + -1));
      }
      else if (puVar25 <= puVar20) {
        puVar20 = (uint *)((int)puVar20 - (int)puVar25 * ((uint)puVar20 / (uint)puVar25));
      }
      *(uint **)(*puVar23 + (int)puVar20 * 4) = puVar4;
    }
  }
  puVar23[3] = puVar23[3] + 1;
code_r0x0c7f14a6:
  puVar4 = (uint *)puVar26[6];
  uVar21 = puVar11[4];
  *puVar4 = puVar11[3];
  puVar4[1] = uVar21;
  if (uVar21 != 0) {
    piVar16 = (int *)(uVar21 + 4);
    do {
      ExclusiveAccess(piVar16);
      bVar39 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar39);
    *piVar16 = *piVar16 + 1;
    return (uint *)puVar26[6];
  }
  goto code_r0x0c7f1236;
}


