// FUN_0c87ddd0 @ 0xc87ddd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c87ddd0(byte *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *puVar11;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  char *pcVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  undefined4 uVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  byte *unaff_r4;
  uint uVar29;
  uint *puVar30;
  byte *unaff_r5;
  uint uVar31;
  byte *unaff_r6;
  uint *puVar32;
  int unaff_r7;
  byte *unaff_r8;
  int *piVar33;
  uint *puVar34;
  byte *unaff_r9;
  int *unaff_r10;
  uint *unaff_r11;
  uint uVar35;
  uint in_r12;
  byte *pbVar36;
  uint uVar37;
  byte *pbVar38;
  uint uVar39;
  bool bVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  byte *pbVar44;
  float unaff_s16;
  undefined8 uVar45;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  
code_r0x0c87ddd0:
  if ((int)(param_4 << 0x1f) < 0) goto LAB_0c88200e;
  if (param_3 != param_4 >> 1) goto LAB_0c87ddec;
  uVar6 = *(undefined4 *)(param_1 + 8);
  pbVar12 = unaff_r9 + 1;
LAB_0c87dde2:
  iVar7 = FUN_0c130b48(uVar6,pbVar12);
  if (iVar7 == 0) goto LAB_0c87df78;
LAB_0c87ddec:
  unaff_r6 = *(byte **)unaff_r6;
  if (unaff_r6 != (byte *)0x0) goto LAB_0c87dd92;
LAB_0c87ddf2:
  iVar7 = *(int *)(unaff_r7 + 4);
  pbVar12 = *(byte **)(unaff_r7 + 8);
  uVar37 = *(uint *)(unaff_r7 + 0xc);
LAB_0c87ddf8:
  fVar41 = (float)unaff_r10[4];
  fVar43 = (float)(unaff_r10[3] + 1);
  fVar42 = (float)unaff_r8 * fVar41;
  if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) goto LAB_0c87df42;
  pbVar12 = (byte *)((int)unaff_r8 * 2);
  if (unaff_r8 < (byte *)0x3) goto LAB_0c8837dc;
  fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
  pbVar44 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
  if ((*(uint *)(unaff_r7 + 0x10) & (uint)unaff_r8) != 0) {
    pbVar12 = pbVar12 + 1;
  }
  if (pbVar12 < pbVar44) {
    pbVar12 = pbVar44;
  }
  if (pbVar12 == (byte *)0x1) {
    pbVar12 = (byte *)0x2;
    goto LAB_0c882bc0;
  }
LAB_0c87de56:
  if (((uint)(pbVar12 + -1) & (uint)pbVar12) != 0) {
    pbVar12 = (byte *)FUN_0c14b6ec(pbVar12);
    unaff_r8 = (byte *)unaff_r10[1];
  }
  if (pbVar12 <= unaff_r8) goto LAB_0c882bba;
  if (pbVar12 < (byte *)0x40000000) {
    puVar8 = (undefined4 *)FUN_0c689664((int)pbVar12 << 2);
    iVar7 = *unaff_r10;
    *unaff_r10 = (int)puVar8;
    if (iVar7 == 0) goto LAB_0c87de8c;
LAB_0c87de7e:
    FUN_0c688864(iVar7,unaff_r10[1] << 2);
    puVar8 = (undefined4 *)*unaff_r10;
LAB_0c87de8c:
    pbVar44 = (byte *)0x0;
    unaff_r10[1] = (int)pbVar12;
    *puVar8 = 0;
    if (pbVar12 == (byte *)0x1) {
      piVar13 = (int *)unaff_r10[2];
      if (piVar13 == (int *)0x0) goto LAB_0c87df2c;
      pbVar9 = (byte *)piVar13[1];
      goto LAB_0c884326;
    }
LAB_0c87de9a:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r10 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)pbVar12 * 4);
    piVar13 = (int *)unaff_r10[2];
    if (piVar13 != (int *)0x0) {
      pbVar44 = pbVar12 + -1;
      pbVar9 = (byte *)piVar13[1];
      if (((uint)pbVar44 & (uint)pbVar12) == 0) {
LAB_0c884326:
        *(undefined4 *)(*unaff_r10 + ((uint)pbVar9 & (uint)pbVar44) * 4) = 0x2013d130;
        uVar37 = (uint)pbVar9 & (uint)pbVar44;
        piVar33 = (int *)*piVar13;
        while (piVar27 = piVar33, piVar27 != (int *)0x0) {
          uVar29 = piVar27[1] & (uint)pbVar44;
          if (uVar29 != uVar37) {
            if (*(int *)(*unaff_r10 + uVar29 * 4) == 0) {
              *(int **)(*unaff_r10 + uVar29 * 4) = piVar13;
            }
            else {
              *piVar13 = *piVar27;
              *piVar27 = **(undefined4 **)(*unaff_r10 + uVar29 * 4);
              **(int **)(*unaff_r10 + uVar29 * 4) = (int)piVar27;
              piVar27 = piVar13;
              uVar29 = uVar37;
            }
          }
          uVar37 = uVar29;
          piVar13 = piVar27;
          piVar33 = (int *)*piVar27;
        }
      }
      else {
        if (pbVar12 <= pbVar9) {
          pbVar9 = pbVar9 + -((int)pbVar12 * ((uint)pbVar9 / (uint)pbVar12));
        }
        *(undefined4 *)(*unaff_r10 + (int)pbVar9 * 4) = 0x2013d130;
LAB_0c87ded4:
        piVar33 = piVar13;
        pbVar44 = pbVar9;
        piVar13 = (int *)*piVar33;
        if (piVar13 != (int *)0x0) {
          while( true ) {
            pbVar9 = (byte *)piVar13[1];
            if (pbVar12 <= pbVar9) {
              pbVar9 = pbVar9 + -((int)pbVar12 * ((uint)pbVar9 / (uint)pbVar12));
            }
            if (pbVar9 == pbVar44) goto LAB_0c87ded4;
            if (*(int *)(*unaff_r10 + (int)pbVar9 * 4) == 0) break;
            *piVar33 = *piVar13;
            *piVar13 = **(int **)(*unaff_r10 + (int)pbVar9 * 4);
            **(undefined4 **)(*unaff_r10 + (int)pbVar9 * 4) = piVar13;
            piVar13 = (int *)*piVar33;
            if (piVar13 == (int *)0x0) goto LAB_0c87df2c;
          }
          *(int **)(*unaff_r10 + (int)pbVar9 * 4) = piVar33;
          goto LAB_0c87ded4;
        }
      }
    }
LAB_0c87df2c:
    do {
      do {
        unaff_r8 = (byte *)unaff_r10[1];
LAB_0c87df30:
        pbVar12 = unaff_r8 + -1;
        iVar7 = *unaff_r10;
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 4);
        uVar37 = (uint)unaff_r8 & (uint)pbVar12;
LAB_0c87df42:
        if (uVar37 == 0) goto LAB_0c882c30;
        pbVar44 = *(byte **)(unaff_r7 + 0x20);
        if (unaff_r8 <= pbVar44) {
          *(uint *)(unaff_r7 + 0x20) =
               (int)pbVar44 - (int)unaff_r8 * ((uint)pbVar44 / (uint)unaff_r8);
        }
        puVar8 = *(undefined4 **)(iVar7 + *(int *)(unaff_r7 + 0x20) * 4);
joined_r0x0c87df62:
        if (puVar8 == (undefined4 *)0x0) {
          piVar13 = *(int **)(unaff_r7 + 0x18);
          iVar7 = *(int *)(unaff_r7 + 0x20);
          *piVar13 = unaff_r10[2];
          unaff_r10[2] = (int)piVar13;
          *(undefined4 *)(*unaff_r10 + iVar7 * 4) = 0x2013d130;
          if (*piVar13 != 0) {
            pbVar44 = *(byte **)(*piVar13 + 4);
            if (uVar37 == 0) {
              pbVar44 = (byte *)((uint)pbVar44 & (uint)pbVar12);
            }
            else if (unaff_r8 <= pbVar44) {
              pbVar44 = pbVar44 + -((int)unaff_r8 * ((uint)pbVar44 / (uint)unaff_r8));
            }
            *(undefined4 *)(*unaff_r10 + (int)pbVar44 * 4) = *(undefined4 *)(unaff_r7 + 0x18);
          }
        }
        else {
          puVar19 = *(undefined4 **)(unaff_r7 + 0x18);
          *puVar19 = *puVar8;
          *puVar8 = puVar19;
        }
        unaff_r10[3] = unaff_r10[3] + 1;
LAB_0c87df78:
        iVar25 = *(int *)(unaff_r7 + 0x28) + 0x10;
        *(int *)(unaff_r7 + 0x28) = iVar25;
        iVar7 = _FUN_0c87e5c4;
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
          if (iVar25 == unaff_r7 + 0x5e0) goto LAB_0c87e1f0;
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
          goto LAB_0c87e064;
        }
        if (iVar25 == unaff_r7 + 0x5e0) goto LAB_0c881faa;
        puVar8 = *(undefined4 **)(unaff_r7 + 0x2c);
        iVar7 = *(int *)(unaff_r7 + 0x28);
        unaff_r9 = (byte *)(puVar8 + 2);
        FUN_0c15daf8(unaff_r9,iVar7);
        puVar8[5] = *(undefined4 *)(iVar7 + 0xc);
        uVar6 = *puVar8;
        if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
          uVar37 = puVar8[3];
          unaff_r6 = (byte *)puVar8[4];
        }
        else {
          uVar37 = (uint)(*unaff_r9 >> 1);
          unaff_r6 = (byte *)((int)puVar8 + 9);
        }
        *(undefined4 **)(unaff_r7 + 0x18) = puVar8;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
        uVar29 = uVar37;
        if (3 < uVar37) {
          uVar31 = uVar37 - 4;
          pbVar12 = unaff_r6;
          uVar26 = uVar37;
          do {
            pbVar44 = pbVar12 + 4;
            uVar26 = (int)unaff_r5 * uVar26 ^
                     (int)unaff_r5 *
                     ((int)unaff_r5 * *(int *)pbVar12 ^
                     (uint)((int)unaff_r5 * *(int *)pbVar12) >> 0x18);
            pbVar12 = pbVar44;
          } while (pbVar44 != unaff_r6 + (uVar31 & 0xfffffffc) + 4);
          uVar29 = uVar37 & 3;
          uVar37 = uVar26;
          unaff_r6 = unaff_r6 + (uVar31 & 0xfffffffc) + 4;
        }
        if (uVar29 == 2) {
LAB_0c8829e4:
          uVar37 = uVar37 ^ (uint)unaff_r6[1] << 8;
LAB_0c87dd3e:
          uVar37 = (int)unaff_r5 * (uVar37 ^ *unaff_r6);
        }
        else {
          if (uVar29 == 3) {
            uVar37 = uVar37 ^ (uint)unaff_r6[2] << 0x10;
            goto LAB_0c8829e4;
          }
          if (uVar29 == 1) goto LAB_0c87dd3e;
        }
        uVar37 = (int)unaff_r5 * (uVar37 ^ uVar37 >> 0xd);
        pbVar44 = (byte *)(uVar37 ^ uVar37 >> 0xf);
        *(byte **)(*(int *)(unaff_r7 + 0x18) + 4) = pbVar44;
        unaff_r8 = (byte *)unaff_r10[1];
        *(byte **)(unaff_r7 + 0x20) = pbVar44;
        if (unaff_r8 != (byte *)0x0) {
          pbVar12 = unaff_r8 + -1;
          uVar37 = (uint)unaff_r8 & (uint)pbVar12;
          *(byte **)(unaff_r7 + 0x10) = pbVar12;
          if (uVar37 == 0) {
            pbVar44 = (byte *)((uint)pbVar44 & (uint)pbVar12);
            *(byte **)(unaff_r7 + 0x1c) = pbVar44;
          }
          else {
            if (unaff_r8 <= pbVar44) {
              pbVar44 = pbVar44 + -((int)unaff_r8 * ((uint)pbVar44 / (uint)unaff_r8));
            }
            *(byte **)(unaff_r7 + 0x1c) = pbVar44;
          }
          iVar7 = *unaff_r10;
          puVar8 = *(undefined4 **)(iVar7 + (int)pbVar44 * 4);
          if ((puVar8 == (undefined4 *)0x0) || (unaff_r6 = (byte *)*puVar8, unaff_r6 == (byte *)0x0)
             ) goto LAB_0c87ddf8;
          *(byte **)(unaff_r7 + 8) = pbVar12;
          *(uint *)(unaff_r7 + 0xc) = uVar37;
          unaff_r4 = *(byte **)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 4) = iVar7;
LAB_0c87dd92:
          pbVar12 = *(byte **)(unaff_r6 + 4);
          if (unaff_r4 == pbVar12) {
LAB_0c87ddbc:
            bVar2 = unaff_r6[8];
          }
          else {
            if (*(int *)(unaff_r7 + 0xc) != 0) {
              do {
                if (unaff_r8 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)unaff_r8 * ((uint)pbVar12 / (uint)unaff_r8));
                }
                if ((*(byte **)(unaff_r7 + 0x1c) != pbVar12) ||
                   (unaff_r6 = *(byte **)unaff_r6, unaff_r6 == (byte *)0x0)) goto LAB_0c87ddf2;
                pbVar12 = *(byte **)(unaff_r6 + 4);
              } while (unaff_r4 != pbVar12);
              goto LAB_0c87ddbc;
            }
            do {
              if ((*(uint *)(unaff_r7 + 0x1c) != ((uint)pbVar12 & *(uint *)(unaff_r7 + 0x10))) ||
                 (unaff_r6 = *(byte **)unaff_r6, unaff_r6 == (byte *)0x0)) goto LAB_0c87ddf2;
              pbVar12 = *(byte **)(unaff_r6 + 4);
            } while (unaff_r4 != pbVar12);
            bVar2 = unaff_r6[8];
          }
          in_r12 = bVar2 & 1;
          param_1 = unaff_r6 + 8;
          if ((bVar2 & 1) != 0) {
            param_4 = (uint)*unaff_r9;
            param_3 = *(uint *)(unaff_r6 + 0xc);
            goto code_r0x0c87ddd0;
          }
          param_3 = (uint)(bVar2 >> 1);
          if ((int)((uint)*unaff_r9 << 0x1f) < 0) {
LAB_0c88200e:
            if (*(uint *)(unaff_r9 + 4) != param_3) goto LAB_0c87ddec;
            pbVar12 = *(byte **)(unaff_r9 + 8);
            if (in_r12 != 0) {
              uVar6 = *(undefined4 *)(param_1 + 8);
              goto LAB_0c87dde2;
            }
            param_1 = param_1 + 1;
          }
          else {
            if (param_3 != *unaff_r9 >> 1) goto LAB_0c87ddec;
            param_1 = unaff_r6 + 9;
            pbVar12 = unaff_r9 + 1;
          }
          if (param_3 != 0) {
            pbVar12 = pbVar12 + -1;
            pbVar44 = param_1 + -1;
            do {
              pbVar44 = pbVar44 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar44 != *pbVar12) goto LAB_0c87ddec;
            } while (param_1 + (param_3 - (int)pbVar44) + -1 != (byte *)0x0);
          }
          goto LAB_0c87df78;
        }
        fVar41 = (float)unaff_r10[4];
        fVar42 = fVar41 * unaff_s16;
        fVar43 = (float)(unaff_r10[3] + 1);
        if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
          pbVar44 = (byte *)0x1;
        }
        else {
          pbVar12 = (byte *)0x0;
LAB_0c8837dc:
          pbVar44 = pbVar12 + 1;
        }
        fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
        pbVar12 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
        if (pbVar12 < pbVar44) {
          pbVar12 = pbVar44;
        }
        if (pbVar12 != (byte *)0x1) goto LAB_0c87de56;
        if (unaff_r8 < (byte *)0x2) {
          puVar8 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r10;
          *unaff_r10 = (int)puVar8;
          if (iVar7 != 0) {
            pbVar12 = (byte *)0x2;
            goto LAB_0c87de7e;
          }
          pbVar12 = (byte *)0x2;
          *puVar8 = 0;
          unaff_r10[1] = 2;
          goto LAB_0c87de9a;
        }
        pbVar12 = (byte *)0x2;
LAB_0c882bba:
        if (unaff_r8 <= pbVar12) goto LAB_0c87df30;
LAB_0c882bc0:
        fVar41 = (float)FPRoundInt((float)(uint)unaff_r10[3] / (float)unaff_r10[4],0x20,1,0);
        pbVar44 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
        unaff_r6 = pbVar12;
        if ((unaff_r8 < (byte *)0x3) || (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0)) {
          pbVar44 = (byte *)FUN_0c14b6ec(pbVar44);
          if (pbVar12 < pbVar44) {
LAB_0c883d30:
            unaff_r6 = pbVar44;
            if (unaff_r8 <= pbVar44) goto LAB_0c87df2c;
LAB_0c883d36:
            if (unaff_r6 < (byte *)0x40000000) goto LAB_0c883d3e;
            goto LAB_0c885a04;
          }
LAB_0c882bfc:
          if (pbVar12 != (byte *)0x0) goto LAB_0c883d36;
          iVar7 = *unaff_r10;
          *unaff_r10 = 0;
          if (iVar7 == 0) {
            unaff_r10[1] = 0;
            iVar7 = 0;
          }
          else {
            FUN_0c688864(iVar7,unaff_r10[1] << 2);
            iVar7 = *unaff_r10;
            unaff_r10[1] = 0;
          }
          unaff_r8 = (byte *)0x0;
          pbVar12 = (byte *)0xffffffff;
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 4);
LAB_0c882c30:
          uVar37 = 0;
          *(uint *)(unaff_r7 + 0x20) = *(uint *)(unaff_r7 + 0x20) & (uint)pbVar12;
          puVar8 = *(undefined4 **)(iVar7 + *(int *)(unaff_r7 + 0x20) * 4);
          goto joined_r0x0c87df62;
        }
        if ((byte *)0x1 < pbVar44) {
          pbVar44 = (byte *)(1 << (0x20U - LZCOUNT(pbVar44 + -1) & 0xff));
          if (pbVar12 < pbVar44) goto LAB_0c883d30;
          goto LAB_0c883d36;
        }
        if (pbVar44 <= pbVar12) goto LAB_0c882bfc;
        unaff_r6 = (byte *)0x1;
LAB_0c883d3e:
        puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r6 * 4);
        iVar7 = *unaff_r10;
        *unaff_r10 = (int)puVar8;
        if (iVar7 == 0) {
          unaff_r10[1] = (int)unaff_r6;
        }
        else {
          FUN_0c688864(iVar7,unaff_r10[1] << 2);
          puVar8 = (undefined4 *)*unaff_r10;
          unaff_r10[1] = (int)unaff_r6;
        }
        *puVar8 = 0;
        if (unaff_r6 == (byte *)0x1) {
          piVar13 = (int *)unaff_r10[2];
          if (piVar13 == (int *)0x0) goto LAB_0c87df2c;
          pbVar44 = (byte *)0x0;
          pbVar12 = (byte *)piVar13[1];
          goto LAB_0c8857e8;
        }
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r10 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r6 * 4 - iVar7 != 0);
        piVar13 = (int *)unaff_r10[2];
      } while (piVar13 == (int *)0x0);
      pbVar44 = unaff_r6 + -1;
      pbVar12 = (byte *)piVar13[1];
      if (((uint)pbVar44 & (uint)unaff_r6) != 0) {
        if (unaff_r6 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)unaff_r6 * ((uint)pbVar12 / (uint)unaff_r6));
        }
        *(undefined4 *)(*unaff_r10 + (int)pbVar12 * 4) = 0x2013d130;
LAB_0c883daa:
        pbVar44 = pbVar12;
        piVar33 = piVar13;
        piVar13 = (int *)*piVar33;
        if (piVar13 != (int *)0x0) {
          while( true ) {
            pbVar12 = (byte *)piVar13[1];
            if (unaff_r6 <= pbVar12) {
              pbVar12 = pbVar12 + -((int)unaff_r6 * ((uint)pbVar12 / (uint)unaff_r6));
            }
            if (pbVar12 == pbVar44) goto LAB_0c883daa;
            if (*(int *)(*unaff_r10 + (int)pbVar12 * 4) == 0) break;
            *piVar33 = *piVar13;
            *piVar13 = **(int **)(*unaff_r10 + (int)pbVar12 * 4);
            **(undefined4 **)(*unaff_r10 + (int)pbVar12 * 4) = piVar13;
            piVar13 = (int *)*piVar33;
            if (piVar13 == (int *)0x0) goto LAB_0c87df2c;
          }
          *(int **)(*unaff_r10 + (int)pbVar12 * 4) = piVar33;
          goto LAB_0c883daa;
        }
        goto LAB_0c87df2c;
      }
LAB_0c8857e8:
      *(undefined4 *)(*unaff_r10 + ((uint)pbVar12 & (uint)pbVar44) * 4) = 0x2013d130;
      uVar37 = (uint)pbVar12 & (uint)pbVar44;
      piVar33 = (int *)*piVar13;
      while (piVar27 = piVar33, piVar27 != (int *)0x0) {
        uVar29 = (uint)pbVar44 & piVar27[1];
        if (uVar29 != uVar37) {
          if (*(int *)(*unaff_r10 + uVar29 * 4) == 0) {
            *(int **)(*unaff_r10 + uVar29 * 4) = piVar13;
          }
          else {
            *piVar13 = *piVar27;
            *piVar27 = **(undefined4 **)(*unaff_r10 + uVar29 * 4);
            **(int **)(*unaff_r10 + uVar29 * 4) = (int)piVar27;
            piVar27 = piVar13;
            uVar29 = uVar37;
          }
        }
        uVar37 = uVar29;
        piVar13 = piVar27;
        piVar33 = (int *)*piVar27;
      }
    } while( true );
  }
LAB_0c885a04:
  uVar45 = heapcheck();
  pbVar9 = (byte *)((ulonglong)uVar45 >> 0x20);
  pbVar44 = (byte *)uVar45;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  pbStack_24 = pbVar12;
  pbStack_20 = unaff_r5;
  pbStack_1c = unaff_r6;
  puVar10 = (uint *)FUN_0c15d314(pbVar44,0x28,0);
  if (puVar10 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar44);
  }
  else {
    puVar32 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar44 << 0x1f) < 0) {
      pbVar12 = *(byte **)(pbVar44 + 8);
      puVar30 = *(uint **)(pbVar44 + 4);
      if (puVar10 <= *(uint **)(pbVar44 + 4)) {
        puVar30 = puVar10;
      }
      if ((uint *)0xffffffef < puVar30) goto LAB_0c885bd0;
    }
    else {
      puVar30 = (uint *)(uint)(*pbVar44 >> 1);
      if (puVar10 <= puVar30) {
        puVar30 = puVar10;
      }
      pbVar12 = pbVar44 + 1;
    }
    if (puVar30 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar30 << 1));
      pbVar20 = (byte *)((int)&uStack_34 + 1);
      if (puVar30 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar20 = (byte *)FUN_0c689664((uint)(puVar30 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar30 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar30;
      pbStack_2c = pbVar20;
LAB_0c885fc8:
      pbVar20 = (byte *)func_0x0c4c7d80(pbVar20,pbVar12,puVar30);
    }
    pbVar20[(int)puVar30] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar30 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar7 = FUN_0c15d314(pbVar44,0x29,puVar10);
    puVar34 = (uint *)((int)puVar10 + 1);
    if (iVar7 == -1) {
      bVar2 = *pbVar44;
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        puVar10 = *(uint **)(pbVar44 + 4);
        if (puVar10 < puVar34) goto LAB_0c885bd0;
        pbVar12 = *(byte **)(pbVar44 + 8);
      }
      else {
        puVar10 = (uint *)(uint)(bVar2 >> 1);
        if ((uint *)(uint)(bVar2 >> 1) < puVar34) goto LAB_0c885bd0;
        pbVar12 = pbVar44 + 1;
      }
      puVar10 = (uint *)((int)puVar10 - (int)puVar34);
    }
    else {
      bVar2 = *pbVar44;
      puVar11 = (uint *)((iVar7 - (int)puVar10) + -1);
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        puVar10 = *(uint **)(pbVar44 + 4);
        if (puVar10 < puVar34) goto LAB_0c885bd0;
        pbVar12 = *(byte **)(pbVar44 + 8);
      }
      else {
        puVar10 = (uint *)(uint)(bVar2 >> 1);
        if ((uint *)(uint)(bVar2 >> 1) < puVar34) goto LAB_0c885bd0;
        pbVar12 = pbVar44 + 1;
      }
      puVar10 = (uint *)((int)puVar10 - (int)puVar34);
      if (puVar11 <= puVar10) {
        puVar10 = puVar11;
      }
    }
    if ((uint *)0xffffffef < puVar10) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar10 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar10 << 1));
      pbVar20 = (byte *)((int)&uStack_34 + 1);
      if (puVar10 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar20 = (byte *)FUN_0c689664((uint)(puVar10 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar10;
      pbStack_2c = pbVar20;
LAB_0c885f70:
      iVar7 = func_0x0c4c7d80(pbVar20,pbVar12 + (int)puVar34,puVar10);
      *(byte *)(iVar7 + (int)puVar10) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar32,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar37 = uStack_4c;
  uVar29 = uRam2013d1a4;
  pbVar12 = pbStack_44;
  puVar10 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar12 = (byte *)((int)&uStack_4c + 1);
    puVar10 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar32 = puVar10;
  puVar30 = puVar10;
  pbVar20 = pbVar12;
  if ((uint *)0x3 < puVar10) {
    do {
      pbVar15 = pbVar20 + 4;
      puVar30 = (uint *)((int)puVar30 * 0x5bd1e995 ^
                        (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar20 = pbVar15;
    } while (pbVar15 != pbVar12 + ((uint)(puVar10 + -1) & 0xfffffffc) + 4);
    puVar32 = (uint *)((uint)puVar10 & 3);
    pbVar20 = pbVar12 + ((uint)(puVar10 + -1) & 0xfffffffc) + 4;
  }
  if (puVar32 == (uint *)0x2) {
LAB_0c885d6a:
    puVar30 = (uint *)((uint)puVar30 ^ (uint)pbVar20[1] << 8);
  }
  else {
    if (puVar32 == (uint *)0x3) {
      puVar30 = (uint *)((uint)puVar30 ^ (uint)pbVar20[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar32 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar30 = (uint *)(((uint)*pbVar20 ^ (uint)puVar30) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar31 = ((uint)puVar30 ^ (uint)puVar30 >> 0xd) * 0x5bd1e995;
    uVar39 = uRam2013d1a4 - 1;
    uVar26 = uRam2013d1a4 & uVar39;
    uVar31 = uVar31 ^ uVar31 >> 0xf;
    if (uVar26 == 0) {
      uVar35 = uVar31 & uVar39;
    }
    else {
      uVar35 = uVar31;
      if (uRam2013d1a4 <= uVar31) {
        uVar35 = uVar31 - uRam2013d1a4 * (uVar31 / uRam2013d1a4);
      }
    }
    piVar13 = *(int **)(iRam2013d1a0 + uVar35 * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar28 = piVar13[1];
        if (uVar31 != uVar28) {
          if (uVar26 != 0) {
            do {
              if (uVar29 <= uVar28) {
                uVar28 = uVar28 - uVar29 * (uVar28 / uVar29);
              }
              if ((uVar35 != uVar28) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c885b82;
              uVar28 = piVar13[1];
            } while (uVar31 != uVar28);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar35 != (uVar28 & uVar39)) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
            goto LAB_0c885b82;
            uVar28 = piVar13[1];
          } while (uVar31 != uVar28);
          uVar28 = (uint)*(byte *)(piVar13 + 2);
          pbVar20 = (byte *)(piVar13 + 2);
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar20 + 4) != puVar10) ||
             (iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar20 + 8),pbVar12), iVar7 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar9 = pbVar20[0xc];
          if ((puVar10 != (uint *)0xc) ||
             (iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar37 = uStack_4c,
             iVar7 != 0)) {
            if ((uVar37 & 1) == 0) {
              puVar10 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar10 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar10 == (uint *)0xa) {
                iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar7 == 0) {
                  pbVar9[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar10 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar10 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar10 == (uint *)0x8) &&
                 (iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar7 == 0)) {
                pbVar9[0x1c] = 5;
              }
            }
            else {
              puVar10 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar30 = puStack_54;
              puVar10 = puStack_58;
              pbVar12 = pbRam2013d104;
              if (iVar7 != 0) {
                puVar10 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar10 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar9[0x1c] = 0;
                bVar2 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar2 = (byte)puStack_58[3];
                bVar40 = (bVar2 & 1) == 0;
                if (bVar40) {
                  bVar2 = bVar2 >> 1;
                }
                uVar37 = (uint)bVar2;
                if (bVar40) {
                  pbVar44 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar37 = puStack_58[4];
                  pbVar44 = (byte *)puStack_58[5];
                }
                pbVar20 = pbVar44;
                uVar29 = uVar37;
                uVar26 = uVar37;
                if (3 < uVar37) {
                  do {
                    pbVar15 = pbVar20 + 4;
                    uVar26 = (*(int *)pbVar20 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar26 * 0x5bd1e995;
                    pbVar20 = pbVar15;
                  } while (pbVar15 != pbVar44 + (uVar37 - 4 & 0xfffffffc) + 4);
                  pbVar20 = pbVar44 + (uVar37 - 4 & 0xfffffffc) + 4;
                  uVar29 = uVar37 & 3;
                }
                if (uVar29 == 2) {
LAB_0c8860f2:
                  uVar26 = uVar26 ^ (uint)pbVar20[1] << 8;
LAB_0c885e6e:
                  uVar26 = (*pbVar20 ^ uVar26) * 0x5bd1e995;
                }
                else {
                  if (uVar29 == 3) {
                    uVar26 = uVar26 ^ (uint)pbVar20[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar29 == 1) goto LAB_0c885e6e;
                }
                if (pbRam2013d104 == (byte *)0x0) {
LAB_0c885f1a:
                  puVar32 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar26 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
                pbVar20 = pbRam2013d104 + -1;
                uVar29 = (uint)pbRam2013d104 & (uint)pbVar20;
                pbVar15 = (byte *)(uVar26 ^ uVar26 >> 0xf);
                if (uVar29 == 0) {
                  pbVar16 = (byte *)((uint)pbVar15 & (uint)pbVar20);
                }
                else {
                  pbVar16 = pbVar15;
                  if (pbRam2013d104 <= pbVar15) {
                    pbVar16 = pbVar15 + -((int)pbRam2013d104 * ((uint)pbVar15 / (uint)pbRam2013d104)
                                         );
                  }
                }
                if (*(int **)(pbRam2013d100 + (int)pbVar16 * 4) == (int *)0x0) goto LAB_0c885f1a;
                piVar13 = (int *)**(int **)(pbRam2013d100 + (int)pbVar16 * 4);
                while( true ) {
                  if (piVar13 == (int *)0x0) goto LAB_0c885f1a;
                  pbVar36 = (byte *)piVar13[1];
                  if (pbVar15 != pbVar36) {
                    if (uVar29 == 0) {
                      do {
                        if ((pbVar16 != (byte *)((uint)pbVar36 & (uint)pbVar20)) ||
                           (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar36 = (byte *)piVar13[1];
                      } while (pbVar15 != pbVar36);
                    }
                    else {
                      do {
                        if (pbVar12 <= pbVar36) {
                          pbVar36 = pbVar36 + -((int)pbVar12 * ((uint)pbVar36 / (uint)pbVar12));
                        }
                        if ((pbVar16 != pbVar36) ||
                           (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar36 = (byte *)piVar13[1];
                      } while (pbVar15 != pbVar36);
                    }
                  }
                  bVar2 = *(byte *)(piVar13 + 2);
                  if ((int)((uint)bVar2 << 0x1f) < 0) break;
                  if (uVar37 == bVar2 >> 1) {
                    if (uVar37 == 0) goto LAB_0c8860c0;
                    pbVar38 = pbVar44 + -1;
                    pbVar36 = (byte *)(piVar13 + 2);
                    while( true ) {
                      pbVar36 = pbVar36 + 1;
                      pbVar38 = pbVar38 + 1;
                      if (*pbVar36 != *pbVar38) break;
                      if ((byte *)((int)(piVar13 + 2) + ((uint)(bVar2 >> 1) - (int)pbVar36)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar13 = (int *)*piVar13;
                }
                if ((piVar13[3] != uVar37) ||
                   (iVar7 = FUN_0c130b48(piVar13[4],pbVar44,uVar37), iVar7 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar9[0x1c] = *(byte *)(piVar13 + 5);
                bVar2 = (byte)*puVar10;
              }
              if ((int)((uint)bVar2 << 0x1f) < 0) {
                pbVar12 = (byte *)puVar10[2];
              }
              else {
                pbVar12 = (byte *)((int)puVar10 + 1);
              }
              uVar6 = FUN_0c96fbec(pbVar12);
              *(undefined4 *)(pbVar9 + 0x18) = uVar6;
            }
LAB_0c885ce2:
            puVar32 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar12 = (byte *)puStack_58[2];
            }
            else {
              pbVar12 = (byte *)((int)puStack_58 + 1);
            }
            uVar6 = FUN_0c96fbd4(pbVar12);
            *(undefined4 *)(pbVar9 + 4) = uVar6;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar12 = (byte *)puStack_58[5];
            }
            else {
              pbVar12 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar6 = FUN_0c96fbd4(pbVar12);
            *(undefined4 *)(pbVar9 + 8) = uVar6;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar12 = (byte *)puStack_58[8];
            }
            else {
              pbVar12 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar6 = FUN_0c96fbd4(pbVar12);
            *(undefined4 *)(pbVar9 + 0xc) = uVar6;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar12 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar12 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar6 = FUN_0c96fbd4(pbVar12);
            *(undefined4 *)(pbVar9 + 0x10) = uVar6;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar44 << 0x1f) < 0) {
            pbVar44 = *(byte **)(pbVar44 + 8);
          }
          else {
            pbVar44 = pbVar44 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar44);
          break;
        }
LAB_0c885c4a:
        uVar28 = (uint)*(byte *)(piVar13 + 2);
        pbVar20 = (byte *)(piVar13 + 2);
        if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar10 == (uint *)(uVar28 >> 1)) {
          if (puVar10 != (uint *)0x0) {
            pbVar16 = pbVar12 + -1;
            pbVar15 = pbVar20;
            while( true ) {
              pbVar15 = pbVar15 + 1;
              pbVar16 = pbVar16 + 1;
              if (*pbVar15 != *pbVar16) break;
              if (pbVar20 + ((uVar28 >> 1) - (int)pbVar15) == (byte *)0x0) goto LAB_0c885cb8;
            }
            goto LAB_0c885c6c;
          }
          goto LAB_0c885cb8;
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar32 = (uint *)0x1;
LAB_0c885b84:
  puVar30 = puStack_54;
  puVar10 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar34 = puVar30;
    if (puVar10 != puVar30) {
      do {
        while (puVar30 = puVar30 + -3, -1 < (int)((uint)(byte)*puVar30 << 0x1f)) {
          puVar34 = puStack_58;
          if (puVar30 == puVar10) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar30[2],*puVar30 & 0xfffffffe);
        puVar34 = puStack_58;
      } while (puVar30 != puVar10);
    }
LAB_0c885b9c:
    puStack_54 = puVar10;
    FUN_0c688864(puVar34,iStack_50 - (int)puVar34);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar32;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar32;
LAB_0c87e064:
  do {
    pbVar12 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
      uVar37 = *(uint *)(pbVar12 + 3);
      pbVar12 = *(byte **)(pbVar12 + 7);
    }
    else {
      uVar37 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
    }
    pbVar44 = pbVar12;
    uVar29 = uVar37;
    uVar26 = uVar37;
    if (3 < uVar37) {
      do {
        pbVar9 = pbVar44 + 4;
        uVar26 = iVar7 * uVar26 ^
                 iVar7 * (iVar7 * *(int *)pbVar44 ^ (uint)(iVar7 * *(int *)pbVar44) >> 0x18);
        pbVar44 = pbVar9;
      } while (pbVar9 != pbVar12 + (uVar37 - 4 & 0xfffffffc) + 4);
      pbVar44 = pbVar12 + (uVar37 - 4 & 0xfffffffc) + 4;
      uVar29 = uVar37 & 3;
    }
    if (uVar29 == 2) {
LAB_0c87f364:
      uVar26 = uVar26 ^ (uint)pbVar44[1] << 8;
LAB_0c87e0bc:
      uVar26 = iVar7 * (uVar26 ^ *pbVar44);
    }
    else {
      if (uVar29 == 3) {
        uVar26 = uVar26 ^ (uint)pbVar44[2] << 0x10;
        goto LAB_0c87f364;
      }
      if (uVar29 == 1) goto LAB_0c87e0bc;
    }
    uVar29 = iVar7 * (uVar26 ^ uVar26 >> 0xd);
    unaff_r5 = (byte *)unaff_r10[1];
    pbVar44 = (byte *)(uVar29 ^ uVar29 >> 0xf);
    if (unaff_r5 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar9 = unaff_r5 + -1;
      *(byte **)(unaff_r7 + 0xc) = pbVar9;
      *(uint *)(unaff_r7 + 0x18) = (uint)unaff_r5 & (uint)pbVar9;
      if (((uint)unaff_r5 & (uint)pbVar9) == 0) {
        pbVar9 = (byte *)((uint)pbVar44 & (uint)pbVar9);
      }
      else {
        pbVar9 = pbVar44;
        if (unaff_r5 <= pbVar44) {
          pbVar9 = pbVar44 + -((int)unaff_r5 * ((uint)pbVar44 / (uint)unaff_r5));
        }
      }
      piVar13 = *(int **)(*unaff_r10 + (int)pbVar9 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar9 << 2;
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 0x20) = uVar37;
        *(byte **)(unaff_r7 + 0x10) = pbVar12;
        do {
          pbVar12 = (byte *)piVar13[1];
          if (pbVar44 != pbVar12) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar9 != (byte *)((uint)pbVar12 & *(uint *)(unaff_r7 + 0xc))) ||
                   (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c87e158;
                pbVar12 = (byte *)piVar13[1];
              } while (pbVar44 != pbVar12);
            }
            else {
              do {
                if (unaff_r5 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
                }
                if ((pbVar9 != pbVar12) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c87e158;
                pbVar12 = (byte *)piVar13[1];
              } while (pbVar44 != pbVar12);
            }
          }
          bVar2 = *(byte *)(piVar13 + 2);
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            if ((piVar13[3] == *(int *)(unaff_r7 + 0x20)) &&
               (iVar25 = FUN_0c130b48(piVar13[4],*(undefined4 *)(unaff_r7 + 0x10)), iVar25 == 0))
            goto LAB_0c87e1da;
          }
          else if (*(uint *)(unaff_r7 + 0x20) == (uint)(bVar2 >> 1)) {
            if (*(uint *)(unaff_r7 + 0x20) == 0) goto LAB_0c87e1da;
            pcVar18 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar33 = piVar13 + 2;
            while( true ) {
              piVar33 = (int *)((int)piVar33 + 1);
              pcVar18 = pcVar18 + 1;
              if (*(char *)piVar33 != *pcVar18) break;
              if ((char *)((int)(piVar13 + 2) + ((uint)(bVar2 >> 1) - (int)piVar33)) == (char *)0x0)
              goto LAB_0c87e1da;
            }
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
    }
LAB_0c87e158:
    pbVar12 = (byte *)FUN_0c689664(0x18);
    unaff_r6 = pbVar12 + 8;
    if (unaff_r6 != (byte *)0x0) {
      iVar25 = *(int *)(unaff_r7 + 0x2c);
      if ((int)((uint)*(byte *)(iVar25 + -1) << 0x1f) < 0) {
        uVar37 = *(uint *)(iVar25 + 3);
        uVar6 = *(undefined4 *)(iVar25 + 7);
        if (uVar37 < 0xb) {
          pbVar12[8] = (byte)(uVar37 << 1);
          pbVar9 = pbVar12 + 9;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
          if (0xffffffef < uVar37) goto LAB_0c885a04;
          uVar29 = uVar37 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar37;
          *(uint *)(unaff_r7 + 0x20) = uVar29;
          pbVar9 = (byte *)FUN_0c689664(uVar29);
          uVar29 = *(uint *)(unaff_r7 + 0x20);
          uVar37 = *(uint *)(unaff_r7 + 0x18);
          *(byte **)(pbVar12 + 0x10) = pbVar9;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x10);
          *(uint *)(pbVar12 + 8) = uVar29 | 1;
          *(uint *)(pbVar12 + 0xc) = uVar37;
        }
        func_0x0c4c7d80(pbVar9,uVar6,uVar37 + 1);
      }
      else {
        uVar6 = *(undefined4 *)(iVar25 + 3);
        uVar21 = *(undefined4 *)(iVar25 + 7);
        *(undefined4 *)unaff_r6 = *(undefined4 *)(iVar25 + -1);
        *(undefined4 *)(pbVar12 + 0xc) = uVar6;
        *(undefined4 *)(pbVar12 + 0x10) = uVar21;
      }
      *(undefined4 *)(pbVar12 + 0x14) = *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
    }
    fVar41 = (float)unaff_r10[4];
    fVar43 = (float)(unaff_r10[3] + 1);
    fVar42 = (float)unaff_r5 * fVar41;
    *(byte **)(pbVar12 + 4) = pbVar44;
    pbVar12[0] = 0;
    pbVar12[1] = 0;
    pbVar12[2] = 0;
    pbVar12[3] = 0;
    if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar9 = (byte *)0x1;
        goto LAB_0c87f90a;
      }
      iVar25 = *unaff_r10;
      iVar17 = *(int *)(unaff_r7 + 0x1c);
LAB_0c87e1c2:
      puVar8 = *(undefined4 **)(iVar25 + iVar17);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c87e1ca;
LAB_0c87fa26:
      *(int *)pbVar12 = unaff_r10[2];
      iVar17 = *(int *)(unaff_r7 + 0x1c);
      unaff_r10[2] = (int)pbVar12;
      *(undefined4 *)(iVar25 + iVar17) = 0x2013d130;
      if (*(int *)pbVar12 != 0) {
        pbVar44 = *(byte **)(*(int *)pbVar12 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar44 = (byte *)((uint)pbVar44 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar44) {
          pbVar44 = pbVar44 + -((int)unaff_r5 * ((uint)pbVar44 / (uint)unaff_r5));
        }
        *(byte **)(*unaff_r10 + (int)pbVar44 * 4) = pbVar12;
      }
    }
    else {
      pbVar9 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar9 = pbVar9 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar9 = pbVar9 + 1;
      }
LAB_0c87f90a:
      fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
      unaff_r6 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (unaff_r6 < pbVar9) {
        unaff_r6 = pbVar9;
      }
      if (unaff_r6 == (byte *)0x1) {
        unaff_r5 = (byte *)unaff_r10[1];
        if ((byte *)0x1 < unaff_r5) {
          unaff_r6 = (byte *)0x2;
          goto LAB_0c8802d8;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar25 = *unaff_r10;
        *unaff_r10 = (int)puVar8;
        if (iVar25 != 0) {
          unaff_r6 = (byte *)0x2;
          goto LAB_0c87f954;
        }
        unaff_r6 = (byte *)0x2;
        *puVar8 = 0;
        unaff_r10[1] = 2;
LAB_0c87f970:
        iVar25 = 4;
        do {
          *(undefined4 *)(*unaff_r10 + iVar25) = 0;
          iVar25 = iVar25 + 4;
        } while (iVar25 != (int)unaff_r6 * 4);
        piVar13 = (int *)unaff_r10[2];
        if (piVar13 != (int *)0x0) {
          pbVar9 = unaff_r6 + -1;
          pbVar20 = (byte *)piVar13[1];
          if (((uint)pbVar9 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= pbVar20) {
              pbVar20 = pbVar20 + -((int)unaff_r6 * ((uint)pbVar20 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r10 + (int)pbVar20 * 4) = 0x2013d130;
            piVar33 = (int *)*piVar13;
joined_r0x0c87f9ae:
            if (piVar33 != (int *)0x0) {
              do {
                pbVar9 = (byte *)piVar33[1];
                if (unaff_r6 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)unaff_r6 * ((uint)pbVar9 / (uint)unaff_r6));
                }
                if (pbVar9 != pbVar20) {
                  if (*(int *)(*unaff_r10 + (int)pbVar9 * 4) != 0) goto code_r0x0c87f9c0;
                  *(int **)(*unaff_r10 + (int)pbVar9 * 4) = piVar13;
                }
                piVar27 = (int *)*piVar33;
                pbVar20 = pbVar9;
                piVar13 = piVar33;
                piVar33 = piVar27;
                if (piVar27 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c87f9fc;
          }
LAB_0c881246:
          *(undefined4 *)(*unaff_r10 + ((uint)pbVar20 & (uint)pbVar9) * 4) = 0x2013d130;
          uVar37 = (uint)pbVar20 & (uint)pbVar9;
          piVar33 = (int *)*piVar13;
          while (piVar27 = piVar33, piVar27 != (int *)0x0) {
            uVar29 = piVar27[1] & (uint)pbVar9;
            if (uVar29 != uVar37) {
              if (*(int *)(*unaff_r10 + uVar29 * 4) == 0) {
                *(int **)(*unaff_r10 + uVar29 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar27;
                *piVar27 = **(int **)(*unaff_r10 + uVar29 * 4);
                **(undefined4 **)(*unaff_r10 + uVar29 * 4) = piVar27;
                piVar27 = piVar13;
                uVar29 = uVar37;
              }
            }
            uVar37 = uVar29;
            piVar13 = piVar27;
            piVar33 = (int *)*piVar27;
          }
        }
LAB_0c87f9fc:
        unaff_r5 = (byte *)unaff_r10[1];
      }
      else {
        if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
          unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
        }
        unaff_r5 = (byte *)unaff_r10[1];
        if (unaff_r5 < unaff_r6) {
          if (unaff_r6 < (byte *)0x40000000) {
            puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
            iVar25 = *unaff_r10;
            *unaff_r10 = (int)puVar8;
            if (iVar25 != 0) {
LAB_0c87f954:
              FUN_0c688864(iVar25,unaff_r10[1] << 2);
              puVar8 = (undefined4 *)*unaff_r10;
            }
            pbVar9 = (byte *)0x0;
            unaff_r10[1] = (int)unaff_r6;
            *puVar8 = 0;
            if (unaff_r6 != (byte *)0x1) goto LAB_0c87f970;
            piVar13 = (int *)unaff_r10[2];
            if (piVar13 != (int *)0x0) {
              pbVar20 = (byte *)piVar13[1];
              goto LAB_0c881246;
            }
            goto LAB_0c87f9fc;
          }
          goto LAB_0c885a04;
        }
LAB_0c8802d8:
        if (unaff_r6 < unaff_r5) {
          fVar41 = (float)FPRoundInt((float)(uint)unaff_r10[3] / (float)unaff_r10[4],0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          pbVar9 = unaff_r6;
          if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
            pbVar20 = (byte *)FUN_0c14b6ec();
            if (unaff_r6 < pbVar20) {
LAB_0c8803fa:
              pbVar9 = pbVar20;
              if (unaff_r5 <= pbVar20) goto LAB_0c87f9fc;
            }
            else {
LAB_0c881aa6:
              if (unaff_r6 == (byte *)0x0) {
                iVar25 = *unaff_r10;
                *unaff_r10 = 0;
                if (iVar25 == 0) {
                  unaff_r10[1] = 0;
                  iVar25 = 0;
                }
                else {
                  FUN_0c688864(iVar25,unaff_r10[1] << 2);
                  iVar25 = *unaff_r10;
                  unaff_r10[1] = 0;
                }
                iVar17 = (int)pbVar44 << 2;
                unaff_r5 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x1c) = iVar17;
                goto LAB_0c87e1c2;
              }
            }
LAB_0c88031e:
            if ((byte *)0x3fffffff < pbVar9) goto LAB_0c885a04;
          }
          else {
            if ((byte *)0x1 < pbVar20) {
              pbVar20 = (byte *)(1 << (0x20U - LZCOUNT(pbVar20 + -1) & 0xff));
              if (unaff_r6 < pbVar20) goto LAB_0c8803fa;
              goto LAB_0c88031e;
            }
            if (pbVar20 <= unaff_r6) goto LAB_0c881aa6;
            pbVar9 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar9;
          puVar8 = (undefined4 *)FUN_0c689664((int)pbVar9 * 4);
          iVar25 = *unaff_r10;
          uVar37 = *(uint *)(unaff_r7 + 0x20);
          *unaff_r10 = (int)puVar8;
          if (iVar25 == 0) {
            unaff_r10[1] = uVar37;
          }
          else {
            iVar17 = unaff_r10[1];
            *(uint *)(unaff_r7 + 0x20) = uVar37;
            FUN_0c688864(iVar25,iVar17 << 2);
            uVar37 = *(uint *)(unaff_r7 + 0x20);
            puVar8 = (undefined4 *)*unaff_r10;
            unaff_r10[1] = uVar37;
          }
          *puVar8 = 0;
          if (uVar37 == 1) {
            piVar13 = (int *)unaff_r10[2];
            if (piVar13 != (int *)0x0) {
              uVar26 = 0;
              uVar29 = piVar13[1];
LAB_0c8853c4:
              *(undefined4 *)(*unaff_r10 + (uVar29 & uVar26) * 4) = 0x2013d130;
              uVar37 = uVar29 & uVar26;
              piVar33 = (int *)*piVar13;
              while (piVar27 = piVar33, piVar27 != (int *)0x0) {
                uVar29 = uVar26 & piVar27[1];
                if (uVar29 != uVar37) {
                  if (*(int *)(*unaff_r10 + uVar29 * 4) == 0) {
                    *(int **)(*unaff_r10 + uVar29 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar27;
                    *piVar27 = **(undefined4 **)(*unaff_r10 + uVar29 * 4);
                    **(int **)(*unaff_r10 + uVar29 * 4) = (int)piVar27;
                    piVar27 = piVar13;
                    uVar29 = uVar37;
                  }
                }
                uVar37 = uVar29;
                piVar13 = piVar27;
                piVar33 = (int *)*piVar27;
              }
            }
          }
          else {
            iVar25 = 4;
            do {
              *(undefined4 *)(*unaff_r10 + iVar25) = 0;
              iVar25 = iVar25 + 4;
            } while (iVar25 != (int)pbVar9 * 4);
            piVar13 = (int *)unaff_r10[2];
            if (piVar13 != (int *)0x0) {
              uVar26 = uVar37 - 1;
              uVar29 = piVar13[1];
              if ((uVar26 & uVar37) == 0) goto LAB_0c8853c4;
              if (uVar37 <= uVar29) {
                uVar29 = uVar29 - uVar37 * (uVar29 / uVar37);
              }
              *(undefined4 *)(*unaff_r10 + uVar29 * 4) = 0x2013d130;
LAB_0c8803a0:
              uVar26 = uVar29;
              piVar33 = piVar13;
              piVar13 = (int *)*piVar33;
              if (piVar13 != (int *)0x0) {
                while( true ) {
                  uVar29 = piVar13[1];
                  if (uVar37 <= uVar29) {
                    uVar29 = uVar29 - uVar37 * (uVar29 / uVar37);
                  }
                  if (uVar29 == uVar26) goto LAB_0c8803a0;
                  if (*(int *)(*unaff_r10 + uVar29 * 4) == 0) break;
                  *piVar33 = *piVar13;
                  *piVar13 = **(int **)(*unaff_r10 + uVar29 * 4);
                  **(undefined4 **)(*unaff_r10 + uVar29 * 4) = piVar13;
                  piVar13 = (int *)*piVar33;
                  if (piVar13 == (int *)0x0) goto LAB_0c87f9fc;
                }
                *(int **)(*unaff_r10 + uVar29 * 4) = piVar33;
                goto LAB_0c8803a0;
              }
            }
          }
          goto LAB_0c87f9fc;
        }
      }
      iVar25 = *unaff_r10;
      if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        pbVar44 = (byte *)((uint)pbVar44 & (uint)(unaff_r5 + -1));
LAB_0c8800c2:
        iVar17 = (int)pbVar44 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar17;
        goto LAB_0c87e1c2;
      }
      if (pbVar44 < unaff_r5) goto LAB_0c8800c2;
      iVar17 = ((int)pbVar44 - (int)unaff_r5 * ((uint)pbVar44 / (uint)unaff_r5)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar17;
      puVar8 = *(undefined4 **)(iVar25 + iVar17);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c87fa26;
LAB_0c87e1ca:
      *(undefined4 *)pbVar12 = *puVar8;
      *puVar8 = pbVar12;
    }
    unaff_r10[3] = unaff_r10[3] + 1;
LAB_0c87e1da:
    iVar25 = *(int *)(unaff_r7 + 0x28) + 0x10;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
    *(int *)(unaff_r7 + 0x28) = iVar25;
  } while (iVar25 != unaff_r7 + 0x5e0);
LAB_0c87e1f0:
  puVar10 = (uint *)(unaff_r7 + 0x5e0);
  do {
    while (puVar32 = puVar10 + -4, (int)((uint)(byte)*puVar32 << 0x1f) < 0) {
      FUN_0c688864(puVar10[-2],*puVar32 & 0xfffffffe);
      puVar10 = puVar32;
      if (puVar32 == unaff_r11) goto LAB_0c87e202;
    }
    puVar10 = puVar32;
  } while (puVar32 != unaff_r11);
LAB_0c87e202:
  puVar19 = *(undefined4 **)(unaff_r7 + 0x24);
  puVar19[1] = 10;
  *puVar19 = 1;
  puVar19[0xd] = 0x14;
  puVar19[4] = 2;
  puVar19[8] = 4;
  uVar1 = *(undefined1 *)(_FUN_0c87e5a0 + 1);
  *(undefined4 *)(unaff_r7 + 0x315) = *_FUN_0c87e5a0;
  *(undefined1 *)(unaff_r7 + 0x319) = uVar1;
  puVar19[5] = 0xc;
  uVar6 = uRam2cb397b4;
  puVar19[9] = 0xe;
  *(undefined4 *)(unaff_r7 + 0x325) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x335) = uRam2cc86ea8;
  uVar3 = uRam2cc86eac;
  pbVar9 = (byte *)0x0;
  *(undefined2 *)(unaff_r7 + 0x329) = uRam2cb397b8;
  *(undefined2 *)(unaff_r7 + 0x339) = uVar3;
  uVar1 = uRam2cc86eae;
  puVar8 = _FUN_0c87e5ac;
  *(undefined1 *)((int)puVar19 + 10) = 0;
  *(undefined1 *)(unaff_r7 + 0x33b) = uVar1;
  puVar19[0xc] = 8;
  uVar6 = puVar8[1];
  uVar3 = *(undefined2 *)(puVar8 + 2);
  *(undefined4 *)(unaff_r7 + 0x345) = *puVar8;
  *(undefined4 *)(unaff_r7 + 0x349) = uVar6;
  *(undefined2 *)(unaff_r7 + 0x34d) = uVar3;
  *(undefined1 *)((int)puVar19 + 0x1b) = 0;
  *(undefined1 *)(puVar19 + 0xb) = 0;
  *(undefined1 *)((int)puVar19 + 0x3f) = 0;
  puVar19[0x10] = 0x10;
  puVar8 = (undefined4 *)FUN_0c689664(0x20);
  puVar19[0x15] = 0x12;
  puVar19[0x11] = 0x21;
  puVar19[0x12] = 0x10;
  puVar19[0x14] = 0x20;
  *(undefined2 *)(unaff_r7 + 0x379) = uRam2cc9055c;
  uVar1 = uRam2cc9055e;
  *(undefined4 **)(unaff_r7 + 0x24) = puVar19;
  *(undefined1 *)(unaff_r7 + 0x37b) = uVar1;
  puVar19[0x13] = puVar8;
  puVar19[0x1c] = 0x80;
  *(undefined1 *)(puVar19 + 0x1b) = 0;
  uVar5 = uRam2cca6330;
  uVar4 = uRam2cca632c;
  uVar6 = uRam2cca6328;
  *puVar8 = uRam2cca6324;
  puVar8[1] = uVar6;
  uVar21 = uRam2cc9d580;
  *(undefined4 *)(unaff_r7 + 0x365) = uRam2cc9d57c;
  puVar8[3] = uVar5;
  uVar1 = uRam2cc9d584;
  uVar6 = uRam2cc90558;
  *(undefined4 *)(unaff_r7 + 0x369) = uVar21;
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)(unaff_r7 + 0x36d) = uVar1;
  *(undefined4 *)(iVar7 + 0x60) = 0x40;
  *(undefined4 *)(iVar7 + 100) = 0xe;
  *(undefined4 *)(unaff_r7 + 0x375) = uVar6;
  puVar8[2] = uVar4;
  *(undefined1 *)(puVar8 + 4) = 0;
  *(undefined1 *)(iVar7 + 0x5e) = 0;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0x80) = 0x100;
  *(undefined1 *)(puVar8 + 3) = 0;
  *(undefined4 *)(iVar7 + 0x74) = 0x11;
  *(undefined4 *)(iVar7 + 0x78) = 0xc;
  *(undefined4 **)(iVar7 + 0x7c) = puVar8;
  uVar21 = uRam2cca599c;
  uVar6 = uRam2cca5998;
  *puVar8 = uRam2cca5994;
  puVar8[1] = uVar6;
  puVar8[2] = uVar21;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0x90) = 0x200;
  *(undefined1 *)((int)puVar8 + 0xb) = 0;
  *(undefined4 *)(iVar7 + 0x84) = 0x11;
  *(undefined4 *)(iVar7 + 0x88) = 0xb;
  *(undefined4 **)(iVar7 + 0x8c) = puVar8;
  uVar6 = uRam2cca5968;
  puVar8[1] = uRam2cca596c;
  uVar1 = uRam2cca5972;
  uVar3 = uRam2cca5970;
  *puVar8 = uVar6;
  *(undefined2 *)(puVar8 + 2) = uVar3;
  *(undefined1 *)((int)puVar8 + 10) = uVar1;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0x98) = 0xd;
  *(undefined1 *)((int)puVar8 + 0xd) = 0;
  *(undefined4 *)(iVar7 + 0x94) = 0x11;
  *(undefined4 **)(iVar7 + 0x9c) = puVar8;
  *(undefined4 *)(iVar7 + 0xa0) = 0x400;
  uVar21 = uRam2cca5978;
  uVar6 = uRam2cca5974;
  puVar8[2] = uRam2cca597c;
  uVar1 = uRam2cca5980;
  *puVar8 = uVar6;
  puVar8[1] = uVar21;
  *(undefined1 *)(puVar8 + 3) = uVar1;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)((int)puVar8 + 0xe) = 0;
  *(undefined4 *)(iVar7 + 0xa8) = 0xe;
  *(undefined4 *)(iVar7 + 0xa4) = 0x11;
  *(undefined4 **)(iVar7 + 0xac) = puVar8;
  *(undefined4 *)(iVar7 + 0xb0) = 0x10000;
  uVar21 = uRam2cca5988;
  uVar6 = uRam2cca5984;
  puVar8[2] = uRam2cca598c;
  uVar3 = uRam2cca5990;
  *puVar8 = uVar6;
  puVar8[1] = uVar21;
  *(undefined2 *)(puVar8 + 3) = uVar3;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0xc0) = 0x20000;
  *(undefined1 *)(puVar8 + 3) = 0;
  *(undefined4 *)(iVar7 + 0xb4) = 0x11;
  *(undefined4 *)(iVar7 + 0xb8) = 0xc;
  *(undefined4 **)(iVar7 + 0xbc) = puVar8;
  uVar21 = uRam2cca5900;
  uVar6 = uRam2cca58fc;
  *puVar8 = uRam2cca58f8;
  puVar8[1] = uVar6;
  puVar8[2] = uVar21;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)(puVar8 + 3) = 0;
  *(undefined4 *)(iVar7 + 200) = 0xc;
  *(undefined4 *)(iVar7 + 0xc4) = 0x11;
  *(undefined4 *)(iVar7 + 0xd0) = 0x40000;
  *(undefined4 **)(iVar7 + 0xcc) = puVar8;
  uVar21 = uRam2cca5fa4;
  uVar6 = uRam2cca5fa0;
  *puVar8 = uRam2cca5f9c;
  puVar8[1] = uVar6;
  puVar8[2] = uVar21;
  puVar8 = (undefined4 *)FUN_0c689664(0x20);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0xe0) = 0x800000;
  *(undefined1 *)(puVar8 + 4) = 0;
  *(undefined4 *)(iVar7 + 0xd4) = 0x21;
  *(undefined4 *)(iVar7 + 0xd8) = 0x10;
  *(undefined4 **)(iVar7 + 0xdc) = puVar8;
  uVar4 = uRam2cca5f28;
  uVar21 = uRam2cca5f24;
  uVar6 = uRam2cca5f20;
  *puVar8 = uRam2cca5f1c;
  puVar8[1] = uVar6;
  puVar8[2] = uVar21;
  puVar8[3] = uVar4;
  puVar19 = (undefined4 *)FUN_0c689664(0x20);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0xf4) = 8;
  *(undefined4 *)(iVar7 + 0x104) = 0x12;
  *(undefined1 *)(iVar7 + 0xf9) = 0;
  *(undefined4 *)(iVar7 + 0xe4) = 0x21;
  *(undefined4 *)(iVar7 + 0xe8) = 0x13;
  *(undefined4 **)(iVar7 + 0xec) = puVar19;
  *(undefined4 *)(iVar7 + 0xf0) = 0x80000;
  *(undefined1 *)((int)puVar19 + 0x13) = 0;
  *(undefined4 *)(iVar7 + 0x100) = 0x100000;
  uVar4 = uRam2cca5f74;
  uVar21 = uRam2cca5f70;
  uVar6 = uRam2cca5f68;
  puVar19[1] = uRam2cca5f6c;
  puVar19[3] = uVar4;
  uVar3 = uRam2cca5f78;
  puVar8 = _FUN_0c87e5b8;
  *puVar19 = uVar6;
  *(undefined2 *)(puVar19 + 4) = uVar3;
  uVar6 = *puVar8;
  *(undefined1 *)((int)puVar19 + 0x12) = uRam2cca5f7a;
  *(undefined4 *)(unaff_r7 + 0x405) = uVar6;
  uVar1 = uRam2cca6094;
  uVar6 = uRam2cca6090;
  *(undefined4 *)(unaff_r7 + 0x415) = uRam2cca608c;
  *(undefined1 *)(unaff_r7 + 0x41d) = uVar1;
  iVar7 = *(int *)(unaff_r7 + 0x24);
  puVar19[2] = uVar21;
  *(undefined4 *)(unaff_r7 + 0x419) = uVar6;
  *(undefined4 *)(iVar7 + 0x110) = 0x200000;
  *(undefined1 *)(iVar7 + 0x10e) = 0;
  puVar8 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(iVar7 + 0x124) = 0x14;
  *(undefined4 *)(iVar7 + 0x120) = 0x400000;
  *(undefined1 *)((int)puVar8 + 0xb) = 0;
  *(undefined4 *)(iVar7 + 0x114) = 0x11;
  *(int *)(unaff_r7 + 0x24) = iVar7;
  *(undefined4 **)(iVar7 + 0x11c) = puVar8;
  uVar21 = uRam2cca609c;
  uVar6 = uRam2cca6098;
  *(undefined4 *)(iVar7 + 0x118) = 0xb;
  puVar8[1] = uVar21;
  uVar1 = uRam2cca60a2;
  uVar3 = uRam2cca60a0;
  pbVar12 = (byte *)0x2013d114;
  *puVar8 = uVar6;
  *(undefined2 *)(puVar8 + 2) = uVar3;
  *(undefined1 *)((int)puVar8 + 10) = uVar1;
  uVar6 = uRam2cca6064;
  pbVar44 = pbRam2013d118;
  *(undefined4 *)(unaff_r7 + 0x439) = uRam2cca6068;
  *(undefined2 *)(unaff_r7 + 0x43d) = uRam2cca606c;
  *(undefined4 *)(unaff_r7 + 0x435) = uVar6;
  *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + 0x12f) = 0;
  if (pbVar44 != (byte *)0x0) {
    do {
      pbVar20 = pbRam2013d114 + (int)pbVar9 * 4;
      pbVar20[0] = 0;
      pbVar15 = pbRam2013d11c;
      pbVar20[1] = 0;
      pbVar20[2] = 0;
      pbVar20[3] = 0;
      pbVar9 = pbVar9 + 1;
    } while (pbVar44 != pbVar9);
    uRam2013d120 = 0;
    pbRam2013d11c = (byte *)0x0;
    if (pbVar15 != (byte *)0x0) {
      iVar7 = unaff_r7 + 800;
      do {
        *(undefined4 *)(pbVar15 + 8) = *(undefined4 *)(iVar7 + -0x10);
        *(int *)(unaff_r7 + 0x28) = iVar7;
        FUN_0c15daf8(pbVar15 + 0xc,iVar7 + -0xc);
        pbVar44 = pbVar15 + 8;
        pbVar20 = *(byte **)pbVar44;
        unaff_r5 = *(byte **)pbVar15;
        *(byte **)(pbVar15 + 4) = pbVar20;
        pbVar9 = pbRam2013d118;
        if (pbRam2013d118 == (byte *)0x0) {
          fVar41 = (float)FPRoundInt((float)(uRam2013d120 + 1) / fRam2013d124,0x20,1,0);
          unaff_r6 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if (unaff_r6 < (byte *)0x2) {
            pbVar44 = (byte *)FUN_0c689664(8);
            if (pbRam2013d114 != (byte *)0x0) {
              unaff_r6 = (byte *)0x2;
              pbVar9 = pbRam2013d114;
              pbRam2013d114 = pbVar44;
              goto LAB_0c882772;
            }
            unaff_r6 = (byte *)0x2;
            pbRam2013d114 = pbVar44;
            pbVar44[0] = 0;
            pbVar44[1] = 0;
            pbVar44[2] = 0;
            pbVar44[3] = 0;
            pbRam2013d118 = (byte *)0x2;
LAB_0c882788:
            iVar25 = 4;
            do {
              pbVar44 = pbRam2013d114 + iVar25;
              pbVar44[0] = 0;
              pbVar20 = pbRam2013d11c;
              pbVar44[1] = 0;
              pbVar44[2] = 0;
              pbVar44[3] = 0;
              iVar25 = iVar25 + 4;
            } while (iVar25 != (int)unaff_r6 * 4);
            pbVar9 = pbRam2013d118;
            if (pbRam2013d11c != (byte *)0x0) {
              pbVar16 = unaff_r6 + -1;
              pbVar44 = *(byte **)(pbRam2013d11c + 4);
              if (((uint)pbVar16 & (uint)unaff_r6) == 0) goto LAB_0c884660;
              if (unaff_r6 <= pbVar44) {
                pbVar44 = pbVar44 + -((int)unaff_r6 * ((uint)pbVar44 / (uint)unaff_r6));
              }
              pbVar9 = pbRam2013d114 + (int)pbVar44 * 4;
              pbVar9[0] = 0x1c;
              pbVar9[1] = 0xd1;
              pbVar9[2] = 0x13;
              pbVar9[3] = 0x20;
LAB_0c8827c4:
              pbVar36 = pbVar44;
              pbVar16 = pbVar20;
              pbVar20 = *(byte **)pbVar16;
              pbVar9 = pbRam2013d118;
              if (pbVar20 != (byte *)0x0) {
                while( true ) {
                  pbVar44 = *(byte **)(pbVar20 + 4);
                  if (unaff_r6 <= pbVar44) {
                    pbVar44 = pbVar44 + -((int)unaff_r6 * ((uint)pbVar44 / (uint)unaff_r6));
                  }
                  if (pbVar44 == pbVar36) goto LAB_0c8827c4;
                  if (*(int *)(pbRam2013d114 + (int)pbVar44 * 4) == 0) break;
                  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar20;
                  *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d114 + (int)pbVar44 * 4);
                  **(undefined4 **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar20;
                  pbVar20 = *(byte **)pbVar16;
                  pbVar9 = pbRam2013d118;
                  if (pbVar20 == (byte *)0x0) goto LAB_0c881dec;
                }
                *(byte **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar16;
                goto LAB_0c8827c4;
              }
            }
          }
          else {
            if (unaff_r6 == (byte *)0x0) {
              unaff_r6 = (byte *)0x1;
            }
            if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) goto LAB_0c883b00;
LAB_0c88275c:
            if ((byte *)0x3fffffff < unaff_r6) goto LAB_0c885a04;
            pbVar44 = (byte *)FUN_0c689664((int)unaff_r6 << 2);
            bVar40 = pbRam2013d114 != (byte *)0x0;
            pbVar9 = pbRam2013d114;
            pbRam2013d114 = pbVar44;
            if (bVar40) {
LAB_0c882772:
              FUN_0c688864(pbVar9,(int)pbRam2013d118 << 2);
            }
            pbVar44 = pbRam2013d114;
            pbRam2013d118 = unaff_r6;
            pbVar44[0] = 0;
            pbVar44[1] = 0;
            pbVar44[2] = 0;
            pbVar44[3] = 0;
            if (unaff_r6 != (byte *)0x1) goto LAB_0c882788;
            pbVar9 = pbRam2013d118;
            if (pbRam2013d11c == (byte *)0x0) goto LAB_0c881dec;
            pbVar16 = (byte *)0x0;
            pbVar44 = *(byte **)(pbRam2013d11c + 4);
LAB_0c884660:
            pbVar20 = pbRam2013d11c;
            pbVar9 = pbRam2013d114 + ((uint)pbVar44 & (uint)pbVar16) * 4;
            pbVar9[0] = 0x1c;
            pbVar9[1] = 0xd1;
            pbVar9[2] = 0x13;
            pbVar9[3] = 0x20;
            uVar37 = (uint)pbVar44 & (uint)pbVar16;
            pbVar44 = *(byte **)pbVar20;
            while (pbVar36 = pbVar44, pbVar9 = pbRam2013d118, pbVar36 != (byte *)0x0) {
              uVar29 = *(uint *)(pbVar36 + 4) & (uint)pbVar16;
              if (uVar29 != uVar37) {
                if (*(int *)(pbRam2013d114 + uVar29 * 4) == 0) {
                  *(byte **)(pbRam2013d114 + uVar29 * 4) = pbVar20;
                }
                else {
                  *(undefined4 *)pbVar20 = *(undefined4 *)pbVar36;
                  *(undefined4 *)pbVar36 = **(undefined4 **)(pbRam2013d114 + uVar29 * 4);
                  **(undefined4 **)(pbRam2013d114 + uVar29 * 4) = pbVar36;
                  pbVar36 = pbVar20;
                  uVar29 = uVar37;
                }
              }
              uVar37 = uVar29;
              pbVar20 = pbVar36;
              pbVar44 = *(byte **)pbVar36;
            }
          }
LAB_0c881dec:
          pbVar16 = pbRam2013d114;
          pbVar36 = pbVar9 + -1;
          uVar37 = (uint)pbVar9 & (uint)pbVar36;
          pbVar20 = *(byte **)(pbVar15 + 4);
          *(uint *)(unaff_r7 + 0x2c) = uVar37;
LAB_0c881dfc:
          if (uVar37 == 0) goto LAB_0c882fb2;
          if (pbVar9 <= pbVar20) {
            pbVar20 = pbVar20 + -((int)pbVar9 * ((uint)pbVar20 / (uint)pbVar9));
          }
          puVar8 = *(undefined4 **)(pbVar16 + (int)pbVar20 * 4);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c882fc2;
LAB_0c881e18:
          *(undefined4 *)pbVar15 = *puVar8;
          *puVar8 = pbVar15;
        }
        else {
          pbVar36 = pbRam2013d118 + -1;
          uVar37 = (uint)pbRam2013d118 & (uint)pbVar36;
          *(uint *)(unaff_r7 + 0x2c) = uVar37;
          pbVar16 = pbRam2013d114;
          if (uVar37 == 0) {
            pbVar38 = (byte *)((uint)pbVar20 & (uint)pbVar36);
            piVar13 = *(int **)(pbRam2013d114 + (int)pbVar38 * 4);
            if (piVar13 == (int *)0x0) goto LAB_0c88333c;
LAB_0c87e5f4:
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) goto LAB_0c88333c;
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              do {
                while (pbVar20 != (byte *)piVar13[1]) {
                  if ((pbVar38 != (byte *)((uint)pbVar36 & (uint)piVar13[1])) ||
                     (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c881c7e;
                }
                if (piVar13[2] == *(int *)pbVar44) goto LAB_0c87e630;
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
            else {
              do {
                pbVar14 = (byte *)piVar13[1];
                if (pbVar20 == pbVar14) {
                  if (*(int *)pbVar44 == piVar13[2]) goto LAB_0c87e630;
                }
                else {
                  if (pbVar9 <= pbVar14) {
                    pbVar14 = pbVar14 + -((int)pbVar9 * ((uint)pbVar14 / (uint)pbVar9));
                  }
                  if (pbVar38 != pbVar14) break;
                }
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
LAB_0c881c7e:
            fVar42 = (float)(uRam2013d120 + 1);
            fVar41 = (float)pbVar9 * fRam2013d124;
            if (fVar42 != fVar41 && fVar42 < fVar41 == (NAN(fVar42) || NAN(fVar41)))
            goto LAB_0c881ca6;
            uVar37 = (uint)pbVar9 & (uint)pbVar36;
            *(uint *)(unaff_r7 + 0x2c) = uVar37;
            goto LAB_0c881dfc;
          }
          pbVar38 = pbVar20;
          if (pbVar9 <= pbVar20) {
            pbVar38 = pbVar20 + -((int)pbVar9 * ((uint)pbVar20 / (uint)pbVar9));
          }
          piVar13 = *(int **)(pbRam2013d114 + (int)pbVar38 * 4);
          if (piVar13 != (int *)0x0) goto LAB_0c87e5f4;
LAB_0c88333c:
          fVar42 = (float)(uRam2013d120 + 1);
          if (-1 < (int)((uint)((float)pbVar9 * fRam2013d124 < fVar42) << 0x1f)) {
            uVar37 = *(uint *)(unaff_r7 + 0x2c);
            goto LAB_0c881dfc;
          }
LAB_0c881ca6:
          pbVar44 = (byte *)((int)pbVar9 * 2);
          if (pbVar9 < (byte *)0x3) {
            fVar41 = (float)FPRoundInt(fVar42 / fRam2013d124,0x20,1,0);
            unaff_r6 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (unaff_r6 < pbVar44 + 1) {
              unaff_r6 = pbVar44 + 1;
            }
            if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0) goto LAB_0c88275c;
LAB_0c883b00:
            unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
            pbVar9 = pbRam2013d118;
LAB_0c881cde:
            if (pbVar9 < unaff_r6) goto LAB_0c88275c;
            if (unaff_r6 < pbVar9) goto LAB_0c881ce8;
            goto LAB_0c881dec;
          }
          fVar41 = (float)FPRoundInt(fVar42 / fRam2013d124,0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if (*(int *)(unaff_r7 + 0x2c) != 0) {
            pbVar44 = pbVar44 + 1;
          }
          unaff_r6 = pbVar44;
          if (pbVar44 < pbVar20) {
            unaff_r6 = pbVar20;
          }
          if (unaff_r6 != (byte *)0x1) {
            if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) goto LAB_0c883b00;
            goto LAB_0c881cde;
          }
          unaff_r6 = (byte *)0x2;
LAB_0c881ce8:
          fVar41 = (float)FPRoundInt((float)uRam2013d120 / fRam2013d124,0x20,1,0);
          pbVar20 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          pbVar44 = unaff_r6;
          if (((byte *)0x2 < pbVar9) && (((uint)(pbVar9 + -1) & (uint)pbVar9) == 0)) {
            if ((byte *)0x1 < pbVar20) {
              pbVar20 = (byte *)(1 << (0x20U - LZCOUNT(pbVar20 + -1) & 0xff));
              if (unaff_r6 < pbVar20) goto LAB_0c8840ca;
              goto LAB_0c881d34;
            }
            if (pbVar20 <= unaff_r6) goto LAB_0c882f8a;
            pbVar44 = (byte *)0x1;
LAB_0c881d3c:
            *(byte **)(unaff_r7 + 0x2c) = pbVar44;
            pbVar16 = (byte *)FUN_0c689664((int)pbVar44 * 4);
            pbVar20 = pbRam2013d118;
            pbVar9 = pbRam2013d114;
            pbVar36 = *(byte **)(unaff_r7 + 0x2c);
            bVar40 = pbRam2013d114 != (byte *)0x0;
            pbRam2013d114 = pbVar16;
            if (bVar40) {
              *(byte **)(unaff_r7 + 0x2c) = pbVar36;
              FUN_0c688864(pbVar9,(int)pbVar20 << 2);
              pbVar36 = *(byte **)(unaff_r7 + 0x2c);
            }
            pbVar9 = pbRam2013d114;
            pbRam2013d118 = pbVar36;
            pbVar9[0] = 0;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9[3] = 0;
            if (pbVar36 == (byte *)0x1) {
              pbVar9 = pbRam2013d118;
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar20 = (byte *)0x0;
                pbVar44 = *(byte **)(pbRam2013d11c + 4);
LAB_0c8856a6:
                pbVar16 = pbRam2013d11c;
                pbVar9 = pbRam2013d114 + ((uint)pbVar44 & (uint)pbVar20) * 4;
                pbVar9[0] = 0x1c;
                pbVar9[1] = 0xd1;
                pbVar9[2] = 0x13;
                pbVar9[3] = 0x20;
                uVar37 = (uint)pbVar44 & (uint)pbVar20;
                pbVar44 = *(byte **)pbVar16;
                while (pbVar36 = pbVar44, pbVar9 = pbRam2013d118, pbVar36 != (byte *)0x0) {
                  uVar29 = (uint)pbVar20 & *(uint *)(pbVar36 + 4);
                  if (uVar29 != uVar37) {
                    if (*(int *)(pbRam2013d114 + uVar29 * 4) == 0) {
                      *(byte **)(pbRam2013d114 + uVar29 * 4) = pbVar16;
                    }
                    else {
                      *(undefined4 *)pbVar16 = *(undefined4 *)pbVar36;
                      *(undefined4 *)pbVar36 = **(undefined4 **)(pbRam2013d114 + uVar29 * 4);
                      **(undefined4 **)(pbRam2013d114 + uVar29 * 4) = pbVar36;
                      uVar29 = uVar37;
                      pbVar36 = pbVar16;
                    }
                  }
                  uVar37 = uVar29;
                  pbVar16 = pbVar36;
                  pbVar44 = *(byte **)pbVar36;
                }
              }
            }
            else {
              iVar25 = 4;
              do {
                pbVar9 = pbRam2013d114 + iVar25;
                pbVar9[0] = 0;
                pbVar16 = pbRam2013d11c;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                iVar25 = iVar25 + 4;
              } while ((int)pbVar44 * 4 - iVar25 != 0);
              pbVar9 = pbRam2013d118;
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar20 = pbVar36 + -1;
                pbVar44 = *(byte **)(pbRam2013d11c + 4);
                if (((uint)pbVar20 & (uint)pbVar36) == 0) goto LAB_0c8856a6;
                if (pbVar36 <= pbVar44) {
                  pbVar44 = pbVar44 + -((int)pbVar36 * ((uint)pbVar44 / (uint)pbVar36));
                }
                pbVar9 = pbRam2013d114 + (int)pbVar44 * 4;
                pbVar9[0] = 0x1c;
                pbVar9[1] = 0xd1;
                pbVar9[2] = 0x13;
                pbVar9[3] = 0x20;
LAB_0c881da2:
                pbVar38 = pbVar44;
                pbVar20 = pbVar16;
                pbVar16 = *(byte **)pbVar20;
                pbVar9 = pbRam2013d118;
                if (pbVar16 != (byte *)0x0) {
                  while( true ) {
                    pbVar44 = *(byte **)(pbVar16 + 4);
                    if (pbVar36 <= pbVar44) {
                      pbVar44 = pbVar44 + -((int)pbVar36 * ((uint)pbVar44 / (uint)pbVar36));
                    }
                    if (pbVar44 == pbVar38) goto LAB_0c881da2;
                    if (*(int *)(pbRam2013d114 + (int)pbVar44 * 4) == 0) break;
                    *(undefined4 *)pbVar20 = *(undefined4 *)pbVar16;
                    *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d114 + (int)pbVar44 * 4);
                    **(undefined4 **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar16;
                    pbVar16 = *(byte **)pbVar20;
                    pbVar9 = pbRam2013d118;
                    if (pbVar16 == (byte *)0x0) goto LAB_0c881dec;
                  }
                  *(byte **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar20;
                  goto LAB_0c881da2;
                }
              }
            }
            goto LAB_0c881dec;
          }
          pbVar20 = (byte *)FUN_0c14b6ec(pbVar20);
          if (unaff_r6 < pbVar20) {
LAB_0c8840ca:
            bVar40 = pbVar9 <= pbVar20;
            pbVar44 = pbVar20;
            pbVar9 = pbRam2013d118;
            if (bVar40) goto LAB_0c881dec;
LAB_0c881d34:
            if (pbVar44 < (byte *)0x40000000) goto LAB_0c881d3c;
            goto LAB_0c885a04;
          }
LAB_0c882f8a:
          pbVar9 = pbRam2013d114;
          if (unaff_r6 != (byte *)0x0) goto LAB_0c881d34;
          if (pbRam2013d114 == (byte *)0x0) {
            pbVar16 = (byte *)0x0;
            pbRam2013d114 = unaff_r6;
          }
          else {
            pbRam2013d114 = unaff_r6;
            FUN_0c688864(pbVar9,(int)pbRam2013d118 << 2);
            pbVar16 = pbRam2013d114;
          }
          pbVar9 = (byte *)0x0;
          pbVar36 = (byte *)0xffffffff;
          pbVar20 = *(byte **)(pbVar15 + 4);
          pbRam2013d118 = (byte *)0x0;
LAB_0c882fb2:
          pbVar20 = (byte *)((uint)pbVar20 & (uint)pbVar36);
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          puVar8 = *(undefined4 **)(pbVar16 + (int)pbVar20 * 4);
          if (puVar8 != (undefined4 *)0x0) goto LAB_0c881e18;
LAB_0c882fc2:
          *(byte **)pbVar15 = pbRam2013d11c;
          pbVar44 = pbRam2013d114 + (int)pbVar20 * 4;
          pbRam2013d11c = pbVar15;
          pbVar44[0] = 0x1c;
          pbVar44[1] = 0xd1;
          pbVar44[2] = 0x13;
          pbVar44[3] = 0x20;
          if (*(int *)pbVar15 != 0) {
            pbVar44 = *(byte **)(*(int *)pbVar15 + 4);
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              pbVar44 = (byte *)((uint)pbVar44 & (uint)pbVar36);
            }
            else if (pbVar9 <= pbVar44) {
              pbVar44 = pbVar44 + -((int)pbVar9 * ((uint)pbVar44 / (uint)pbVar9));
            }
            *(byte **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar15;
          }
        }
        uRam2013d120 = uRam2013d120 + 1;
LAB_0c87e630:
        if (unaff_r5 == (byte *)0x0) goto LAB_0c87e67a;
        iVar7 = iVar7 + 0x10;
        pbVar15 = unaff_r5;
      } while (unaff_r7 + 0x450 != iVar7);
      bVar2 = unaff_r5[0xc];
      pbVar44 = *(byte **)unaff_r5;
      while( true ) {
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x14),*(uint *)(unaff_r5 + 0xc) & 0xfffffffe);
          FUN_0c688864(unaff_r5,0x18);
        }
        else {
          FUN_0c688864(unaff_r5,0x18);
        }
        if (pbVar44 == (byte *)0x0) break;
        bVar2 = pbVar44[0xc];
        unaff_r5 = pbVar44;
        pbVar44 = *(byte **)pbVar44;
      }
LAB_0c87e67a:
      if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
LAB_0c87e682:
        bVar2 = *(byte *)(unaff_r7 + 0x434);
        iVar25 = *(int *)(unaff_r7 + 0x24);
        iVar7 = unaff_r7 + 0x430;
        while( true ) {
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(iVar7 + 0xc),*(uint *)(iVar7 + 4) & 0xfffffffe);
          }
          if (iVar7 == iVar25) break;
          bVar2 = *(byte *)(iVar7 + -0xc);
          iVar7 = iVar7 + -0x10;
        }
        pbVar44 = (byte *)0x0;
        puVar8 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar8[4] = 0x14;
        *puVar8 = 0x10;
        uVar6 = uRam2cca677c;
        *(undefined4 *)(unaff_r7 + 0x135) = uRam2cca6780;
        *(undefined1 *)((int)puVar8 + 9) = 0;
        *(undefined1 *)(puVar8 + 3) = 0;
        *(undefined4 *)(unaff_r7 + 0x131) = uVar6;
        uVar3 = uRam2cca6790;
        uVar6 = uRam2cca6788;
        *(undefined4 *)(unaff_r7 + 0x145) = uRam2cca678c;
        *(undefined2 *)(unaff_r7 + 0x149) = uVar3;
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x141) = uVar6;
        *(undefined2 *)(iVar7 + 0x1b) = 0x100;
        *(undefined4 *)(iVar7 + 0x20) = 0x12;
        uVar6 = uRam2cca6794;
        *(undefined4 *)(unaff_r7 + 0x155) = uRam2cca6798;
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *(undefined1 *)(unaff_r7 + 0x159) = uRam2cca679c;
        *(undefined4 *)(unaff_r7 + 0x151) = uVar6;
        *(undefined4 *)(iVar7 + 0x30) = 0x12;
        uVar21 = uRam2cca67a4;
        uVar6 = uRam2cca67a0;
        *(undefined1 *)(iVar7 + 0x2c) = 2;
        *(undefined4 *)(unaff_r7 + 0x161) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x165) = uVar21;
        *(undefined1 *)(iVar7 + 0x2a) = 0;
        *(undefined1 *)(unaff_r7 + 0x169) = uRam2cca67a8;
        *(undefined4 *)(iVar7 + 0x40) = 10;
        uVar1 = uRam2cb40908;
        *(undefined4 *)(unaff_r7 + 0x171) = uRam2cb40904;
        *(undefined1 *)(unaff_r7 + 0x175) = uVar1;
        uVar3 = uRam2cb436e4;
        *(undefined4 *)(iVar7 + 0x50) = 6;
        pbVar12 = pbRam2013d104;
        *(undefined2 *)(unaff_r7 + 0x181) = uVar3;
        uVar1 = uRam2cb436e6;
        *(undefined1 *)(iVar7 + 0x3a) = 0;
        *(undefined1 *)(unaff_r7 + 0x183) = uVar1;
        *(undefined1 *)(iVar7 + 0x3c) = 3;
        *(undefined1 *)(iVar7 + 0x4c) = 4;
        *(undefined1 *)(iVar7 + 0x5c) = 5;
        *(undefined1 *)(iVar7 + 0x46) = 0;
        *(undefined1 *)(iVar7 + 0x54) = 0;
        if (pbVar12 != (byte *)0x0) {
          do {
            pbVar9 = pbRam2013d100 + (int)pbVar44 * 4;
            pbVar9[0] = 0;
            pbVar20 = pbRam2013d108;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9[3] = 0;
            pbVar44 = pbVar44 + 1;
          } while (pbVar12 != pbVar44);
          uRam2013d10c = 0;
          pbRam2013d108 = (byte *)0x0;
          if (pbVar20 != (byte *)0x0) {
            unaff_r6 = (byte *)0x5bd1e995;
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87e7ae:
            iVar7 = *(int *)(unaff_r7 + 0x28);
            pbVar12 = pbVar20 + 8;
            FUN_0c15daf8(pbVar12,iVar7);
            pbVar20[0x14] = *(byte *)(iVar7 + 0xc);
            if ((int)((uint)*pbVar12 << 0x1f) < 0) {
              uVar37 = *(uint *)(pbVar20 + 0xc);
              unaff_r5 = *(byte **)(pbVar20 + 0x10);
            }
            else {
              uVar37 = (uint)(*pbVar12 >> 1);
              unaff_r5 = pbVar20 + 9;
            }
            pbVar44 = *(byte **)pbVar20;
            uVar29 = uVar37;
            if (3 < uVar37) {
              uVar31 = uVar37 - 4;
              pbVar9 = unaff_r5;
              uVar26 = uVar37;
              do {
                pbVar15 = pbVar9 + 4;
                uVar26 = uVar26 * 0x5bd1e995 ^
                         (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995;
                pbVar9 = pbVar15;
              } while (pbVar15 != unaff_r5 + (uVar31 & 0xfffffffc) + 4);
              uVar29 = uVar37 & 3;
              uVar37 = uVar26;
              unaff_r5 = unaff_r5 + (uVar31 & 0xfffffffc) + 4;
            }
            if (uVar29 == 2) {
LAB_0c8829d4:
              uVar37 = uVar37 ^ (uint)unaff_r5[1] << 8;
LAB_0c87e81c:
              uVar37 = (uVar37 ^ *unaff_r5) * 0x5bd1e995;
            }
            else {
              if (uVar29 == 3) {
                uVar37 = uVar37 ^ (uint)unaff_r5[2] << 0x10;
                goto LAB_0c8829d4;
              }
              if (uVar29 == 1) goto LAB_0c87e81c;
            }
            uVar37 = (uVar37 ^ uVar37 >> 0xd) * 0x5bd1e995;
            pbVar15 = (byte *)(uVar37 ^ uVar37 >> 0xf);
            *(byte **)(pbVar20 + 4) = pbVar15;
            pbVar9 = pbRam2013d104;
            if (pbRam2013d104 != (byte *)0x0) {
              pbVar36 = pbRam2013d104 + -1;
              uVar37 = (uint)pbRam2013d104 & (uint)pbVar36;
              *(byte **)(unaff_r7 + 0x2c) = pbVar36;
              pbVar16 = pbRam2013d100;
              if (uVar37 == 0) {
                pbVar38 = (byte *)((uint)pbVar36 & (uint)pbVar15);
                puVar8 = *(undefined4 **)(pbRam2013d100 + (int)pbVar38 * 4);
                if (puVar8 == (undefined4 *)0x0) goto LAB_0c8832e2;
LAB_0c87e860:
                unaff_r5 = (byte *)*puVar8;
                if (unaff_r5 == (byte *)0x0) goto LAB_0c8832e2;
                *(byte **)(unaff_r7 + 0x20) = pbVar44;
                *(byte **)(unaff_r7 + 0x18) = pbVar36;
                *(byte **)(unaff_r7 + 0x1c) = pbVar20;
                *(uint *)(unaff_r7 + 0x24) = uVar37;
                *(byte **)(unaff_r7 + 0x10) = pbVar16;
                do {
                  pbVar44 = *(byte **)(unaff_r5 + 4);
                  if (pbVar15 == pbVar44) {
LAB_0c87e8a0:
                    uVar37 = (uint)unaff_r5[8];
                    pbVar44 = unaff_r5 + 8;
                    uVar29 = uVar37 & 1;
                    if ((unaff_r5[8] & 1) != 0) goto LAB_0c87e8ae;
LAB_0c881c16:
                    uVar37 = uVar37 >> 1;
                    if ((int)((uint)*pbVar12 << 0x1f) < 0) goto LAB_0c881ff2;
                    if (uVar37 != *pbVar12 >> 1) goto LAB_0c87e8d0;
                    pbVar44 = unaff_r5 + 9;
                    pbVar16 = pbVar20 + 9;
LAB_0c881c32:
                    if (uVar37 != 0) {
                      pbVar16 = pbVar16 + -1;
                      pbVar36 = pbVar44 + -1;
                      while( true ) {
                        pbVar36 = pbVar36 + 1;
                        pbVar16 = pbVar16 + 1;
                        if (*pbVar36 != *pbVar16) break;
                        if (pbVar44 + (uVar37 - (int)pbVar36) + -1 == (byte *)0x0)
                        goto LAB_0c881c54;
                      }
                      goto LAB_0c87e8d0;
                    }
LAB_0c881c54:
                    pbVar44 = *(byte **)(unaff_r7 + 0x20);
                    goto LAB_0c87ea8e;
                  }
                  if (*(int *)(unaff_r7 + 0x24) != 0) {
                    do {
                      if (pbVar9 <= pbVar44) {
                        pbVar44 = pbVar44 + -((int)pbVar9 * ((uint)pbVar44 / (uint)pbVar9));
                      }
                      if ((pbVar38 != pbVar44) ||
                         (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
                      goto LAB_0c87e8d6;
                      pbVar44 = *(byte **)(unaff_r5 + 4);
                    } while (pbVar15 != pbVar44);
                    goto LAB_0c87e8a0;
                  }
                  do {
                    if ((pbVar38 != (byte *)((uint)pbVar44 & *(uint *)(unaff_r7 + 0x2c))) ||
                       (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c87e8d6;
                    pbVar44 = *(byte **)(unaff_r5 + 4);
                  } while (pbVar15 != pbVar44);
                  uVar37 = (uint)unaff_r5[8];
                  pbVar44 = unaff_r5 + 8;
                  uVar29 = uVar37 & 1;
                  if ((unaff_r5[8] & 1) == 0) goto LAB_0c881c16;
LAB_0c87e8ae:
                  uVar37 = *(uint *)(pbVar44 + 4);
                  if ((int)((uint)*pbVar12 << 0x1f) < 0) {
LAB_0c881ff2:
                    if (*(uint *)(pbVar20 + 0xc) == uVar37) {
                      pbVar16 = *(byte **)(pbVar20 + 0x10);
                      if (uVar29 == 0) {
                        pbVar44 = pbVar44 + 1;
                        goto LAB_0c881c32;
                      }
                      uVar6 = *(undefined4 *)(pbVar44 + 8);
                      goto LAB_0c87e8c6;
                    }
                  }
                  else if (uVar37 == *pbVar12 >> 1) {
                    uVar6 = *(undefined4 *)(pbVar44 + 8);
                    pbVar16 = pbVar20 + 9;
LAB_0c87e8c6:
                    iVar7 = FUN_0c130b48(uVar6,pbVar16);
                    if (iVar7 == 0) goto LAB_0c881c54;
                  }
LAB_0c87e8d0:
                  unaff_r5 = *(byte **)unaff_r5;
                } while (unaff_r5 != (byte *)0x0);
LAB_0c87e8d6:
                pbVar20 = *(byte **)(unaff_r7 + 0x1c);
                pbVar44 = *(byte **)(unaff_r7 + 0x20);
                fVar42 = (float)(uRam2013d10c + 1);
                fVar41 = (float)pbVar9 * fRam2013d110;
                pbVar36 = *(byte **)(unaff_r7 + 0x18);
                uVar37 = *(uint *)(unaff_r7 + 0x24);
                pbVar16 = *(byte **)(unaff_r7 + 0x10);
                if (fVar42 != fVar41 && fVar42 < fVar41 == (NAN(fVar42) || NAN(fVar41)))
                goto LAB_0c87e90c;
LAB_0c87ea60:
                if (uVar37 == 0) goto LAB_0c882cfe;
                if (pbVar9 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)pbVar9 * ((uint)pbVar15 / (uint)pbVar9));
                }
                puVar8 = *(undefined4 **)(pbVar16 + (int)pbVar15 * 4);
                if (puVar8 == (undefined4 *)0x0) goto LAB_0c882d0e;
LAB_0c87ea7e:
                *(undefined4 *)pbVar20 = *puVar8;
                *puVar8 = pbVar20;
              }
              else {
                pbVar38 = pbVar15;
                if (pbVar9 <= pbVar15) {
                  pbVar38 = pbVar15 + -((int)pbVar9 * ((uint)pbVar15 / (uint)pbVar9));
                }
                puVar8 = *(undefined4 **)(pbRam2013d100 + (int)pbVar38 * 4);
                if (puVar8 != (undefined4 *)0x0) goto LAB_0c87e860;
LAB_0c8832e2:
                fVar42 = (float)(uRam2013d10c + 1);
                if (-1 < (int)((uint)((float)pbVar9 * fRam2013d110 < fVar42) << 0x1f))
                goto LAB_0c87ea60;
LAB_0c87e90c:
                pbVar12 = (byte *)((int)pbVar9 * 2);
                if (pbVar9 < (byte *)0x3) goto LAB_0c883312;
                fVar41 = (float)FPRoundInt(fVar42 / fRam2013d110,0x20,1,0);
                pbVar15 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
                if ((*(uint *)(unaff_r7 + 0x2c) & (uint)pbVar9) != 0) {
                  pbVar12 = pbVar12 + 1;
                }
                if (pbVar12 < pbVar15) {
                  pbVar12 = pbVar15;
                }
                if (pbVar12 != (byte *)0x1) goto LAB_0c87e940;
                pbVar12 = (byte *)0x2;
LAB_0c882c8c:
                fVar41 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
                pbVar15 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
                unaff_r5 = pbVar12;
                if (((byte *)0x2 < pbVar9) && (((uint)(pbVar9 + -1) & (uint)pbVar9) == 0)) {
                  if ((byte *)0x1 < pbVar15) {
                    pbVar15 = (byte *)(1 << (0x20U - LZCOUNT(pbVar15 + -1) & 0xff));
                    if (pbVar12 < pbVar15) goto LAB_0c883c24;
                    goto LAB_0c883c2a;
                  }
                  if (pbVar15 <= pbVar12) goto LAB_0c882cc8;
                  unaff_r5 = (byte *)0x1;
LAB_0c883c32:
                  *(byte **)(unaff_r7 + 0x2c) = pbVar20;
                  pbVar15 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
                  pbVar9 = pbRam2013d104;
                  pbVar12 = pbRam2013d100;
                  pbVar20 = *(byte **)(unaff_r7 + 0x2c);
                  bVar40 = pbRam2013d100 != (byte *)0x0;
                  pbRam2013d100 = pbVar15;
                  if (bVar40) {
                    *(byte **)(unaff_r7 + 0x2c) = pbVar20;
                    FUN_0c688864(pbVar12,(int)pbVar9 << 2);
                    pbVar20 = *(byte **)(unaff_r7 + 0x2c);
                  }
                  pbVar12 = pbRam2013d100;
                  pbRam2013d104 = unaff_r5;
                  pbVar12[0] = 0;
                  pbVar12[1] = 0;
                  pbVar12[2] = 0;
                  pbVar12[3] = 0;
                  if (unaff_r5 == (byte *)0x1) {
                    pbVar9 = pbRam2013d104;
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar15 = (byte *)0x0;
                      pbVar12 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8858c8:
                      pbVar16 = pbRam2013d108;
                      pbVar9 = pbRam2013d100 + ((uint)pbVar12 & (uint)pbVar15) * 4;
                      pbVar9[0] = 8;
                      pbVar9[1] = 0xd1;
                      pbVar9[2] = 0x13;
                      pbVar9[3] = 0x20;
                      uVar37 = (uint)pbVar12 & (uint)pbVar15;
                      pbVar12 = *(byte **)pbVar16;
                      while (pbVar36 = pbVar12, pbVar9 = pbRam2013d104, pbVar36 != (byte *)0x0) {
                        uVar29 = *(uint *)(pbVar36 + 4) & (uint)pbVar15;
                        if (uVar29 != uVar37) {
                          if (*(int *)(pbRam2013d100 + uVar29 * 4) == 0) {
                            *(byte **)(pbRam2013d100 + uVar29 * 4) = pbVar16;
                          }
                          else {
                            *(undefined4 *)pbVar16 = *(undefined4 *)pbVar36;
                            *(undefined4 *)pbVar36 = **(undefined4 **)(pbRam2013d100 + uVar29 * 4);
                            **(undefined4 **)(pbRam2013d100 + uVar29 * 4) = pbVar36;
                            pbVar36 = pbVar16;
                            uVar29 = uVar37;
                          }
                        }
                        uVar37 = uVar29;
                        pbVar16 = pbVar36;
                        pbVar12 = *(byte **)pbVar36;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar12 = pbRam2013d100 + iVar7;
                      pbVar12[0] = 0;
                      pbVar16 = pbRam2013d108;
                      pbVar12[1] = 0;
                      pbVar12[2] = 0;
                      pbVar12[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)unaff_r5 * 4 != iVar7);
                    pbVar9 = pbRam2013d104;
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar15 = unaff_r5 + -1;
                      pbVar12 = *(byte **)(pbRam2013d108 + 4);
                      if (((uint)pbVar15 & (uint)unaff_r5) == 0) goto LAB_0c8858c8;
                      if (unaff_r5 <= pbVar12) {
                        pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
                      }
                      pbVar9 = pbRam2013d100 + (int)pbVar12 * 4;
                      pbVar9[0] = 8;
                      pbVar9[1] = 0xd1;
                      pbVar9[2] = 0x13;
                      pbVar9[3] = 0x20;
LAB_0c883ca8:
                      pbVar36 = pbVar12;
                      pbVar15 = pbVar16;
                      pbVar16 = *(byte **)pbVar15;
                      pbVar9 = pbRam2013d104;
                      if (pbVar16 != (byte *)0x0) {
                        while( true ) {
                          pbVar12 = *(byte **)(pbVar16 + 4);
                          if (unaff_r5 <= pbVar12) {
                            pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
                          }
                          if (pbVar12 == pbVar36) goto LAB_0c883ca8;
                          if (*(int *)(pbRam2013d100 + (int)pbVar12 * 4) == 0) break;
                          *(undefined4 *)pbVar15 = *(undefined4 *)pbVar16;
                          *(undefined4 *)pbVar16 =
                               **(undefined4 **)(pbRam2013d100 + (int)pbVar12 * 4);
                          **(undefined4 **)(pbRam2013d100 + (int)pbVar12 * 4) = pbVar16;
                          pbVar16 = *(byte **)pbVar15;
                          pbVar9 = pbRam2013d104;
                          if (pbVar16 == (byte *)0x0) goto LAB_0c87ea52;
                        }
                        *(byte **)(pbRam2013d100 + (int)pbVar12 * 4) = pbVar15;
                        goto LAB_0c883ca8;
                      }
                    }
                  }
                  goto LAB_0c87ea52;
                }
                *(byte **)(unaff_r7 + 0x2c) = pbVar20;
                pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
                pbVar20 = *(byte **)(unaff_r7 + 0x2c);
                if (pbVar12 < pbVar15) {
LAB_0c883c24:
                  bVar40 = pbVar9 <= pbVar15;
                  unaff_r5 = pbVar15;
                  pbVar9 = pbRam2013d104;
                  if (bVar40) goto LAB_0c87ea52;
LAB_0c883c2a:
                  if (unaff_r5 < (byte *)0x40000000) goto LAB_0c883c32;
                  goto LAB_0c885a04;
                }
LAB_0c882cc8:
                pbVar15 = pbRam2013d104;
                pbVar9 = pbRam2013d100;
                if (pbVar12 != (byte *)0x0) goto LAB_0c883c2a;
                if (pbRam2013d100 == (byte *)0x0) {
                  pbVar16 = (byte *)0x0;
                  pbRam2013d100 = pbVar12;
                }
                else {
                  pbRam2013d100 = pbVar12;
                  *(byte **)(unaff_r7 + 0x2c) = pbVar20;
                  FUN_0c688864(pbVar9,(int)pbVar15 << 2);
                  pbVar20 = *(byte **)(unaff_r7 + 0x2c);
                  pbVar16 = pbRam2013d100;
                }
                pbVar9 = (byte *)0x0;
                pbVar36 = (byte *)0xffffffff;
                pbVar15 = *(byte **)(pbVar20 + 4);
                pbRam2013d104 = pbVar12;
LAB_0c882cfe:
                pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar36);
                puVar8 = *(undefined4 **)(pbVar16 + (int)pbVar15 * 4);
                uVar37 = 0;
                if (puVar8 != (undefined4 *)0x0) goto LAB_0c87ea7e;
LAB_0c882d0e:
                *(byte **)pbVar20 = pbRam2013d108;
                pbVar12 = pbRam2013d100 + (int)pbVar15 * 4;
                pbRam2013d108 = pbVar20;
                pbVar12[0] = 8;
                pbVar12[1] = 0xd1;
                pbVar12[2] = 0x13;
                pbVar12[3] = 0x20;
                if (*(int *)pbVar20 != 0) {
                  pbVar12 = *(byte **)(*(int *)pbVar20 + 4);
                  if (uVar37 == 0) {
                    pbVar12 = (byte *)((uint)pbVar12 & (uint)pbVar36);
                  }
                  else if (pbVar9 <= pbVar12) {
                    pbVar12 = pbVar12 + -((int)pbVar9 * ((uint)pbVar12 / (uint)pbVar9));
                  }
                  *(byte **)(pbRam2013d100 + (int)pbVar12 * 4) = pbVar20;
                }
              }
              uRam2013d10c = uRam2013d10c + 1;
LAB_0c87ea8e:
              iVar7 = *(int *)(unaff_r7 + 0x28) + 0x10;
              *(int *)(unaff_r7 + 0x28) = iVar7;
              if (pbVar44 == (byte *)0x0) {
                if (iVar7 == unaff_r7 + 400) goto LAB_0c87eae8;
                goto LAB_0c87eee0;
              }
              pbVar20 = pbVar44;
              if (iVar7 == unaff_r7 + 400) goto code_r0x0c87eaa6;
              goto LAB_0c87e7ae;
            }
            fVar41 = fRam2013d110 * 0.0;
            fVar42 = (float)(uRam2013d10c + 1);
            if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
              pbVar15 = (byte *)0x1;
            }
            else {
              pbVar12 = (byte *)0x0;
LAB_0c883312:
              pbVar15 = pbVar12 + 1;
            }
            fVar41 = (float)FPRoundInt(fVar42 / fRam2013d110,0x20,1,0);
            pbVar12 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (pbVar12 < pbVar15) {
              pbVar12 = pbVar15;
            }
            if (pbVar12 == (byte *)0x1) {
              if ((byte *)0x1 < pbVar9) {
                pbVar12 = (byte *)0x2;
                goto LAB_0c882c86;
              }
              *(byte **)(unaff_r7 + 0x2c) = pbVar20;
              pbVar9 = (byte *)FUN_0c689664(8);
              pbVar20 = *(byte **)(unaff_r7 + 0x2c);
              if (pbRam2013d100 != (byte *)0x0) {
                pbVar12 = (byte *)0x2;
                pbVar15 = pbRam2013d100;
                pbRam2013d100 = pbVar9;
                goto LAB_0c87e96c;
              }
              pbVar12 = (byte *)0x2;
              pbRam2013d100 = pbVar9;
              pbVar9[0] = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              pbRam2013d104 = (byte *)0x2;
LAB_0c87e98c:
              iVar7 = 4;
              do {
                pbVar9 = pbRam2013d100 + iVar7;
                pbVar9[0] = 0;
                pbVar15 = pbRam2013d108;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)pbVar12 * 4);
              pbVar9 = pbRam2013d104;
              if (pbRam2013d108 != (byte *)0x0) {
                pbVar16 = pbVar12 + -1;
                pbVar9 = *(byte **)(pbRam2013d108 + 4);
                if (((uint)pbVar16 & (uint)pbVar12) == 0) goto LAB_0c8842ac;
                if (pbVar12 <= pbVar9) {
                  pbVar9 = pbVar9 + -((int)pbVar12 * ((uint)pbVar9 / (uint)pbVar12));
                }
                pbVar16 = pbRam2013d100 + (int)pbVar9 * 4;
                pbVar16[0] = 8;
                pbVar16[1] = 0xd1;
                pbVar16[2] = 0x13;
                pbVar16[3] = 0x20;
LAB_0c87e9cc:
                pbVar36 = pbVar9;
                pbVar16 = pbVar15;
                pbVar15 = *(byte **)pbVar16;
                pbVar9 = pbRam2013d104;
                if (pbVar15 != (byte *)0x0) {
                  while( true ) {
                    pbVar9 = *(byte **)(pbVar15 + 4);
                    if (pbVar12 <= pbVar9) {
                      pbVar9 = pbVar9 + -((int)pbVar12 * ((uint)pbVar9 / (uint)pbVar12));
                    }
                    if (pbVar9 == pbVar36) goto LAB_0c87e9cc;
                    if (*(int *)(pbRam2013d100 + (int)pbVar9 * 4) == 0) break;
                    *(undefined4 *)pbVar16 = *(undefined4 *)pbVar15;
                    *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d100 + (int)pbVar9 * 4);
                    **(undefined4 **)(pbRam2013d100 + (int)pbVar9 * 4) = pbVar15;
                    pbVar15 = *(byte **)pbVar16;
                    pbVar9 = pbRam2013d104;
                    if (pbVar15 == (byte *)0x0) goto LAB_0c87ea52;
                  }
                  *(byte **)(pbRam2013d100 + (int)pbVar9 * 4) = pbVar16;
                  goto LAB_0c87e9cc;
                }
              }
            }
            else {
LAB_0c87e940:
              if (((uint)(pbVar12 + -1) & (uint)pbVar12) != 0) {
                *(byte **)(unaff_r7 + 0x2c) = pbVar20;
                pbVar12 = (byte *)FUN_0c14b6ec(pbVar12);
                pbVar20 = *(byte **)(unaff_r7 + 0x2c);
                pbVar9 = pbRam2013d104;
              }
              if (pbVar9 < pbVar12) {
                *(byte **)(unaff_r7 + 0x2c) = pbVar20;
                if (pbVar12 < (byte *)0x40000000) {
                  pbVar9 = (byte *)FUN_0c689664((int)pbVar12 << 2);
                  pbVar20 = *(byte **)(unaff_r7 + 0x2c);
                  bVar40 = pbRam2013d100 != (byte *)0x0;
                  pbVar15 = pbRam2013d100;
                  pbRam2013d100 = pbVar9;
                  if (bVar40) {
LAB_0c87e96c:
                    pbVar9 = pbRam2013d104;
                    *(byte **)(unaff_r7 + 0x2c) = pbVar20;
                    FUN_0c688864(pbVar15,(int)pbVar9 << 2);
                    pbVar20 = *(byte **)(unaff_r7 + 0x2c);
                  }
                  pbVar9 = pbRam2013d100;
                  pbRam2013d104 = pbVar12;
                  pbVar9[0] = 0;
                  pbVar9[1] = 0;
                  pbVar9[2] = 0;
                  pbVar9[3] = 0;
                  if (pbVar12 != (byte *)0x1) goto LAB_0c87e98c;
                  pbVar9 = pbRam2013d104;
                  if (pbRam2013d108 != (byte *)0x0) {
                    pbVar16 = (byte *)0x0;
                    pbVar9 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8842ac:
                    pbVar15 = pbRam2013d108;
                    pbVar12 = pbRam2013d100 + ((uint)pbVar9 & (uint)pbVar16) * 4;
                    pbVar12[0] = 8;
                    pbVar12[1] = 0xd1;
                    pbVar12[2] = 0x13;
                    pbVar12[3] = 0x20;
                    uVar37 = (uint)pbVar9 & (uint)pbVar16;
                    pbVar12 = *(byte **)pbVar15;
                    while (pbVar36 = pbVar12, pbVar9 = pbRam2013d104, pbVar36 != (byte *)0x0) {
                      uVar29 = *(uint *)(pbVar36 + 4) & (uint)pbVar16;
                      if (uVar29 != uVar37) {
                        if (*(int *)(pbRam2013d100 + uVar29 * 4) == 0) {
                          *(byte **)(pbRam2013d100 + uVar29 * 4) = pbVar15;
                        }
                        else {
                          *(undefined4 *)pbVar15 = *(undefined4 *)pbVar36;
                          *(undefined4 *)pbVar36 = **(undefined4 **)(pbRam2013d100 + uVar29 * 4);
                          **(undefined4 **)(pbRam2013d100 + uVar29 * 4) = pbVar36;
                          pbVar36 = pbVar15;
                          uVar29 = uVar37;
                        }
                      }
                      uVar37 = uVar29;
                      pbVar15 = pbVar36;
                      pbVar12 = *(byte **)pbVar36;
                    }
                  }
                  goto LAB_0c87ea52;
                }
                goto LAB_0c885a04;
              }
LAB_0c882c86:
              if (pbVar12 < pbVar9) goto LAB_0c882c8c;
            }
LAB_0c87ea52:
            pbVar36 = pbVar9 + -1;
            pbVar15 = *(byte **)(pbVar20 + 4);
            uVar37 = (uint)pbVar9 & (uint)pbVar36;
            pbVar16 = pbRam2013d100;
            goto LAB_0c87ea60;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87eee0:
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
        pbVar12 = *(byte **)(unaff_r7 + 0x2c);
        if (-1 < (int)((uint)pbVar12[-1] << 0x1f)) goto LAB_0c87f07e;
LAB_0c87eef6:
        uVar29 = *(uint *)(pbVar12 + 3);
        pbVar12 = *(byte **)(pbVar12 + 7);
        uVar37 = uVar29;
        pbVar44 = pbVar12;
        if (uVar29 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
        pbVar44 = pbVar12 + (uVar29 - 4 & 0xfffffffc) + 4;
        pbVar9 = pbVar12;
        uVar26 = uVar29;
        do {
          pbVar20 = pbVar9 + 4;
          uVar26 = uVar26 * 0x5bd1e995 ^
                   (*(int *)pbVar9 * 0x5bd1e995 ^ (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar9 = pbVar20;
        } while (pbVar20 != pbVar44);
        uVar37 = uVar29 & 3;
        if (uVar37 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
        if (uVar37 == 3) {
          uVar26 = uVar26 ^ (uint)pbVar44[2] << 0x10 ^ (uint)pbVar44[1] << 8;
        }
        else if (uVar37 != 1) goto LAB_0c87ef4a;
        do {
          uVar26 = (uVar26 ^ *pbVar44) * 0x5bd1e995;
LAB_0c87ef4a:
          unaff_r5 = pbRam2013d104;
          uVar37 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
          pbVar44 = (byte *)(uVar37 ^ uVar37 >> 0xf);
          if (pbRam2013d104 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
          }
          else {
            pbVar9 = pbRam2013d104 + -1;
            uVar37 = (uint)pbRam2013d104 & (uint)pbVar9;
            *(byte **)(unaff_r7 + 0x18) = pbVar9;
            *(uint *)(unaff_r7 + 0x20) = uVar37;
            if (uVar37 == 0) {
              pbVar9 = (byte *)((uint)pbVar44 & (uint)pbVar9);
            }
            else {
              pbVar9 = pbVar44;
              if (unaff_r5 <= pbVar44) {
                pbVar9 = pbVar44 + -((int)unaff_r5 * ((uint)pbVar44 / (uint)unaff_r5));
              }
            }
            piVar13 = *(int **)(pbRam2013d100 + (int)pbVar9 * 4);
            *(int *)(unaff_r7 + 0x24) = (int)pbVar9 << 2;
            if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x1c) = pbVar12;
              do {
                pbVar12 = (byte *)piVar13[1];
                if (pbVar44 != pbVar12) {
                  if (*(int *)(unaff_r7 + 0x20) == 0) {
                    do {
                      if ((pbVar9 != (byte *)((uint)pbVar12 & *(uint *)(unaff_r7 + 0x18))) ||
                         (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c87efdc;
                      pbVar12 = (byte *)piVar13[1];
                    } while (pbVar44 != pbVar12);
                  }
                  else {
                    do {
                      if (unaff_r5 <= pbVar12) {
                        pbVar12 = pbVar12 + -((int)unaff_r5 * ((uint)pbVar12 / (uint)unaff_r5));
                      }
                      if ((pbVar9 != pbVar12) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                      goto LAB_0c87efdc;
                      pbVar12 = (byte *)piVar13[1];
                    } while (pbVar44 != pbVar12);
                  }
                }
                bVar2 = *(byte *)(piVar13 + 2);
                if ((int)((uint)bVar2 << 0x1f) < 0) {
                  if ((piVar13[3] == uVar29) &&
                     (iVar7 = FUN_0c130b48(piVar13[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar29),
                     iVar7 == 0)) goto LAB_0c87f05c;
                }
                else if (uVar29 == bVar2 >> 1) {
                  if (uVar29 == 0) goto LAB_0c87f05c;
                  pcVar18 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
                  piVar33 = piVar13 + 2;
                  while( true ) {
                    piVar33 = (int *)((int)piVar33 + 1);
                    pcVar18 = pcVar18 + 1;
                    if (*(char *)piVar33 != *pcVar18) break;
                    if ((char *)((int)(piVar13 + 2) + ((uint)(bVar2 >> 1) - (int)piVar33)) ==
                        (char *)0x0) goto LAB_0c87f05c;
                  }
                }
                piVar13 = (int *)*piVar13;
              } while (piVar13 != (int *)0x0);
            }
          }
LAB_0c87efdc:
          pbVar12 = (byte *)FUN_0c689664(0x18);
          unaff_r6 = pbVar12 + 8;
          if (unaff_r6 != (byte *)0x0) {
            iVar7 = *(int *)(unaff_r7 + 0x2c);
            if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
              uVar37 = *(uint *)(iVar7 + 3);
              uVar6 = *(undefined4 *)(iVar7 + 7);
              if (uVar37 < 0xb) {
                pbVar12[8] = (byte)(uVar37 << 1);
                pbVar9 = pbVar12 + 9;
              }
              else {
                *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
                if (0xffffffef < uVar37) goto LAB_0c885a04;
                uVar29 = uVar37 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x20) = uVar29;
                pbVar9 = (byte *)FUN_0c689664(uVar29);
                uVar29 = *(uint *)(unaff_r7 + 0x20);
                *(byte **)(pbVar12 + 0x10) = pbVar9;
                *(uint *)(pbVar12 + 8) = uVar29 | 1;
                uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
                *(uint *)(pbVar12 + 0xc) = uVar37;
              }
              func_0x0c4c7d80(pbVar9,uVar6,uVar37 + 1);
            }
            else {
              uVar6 = *(undefined4 *)(iVar7 + 3);
              uVar21 = *(undefined4 *)(iVar7 + 7);
              *(undefined4 *)unaff_r6 = *(undefined4 *)(iVar7 + -1);
              *(undefined4 *)(pbVar12 + 0xc) = uVar6;
              *(undefined4 *)(pbVar12 + 0x10) = uVar21;
            }
            pbVar12[0x14] = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
          }
          fVar41 = fRam2013d110;
          fVar43 = (float)(uRam2013d10c + 1);
          fVar42 = (float)unaff_r5 * fRam2013d110;
          *(byte **)(pbVar12 + 4) = pbVar44;
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
            if (unaff_r5 == (byte *)0x0) {
              pbVar9 = (byte *)0x1;
              goto LAB_0c87f64a;
            }
            iVar7 = *(int *)(unaff_r7 + 0x24);
            pbVar9 = pbRam2013d100;
LAB_0c87f044:
            puVar8 = *(undefined4 **)(pbVar9 + iVar7);
            if (puVar8 != (undefined4 *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
            *(byte **)pbVar12 = pbRam2013d108;
            pbVar9 = pbVar9 + *(int *)(unaff_r7 + 0x24);
            pbRam2013d108 = pbVar12;
            pbVar9[0] = 8;
            pbVar9[1] = 0xd1;
            pbVar9[2] = 0x13;
            pbVar9[3] = 0x20;
            if (*(int *)pbVar12 != 0) {
              pbVar44 = *(byte **)(*(int *)pbVar12 + 4);
              if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
                pbVar44 = (byte *)((uint)pbVar44 & (uint)(unaff_r5 + -1));
              }
              else if (unaff_r5 <= pbVar44) {
                pbVar44 = pbVar44 + -((int)unaff_r5 * ((uint)pbVar44 / (uint)unaff_r5));
              }
              *(byte **)(pbRam2013d100 + (int)pbVar44 * 4) = pbVar12;
            }
          }
          else {
            pbVar9 = (byte *)((int)unaff_r5 * 2);
            if (unaff_r5 < (byte *)0x3) {
              pbVar9 = pbVar9 + 1;
            }
            else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
              pbVar9 = pbVar9 + 1;
            }
LAB_0c87f64a:
            fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
            unaff_r6 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (unaff_r6 < pbVar9) {
              unaff_r6 = pbVar9;
            }
            if (unaff_r6 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d104) {
                unaff_r6 = (byte *)0x2;
                goto LAB_0c88040e;
              }
              pbVar9 = (byte *)FUN_0c689664(8);
              if (pbRam2013d100 != (byte *)0x0) {
                unaff_r6 = (byte *)0x2;
                pbVar20 = pbRam2013d100;
                pbRam2013d100 = pbVar9;
                goto LAB_0c87f694;
              }
              unaff_r6 = (byte *)0x2;
              pbRam2013d100 = pbVar9;
              pbVar9[0] = 0;
              pbVar9[1] = 0;
              pbVar9[2] = 0;
              pbVar9[3] = 0;
              pbRam2013d104 = (byte *)0x2;
LAB_0c87f6b0:
              iVar7 = 4;
              do {
                pbVar9 = pbRam2013d100 + iVar7;
                pbVar9[0] = 0;
                pbVar15 = pbRam2013d108;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r6 * 4 - iVar7 != 0);
              if (pbRam2013d108 != (byte *)0x0) {
                pbVar20 = unaff_r6 + -1;
                pbVar9 = *(byte **)(pbRam2013d108 + 4);
                if (((uint)pbVar20 & (uint)unaff_r6) != 0) {
                  if (unaff_r6 <= pbVar9) {
                    pbVar9 = pbVar9 + -((int)unaff_r6 * ((uint)pbVar9 / (uint)unaff_r6));
                  }
                  pbVar20 = pbRam2013d100 + (int)pbVar9 * 4;
                  pbVar20[0] = 8;
                  pbVar20[1] = 0xd1;
                  pbVar20[2] = 0x13;
                  pbVar20[3] = 0x20;
                  pbVar20 = *(byte **)pbVar15;
joined_r0x0c87f6ee:
                  if (pbVar20 != (byte *)0x0) {
                    do {
                      pbVar16 = pbVar20;
                      pbVar36 = *(byte **)(pbVar16 + 4);
                      if (unaff_r6 <= pbVar36) {
                        pbVar36 = pbVar36 + -((int)unaff_r6 * ((uint)pbVar36 / (uint)unaff_r6));
                      }
                      if (pbVar36 != pbVar9) {
                        if (*(int *)(pbRam2013d100 + (int)pbVar36 * 4) != 0) goto code_r0x0c87f712;
                        *(byte **)(pbRam2013d100 + (int)pbVar36 * 4) = pbVar15;
                      }
                      pbVar20 = *(byte **)pbVar16;
                      pbVar15 = pbVar16;
                      pbVar9 = pbVar36;
                      if (*(byte **)pbVar16 == (byte *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c87f752;
                }
LAB_0c8812ae:
                pbVar16 = pbRam2013d108;
                pbVar15 = pbRam2013d100 + ((uint)pbVar9 & (uint)pbVar20) * 4;
                pbVar15[0] = 8;
                pbVar15[1] = 0xd1;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar37 = (uint)pbVar9 & (uint)pbVar20;
                pbVar9 = *(byte **)pbVar16;
                while (pbVar15 = pbVar9, pbVar15 != (byte *)0x0) {
                  uVar29 = *(uint *)(pbVar15 + 4) & (uint)pbVar20;
                  if (uVar29 != uVar37) {
                    if (*(int *)(pbRam2013d100 + uVar29 * 4) == 0) {
                      *(byte **)(pbRam2013d100 + uVar29 * 4) = pbVar16;
                    }
                    else {
                      *(undefined4 *)pbVar16 = *(undefined4 *)pbVar15;
                      *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d100 + uVar29 * 4);
                      **(undefined4 **)(pbRam2013d100 + uVar29 * 4) = pbVar15;
                      pbVar15 = pbVar16;
                      uVar29 = uVar37;
                    }
                  }
                  uVar37 = uVar29;
                  pbVar16 = pbVar15;
                  pbVar9 = *(byte **)pbVar15;
                }
              }
            }
            else {
              if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
                unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
              }
              if (pbRam2013d104 < unaff_r6) {
                unaff_r5 = pbRam2013d104;
                if ((byte *)0x3fffffff < unaff_r6) goto LAB_0c885a04;
                pbVar9 = (byte *)FUN_0c689664((int)unaff_r6 << 2);
                bVar40 = pbRam2013d100 != (byte *)0x0;
                pbVar20 = pbRam2013d100;
                pbRam2013d100 = pbVar9;
                if (bVar40) {
LAB_0c87f694:
                  FUN_0c688864(pbVar20,(int)pbRam2013d104 << 2);
                }
                pbVar20 = (byte *)0x0;
                pbVar9 = pbRam2013d100;
                pbRam2013d104 = unaff_r6;
                pbVar9[0] = 0;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                if (unaff_r6 != (byte *)0x1) goto LAB_0c87f6b0;
                if (pbRam2013d108 != (byte *)0x0) {
                  pbVar9 = *(byte **)(pbRam2013d108 + 4);
                  goto LAB_0c8812ae;
                }
              }
              else {
LAB_0c88040e:
                unaff_r5 = pbRam2013d104;
                if (unaff_r6 < pbRam2013d104) {
                  fVar41 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
                  pbVar20 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
                  pbVar9 = unaff_r6;
                  if ((pbRam2013d104 < (byte *)0x3) ||
                     (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) != 0)) {
                    pbVar20 = (byte *)FUN_0c14b6ec();
                    if (unaff_r6 < pbVar20) {
LAB_0c88052e:
                      pbVar9 = pbVar20;
                      if (unaff_r5 <= pbVar20) goto LAB_0c87f752;
                    }
                    else {
LAB_0c881a12:
                      pbVar20 = pbRam2013d100;
                      if (unaff_r6 == (byte *)0x0) {
                        if (pbRam2013d100 == (byte *)0x0) {
                          pbVar9 = (byte *)0x0;
                          pbRam2013d100 = unaff_r6;
                        }
                        else {
                          pbRam2013d100 = unaff_r6;
                          FUN_0c688864(pbVar20,(int)pbRam2013d104 << 2);
                          pbVar9 = pbRam2013d100;
                        }
                        iVar7 = (int)pbVar44 << 2;
                        unaff_r5 = (byte *)0x0;
                        pbRam2013d104 = unaff_r6;
                        *(int *)(unaff_r7 + 0x24) = iVar7;
                        goto LAB_0c87f044;
                      }
                    }
LAB_0c880458:
                    if ((byte *)0x3fffffff < pbVar9) goto LAB_0c885a04;
                  }
                  else {
                    if ((byte *)0x1 < pbVar20) {
                      pbVar20 = (byte *)(1 << (0x20U - LZCOUNT(pbVar20 + -1) & 0xff));
                      if (unaff_r6 < pbVar20) goto LAB_0c88052e;
                      goto LAB_0c880458;
                    }
                    if (pbVar20 <= unaff_r6) goto LAB_0c881a12;
                    pbVar9 = (byte *)0x1;
                  }
                  pbVar15 = (byte *)FUN_0c689664((int)pbVar9 * 4);
                  pbVar20 = pbRam2013d100;
                  bVar40 = pbRam2013d100 != (byte *)0x0;
                  pbRam2013d100 = pbVar15;
                  if (bVar40) {
                    FUN_0c688864(pbVar20,(int)pbRam2013d104 << 2);
                  }
                  pbVar15 = (byte *)0x0;
                  pbVar20 = pbRam2013d100;
                  pbRam2013d104 = pbVar9;
                  pbVar20[0] = 0;
                  pbVar20[1] = 0;
                  pbVar20[2] = 0;
                  pbVar20[3] = 0;
                  if (pbVar9 == (byte *)0x1) {
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar20 = *(byte **)(pbRam2013d108 + 4);
LAB_0c88535a:
                      pbVar16 = pbRam2013d108;
                      pbVar9 = pbRam2013d100 + ((uint)pbVar20 & (uint)pbVar15) * 4;
                      pbVar9[0] = 8;
                      pbVar9[1] = 0xd1;
                      pbVar9[2] = 0x13;
                      pbVar9[3] = 0x20;
                      uVar37 = (uint)pbVar20 & (uint)pbVar15;
                      pbVar9 = *(byte **)pbVar16;
                      while (pbVar20 = pbVar9, pbVar20 != (byte *)0x0) {
                        uVar29 = *(uint *)(pbVar20 + 4) & (uint)pbVar15;
                        if (uVar29 != uVar37) {
                          if (*(int *)(pbRam2013d100 + uVar29 * 4) == 0) {
                            *(byte **)(pbRam2013d100 + uVar29 * 4) = pbVar16;
                          }
                          else {
                            *(undefined4 *)pbVar16 = *(undefined4 *)pbVar20;
                            *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d100 + uVar29 * 4);
                            **(undefined4 **)(pbRam2013d100 + uVar29 * 4) = pbVar20;
                            pbVar20 = pbVar16;
                            uVar29 = uVar37;
                          }
                        }
                        uVar37 = uVar29;
                        pbVar16 = pbVar20;
                        pbVar9 = *(byte **)pbVar20;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar20 = pbRam2013d100 + iVar7;
                      pbVar20[0] = 0;
                      pbVar16 = pbRam2013d108;
                      pbVar20[1] = 0;
                      pbVar20[2] = 0;
                      pbVar20[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)pbVar9 * 4 != iVar7);
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar15 = pbVar9 + -1;
                      pbVar20 = *(byte **)(pbRam2013d108 + 4);
                      if (((uint)pbVar15 & (uint)pbVar9) == 0) goto LAB_0c88535a;
                      if (pbVar9 <= pbVar20) {
                        pbVar20 = pbVar20 + -((int)pbVar9 * ((uint)pbVar20 / (uint)pbVar9));
                      }
                      pbVar15 = pbRam2013d100 + (int)pbVar20 * 4;
                      pbVar15[0] = 8;
                      pbVar15[1] = 0xd1;
                      pbVar15[2] = 0x13;
                      pbVar15[3] = 0x20;
LAB_0c8804d4:
                      pbVar36 = pbVar20;
                      pbVar15 = pbVar16;
                      pbVar16 = *(byte **)pbVar15;
                      if (pbVar16 != (byte *)0x0) {
                        while( true ) {
                          pbVar20 = *(byte **)(pbVar16 + 4);
                          if (pbVar9 <= pbVar20) {
                            pbVar20 = pbVar20 + -((int)pbVar9 * ((uint)pbVar20 / (uint)pbVar9));
                          }
                          if (pbVar20 == pbVar36) goto LAB_0c8804d4;
                          if (*(int *)(pbRam2013d100 + (int)pbVar20 * 4) == 0) break;
                          *(undefined4 *)pbVar15 = *(undefined4 *)pbVar16;
                          *(undefined4 *)pbVar16 =
                               **(undefined4 **)(pbRam2013d100 + (int)pbVar20 * 4);
                          **(undefined4 **)(pbRam2013d100 + (int)pbVar20 * 4) = pbVar16;
                          pbVar16 = *(byte **)pbVar15;
                          if (pbVar16 == (byte *)0x0) goto LAB_0c87f752;
                        }
                        *(byte **)(pbRam2013d100 + (int)pbVar20 * 4) = pbVar15;
                        goto LAB_0c8804d4;
                      }
                    }
                  }
                }
              }
            }
LAB_0c87f752:
            unaff_r5 = pbRam2013d104;
            pbVar9 = pbRam2013d100;
            if (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) == 0) {
              pbVar44 = (byte *)((uint)pbVar44 & (uint)(pbRam2013d104 + -1));
LAB_0c8800fa:
              iVar7 = (int)pbVar44 << 2;
              *(int *)(unaff_r7 + 0x24) = iVar7;
              goto LAB_0c87f044;
            }
            if (pbVar44 < pbRam2013d104) goto LAB_0c8800fa;
            iVar7 = ((int)pbVar44 - (int)pbRam2013d104 * ((uint)pbVar44 / (uint)pbRam2013d104)) * 4;
            *(int *)(unaff_r7 + 0x24) = iVar7;
            puVar8 = *(undefined4 **)(pbVar9 + iVar7);
            if (puVar8 == (undefined4 *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
            *(undefined4 *)pbVar12 = *puVar8;
            *puVar8 = pbVar12;
          }
          uRam2013d10c = uRam2013d10c + 1;
LAB_0c87f05c:
          iVar7 = *(int *)(unaff_r7 + 0x28) + 0x10;
          *(int *)(unaff_r7 + 0x28) = iVar7;
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
          if (iVar7 == unaff_r7 + 400) goto LAB_0c87eae8;
          pbVar12 = *(byte **)(unaff_r7 + 0x2c);
          if ((int)((uint)pbVar12[-1] << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
          uVar29 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
          uVar37 = uVar29;
          pbVar44 = pbVar12;
          if (3 < uVar29) goto LAB_0c87ef04;
LAB_0c87f08c:
          uVar26 = uVar37;
          uVar29 = uVar37;
          pbVar12 = pbVar44;
          if (uVar37 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
          uVar26 = uVar26 ^ (uint)pbVar44[1] << 8;
        } while( true );
      }
      goto LAB_0c87ed92;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x24);
LAB_0c87ed92:
  unaff_r5 = pbRam2013d118;
  puVar8 = *(undefined4 **)(unaff_r7 + 0x28) + 4;
  *(undefined4 **)(unaff_r7 + 0x2c) = puVar8;
  unaff_r6 = (byte *)**(undefined4 **)(unaff_r7 + 0x28);
  do {
    pbVar44 = unaff_r5;
    if (unaff_r5 != (byte *)0x0) {
      pbVar9 = unaff_r5 + -1;
      if (((uint)unaff_r5 & (uint)pbVar9) == 0) {
        pbVar20 = (byte *)((uint)unaff_r6 & (uint)pbVar9);
      }
      else {
        pbVar20 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar20 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      pbVar44 = (byte *)((int)pbVar20 << 2);
      if ((*(int **)(pbRam2013d114 + (int)pbVar20 * 4) != (int *)0x0) &&
         (piVar13 = (int *)**(int **)(pbRam2013d114 + (int)pbVar20 * 4), piVar13 != (int *)0x0)) {
        if (((uint)unaff_r5 & (uint)pbVar9) == 0) {
          do {
            if (unaff_r6 == (byte *)piVar13[1]) {
              if (unaff_r6 == (byte *)piVar13[2]) {
                puVar10 = *(uint **)(unaff_r7 + 0x2c);
                unaff_r5 = pbRam2013d118;
                goto joined_r0x0c87eed6;
              }
            }
            else if ((byte *)((uint)piVar13[1] & (uint)pbVar9) != pbVar20) break;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            pbVar9 = (byte *)piVar13[1];
            if (unaff_r6 == pbVar9) {
              if (unaff_r6 == (byte *)piVar13[2]) {
                puVar10 = *(uint **)(unaff_r7 + 0x2c);
                unaff_r5 = pbRam2013d118;
                goto joined_r0x0c87eed6;
              }
            }
            else {
              if (unaff_r5 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)unaff_r5 * ((uint)pbVar9 / (uint)unaff_r5));
              }
              if (pbVar20 != pbVar9) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    pbVar9 = (byte *)FUN_0c689664(0x18);
    if (pbVar9 + 8 != (byte *)0x0) {
      *(undefined4 *)(pbVar9 + 8) = puVar8[-4];
      if ((int)((uint)*(byte *)(puVar8 + -3) << 0x1f) < 0) {
        uVar37 = puVar8[-2];
        *(undefined4 *)(unaff_r7 + 0x28) = puVar8[-1];
        if (uVar37 < 0xb) {
          pbVar9[0xc] = (byte)(uVar37 << 1);
          pbVar20 = pbVar9 + 0xd;
        }
        else {
          *(byte **)(unaff_r7 + 0x18) = pbVar9 + 8;
          if (0xffffffef < uVar37) goto LAB_0c885a04;
          uVar29 = uVar37 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar37;
          *(uint *)(unaff_r7 + 0x20) = uVar29;
          pbVar20 = (byte *)FUN_0c689664(uVar29);
          uVar29 = *(uint *)(unaff_r7 + 0x20);
          iVar7 = *(int *)(unaff_r7 + 0x18);
          uVar37 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar7 + 8) = uVar37;
          *(byte **)(iVar7 + 0xc) = pbVar20;
          *(uint *)(iVar7 + 4) = uVar29 | 1;
        }
        func_0x0c4c7d80(pbVar20,*(undefined4 *)(unaff_r7 + 0x28),uVar37 + 1);
      }
      else {
        uVar21 = puVar8[-1];
        uVar6 = puVar8[-2];
        *(undefined4 *)(pbVar9 + 0xc) = puVar8[-3];
        *(undefined4 *)(pbVar9 + 0x10) = uVar6;
        *(undefined4 *)(pbVar9 + 0x14) = uVar21;
      }
    }
    pbVar9[0] = 0;
    fVar41 = fRam2013d124;
    pbVar9[1] = 0;
    pbVar9[2] = 0;
    pbVar9[3] = 0;
    fVar43 = (float)(uRam2013d120 + 1);
    fVar42 = (float)unaff_r5 * fRam2013d124;
    *(byte **)(pbVar9 + 4) = unaff_r6;
    if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
      pbVar20 = pbRam2013d114;
      if (unaff_r5 == (byte *)0x0) {
        pbVar44 = (byte *)0x1;
        goto LAB_0c87ff8a;
      }
LAB_0c87ee8e:
      puVar19 = *(undefined4 **)(pbVar20 + (int)pbVar44);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c87ee98;
LAB_0c880084:
      pbVar15 = pbVar9;
      *(byte **)pbVar9 = pbRam2013d11c;
      pbRam2013d11c = pbVar15;
      pbVar20 = pbVar20 + (int)pbVar44;
      pbVar20[0] = 0x1c;
      pbVar20[1] = 0xd1;
      pbVar20[2] = 0x13;
      pbVar20[3] = 0x20;
      if (*(int *)pbVar9 != 0) {
        pbVar44 = *(byte **)(*(int *)pbVar9 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar44 = (byte *)((uint)pbVar44 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar44) {
          pbVar44 = pbVar44 + -((int)unaff_r5 * ((uint)pbVar44 / (uint)unaff_r5));
        }
        *(byte **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar9;
      }
    }
    else {
      pbVar44 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar44 = pbVar44 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar44 = pbVar44 + 1;
      }
LAB_0c87ff8a:
      fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (pbVar15 < pbVar44) {
        pbVar15 = pbVar44;
      }
      if (pbVar15 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d118) {
          pbVar15 = (byte *)0x2;
          goto LAB_0c8807b8;
        }
        pbVar44 = (byte *)FUN_0c689664(8);
        if (pbRam2013d114 != (byte *)0x0) {
          pbVar15 = (byte *)0x2;
          pbVar20 = pbRam2013d114;
          pbRam2013d114 = pbVar44;
          goto LAB_0c87ffd2;
        }
        pbRam2013d114 = pbVar44;
        pbVar44[0] = 0;
        pbVar44[1] = 0;
        pbVar44[2] = 0;
        pbVar44[3] = 0;
        pbVar15 = (byte *)0x2;
        pbRam2013d118 = (byte *)0x2;
LAB_0c87ffec:
        iVar7 = 4;
        do {
          pbVar44 = pbRam2013d114 + iVar7;
          pbVar44[0] = 0;
          pbVar20 = pbRam2013d11c;
          pbVar44[1] = 0;
          pbVar44[2] = 0;
          pbVar44[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)pbVar15 * 4);
        if (pbRam2013d11c != (byte *)0x0) {
          pbVar16 = pbVar15 + -1;
          pbVar44 = *(byte **)(pbRam2013d11c + 4);
          if (((uint)pbVar16 & (uint)pbVar15) == 0) goto LAB_0c88150c;
          if (pbVar15 <= pbVar44) {
            pbVar44 = pbVar44 + -((int)pbVar15 * ((uint)pbVar44 / (uint)pbVar15));
          }
          pbVar16 = pbRam2013d114 + (int)pbVar44 * 4;
          pbVar16[0] = 0x1c;
          pbVar16[1] = 0xd1;
          pbVar16[2] = 0x13;
          pbVar16[3] = 0x20;
LAB_0c880020:
          pbVar36 = pbVar44;
          pbVar16 = pbVar20;
          pbVar20 = *(byte **)pbVar16;
          if (pbVar20 != (byte *)0x0) {
            while( true ) {
              pbVar44 = *(byte **)(pbVar20 + 4);
              if (pbVar15 <= pbVar44) {
                pbVar44 = pbVar44 + -((int)pbVar15 * ((uint)pbVar44 / (uint)pbVar15));
              }
              if (pbVar44 == pbVar36) goto LAB_0c880020;
              if (*(int *)(pbRam2013d114 + (int)pbVar44 * 4) == 0) break;
              *(undefined4 *)pbVar16 = *(undefined4 *)pbVar20;
              *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d114 + (int)pbVar44 * 4);
              **(undefined4 **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar20;
              pbVar20 = *(byte **)pbVar16;
              if (pbVar20 == (byte *)0x0) goto LAB_0c880062;
            }
            *(byte **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar16;
            goto LAB_0c880020;
          }
        }
      }
      else {
        if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
          pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
        }
        if (pbRam2013d118 < pbVar15) {
          unaff_r5 = pbRam2013d118;
          if ((byte *)0x3fffffff < pbVar15) goto LAB_0c885a04;
          pbVar44 = (byte *)FUN_0c689664((int)pbVar15 << 2);
          bVar40 = pbRam2013d114 != (byte *)0x0;
          pbVar20 = pbRam2013d114;
          pbRam2013d114 = pbVar44;
          if (bVar40) {
LAB_0c87ffd2:
            FUN_0c688864(pbVar20,(int)pbRam2013d118 << 2);
          }
          pbVar44 = pbRam2013d114;
          pbRam2013d118 = pbVar15;
          pbVar44[0] = 0;
          pbVar44[1] = 0;
          pbVar44[2] = 0;
          pbVar44[3] = 0;
          if (pbVar15 != (byte *)0x1) goto LAB_0c87ffec;
          if (pbRam2013d11c != (byte *)0x0) {
            pbVar16 = (byte *)0x0;
            pbVar44 = *(byte **)(pbRam2013d11c + 4);
LAB_0c88150c:
            pbVar15 = pbRam2013d11c;
            pbVar20 = pbRam2013d114 + ((uint)pbVar44 & (uint)pbVar16) * 4;
            pbVar20[0] = 0x1c;
            pbVar20[1] = 0xd1;
            pbVar20[2] = 0x13;
            pbVar20[3] = 0x20;
            uVar37 = (uint)pbVar44 & (uint)pbVar16;
            pbVar44 = *(byte **)pbVar15;
            while (pbVar20 = pbVar44, pbVar20 != (byte *)0x0) {
              uVar29 = *(uint *)(pbVar20 + 4) & (uint)pbVar16;
              if (uVar29 != uVar37) {
                if (*(int *)(pbRam2013d114 + uVar29 * 4) == 0) {
                  *(byte **)(pbRam2013d114 + uVar29 * 4) = pbVar15;
                }
                else {
                  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar20;
                  *(undefined4 *)pbVar20 = **(undefined4 **)(pbRam2013d114 + uVar29 * 4);
                  **(undefined4 **)(pbRam2013d114 + uVar29 * 4) = pbVar20;
                  pbVar20 = pbVar15;
                  uVar29 = uVar37;
                }
              }
              uVar37 = uVar29;
              pbVar15 = pbVar20;
              pbVar44 = *(byte **)pbVar20;
            }
          }
        }
        else {
LAB_0c8807b8:
          unaff_r5 = pbRam2013d118;
          if (pbVar15 < pbRam2013d118) {
            fVar41 = (float)FPRoundInt((float)uRam2013d120 / fRam2013d124,0x20,1,0);
            pbVar44 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if ((pbRam2013d118 < (byte *)0x3) ||
               (((uint)(pbRam2013d118 + -1) & (uint)pbRam2013d118) != 0)) {
              pbVar44 = (byte *)FUN_0c14b6ec();
              if (pbVar15 < pbVar44) {
LAB_0c8808ce:
                pbVar15 = pbVar44;
                if (unaff_r5 <= pbVar44) goto LAB_0c880062;
              }
              else {
LAB_0c881b04:
                pbVar44 = pbRam2013d114;
                if (pbVar15 == (byte *)0x0) {
                  if (pbRam2013d114 == (byte *)0x0) {
                    pbVar20 = (byte *)0x0;
                    pbRam2013d114 = pbVar15;
                  }
                  else {
                    pbRam2013d114 = pbVar15;
                    FUN_0c688864(pbVar44,(int)pbRam2013d118 << 2);
                    pbVar20 = pbRam2013d114;
                  }
                  unaff_r5 = (byte *)0x0;
                  pbVar44 = (byte *)((int)unaff_r6 << 2);
                  pbRam2013d118 = (byte *)0x0;
                  goto LAB_0c87ee8e;
                }
              }
LAB_0c8807fe:
              if ((byte *)0x3fffffff < pbVar15) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar44) {
                pbVar44 = (byte *)(1 << (0x20U - LZCOUNT(pbVar44 + -1) & 0xff));
                if (pbVar15 < pbVar44) goto LAB_0c8808ce;
                goto LAB_0c8807fe;
              }
              if (pbVar44 <= pbVar15) goto LAB_0c881b04;
              pbVar15 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x28) = pbVar15;
            pbVar16 = (byte *)FUN_0c689664((int)pbVar15 * 4);
            pbVar20 = pbRam2013d118;
            pbVar44 = pbRam2013d114;
            pbVar36 = *(byte **)(unaff_r7 + 0x28);
            bVar40 = pbRam2013d114 != (byte *)0x0;
            pbRam2013d114 = pbVar16;
            if (bVar40) {
              *(byte **)(unaff_r7 + 0x28) = pbVar36;
              FUN_0c688864(pbVar44,(int)pbVar20 << 2);
              pbVar36 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar44 = pbRam2013d114;
            pbRam2013d118 = pbVar36;
            pbVar44[0] = 0;
            pbVar44[1] = 0;
            pbVar44[2] = 0;
            pbVar44[3] = 0;
            if (pbVar36 == (byte *)0x1) {
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar20 = (byte *)0x0;
                pbVar44 = *(byte **)(pbRam2013d11c + 4);
LAB_0c885132:
                pbVar16 = pbRam2013d11c;
                pbVar15 = pbRam2013d114 + ((uint)pbVar44 & (uint)pbVar20) * 4;
                pbVar15[0] = 0x1c;
                pbVar15[1] = 0xd1;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar37 = (uint)pbVar44 & (uint)pbVar20;
                pbVar44 = *(byte **)pbVar16;
                while (pbVar15 = pbVar44, pbVar15 != (byte *)0x0) {
                  uVar29 = (uint)pbVar20 & *(uint *)(pbVar15 + 4);
                  if (uVar29 != uVar37) {
                    if (*(int *)(pbRam2013d114 + uVar29 * 4) == 0) {
                      *(byte **)(pbRam2013d114 + uVar29 * 4) = pbVar16;
                    }
                    else {
                      *(undefined4 *)pbVar16 = *(undefined4 *)pbVar15;
                      *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d114 + uVar29 * 4);
                      **(undefined4 **)(pbRam2013d114 + uVar29 * 4) = pbVar15;
                      uVar29 = uVar37;
                      pbVar15 = pbVar16;
                    }
                  }
                  uVar37 = uVar29;
                  pbVar16 = pbVar15;
                  pbVar44 = *(byte **)pbVar15;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar44 = pbRam2013d114 + iVar7;
                pbVar44[0] = 0;
                pbVar16 = pbRam2013d11c;
                pbVar44[1] = 0;
                pbVar44[2] = 0;
                pbVar44[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar15 * 4 - iVar7 != 0);
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar20 = pbVar36 + -1;
                pbVar44 = *(byte **)(pbRam2013d11c + 4);
                if (((uint)pbVar20 & (uint)pbVar36) == 0) goto LAB_0c885132;
                if (pbVar36 <= pbVar44) {
                  pbVar44 = pbVar44 + -((int)pbVar36 * ((uint)pbVar44 / (uint)pbVar36));
                }
                pbVar20 = pbRam2013d114 + (int)pbVar44 * 4;
                pbVar20[0] = 0x1c;
                pbVar20[1] = 0xd1;
                pbVar20[2] = 0x13;
                pbVar20[3] = 0x20;
LAB_0c880874:
                pbVar15 = pbVar44;
                pbVar20 = pbVar16;
                pbVar16 = *(byte **)pbVar20;
                if (pbVar16 != (byte *)0x0) {
                  while( true ) {
                    pbVar44 = *(byte **)(pbVar16 + 4);
                    if (pbVar36 <= pbVar44) {
                      pbVar44 = pbVar44 + -((int)pbVar36 * ((uint)pbVar44 / (uint)pbVar36));
                    }
                    if (pbVar44 == pbVar15) goto LAB_0c880874;
                    if (*(int *)(pbRam2013d114 + (int)pbVar44 * 4) == 0) break;
                    *(undefined4 *)pbVar20 = *(undefined4 *)pbVar16;
                    *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d114 + (int)pbVar44 * 4);
                    **(undefined4 **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar16;
                    pbVar16 = *(byte **)pbVar20;
                    if (pbVar16 == (byte *)0x0) goto LAB_0c880062;
                  }
                  *(byte **)(pbRam2013d114 + (int)pbVar44 * 4) = pbVar20;
                  goto LAB_0c880874;
                }
              }
            }
          }
        }
      }
LAB_0c880062:
      unaff_r5 = pbRam2013d118;
      pbVar20 = pbRam2013d114;
      if (((uint)(pbRam2013d118 + -1) & (uint)pbRam2013d118) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbRam2013d118 + -1));
LAB_0c8800b6:
        pbVar44 = (byte *)((int)unaff_r6 << 2);
        goto LAB_0c87ee8e;
      }
      if (unaff_r6 < pbRam2013d118) goto LAB_0c8800b6;
      pbVar44 = (byte *)(((int)unaff_r6 -
                         (int)pbRam2013d118 * ((uint)unaff_r6 / (uint)pbRam2013d118)) * 4);
      puVar19 = *(undefined4 **)(pbRam2013d114 + (int)pbVar44);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c880084;
LAB_0c87ee98:
      *(undefined4 *)pbVar9 = *puVar19;
      *puVar19 = pbVar9;
    }
    uRam2013d120 = uRam2013d120 + 1;
    puVar10 = *(uint **)(unaff_r7 + 0x2c);
    unaff_r5 = pbRam2013d118;
joined_r0x0c87eed6:
    pbRam2013d118 = unaff_r5;
    if (puVar10 == unaff_r11) goto LAB_0c87e682;
    puVar8 = puVar8 + 4;
    unaff_r6 = (byte *)puVar8[-4];
    *(undefined4 **)(unaff_r7 + 0x2c) = puVar8;
  } while( true );
code_r0x0c87f9c0:
  *piVar13 = *piVar33;
  *piVar33 = **(int **)(*unaff_r10 + (int)pbVar9 * 4);
  **(undefined4 **)(*unaff_r10 + (int)pbVar9 * 4) = piVar33;
  piVar33 = (int *)*piVar13;
  goto joined_r0x0c87f9ae;
LAB_0c881faa:
  while( true ) {
    piVar13 = *(int **)(unaff_r7 + 0x2c);
    iVar7 = *piVar13;
    if ((int)((uint)*(byte *)(piVar13 + 2) << 0x1f) < 0) {
      FUN_0c688864(piVar13[4],piVar13[2] & 0xfffffffe);
      FUN_0c688864(piVar13,0x18);
    }
    else {
      FUN_0c688864(piVar13,0x18);
    }
    if (iVar7 == 0) break;
    *(int *)(unaff_r7 + 0x2c) = iVar7;
  }
  goto LAB_0c87e1f0;
code_r0x0c87eaa6:
  bVar2 = pbVar44[8];
  pbVar12 = *(byte **)pbVar44;
  while( true ) {
    pbVar9 = pbVar12;
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(pbVar44 + 0x10),*(uint *)(pbVar44 + 8) & 0xfffffffe);
      FUN_0c688864(pbVar44,0x18);
    }
    else {
      FUN_0c688864(pbVar44,0x18);
    }
    if (pbVar9 == (byte *)0x0) break;
    bVar2 = pbVar9[8];
    pbVar12 = *(byte **)pbVar9;
    pbVar44 = pbVar9;
  }
LAB_0c87eae8:
  unaff_r5 = (byte *)(unaff_r7 + 400);
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x58),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x50) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f) < 0) goto LAB_0c884b72;
LAB_0c87eb00:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f)) goto LAB_0c87eb0c;
LAB_0c884b8c:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x38),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x30) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f) < 0) goto LAB_0c884ba6;
LAB_0c87eb18:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f)) goto LAB_0c87eb22;
LAB_0c884bbe:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x18),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) & 0xfffffffe);
    bVar2 = **(byte **)(unaff_r7 + 0x14);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f)) goto LAB_0c87eb00;
LAB_0c884b72:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x48),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x40) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f) < 0) goto LAB_0c884b8c;
LAB_0c87eb0c:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f)) goto LAB_0c87eb18;
LAB_0c884ba6:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x28),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x20) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f) < 0) goto LAB_0c884bbe;
LAB_0c87eb22:
    bVar2 = **(byte **)(unaff_r7 + 0x14);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864((*(uint **)(unaff_r7 + 0x14))[2],**(uint **)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  pbVar9 = (byte *)0x0;
  unaff_r5[0] = 0;
  unaff_r5[1] = 0;
  unaff_r5[2] = 0;
  unaff_r5[3] = 0;
  *(undefined4 *)(unaff_r7 + 0x194) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x14;
  uVar6 = uRam2cca677c;
  *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
  *(undefined4 *)(unaff_r7 + 0x195) = uVar6;
  uVar6 = uRam2cca6788;
  *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
  uVar3 = uRam2cca6790;
  *(undefined4 *)(unaff_r7 + 0x1a5) = uVar6;
  *(undefined2 *)(unaff_r7 + 0x1ad) = uVar3;
  uVar6 = uRam2cca6794;
  *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
  uVar1 = uRam2cca679c;
  *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
  *(undefined1 *)(unaff_r7 + 0x1bd) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1b5) = uVar6;
  uVar21 = uRam2cca67a4;
  uVar6 = uRam2cca67a0;
  *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
  *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
  *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
  *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
  *(undefined4 *)(unaff_r7 + 0x1c9) = uVar21;
  *(undefined4 *)(unaff_r7 + 0x1c5) = uVar6;
  *(undefined1 *)(unaff_r7 + 0x19d) = 0;
  *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
  *(undefined1 *)(unaff_r7 + 0x1be) = 0;
  *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
  *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
  *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
  uVar6 = uRam2cb40904;
  pbVar12 = (byte *)0x2013d0ec;
  *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
  uVar3 = uRam2cb436e4;
  *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
  *(undefined2 *)(unaff_r7 + 0x1e5) = uVar3;
  uVar1 = uRam2cb436e6;
  pbVar44 = pbRam2013d0f0;
  *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
  *(undefined1 *)(unaff_r7 + 0x1e7) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1d5) = uVar6;
  *(undefined1 *)(unaff_r7 + 0x1da) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
  if (pbVar44 != (byte *)0x0) {
    do {
      pbVar20 = pbRam2013d0ec + (int)pbVar9 * 4;
      pbVar20[0] = 0;
      piVar13 = piRam2013d0f4;
      pbVar20[1] = 0;
      pbVar20[2] = 0;
      pbVar20[3] = 0;
      pbVar9 = pbVar9 + 1;
    } while (pbVar44 != pbVar9);
    piRam2013d0f4 = (int *)0x0;
    uRam2013d0f8 = 0;
    if (piVar13 != (int *)0x0) {
      iVar7 = unaff_r7 + 0x1a0;
LAB_0c87ec12:
      *(undefined1 *)(piVar13 + 2) = *(undefined1 *)(iVar7 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar7;
      FUN_0c15daf8(piVar13 + 3,iVar7 + -0xc);
      pbVar44 = (byte *)(piVar13 + 2);
      pbVar9 = (byte *)(uint)*pbVar44;
      piVar33 = (int *)*piVar13;
      piVar13[1] = (int)pbVar9;
      unaff_r6 = pbRam2013d0f0;
      if (pbRam2013d0f0 != (byte *)0x0) {
        pbVar15 = pbRam2013d0f0 + -1;
        uVar37 = (uint)pbRam2013d0f0 & (uint)pbVar15;
        *(byte **)(unaff_r7 + 0x28) = pbVar15;
        pbVar20 = pbRam2013d0ec;
        if (uVar37 == 0) {
          pbVar16 = (byte *)((uint)pbVar9 & (uint)pbVar15);
          piVar27 = *(int **)(pbRam2013d0ec + (int)pbVar16 * 4);
          if (piVar27 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
          piVar27 = (int *)*piVar27;
          if (piVar27 == (int *)0x0) goto LAB_0c8835b8;
          *(int **)(unaff_r7 + 0x24) = piVar13;
          if (uVar37 == 0) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar20;
            *(byte **)(unaff_r7 + 0x20) = unaff_r6;
            do {
              while (pbVar9 != (byte *)piVar27[1]) {
                if ((pbVar16 != (byte *)((uint)piVar27[1] & *(uint *)(unaff_r7 + 0x28))) ||
                   (piVar27 = (int *)*piVar27, piVar27 == (int *)0x0)) goto LAB_0c883bd6;
              }
              if (*(byte *)(piVar27 + 2) == *pbVar44) goto LAB_0c87eca6;
              piVar27 = (int *)*piVar27;
            } while (piVar27 != (int *)0x0);
LAB_0c883bd6:
            pbVar20 = *(byte **)(unaff_r7 + 0x1c);
            unaff_r6 = *(byte **)(unaff_r7 + 0x20);
            piVar13 = *(int **)(unaff_r7 + 0x24);
          }
          else {
            *(byte **)(unaff_r7 + 0x20) = pbVar15;
            do {
              pbVar15 = (byte *)piVar27[1];
              if (pbVar9 == pbVar15) {
                if (*pbVar44 == *(byte *)(piVar27 + 2)) goto LAB_0c87eca6;
              }
              else {
                if (unaff_r6 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)unaff_r6 * ((uint)pbVar15 / (uint)unaff_r6));
                }
                if (pbVar16 != pbVar15) break;
              }
              piVar27 = (int *)*piVar27;
            } while (piVar27 != (int *)0x0);
            piVar13 = *(int **)(unaff_r7 + 0x24);
            pbVar15 = *(byte **)(unaff_r7 + 0x20);
          }
          fVar41 = (float)(uRam2013d0f8 + 1);
          fVar42 = (float)unaff_r6 * fRam2013d0fc;
          if (fVar41 != fVar42 && fVar41 < fVar42 == (NAN(fVar41) || NAN(fVar42)))
          goto LAB_0c883154;
LAB_0c882b00:
          if (uVar37 == 0) goto LAB_0c8831f0;
          if (unaff_r6 <= pbVar9) {
            pbVar9 = pbVar9 + -((int)unaff_r6 * ((uint)pbVar9 / (uint)unaff_r6));
          }
          piVar27 = *(int **)(pbVar20 + (int)pbVar9 * 4);
          if (piVar27 != (int *)0x0) goto LAB_0c882b1c;
LAB_0c883200:
          *piVar13 = (int)piRam2013d0f4;
          pbVar44 = pbRam2013d0ec + (int)pbVar9 * 4;
          piRam2013d0f4 = piVar13;
          pbVar44[0] = 0xf4;
          pbVar44[1] = 0xd0;
          pbVar44[2] = 0x13;
          pbVar44[3] = 0x20;
          if (*piVar13 != 0) {
            pbVar44 = *(byte **)(*piVar13 + 4);
            if (uVar37 == 0) {
              pbVar44 = (byte *)((uint)pbVar44 & (uint)pbVar15);
            }
            else if (unaff_r6 <= pbVar44) {
              pbVar44 = pbVar44 + -((int)unaff_r6 * ((uint)pbVar44 / (uint)unaff_r6));
            }
            *(int **)(pbRam2013d0ec + (int)pbVar44 * 4) = piVar13;
          }
        }
        else {
          pbVar16 = pbVar9;
          if (unaff_r6 <= pbVar9) {
            pbVar16 = pbVar9 + -((int)unaff_r6 * ((uint)pbVar9 / (uint)unaff_r6));
          }
          piVar27 = *(int **)(pbRam2013d0ec + (int)pbVar16 * 4);
          if (piVar27 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
          fVar41 = (float)(uRam2013d0f8 + 1);
          if (-1 < (int)((uint)((float)unaff_r6 * fRam2013d0fc < fVar41) << 0x1f))
          goto LAB_0c882b00;
LAB_0c883154:
          pbVar44 = (byte *)((int)unaff_r6 * 2);
          if (unaff_r6 < (byte *)0x3) goto LAB_0c88331a;
          fVar41 = (float)FPRoundInt(fVar41 / fRam2013d0fc,0x20,1,0);
          pbVar9 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if ((*(uint *)(unaff_r7 + 0x28) & (uint)unaff_r6) != 0) {
            pbVar44 = pbVar44 + 1;
          }
          if (pbVar44 < pbVar9) {
            pbVar44 = pbVar9;
          }
          if (pbVar44 != (byte *)0x1) goto LAB_0c882a30;
          pbVar44 = (byte *)0x2;
LAB_0c88318c:
          fVar41 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
          pbVar9 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if (((byte *)0x2 < unaff_r6) && (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0)) {
            if ((byte *)0x1 < pbVar9) {
              pbVar20 = (byte *)(1 << (0x20U - LZCOUNT(pbVar9 + -1) & 0xff));
              if (pbVar44 < pbVar20) goto LAB_0c883e40;
              goto LAB_0c883e46;
            }
            if (pbVar9 <= pbVar44) goto LAB_0c8831c2;
            pbVar44 = (byte *)0x1;
LAB_0c883e4e:
            *(byte **)(unaff_r7 + 0x28) = pbVar44;
            pbVar15 = (byte *)FUN_0c689664((int)pbVar44 * 4);
            pbVar20 = pbRam2013d0f0;
            pbVar9 = pbRam2013d0ec;
            pbVar16 = *(byte **)(unaff_r7 + 0x28);
            bVar40 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar15;
            if (bVar40) {
              *(byte **)(unaff_r7 + 0x28) = pbVar16;
              FUN_0c688864(pbVar9,(int)pbVar20 << 2);
              pbVar16 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar9 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar16;
            pbVar9[0] = 0;
            pbVar9[1] = 0;
            pbVar9[2] = 0;
            pbVar9[3] = 0;
            if (pbVar16 == (byte *)0x1) {
              pbVar9 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar20 = (byte *)0x0;
                pbVar44 = (byte *)piRam2013d0f4[1];
LAB_0c8855b4:
                piVar27 = piRam2013d0f4;
                pbVar9 = pbRam2013d0ec + ((uint)pbVar44 & (uint)pbVar20) * 4;
                pbVar9[0] = 0xf4;
                pbVar9[1] = 0xd0;
                pbVar9[2] = 0x13;
                pbVar9[3] = 0x20;
                uVar37 = (uint)pbVar44 & (uint)pbVar20;
                piVar23 = (int *)*piVar27;
                while (piVar24 = piVar23, pbVar9 = pbRam2013d0f0, piVar24 != (int *)0x0) {
                  uVar29 = piVar24[1] & (uint)pbVar20;
                  if (uVar37 != uVar29) {
                    if (*(int *)(pbRam2013d0ec + uVar29 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar29 * 4) = piVar27;
                    }
                    else {
                      *piVar27 = *piVar24;
                      *piVar24 = **(int **)(pbRam2013d0ec + uVar29 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar29 * 4) = piVar24;
                      piVar24 = piVar27;
                      uVar29 = uVar37;
                    }
                  }
                  uVar37 = uVar29;
                  piVar27 = piVar24;
                  piVar23 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar25 = 4;
              do {
                pbVar9 = pbRam2013d0ec + iVar25;
                pbVar9[0] = 0;
                piVar27 = piRam2013d0f4;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                iVar25 = iVar25 + 4;
              } while ((int)pbVar44 * 4 - iVar25 != 0);
              pbVar9 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar20 = pbVar16 + -1;
                pbVar44 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar20 & (uint)pbVar16) == 0) goto LAB_0c8855b4;
                if (pbVar16 <= pbVar44) {
                  pbVar44 = pbVar44 + -((int)pbVar16 * ((uint)pbVar44 / (uint)pbVar16));
                }
                pbVar9 = pbRam2013d0ec + (int)pbVar44 * 4;
                pbVar9[0] = 0xf4;
                pbVar9[1] = 0xd0;
                pbVar9[2] = 0x13;
                pbVar9[3] = 0x20;
LAB_0c883eb2:
                pbVar20 = pbVar44;
                piVar23 = piVar27;
                piVar27 = (int *)*piVar23;
                pbVar9 = pbRam2013d0f0;
                if (piVar27 != (int *)0x0) {
                  while( true ) {
                    pbVar44 = (byte *)piVar27[1];
                    if (pbVar16 <= pbVar44) {
                      pbVar44 = pbVar44 + -((int)pbVar16 * ((uint)pbVar44 / (uint)pbVar16));
                    }
                    if (pbVar44 == pbVar20) goto LAB_0c883eb2;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar44 * 4) == 0) break;
                    *piVar23 = *piVar27;
                    *piVar27 = **(int **)(pbRam2013d0ec + (int)pbVar44 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar44 * 4) = piVar27;
                    piVar27 = (int *)*piVar23;
                    pbVar9 = pbRam2013d0f0;
                    if (piVar27 == (int *)0x0) goto LAB_0c882af2;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar44 * 4) = piVar23;
                  goto LAB_0c883eb2;
                }
              }
            }
            goto LAB_0c882af2;
          }
          pbVar20 = (byte *)FUN_0c14b6ec(pbVar9);
          if (pbVar44 < pbVar20) {
LAB_0c883e40:
            pbVar44 = pbVar20;
            pbVar9 = pbRam2013d0f0;
            if (unaff_r6 <= pbVar20) goto LAB_0c882af2;
LAB_0c883e46:
            if (pbVar44 < (byte *)0x40000000) goto LAB_0c883e4e;
            goto LAB_0c885a04;
          }
LAB_0c8831c2:
          pbVar9 = pbRam2013d0ec;
          if (pbVar44 != (byte *)0x0) goto LAB_0c883e46;
          if (pbRam2013d0ec == (byte *)0x0) {
            pbVar20 = (byte *)0x0;
            pbRam2013d0ec = pbVar44;
          }
          else {
            pbRam2013d0ec = pbVar44;
            FUN_0c688864(pbVar9,(int)pbRam2013d0f0 << 2);
            pbVar20 = pbRam2013d0ec;
          }
          unaff_r6 = (byte *)0x0;
          pbVar15 = (byte *)0xffffffff;
          pbVar9 = (byte *)piVar13[1];
          pbRam2013d0f0 = (byte *)0x0;
LAB_0c8831f0:
          pbVar9 = (byte *)((uint)pbVar9 & (uint)pbVar15);
          piVar27 = *(int **)(pbVar20 + (int)pbVar9 * 4);
          uVar37 = 0;
          if (piVar27 == (int *)0x0) goto LAB_0c883200;
LAB_0c882b1c:
          *piVar13 = *piVar27;
          *piVar27 = (int)piVar13;
        }
        uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
        if (piVar33 == (int *)0x0) goto LAB_0c87ecf4;
        iVar7 = iVar7 + 0x10;
        piVar13 = piVar33;
        if (iVar7 == unaff_r7 + 0x200) goto code_r0x0c87ecb8;
        goto LAB_0c87ec12;
      }
      fVar41 = (float)(uRam2013d0f8 + 1);
      if ((int)((uint)(fRam2013d0fc * 0.0 < fVar41) << 0x1f) < 0) {
        pbVar44 = (byte *)0x0;
LAB_0c88331a:
        pbVar9 = pbVar44 + 1;
      }
      else {
        pbVar9 = (byte *)0x1;
      }
      fVar41 = (float)FPRoundInt(fVar41 / fRam2013d0fc,0x20,1,0);
      pbVar44 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (pbVar44 < pbVar9) {
        pbVar44 = pbVar9;
      }
      if (pbVar44 == (byte *)0x1) {
        if ((byte *)0x1 < unaff_r6) {
          pbVar44 = (byte *)0x2;
          goto LAB_0c8832b6;
        }
        pbVar9 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar44 = (byte *)0x2;
          pbVar20 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar9;
          goto LAB_0c882a5a;
        }
        pbRam2013d0ec = pbVar9;
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar44 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c882a74:
        iVar25 = 4;
        do {
          pbVar9 = pbRam2013d0ec + iVar25;
          pbVar9[0] = 0;
          piVar27 = piRam2013d0f4;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          iVar25 = iVar25 + 4;
        } while (iVar25 != (int)pbVar44 * 4);
        pbVar9 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar20 = pbVar44 + -1;
          pbVar9 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar20 & (uint)pbVar44) == 0) goto LAB_0c884418;
          if (pbVar44 <= pbVar9) {
            pbVar9 = pbVar9 + -((int)pbVar44 * ((uint)pbVar9 / (uint)pbVar44));
          }
          pbVar20 = pbRam2013d0ec + (int)pbVar9 * 4;
          pbVar20[0] = 0xf4;
          pbVar20[1] = 0xd0;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
LAB_0c882ab0:
          pbVar20 = pbVar9;
          piVar23 = piVar27;
          piVar27 = (int *)*piVar23;
          pbVar9 = pbRam2013d0f0;
          if (piVar27 != (int *)0x0) {
            while( true ) {
              pbVar9 = (byte *)piVar27[1];
              if (pbVar44 <= pbVar9) {
                pbVar9 = pbVar9 + -((int)pbVar44 * ((uint)pbVar9 / (uint)pbVar44));
              }
              if (pbVar9 == pbVar20) goto LAB_0c882ab0;
              if (*(int *)(pbRam2013d0ec + (int)pbVar9 * 4) == 0) break;
              *piVar23 = *piVar27;
              *piVar27 = **(int **)(pbRam2013d0ec + (int)pbVar9 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar9 * 4) = piVar27;
              piVar27 = (int *)*piVar23;
              pbVar9 = pbRam2013d0f0;
              if (piVar27 == (int *)0x0) goto LAB_0c882af2;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar9 * 4) = piVar23;
            goto LAB_0c882ab0;
          }
        }
      }
      else {
LAB_0c882a30:
        if (((uint)(pbVar44 + -1) & (uint)pbVar44) != 0) {
          pbVar44 = (byte *)FUN_0c14b6ec(pbVar44);
          unaff_r6 = pbRam2013d0f0;
        }
        if (pbVar44 <= unaff_r6) {
LAB_0c8832b6:
          pbVar9 = unaff_r6;
          if (pbVar44 < unaff_r6) goto LAB_0c88318c;
          goto LAB_0c882af2;
        }
        if ((byte *)0x3fffffff < pbVar44) goto LAB_0c885a04;
        pbVar9 = (byte *)FUN_0c689664((int)pbVar44 << 2);
        bVar40 = pbRam2013d0ec != (byte *)0x0;
        pbVar20 = pbRam2013d0ec;
        pbRam2013d0ec = pbVar9;
        if (bVar40) {
LAB_0c882a5a:
          FUN_0c688864(pbVar20,(int)pbRam2013d0f0 << 2);
        }
        pbVar9 = pbRam2013d0ec;
        pbRam2013d0f0 = pbVar44;
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        if (pbVar44 != (byte *)0x1) goto LAB_0c882a74;
        pbVar9 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar20 = (byte *)0x0;
          pbVar9 = (byte *)piRam2013d0f4[1];
LAB_0c884418:
          piVar27 = piRam2013d0f4;
          pbVar44 = pbRam2013d0ec + ((uint)pbVar9 & (uint)pbVar20) * 4;
          pbVar44[0] = 0xf4;
          pbVar44[1] = 0xd0;
          pbVar44[2] = 0x13;
          pbVar44[3] = 0x20;
          uVar37 = (uint)pbVar9 & (uint)pbVar20;
          piVar23 = (int *)*piVar27;
          while (piVar24 = piVar23, pbVar9 = pbRam2013d0f0, piVar24 != (int *)0x0) {
            uVar29 = piVar24[1] & (uint)pbVar20;
            if (uVar29 != uVar37) {
              if (*(int *)(pbRam2013d0ec + uVar29 * 4) == 0) {
                *(int **)(pbRam2013d0ec + uVar29 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar24;
                *piVar24 = **(int **)(pbRam2013d0ec + uVar29 * 4);
                **(undefined4 **)(pbRam2013d0ec + uVar29 * 4) = piVar24;
                piVar24 = piVar27;
                uVar29 = uVar37;
              }
            }
            uVar37 = uVar29;
            piVar27 = piVar24;
            piVar23 = (int *)*piVar24;
          }
        }
      }
LAB_0c882af2:
      unaff_r6 = pbVar9;
      pbVar15 = unaff_r6 + -1;
      pbVar9 = (byte *)piVar13[1];
      uVar37 = (uint)unaff_r6 & (uint)pbVar15;
      pbVar20 = pbRam2013d0ec;
      goto LAB_0c882b00;
    }
  }
  *(byte **)(unaff_r7 + 0x2c) = unaff_r5;
LAB_0c87f0a2:
  *(byte **)(unaff_r7 + 0x24) = unaff_r5;
  iVar7 = *(int *)(unaff_r7 + 0x2c) + 0x10;
LAB_0c87f0ae:
  do {
    unaff_r5 = pbRam2013d0f0;
    unaff_r6 = (byte *)(uint)*(byte *)(iVar7 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar7;
    if (unaff_r5 == (byte *)0x0) {
      iVar25 = 0;
    }
    else {
      pbVar44 = unaff_r5 + -1;
      if (((uint)unaff_r5 & (uint)pbVar44) == 0) {
        pbVar9 = (byte *)((uint)unaff_r6 & (uint)pbVar44);
      }
      else {
        pbVar9 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar9 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar25 = (int)pbVar9 << 2;
      if ((*(int **)(pbRam2013d0ec + (int)pbVar9 * 4) != (int *)0x0) &&
         (piVar13 = (int *)**(int **)(pbRam2013d0ec + (int)pbVar9 * 4), piVar13 != (int *)0x0)) {
        if (((uint)unaff_r5 & (uint)pbVar44) == 0) {
          do {
            while (unaff_r6 != (byte *)piVar13[1]) {
              if ((pbVar9 != (byte *)((uint)piVar13[1] & (uint)pbVar44)) ||
                 (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c87f17c;
            }
            if ((byte *)(uint)*(byte *)(piVar13 + 2) == unaff_r6) goto LAB_0c87f10a;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            pbVar44 = (byte *)piVar13[1];
            if (unaff_r6 == pbVar44) {
              if ((byte *)(uint)*(byte *)(piVar13 + 2) == unaff_r6) goto LAB_0c87f10a;
            }
            else {
              if (unaff_r5 <= pbVar44) {
                pbVar44 = pbVar44 + -((int)unaff_r5 * ((uint)pbVar44 / (uint)unaff_r5));
              }
              if (pbVar9 != pbVar44) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
LAB_0c87f17c:
    piVar13 = (int *)FUN_0c689664(0x18);
    if (piVar13 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar13 + 2) = *(undefined1 *)(iVar7 + -0x10);
      if ((int)((uint)*(byte *)(iVar7 + -0xc) << 0x1f) < 0) {
        uVar37 = *(uint *)(iVar7 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar7 + -4);
        if (uVar37 < 0xb) {
          *(char *)(piVar13 + 3) = (char)(uVar37 << 1);
          iVar17 = (int)piVar13 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar13 + 2;
          if (0xffffffef < uVar37) goto LAB_0c885a04;
          uVar29 = uVar37 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar37;
          *(uint *)(unaff_r7 + 0x20) = uVar29;
          iVar17 = FUN_0c689664(uVar29);
          uVar29 = *(uint *)(unaff_r7 + 0x20);
          iVar22 = *(int *)(unaff_r7 + 0x18);
          uVar37 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar22 + 8) = uVar37;
          *(int *)(iVar22 + 0xc) = iVar17;
          *(uint *)(iVar22 + 4) = uVar29 | 1;
        }
        func_0x0c4c7d80(iVar17,*(undefined4 *)(unaff_r7 + 0x28),uVar37 + 1);
      }
      else {
        iVar22 = *(int *)(iVar7 + -4);
        iVar17 = *(int *)(iVar7 + -8);
        piVar13[3] = *(int *)(iVar7 + -0xc);
        piVar13[4] = iVar17;
        piVar13[5] = iVar22;
      }
    }
    fVar41 = fRam2013d0fc;
    fVar43 = (float)(uRam2013d0f8 + 1);
    fVar42 = (float)unaff_r5 * fRam2013d0fc;
    piVar13[1] = (int)unaff_r6;
    *piVar13 = 0;
    if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
      pbVar44 = pbRam2013d0ec;
      if (unaff_r5 == (byte *)0x0) {
        pbVar44 = (byte *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar33 = *(int **)(pbVar44 + iVar25);
      if (piVar33 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar33 = piVar13;
      *piVar13 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar33;
      pbVar44 = pbVar44 + iVar25;
      pbVar44[0] = 0xf4;
      pbVar44[1] = 0xd0;
      pbVar44[2] = 0x13;
      pbVar44[3] = 0x20;
      if (*piVar13 != 0) {
        pbVar44 = *(byte **)(*piVar13 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar44 = (byte *)((uint)pbVar44 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar44) {
          pbVar44 = pbVar44 + -((int)unaff_r5 * ((uint)pbVar44 / (uint)unaff_r5));
        }
        *(int **)(pbRam2013d0ec + (int)pbVar44 * 4) = piVar13;
      }
    }
    else {
      pbVar44 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar44 = pbVar44 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar44 = pbVar44 + 1;
      }
LAB_0c87fa72:
      fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
      pbVar9 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (pbVar9 < pbVar44) {
        pbVar9 = pbVar44;
      }
      if (pbVar9 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d0f0) {
          pbVar9 = (byte *)0x2;
          goto LAB_0c880c68;
        }
        pbVar44 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar9 = (byte *)0x2;
          pbVar20 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar44;
          goto LAB_0c87faba;
        }
        pbRam2013d0ec = pbVar44;
        pbVar44[0] = 0;
        pbVar44[1] = 0;
        pbVar44[2] = 0;
        pbVar44[3] = 0;
        pbVar9 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c87fad4:
        iVar25 = 4;
        do {
          pbVar44 = pbRam2013d0ec + iVar25;
          pbVar44[0] = 0;
          piVar33 = piRam2013d0f4;
          pbVar44[1] = 0;
          pbVar44[2] = 0;
          pbVar44[3] = 0;
          iVar25 = iVar25 + 4;
        } while ((int)pbVar9 * 4 != iVar25);
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar20 = pbVar9 + -1;
          pbVar44 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar20 & (uint)pbVar9) == 0) goto LAB_0c88166e;
          if (pbVar9 <= pbVar44) {
            pbVar44 = pbVar44 + -((int)pbVar9 * ((uint)pbVar44 / (uint)pbVar9));
          }
          pbVar20 = pbRam2013d0ec + (int)pbVar44 * 4;
          pbVar20[0] = 0xf4;
          pbVar20[1] = 0xd0;
          pbVar20[2] = 0x13;
          pbVar20[3] = 0x20;
LAB_0c87fb08:
          pbVar20 = pbVar44;
          piVar27 = piVar33;
          piVar33 = (int *)*piVar27;
          if (piVar33 != (int *)0x0) {
            while( true ) {
              pbVar44 = (byte *)piVar33[1];
              if (pbVar9 <= pbVar44) {
                pbVar44 = pbVar44 + -((int)pbVar9 * ((uint)pbVar44 / (uint)pbVar9));
              }
              if (pbVar44 == pbVar20) goto LAB_0c87fb08;
              if (*(int *)(pbRam2013d0ec + (int)pbVar44 * 4) == 0) break;
              *piVar27 = *piVar33;
              *piVar33 = **(int **)(pbRam2013d0ec + (int)pbVar44 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar44 * 4) = piVar33;
              piVar33 = (int *)*piVar27;
              if (piVar33 == (int *)0x0) goto LAB_0c87fb4a;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar44 * 4) = piVar27;
            goto LAB_0c87fb08;
          }
        }
      }
      else {
        if (((uint)(pbVar9 + -1) & (uint)pbVar9) != 0) {
          pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
        }
        if (pbRam2013d0f0 < pbVar9) {
          unaff_r5 = pbRam2013d0f0;
          if ((byte *)0x3fffffff < pbVar9) goto LAB_0c885a04;
          pbVar44 = (byte *)FUN_0c689664((int)pbVar9 << 2);
          bVar40 = pbRam2013d0ec != (byte *)0x0;
          pbVar20 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar44;
          if (bVar40) {
LAB_0c87faba:
            FUN_0c688864(pbVar20,(int)pbRam2013d0f0 << 2);
          }
          pbVar44 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar9;
          pbVar44[0] = 0;
          pbVar44[1] = 0;
          pbVar44[2] = 0;
          pbVar44[3] = 0;
          if (pbVar9 != (byte *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar20 = (byte *)0x0;
            pbVar44 = (byte *)piRam2013d0f4[1];
LAB_0c88166e:
            piVar33 = piRam2013d0f4;
            pbVar9 = pbRam2013d0ec + ((uint)pbVar44 & (uint)pbVar20) * 4;
            pbVar9[0] = 0xf4;
            pbVar9[1] = 0xd0;
            pbVar9[2] = 0x13;
            pbVar9[3] = 0x20;
            uVar37 = (uint)pbVar44 & (uint)pbVar20;
            piVar27 = (int *)*piVar33;
            while (piVar23 = piVar27, piVar23 != (int *)0x0) {
              uVar29 = piVar23[1] & (uint)pbVar20;
              if (uVar29 != uVar37) {
                if (*(int *)(pbRam2013d0ec + uVar29 * 4) == 0) {
                  *(int **)(pbRam2013d0ec + uVar29 * 4) = piVar33;
                }
                else {
                  *piVar33 = *piVar23;
                  *piVar23 = **(int **)(pbRam2013d0ec + uVar29 * 4);
                  **(undefined4 **)(pbRam2013d0ec + uVar29 * 4) = piVar23;
                  piVar23 = piVar33;
                  uVar29 = uVar37;
                }
              }
              uVar37 = uVar29;
              piVar33 = piVar23;
              piVar27 = (int *)*piVar23;
            }
          }
        }
        else {
LAB_0c880c68:
          unaff_r5 = pbRam2013d0f0;
          if (pbVar9 < pbRam2013d0f0) {
            fVar41 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            pbVar44 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if ((pbRam2013d0f0 < (byte *)0x3) ||
               (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) != 0)) {
              pbVar44 = (byte *)FUN_0c14b6ec();
              if (pbVar9 < pbVar44) {
LAB_0c880d7a:
                pbVar9 = pbVar44;
                if (unaff_r5 <= pbVar44) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                pbVar44 = pbRam2013d0ec;
                if (pbVar9 == (byte *)0x0) {
                  if (pbRam2013d0ec == (byte *)0x0) {
                    pbVar44 = (byte *)0x0;
                    pbRam2013d0ec = pbVar9;
                  }
                  else {
                    pbRam2013d0ec = pbVar9;
                    FUN_0c688864(pbVar44,(int)pbRam2013d0f0 << 2);
                    pbVar44 = pbRam2013d0ec;
                  }
                  unaff_r5 = (byte *)0x0;
                  iVar25 = (int)unaff_r6 << 2;
                  pbRam2013d0f0 = (byte *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((byte *)0x3fffffff < pbVar9) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar44) {
                pbVar44 = (byte *)(1 << (0x20U - LZCOUNT(pbVar44 + -1) & 0xff));
                if (pbVar9 < pbVar44) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (pbVar44 <= pbVar9) goto LAB_0c881b30;
              pbVar9 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x28) = pbVar9;
            pbVar15 = (byte *)FUN_0c689664((int)pbVar9 * 4);
            pbVar20 = pbRam2013d0f0;
            pbVar44 = pbRam2013d0ec;
            pbVar16 = *(byte **)(unaff_r7 + 0x28);
            bVar40 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar15;
            if (bVar40) {
              *(byte **)(unaff_r7 + 0x28) = pbVar16;
              FUN_0c688864(pbVar44,(int)pbVar20 << 2);
              pbVar16 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar20 = (byte *)0x0;
            pbVar44 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar16;
            pbVar44[0] = 0;
            pbVar44[1] = 0;
            pbVar44[2] = 0;
            pbVar44[3] = 0;
            if (pbVar16 == (byte *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar44 = (byte *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar33 = piRam2013d0f4;
                pbVar9 = pbRam2013d0ec + ((uint)pbVar44 & (uint)pbVar20) * 4;
                pbVar9[0] = 0xf4;
                pbVar9[1] = 0xd0;
                pbVar9[2] = 0x13;
                pbVar9[3] = 0x20;
                uVar37 = (uint)pbVar44 & (uint)pbVar20;
                piVar27 = (int *)*piVar33;
                while (piVar23 = piVar27, piVar23 != (int *)0x0) {
                  uVar29 = piVar23[1] & (uint)pbVar20;
                  if (uVar29 != uVar37) {
                    if (*(int *)(pbRam2013d0ec + uVar29 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar29 * 4) = piVar33;
                    }
                    else {
                      *piVar33 = *piVar23;
                      *piVar23 = **(int **)(pbRam2013d0ec + uVar29 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar29 * 4) = piVar23;
                      uVar29 = uVar37;
                      piVar23 = piVar33;
                    }
                  }
                  uVar37 = uVar29;
                  piVar33 = piVar23;
                  piVar27 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar25 = 4;
              do {
                pbVar44 = pbRam2013d0ec + iVar25;
                pbVar44[0] = 0;
                piVar33 = piRam2013d0f4;
                pbVar44[1] = 0;
                pbVar44[2] = 0;
                pbVar44[3] = 0;
                iVar25 = iVar25 + 4;
              } while ((int)pbVar9 * 4 - iVar25 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar20 = pbVar16 + -1;
                pbVar44 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar20 & (uint)pbVar16) == 0) goto LAB_0c8850c8;
                if (pbVar16 <= pbVar44) {
                  pbVar44 = pbVar44 + -((int)pbVar16 * ((uint)pbVar44 / (uint)pbVar16));
                }
                pbVar9 = pbRam2013d0ec + (int)pbVar44 * 4;
                pbVar9[0] = 0xf4;
                pbVar9[1] = 0xd0;
                pbVar9[2] = 0x13;
                pbVar9[3] = 0x20;
LAB_0c880d20:
                piVar27 = piVar33;
                pbVar9 = pbVar44;
                piVar33 = (int *)*piVar27;
                if (piVar33 != (int *)0x0) {
                  while( true ) {
                    pbVar44 = (byte *)piVar33[1];
                    if (pbVar16 <= pbVar44) {
                      pbVar44 = pbVar44 + -((int)pbVar16 * ((uint)pbVar44 / (uint)pbVar16));
                    }
                    if (pbVar44 == pbVar9) goto LAB_0c880d20;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar44 * 4) == 0) break;
                    *piVar27 = *piVar33;
                    *piVar33 = **(int **)(pbRam2013d0ec + (int)pbVar44 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar44 * 4) = piVar33;
                    piVar33 = (int *)*piVar27;
                    if (piVar33 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar44 * 4) = piVar27;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      unaff_r5 = pbRam2013d0f0;
      pbVar44 = pbRam2013d0ec;
      if (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbRam2013d0f0 + -1));
LAB_0c87fb9e:
        iVar25 = (int)unaff_r6 << 2;
        goto LAB_0c87f1de;
      }
      if (unaff_r6 < pbRam2013d0f0) goto LAB_0c87fb9e;
      iVar25 = ((int)unaff_r6 - (int)pbRam2013d0f0 * ((uint)unaff_r6 / (uint)pbRam2013d0f0)) * 4;
      piVar33 = *(int **)(pbRam2013d0ec + iVar25);
      if (piVar33 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar13 = *piVar33;
      *piVar33 = (int)piVar13;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
    iVar7 = iVar7 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
  goto LAB_0c87f118;
code_r0x0c87f712:
  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar16;
  *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d100 + (int)pbVar36 * 4);
  **(undefined4 **)(pbRam2013d100 + (int)pbVar36 * 4) = pbVar16;
  pbVar20 = *(byte **)pbVar15;
  goto joined_r0x0c87f6ee;
code_r0x0c87ecb8:
  bVar2 = *(byte *)(piVar33 + 3);
  piVar13 = (int *)*piVar33;
  while( true ) {
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(piVar33[5],piVar33[3] & 0xfffffffe);
      FUN_0c688864(piVar33,0x18);
    }
    else {
      FUN_0c688864(piVar33,0x18);
    }
    if (piVar13 == (int *)0x0) break;
    bVar2 = *(byte *)(piVar13 + 3);
    piVar33 = piVar13;
    piVar13 = (int *)*piVar13;
  }
LAB_0c87ecf4:
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
    bVar2 = *(byte *)(unaff_r7 + 0x1e4);
    goto joined_r0x0c87ed06;
  }
  goto LAB_0c87f0a2;
LAB_0c87f10a:
  iVar7 = iVar7 + 0x10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  goto LAB_0c87f0ae;
LAB_0c87f118:
  unaff_r5 = *(byte **)(unaff_r7 + 0x24);
  bVar2 = unaff_r5[0x54];
joined_r0x0c87ed06:
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x5c),*(uint *)(unaff_r5 + 0x54) & 0xfffffffe);
    bVar2 = unaff_r5[0x44];
  }
  else {
    bVar2 = unaff_r5[0x44];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x4c),*(uint *)(unaff_r5 + 0x44) & 0xfffffffe);
    bVar2 = unaff_r5[0x34];
  }
  else {
    bVar2 = unaff_r5[0x34];
  }
  puVar10 = (uint *)((uint)bVar2 << 0x1f);
  if ((int)puVar10 < 0) {
    puVar10 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x3c),
                                   *(uint *)(unaff_r5 + 0x34) & 0xfffffffe);
    bVar2 = unaff_r5[0x24];
  }
  else {
    bVar2 = unaff_r5[0x24];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar10 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x2c),
                                   *(uint *)(unaff_r5 + 0x24) & 0xfffffffe);
    bVar2 = unaff_r5[0x14];
  }
  else {
    bVar2 = unaff_r5[0x14];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar10 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1c),
                                   *(uint *)(unaff_r5 + 0x14) & 0xfffffffe);
    bVar2 = unaff_r5[4];
  }
  else {
    bVar2 = unaff_r5[4];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar10 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0xc),
                                   *(uint *)(unaff_r5 + 4) & 0xfffffffe);
    return puVar10;
  }
  return puVar10;
}


