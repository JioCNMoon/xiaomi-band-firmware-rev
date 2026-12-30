// FUN_0c87de58 @ 0xc87de58  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c87de58(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  char *pcVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined4 uVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  byte *in_r3;
  int iVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  byte *unaff_r4;
  uint uVar28;
  uint *puVar29;
  byte *unaff_r5;
  uint uVar30;
  byte *unaff_r6;
  byte *pbVar31;
  uint *puVar32;
  int unaff_r7;
  byte *unaff_r8;
  int *piVar33;
  uint *puVar34;
  int *unaff_r10;
  uint *unaff_r11;
  uint uVar35;
  byte *pbVar36;
  uint uVar37;
  byte *pbVar38;
  uint uVar39;
  bool bVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float unaff_s16;
  undefined8 uVar44;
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
  
code_r0x0c87de58:
  if (((uint)in_r3 & (uint)unaff_r4) != 0) {
    unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
    unaff_r8 = (byte *)unaff_r10[1];
  }
  if (unaff_r4 <= unaff_r8) goto LAB_0c882bba;
  if (unaff_r4 < (byte *)0x40000000) {
    puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
    iVar7 = *unaff_r10;
    *unaff_r10 = (int)puVar6;
    if (iVar7 == 0) goto LAB_0c87de8c;
LAB_0c87de7e:
    FUN_0c688864(iVar7,unaff_r10[1] << 2);
    puVar6 = (undefined4 *)*unaff_r10;
LAB_0c87de8c:
    pbVar31 = (byte *)0x0;
    unaff_r10[1] = (int)unaff_r4;
    *puVar6 = 0;
    if (unaff_r4 == (byte *)0x1) {
      piVar11 = (int *)unaff_r10[2];
      if (piVar11 == (int *)0x0) goto LAB_0c87df2c;
      pbVar8 = (byte *)piVar11[1];
      goto LAB_0c884326;
    }
LAB_0c87de9a:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r10 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)unaff_r4 * 4);
    piVar11 = (int *)unaff_r10[2];
    if (piVar11 != (int *)0x0) {
      pbVar31 = unaff_r4 + -1;
      pbVar8 = (byte *)piVar11[1];
      if (((uint)pbVar31 & (uint)unaff_r4) == 0) {
LAB_0c884326:
        *(undefined4 *)(*unaff_r10 + ((uint)pbVar8 & (uint)pbVar31) * 4) = 0x2013d130;
        uVar37 = (uint)pbVar8 & (uint)pbVar31;
        piVar33 = (int *)*piVar11;
        while (piVar26 = piVar33, piVar26 != (int *)0x0) {
          uVar28 = piVar26[1] & (uint)pbVar31;
          if (uVar28 != uVar37) {
            if (*(int *)(*unaff_r10 + uVar28 * 4) == 0) {
              *(int **)(*unaff_r10 + uVar28 * 4) = piVar11;
            }
            else {
              *piVar11 = *piVar26;
              *piVar26 = **(undefined4 **)(*unaff_r10 + uVar28 * 4);
              **(int **)(*unaff_r10 + uVar28 * 4) = (int)piVar26;
              piVar26 = piVar11;
              uVar28 = uVar37;
            }
          }
          uVar37 = uVar28;
          piVar11 = piVar26;
          piVar33 = (int *)*piVar26;
        }
      }
      else {
        if (unaff_r4 <= pbVar8) {
          pbVar8 = pbVar8 + -((int)unaff_r4 * ((uint)pbVar8 / (uint)unaff_r4));
        }
        *(undefined4 *)(*unaff_r10 + (int)pbVar8 * 4) = 0x2013d130;
LAB_0c87ded4:
        piVar33 = piVar11;
        pbVar31 = pbVar8;
        piVar11 = (int *)*piVar33;
        if (piVar11 != (int *)0x0) {
          while( true ) {
            pbVar8 = (byte *)piVar11[1];
            if (unaff_r4 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)unaff_r4 * ((uint)pbVar8 / (uint)unaff_r4));
            }
            if (pbVar8 == pbVar31) goto LAB_0c87ded4;
            if (*(int *)(*unaff_r10 + (int)pbVar8 * 4) == 0) break;
            *piVar33 = *piVar11;
            *piVar11 = **(int **)(*unaff_r10 + (int)pbVar8 * 4);
            **(undefined4 **)(*unaff_r10 + (int)pbVar8 * 4) = piVar11;
            piVar11 = (int *)*piVar33;
            if (piVar11 == (int *)0x0) goto LAB_0c87df2c;
          }
          *(int **)(*unaff_r10 + (int)pbVar8 * 4) = piVar33;
          goto LAB_0c87ded4;
        }
      }
    }
LAB_0c87df2c:
    do {
      do {
        unaff_r8 = (byte *)unaff_r10[1];
LAB_0c87df30:
        pbVar31 = unaff_r8 + -1;
        iVar7 = *unaff_r10;
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 4);
        uVar37 = (uint)unaff_r8 & (uint)pbVar31;
LAB_0c87df42:
        if (uVar37 == 0) goto LAB_0c882c30;
        pbVar8 = *(byte **)(unaff_r7 + 0x20);
        if (unaff_r8 <= pbVar8) {
          *(uint *)(unaff_r7 + 0x20) = (int)pbVar8 - (int)unaff_r8 * ((uint)pbVar8 / (uint)unaff_r8)
          ;
        }
        puVar6 = *(undefined4 **)(iVar7 + *(int *)(unaff_r7 + 0x20) * 4);
joined_r0x0c87df62:
        if (puVar6 == (undefined4 *)0x0) {
          piVar11 = *(int **)(unaff_r7 + 0x18);
          iVar7 = *(int *)(unaff_r7 + 0x20);
          *piVar11 = unaff_r10[2];
          unaff_r10[2] = (int)piVar11;
          *(undefined4 *)(*unaff_r10 + iVar7 * 4) = 0x2013d130;
          if (*piVar11 != 0) {
            pbVar8 = *(byte **)(*piVar11 + 4);
            if (uVar37 == 0) {
              pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar31);
            }
            else if (unaff_r8 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)unaff_r8 * ((uint)pbVar8 / (uint)unaff_r8));
            }
            *(undefined4 *)(*unaff_r10 + (int)pbVar8 * 4) = *(undefined4 *)(unaff_r7 + 0x18);
          }
        }
        else {
          puVar17 = *(undefined4 **)(unaff_r7 + 0x18);
          *puVar17 = *puVar6;
          *puVar6 = puVar17;
        }
        unaff_r10[3] = unaff_r10[3] + 1;
LAB_0c87df78:
        iVar24 = *(int *)(unaff_r7 + 0x28) + 0x10;
        *(int *)(unaff_r7 + 0x28) = iVar24;
        iVar7 = _FUN_0c87e5c4;
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
          if (iVar24 == unaff_r7 + 0x5e0) goto LAB_0c87e1f0;
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
          goto LAB_0c87e064;
        }
        if (iVar24 == unaff_r7 + 0x5e0) goto LAB_0c881faa;
        puVar6 = *(undefined4 **)(unaff_r7 + 0x2c);
        iVar7 = *(int *)(unaff_r7 + 0x28);
        pbVar8 = (byte *)(puVar6 + 2);
        FUN_0c15daf8(pbVar8,iVar7);
        puVar6[5] = *(undefined4 *)(iVar7 + 0xc);
        uVar12 = *puVar6;
        if ((int)((uint)*pbVar8 << 0x1f) < 0) {
          uVar37 = puVar6[3];
          unaff_r6 = (byte *)puVar6[4];
        }
        else {
          uVar37 = (uint)(*pbVar8 >> 1);
          unaff_r6 = (byte *)((int)puVar6 + 9);
        }
        *(undefined4 **)(unaff_r7 + 0x18) = puVar6;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar12;
        uVar28 = uVar37;
        if (3 < uVar37) {
          uVar30 = uVar37 - 4;
          pbVar31 = unaff_r6;
          uVar25 = uVar37;
          do {
            pbVar18 = pbVar31 + 4;
            uVar25 = (int)unaff_r5 * uVar25 ^
                     (int)unaff_r5 *
                     ((int)unaff_r5 * *(int *)pbVar31 ^
                     (uint)((int)unaff_r5 * *(int *)pbVar31) >> 0x18);
            pbVar31 = pbVar18;
          } while (pbVar18 != unaff_r6 + (uVar30 & 0xfffffffc) + 4);
          uVar28 = uVar37 & 3;
          uVar37 = uVar25;
          unaff_r6 = unaff_r6 + (uVar30 & 0xfffffffc) + 4;
        }
        if (uVar28 == 2) {
LAB_0c8829e4:
          uVar37 = uVar37 ^ (uint)unaff_r6[1] << 8;
LAB_0c87dd3e:
          uVar37 = (int)unaff_r5 * (uVar37 ^ *unaff_r6);
        }
        else {
          if (uVar28 == 3) {
            uVar37 = uVar37 ^ (uint)unaff_r6[2] << 0x10;
            goto LAB_0c8829e4;
          }
          if (uVar28 == 1) goto LAB_0c87dd3e;
        }
        uVar37 = (int)unaff_r5 * (uVar37 ^ uVar37 >> 0xd);
        pbVar18 = (byte *)(uVar37 ^ uVar37 >> 0xf);
        *(byte **)(*(int *)(unaff_r7 + 0x18) + 4) = pbVar18;
        unaff_r8 = (byte *)unaff_r10[1];
        *(byte **)(unaff_r7 + 0x20) = pbVar18;
        if (unaff_r8 == (byte *)0x0) {
          fVar41 = (float)unaff_r10[4];
          fVar42 = fVar41 * unaff_s16;
          fVar43 = (float)(unaff_r10[3] + 1);
          if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
            pbVar31 = (byte *)0x1;
            goto LAB_0c882b54;
          }
          unaff_r4 = (byte *)0x0;
          goto LAB_0c8837dc;
        }
        pbVar31 = unaff_r8 + -1;
        uVar37 = (uint)unaff_r8 & (uint)pbVar31;
        *(byte **)(unaff_r7 + 0x10) = pbVar31;
        if (uVar37 == 0) {
          pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar31);
          *(byte **)(unaff_r7 + 0x1c) = pbVar18;
        }
        else {
          if (unaff_r8 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)unaff_r8 * ((uint)pbVar18 / (uint)unaff_r8));
          }
          *(byte **)(unaff_r7 + 0x1c) = pbVar18;
        }
        iVar7 = *unaff_r10;
        puVar17 = *(undefined4 **)(iVar7 + (int)pbVar18 * 4);
        if ((puVar17 != (undefined4 *)0x0) && (unaff_r6 = (byte *)*puVar17, unaff_r6 != (byte *)0x0)
           ) {
          *(byte **)(unaff_r7 + 8) = pbVar31;
          *(uint *)(unaff_r7 + 0xc) = uVar37;
          pbVar31 = *(byte **)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 4) = iVar7;
          do {
            pbVar18 = *(byte **)(unaff_r6 + 4);
            if (pbVar31 == pbVar18) {
LAB_0c87ddbc:
              uVar37 = (uint)unaff_r6[8];
              pbVar18 = unaff_r6 + 8;
              uVar28 = uVar37 & 1;
              if ((unaff_r6[8] & 1) != 0) goto LAB_0c87ddca;
LAB_0c881ec0:
              uVar37 = uVar37 >> 1;
              if ((int)((uint)*pbVar8 << 0x1f) < 0) goto LAB_0c88200e;
              if (uVar37 != *pbVar8 >> 1) goto LAB_0c87ddec;
              pbVar18 = unaff_r6 + 9;
              iVar7 = (int)puVar6 + 9;
LAB_0c881edc:
              if (uVar37 == 0) goto LAB_0c87df78;
              pbVar14 = (byte *)(iVar7 + -1);
              pbVar19 = pbVar18 + -1;
              while( true ) {
                pbVar19 = pbVar19 + 1;
                pbVar14 = pbVar14 + 1;
                if (*pbVar19 != *pbVar14) break;
                if (pbVar18 + (uVar37 - (int)pbVar19) + -1 == (byte *)0x0) goto LAB_0c87df78;
              }
            }
            else {
              if (*(int *)(unaff_r7 + 0xc) != 0) {
                do {
                  if (unaff_r8 <= pbVar18) {
                    pbVar18 = pbVar18 + -((int)unaff_r8 * ((uint)pbVar18 / (uint)unaff_r8));
                  }
                  if ((*(byte **)(unaff_r7 + 0x1c) != pbVar18) ||
                     (unaff_r6 = *(byte **)unaff_r6, unaff_r6 == (byte *)0x0)) goto LAB_0c87ddf2;
                  pbVar18 = *(byte **)(unaff_r6 + 4);
                } while (pbVar31 != pbVar18);
                goto LAB_0c87ddbc;
              }
              do {
                if ((*(uint *)(unaff_r7 + 0x1c) != ((uint)pbVar18 & *(uint *)(unaff_r7 + 0x10))) ||
                   (unaff_r6 = *(byte **)unaff_r6, unaff_r6 == (byte *)0x0)) goto LAB_0c87ddf2;
                pbVar18 = *(byte **)(unaff_r6 + 4);
              } while (pbVar31 != pbVar18);
              uVar37 = (uint)unaff_r6[8];
              pbVar18 = unaff_r6 + 8;
              uVar28 = uVar37 & 1;
              if ((unaff_r6[8] & 1) == 0) goto LAB_0c881ec0;
LAB_0c87ddca:
              uVar37 = *(uint *)(pbVar18 + 4);
              if ((int)((uint)*pbVar8 << 0x1f) < 0) {
LAB_0c88200e:
                if (puVar6[3] == uVar37) {
                  iVar7 = puVar6[4];
                  if (uVar28 == 0) {
                    pbVar18 = pbVar18 + 1;
                    goto LAB_0c881edc;
                  }
                  uVar12 = *(undefined4 *)(pbVar18 + 8);
                  goto LAB_0c87dde2;
                }
              }
              else if (uVar37 == *pbVar8 >> 1) {
                uVar12 = *(undefined4 *)(pbVar18 + 8);
                iVar7 = (int)puVar6 + 9;
LAB_0c87dde2:
                iVar7 = FUN_0c130b48(uVar12,iVar7);
                if (iVar7 == 0) goto LAB_0c87df78;
              }
            }
LAB_0c87ddec:
            unaff_r6 = *(byte **)unaff_r6;
            if (unaff_r6 == (byte *)0x0) {
LAB_0c87ddf2:
              iVar7 = *(int *)(unaff_r7 + 4);
              pbVar31 = *(byte **)(unaff_r7 + 8);
              uVar37 = *(uint *)(unaff_r7 + 0xc);
              break;
            }
          } while( true );
        }
        fVar41 = (float)unaff_r10[4];
        fVar43 = (float)(unaff_r10[3] + 1);
        fVar42 = (float)unaff_r8 * fVar41;
        if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) goto LAB_0c87df42;
        unaff_r4 = (byte *)((int)unaff_r8 * 2);
        if (unaff_r8 < (byte *)0x3) {
LAB_0c8837dc:
          pbVar31 = unaff_r4 + 1;
LAB_0c882b54:
          fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if (unaff_r4 < pbVar31) {
            unaff_r4 = pbVar31;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c87de56;
          if (unaff_r8 < (byte *)0x2) {
            puVar6 = (undefined4 *)FUN_0c689664(8);
            iVar7 = *unaff_r10;
            *unaff_r10 = (int)puVar6;
            if (iVar7 != 0) {
              unaff_r4 = (byte *)0x2;
              goto LAB_0c87de7e;
            }
            unaff_r4 = (byte *)0x2;
            *puVar6 = 0;
            unaff_r10[1] = 2;
            goto LAB_0c87de9a;
          }
          unaff_r4 = (byte *)0x2;
LAB_0c882bba:
          if (unaff_r8 <= unaff_r4) goto LAB_0c87df30;
        }
        else {
          fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
          pbVar31 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if ((*(uint *)(unaff_r7 + 0x10) & (uint)unaff_r8) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar31) {
            unaff_r4 = pbVar31;
          }
          if (unaff_r4 != (byte *)0x1) {
LAB_0c87de56:
            in_r3 = unaff_r4 + -1;
            goto code_r0x0c87de58;
          }
          unaff_r4 = (byte *)0x2;
        }
        fVar41 = (float)FPRoundInt((float)(uint)unaff_r10[3] / (float)unaff_r10[4],0x20,1,0);
        pbVar31 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
        unaff_r6 = unaff_r4;
        if ((unaff_r8 < (byte *)0x3) || (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0)) {
          pbVar31 = (byte *)FUN_0c14b6ec(pbVar31);
          if (unaff_r4 < pbVar31) {
LAB_0c883d30:
            unaff_r6 = pbVar31;
            if (pbVar31 < unaff_r8) {
LAB_0c883d36:
              if (unaff_r6 < (byte *)0x40000000) goto LAB_0c883d3e;
              goto LAB_0c885a04;
            }
            goto LAB_0c87df2c;
          }
LAB_0c882bfc:
          if (unaff_r4 != (byte *)0x0) goto LAB_0c883d36;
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
          pbVar31 = (byte *)0xffffffff;
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 4);
LAB_0c882c30:
          uVar37 = 0;
          *(uint *)(unaff_r7 + 0x20) = *(uint *)(unaff_r7 + 0x20) & (uint)pbVar31;
          puVar6 = *(undefined4 **)(iVar7 + *(int *)(unaff_r7 + 0x20) * 4);
          goto joined_r0x0c87df62;
        }
        if ((byte *)0x1 < pbVar31) {
          pbVar31 = (byte *)(1 << (0x20U - LZCOUNT(pbVar31 + -1) & 0xff));
          if (unaff_r4 < pbVar31) goto LAB_0c883d30;
          goto LAB_0c883d36;
        }
        if (pbVar31 <= unaff_r4) goto LAB_0c882bfc;
        unaff_r6 = (byte *)0x1;
LAB_0c883d3e:
        puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r6 * 4);
        iVar7 = *unaff_r10;
        *unaff_r10 = (int)puVar6;
        if (iVar7 == 0) {
          unaff_r10[1] = (int)unaff_r6;
        }
        else {
          FUN_0c688864(iVar7,unaff_r10[1] << 2);
          puVar6 = (undefined4 *)*unaff_r10;
          unaff_r10[1] = (int)unaff_r6;
        }
        *puVar6 = 0;
        if (unaff_r6 == (byte *)0x1) {
          piVar11 = (int *)unaff_r10[2];
          if (piVar11 == (int *)0x0) goto LAB_0c87df2c;
          pbVar8 = (byte *)0x0;
          pbVar31 = (byte *)piVar11[1];
          goto LAB_0c8857e8;
        }
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r10 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r6 * 4 - iVar7 != 0);
        piVar11 = (int *)unaff_r10[2];
      } while (piVar11 == (int *)0x0);
      pbVar8 = unaff_r6 + -1;
      pbVar31 = (byte *)piVar11[1];
      if (((uint)pbVar8 & (uint)unaff_r6) != 0) {
        if (unaff_r6 <= pbVar31) {
          pbVar31 = pbVar31 + -((int)unaff_r6 * ((uint)pbVar31 / (uint)unaff_r6));
        }
        *(undefined4 *)(*unaff_r10 + (int)pbVar31 * 4) = 0x2013d130;
LAB_0c883daa:
        pbVar8 = pbVar31;
        piVar33 = piVar11;
        piVar11 = (int *)*piVar33;
        if (piVar11 != (int *)0x0) {
          while( true ) {
            pbVar31 = (byte *)piVar11[1];
            if (unaff_r6 <= pbVar31) {
              pbVar31 = pbVar31 + -((int)unaff_r6 * ((uint)pbVar31 / (uint)unaff_r6));
            }
            if (pbVar31 == pbVar8) goto LAB_0c883daa;
            if (*(int *)(*unaff_r10 + (int)pbVar31 * 4) == 0) break;
            *piVar33 = *piVar11;
            *piVar11 = **(int **)(*unaff_r10 + (int)pbVar31 * 4);
            **(undefined4 **)(*unaff_r10 + (int)pbVar31 * 4) = piVar11;
            piVar11 = (int *)*piVar33;
            if (piVar11 == (int *)0x0) goto LAB_0c87df2c;
          }
          *(int **)(*unaff_r10 + (int)pbVar31 * 4) = piVar33;
          goto LAB_0c883daa;
        }
        goto LAB_0c87df2c;
      }
LAB_0c8857e8:
      *(undefined4 *)(*unaff_r10 + ((uint)pbVar31 & (uint)pbVar8) * 4) = 0x2013d130;
      uVar37 = (uint)pbVar31 & (uint)pbVar8;
      piVar33 = (int *)*piVar11;
      while (piVar26 = piVar33, piVar26 != (int *)0x0) {
        uVar28 = (uint)pbVar8 & piVar26[1];
        if (uVar28 != uVar37) {
          if (*(int *)(*unaff_r10 + uVar28 * 4) == 0) {
            *(int **)(*unaff_r10 + uVar28 * 4) = piVar11;
          }
          else {
            *piVar11 = *piVar26;
            *piVar26 = **(undefined4 **)(*unaff_r10 + uVar28 * 4);
            **(int **)(*unaff_r10 + uVar28 * 4) = (int)piVar26;
            piVar26 = piVar11;
            uVar28 = uVar37;
          }
        }
        uVar37 = uVar28;
        piVar11 = piVar26;
        piVar33 = (int *)*piVar26;
      }
    } while( true );
  }
LAB_0c885a04:
  uVar44 = heapcheck();
  pbVar8 = (byte *)((ulonglong)uVar44 >> 0x20);
  pbVar31 = (byte *)uVar44;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  pbStack_24 = unaff_r4;
  pbStack_20 = unaff_r5;
  pbStack_1c = unaff_r6;
  puVar9 = (uint *)FUN_0c15d314(pbVar31,0x28,0);
  if (puVar9 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar31);
  }
  else {
    puVar32 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar31 << 0x1f) < 0) {
      pbVar18 = *(byte **)(pbVar31 + 8);
      puVar29 = *(uint **)(pbVar31 + 4);
      if (puVar9 <= *(uint **)(pbVar31 + 4)) {
        puVar29 = puVar9;
      }
      if ((uint *)0xffffffef < puVar29) goto LAB_0c885bd0;
    }
    else {
      puVar29 = (uint *)(uint)(*pbVar31 >> 1);
      if (puVar9 <= puVar29) {
        puVar29 = puVar9;
      }
      pbVar18 = pbVar31 + 1;
    }
    if (puVar29 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar29 << 1));
      pbVar19 = (byte *)((int)&uStack_34 + 1);
      if (puVar29 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar19 = (byte *)FUN_0c689664((uint)(puVar29 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar29 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar29;
      pbStack_2c = pbVar19;
LAB_0c885fc8:
      pbVar19 = (byte *)func_0x0c4c7d80(pbVar19,pbVar18,puVar29);
    }
    pbVar19[(int)puVar29] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar29 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar7 = FUN_0c15d314(pbVar31,0x29,puVar9);
    puVar34 = (uint *)((int)puVar9 + 1);
    if (iVar7 == -1) {
      bVar2 = *pbVar31;
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        puVar9 = *(uint **)(pbVar31 + 4);
        if (puVar9 < puVar34) goto LAB_0c885bd0;
        pbVar18 = *(byte **)(pbVar31 + 8);
      }
      else {
        puVar9 = (uint *)(uint)(bVar2 >> 1);
        if ((uint *)(uint)(bVar2 >> 1) < puVar34) goto LAB_0c885bd0;
        pbVar18 = pbVar31 + 1;
      }
      puVar9 = (uint *)((int)puVar9 - (int)puVar34);
    }
    else {
      bVar2 = *pbVar31;
      puVar10 = (uint *)((iVar7 - (int)puVar9) + -1);
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        puVar9 = *(uint **)(pbVar31 + 4);
        if (puVar9 < puVar34) goto LAB_0c885bd0;
        pbVar18 = *(byte **)(pbVar31 + 8);
      }
      else {
        puVar9 = (uint *)(uint)(bVar2 >> 1);
        if ((uint *)(uint)(bVar2 >> 1) < puVar34) goto LAB_0c885bd0;
        pbVar18 = pbVar31 + 1;
      }
      puVar9 = (uint *)((int)puVar9 - (int)puVar34);
      if (puVar10 <= puVar9) {
        puVar9 = puVar10;
      }
    }
    if ((uint *)0xffffffef < puVar9) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar9 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar9 << 1));
      pbVar19 = (byte *)((int)&uStack_34 + 1);
      if (puVar9 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar19 = (byte *)FUN_0c689664((uint)(puVar9 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar9;
      pbStack_2c = pbVar19;
LAB_0c885f70:
      iVar7 = func_0x0c4c7d80(pbVar19,pbVar18 + (int)puVar34,puVar9);
      *(byte *)(iVar7 + (int)puVar9) = 0;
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
  uVar28 = uRam2013d1a4;
  pbVar18 = pbStack_44;
  puVar9 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar18 = (byte *)((int)&uStack_4c + 1);
    puVar9 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar32 = puVar9;
  puVar29 = puVar9;
  pbVar19 = pbVar18;
  if ((uint *)0x3 < puVar9) {
    do {
      pbVar14 = pbVar19 + 4;
      puVar29 = (uint *)((int)puVar29 * 0x5bd1e995 ^
                        (*(int *)pbVar19 * 0x5bd1e995 ^ (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar19 = pbVar14;
    } while (pbVar14 != pbVar18 + ((uint)(puVar9 + -1) & 0xfffffffc) + 4);
    puVar32 = (uint *)((uint)puVar9 & 3);
    pbVar19 = pbVar18 + ((uint)(puVar9 + -1) & 0xfffffffc) + 4;
  }
  if (puVar32 == (uint *)0x2) {
LAB_0c885d6a:
    puVar29 = (uint *)((uint)puVar29 ^ (uint)pbVar19[1] << 8);
  }
  else {
    if (puVar32 == (uint *)0x3) {
      puVar29 = (uint *)((uint)puVar29 ^ (uint)pbVar19[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar32 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar29 = (uint *)(((uint)*pbVar19 ^ (uint)puVar29) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar30 = ((uint)puVar29 ^ (uint)puVar29 >> 0xd) * 0x5bd1e995;
    uVar39 = uRam2013d1a4 - 1;
    uVar25 = uRam2013d1a4 & uVar39;
    uVar30 = uVar30 ^ uVar30 >> 0xf;
    if (uVar25 == 0) {
      uVar35 = uVar30 & uVar39;
    }
    else {
      uVar35 = uVar30;
      if (uRam2013d1a4 <= uVar30) {
        uVar35 = uVar30 - uRam2013d1a4 * (uVar30 / uRam2013d1a4);
      }
    }
    piVar11 = *(int **)(iRam2013d1a0 + uVar35 * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar27 = piVar11[1];
        if (uVar30 != uVar27) {
          if (uVar25 != 0) {
            do {
              if (uVar28 <= uVar27) {
                uVar27 = uVar27 - uVar28 * (uVar27 / uVar28);
              }
              if ((uVar35 != uVar27) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c885b82;
              uVar27 = piVar11[1];
            } while (uVar30 != uVar27);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar35 != (uVar27 & uVar39)) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
            goto LAB_0c885b82;
            uVar27 = piVar11[1];
          } while (uVar30 != uVar27);
          uVar27 = (uint)*(byte *)(piVar11 + 2);
          pbVar19 = (byte *)(piVar11 + 2);
          if (-1 < (int)(uVar27 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar19 + 4) != puVar9) ||
             (iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar19 + 8),pbVar18), iVar7 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar8 = pbVar19[0xc];
          if ((puVar9 != (uint *)0xc) ||
             (iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar37 = uStack_4c,
             iVar7 != 0)) {
            if ((uVar37 & 1) == 0) {
              puVar9 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar9 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar9 == (uint *)0xa) {
                iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar7 == 0) {
                  pbVar8[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar9 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar9 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar9 == (uint *)0x8) &&
                 (iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar7 == 0)) {
                pbVar8[0x1c] = 5;
              }
            }
            else {
              puVar9 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar29 = puStack_54;
              puVar9 = puStack_58;
              pbVar18 = pbRam2013d104;
              if (iVar7 != 0) {
                puVar9 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar9 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar8[0x1c] = 0;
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
                  pbVar31 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar37 = puStack_58[4];
                  pbVar31 = (byte *)puStack_58[5];
                }
                pbVar19 = pbVar31;
                uVar28 = uVar37;
                uVar25 = uVar37;
                if (3 < uVar37) {
                  do {
                    pbVar14 = pbVar19 + 4;
                    uVar25 = (*(int *)pbVar19 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar25 * 0x5bd1e995;
                    pbVar19 = pbVar14;
                  } while (pbVar14 != pbVar31 + (uVar37 - 4 & 0xfffffffc) + 4);
                  pbVar19 = pbVar31 + (uVar37 - 4 & 0xfffffffc) + 4;
                  uVar28 = uVar37 & 3;
                }
                if (uVar28 == 2) {
LAB_0c8860f2:
                  uVar25 = uVar25 ^ (uint)pbVar19[1] << 8;
LAB_0c885e6e:
                  uVar25 = (*pbVar19 ^ uVar25) * 0x5bd1e995;
                }
                else {
                  if (uVar28 == 3) {
                    uVar25 = uVar25 ^ (uint)pbVar19[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar28 == 1) goto LAB_0c885e6e;
                }
                if (pbRam2013d104 == (byte *)0x0) {
LAB_0c885f1a:
                  puVar32 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
                pbVar19 = pbRam2013d104 + -1;
                uVar28 = (uint)pbRam2013d104 & (uint)pbVar19;
                pbVar14 = (byte *)(uVar25 ^ uVar25 >> 0xf);
                if (uVar28 == 0) {
                  pbVar36 = (byte *)((uint)pbVar14 & (uint)pbVar19);
                }
                else {
                  pbVar36 = pbVar14;
                  if (pbRam2013d104 <= pbVar14) {
                    pbVar36 = pbVar14 + -((int)pbRam2013d104 * ((uint)pbVar14 / (uint)pbRam2013d104)
                                         );
                  }
                }
                if (*(int **)(pbRam2013d100 + (int)pbVar36 * 4) == (int *)0x0) goto LAB_0c885f1a;
                piVar11 = (int *)**(int **)(pbRam2013d100 + (int)pbVar36 * 4);
                while( true ) {
                  if (piVar11 == (int *)0x0) goto LAB_0c885f1a;
                  pbVar38 = (byte *)piVar11[1];
                  if (pbVar14 != pbVar38) {
                    if (uVar28 == 0) {
                      do {
                        if ((pbVar36 != (byte *)((uint)pbVar38 & (uint)pbVar19)) ||
                           (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar38 = (byte *)piVar11[1];
                      } while (pbVar14 != pbVar38);
                    }
                    else {
                      do {
                        if (pbVar18 <= pbVar38) {
                          pbVar38 = pbVar38 + -((int)pbVar18 * ((uint)pbVar38 / (uint)pbVar18));
                        }
                        if ((pbVar36 != pbVar38) ||
                           (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar38 = (byte *)piVar11[1];
                      } while (pbVar14 != pbVar38);
                    }
                  }
                  bVar2 = *(byte *)(piVar11 + 2);
                  if ((int)((uint)bVar2 << 0x1f) < 0) break;
                  if (uVar37 == bVar2 >> 1) {
                    if (uVar37 == 0) goto LAB_0c8860c0;
                    pbVar13 = pbVar31 + -1;
                    pbVar38 = (byte *)(piVar11 + 2);
                    while( true ) {
                      pbVar38 = pbVar38 + 1;
                      pbVar13 = pbVar13 + 1;
                      if (*pbVar38 != *pbVar13) break;
                      if ((byte *)((int)(piVar11 + 2) + ((uint)(bVar2 >> 1) - (int)pbVar38)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar11 = (int *)*piVar11;
                }
                if ((piVar11[3] != uVar37) ||
                   (iVar7 = FUN_0c130b48(piVar11[4],pbVar31,uVar37), iVar7 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar8[0x1c] = *(byte *)(piVar11 + 5);
                bVar2 = (byte)*puVar9;
              }
              if ((int)((uint)bVar2 << 0x1f) < 0) {
                pbVar31 = (byte *)puVar9[2];
              }
              else {
                pbVar31 = (byte *)((int)puVar9 + 1);
              }
              uVar12 = FUN_0c96fbec(pbVar31);
              *(undefined4 *)(pbVar8 + 0x18) = uVar12;
            }
LAB_0c885ce2:
            puVar32 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar31 = (byte *)puStack_58[2];
            }
            else {
              pbVar31 = (byte *)((int)puStack_58 + 1);
            }
            uVar12 = FUN_0c96fbd4(pbVar31);
            *(undefined4 *)(pbVar8 + 4) = uVar12;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar31 = (byte *)puStack_58[5];
            }
            else {
              pbVar31 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar12 = FUN_0c96fbd4(pbVar31);
            *(undefined4 *)(pbVar8 + 8) = uVar12;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar31 = (byte *)puStack_58[8];
            }
            else {
              pbVar31 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar12 = FUN_0c96fbd4(pbVar31);
            *(undefined4 *)(pbVar8 + 0xc) = uVar12;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar31 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar31 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar12 = FUN_0c96fbd4(pbVar31);
            *(undefined4 *)(pbVar8 + 0x10) = uVar12;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar31 << 0x1f) < 0) {
            pbVar31 = *(byte **)(pbVar31 + 8);
          }
          else {
            pbVar31 = pbVar31 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar31);
          break;
        }
LAB_0c885c4a:
        uVar27 = (uint)*(byte *)(piVar11 + 2);
        pbVar19 = (byte *)(piVar11 + 2);
        if ((int)(uVar27 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar9 == (uint *)(uVar27 >> 1)) {
          if (puVar9 != (uint *)0x0) {
            pbVar36 = pbVar18 + -1;
            pbVar14 = pbVar19;
            while( true ) {
              pbVar14 = pbVar14 + 1;
              pbVar36 = pbVar36 + 1;
              if (*pbVar14 != *pbVar36) break;
              if (pbVar19 + ((uVar27 >> 1) - (int)pbVar14) == (byte *)0x0) goto LAB_0c885cb8;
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
  puVar29 = puStack_54;
  puVar9 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar34 = puVar29;
    if (puVar9 != puVar29) {
      do {
        while (puVar29 = puVar29 + -3, -1 < (int)((uint)(byte)*puVar29 << 0x1f)) {
          puVar34 = puStack_58;
          if (puVar29 == puVar9) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar29[2],*puVar29 & 0xfffffffe);
        puVar34 = puStack_58;
      } while (puVar29 != puVar9);
    }
LAB_0c885b9c:
    puStack_54 = puVar9;
    FUN_0c688864(puVar34,iStack_50 - (int)puVar34);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar32;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar32;
LAB_0c87e064:
  do {
    pbVar31 = *(byte **)(unaff_r7 + 0x2c);
    if ((int)((uint)pbVar31[-1] << 0x1f) < 0) {
      uVar37 = *(uint *)(pbVar31 + 3);
      pbVar31 = *(byte **)(pbVar31 + 7);
    }
    else {
      uVar37 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
    }
    pbVar8 = pbVar31;
    uVar28 = uVar37;
    uVar25 = uVar37;
    if (3 < uVar37) {
      do {
        pbVar18 = pbVar8 + 4;
        uVar25 = iVar7 * uVar25 ^
                 iVar7 * (iVar7 * *(int *)pbVar8 ^ (uint)(iVar7 * *(int *)pbVar8) >> 0x18);
        pbVar8 = pbVar18;
      } while (pbVar18 != pbVar31 + (uVar37 - 4 & 0xfffffffc) + 4);
      pbVar8 = pbVar31 + (uVar37 - 4 & 0xfffffffc) + 4;
      uVar28 = uVar37 & 3;
    }
    if (uVar28 == 2) {
LAB_0c87f364:
      uVar25 = uVar25 ^ (uint)pbVar8[1] << 8;
LAB_0c87e0bc:
      uVar25 = iVar7 * (uVar25 ^ *pbVar8);
    }
    else {
      if (uVar28 == 3) {
        uVar25 = uVar25 ^ (uint)pbVar8[2] << 0x10;
        goto LAB_0c87f364;
      }
      if (uVar28 == 1) goto LAB_0c87e0bc;
    }
    uVar28 = iVar7 * (uVar25 ^ uVar25 >> 0xd);
    unaff_r5 = (byte *)unaff_r10[1];
    pbVar8 = (byte *)(uVar28 ^ uVar28 >> 0xf);
    if (unaff_r5 == (byte *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    }
    else {
      pbVar18 = unaff_r5 + -1;
      *(byte **)(unaff_r7 + 0xc) = pbVar18;
      *(uint *)(unaff_r7 + 0x18) = (uint)unaff_r5 & (uint)pbVar18;
      if (((uint)unaff_r5 & (uint)pbVar18) == 0) {
        pbVar18 = (byte *)((uint)pbVar8 & (uint)pbVar18);
      }
      else {
        pbVar18 = pbVar8;
        if (unaff_r5 <= pbVar8) {
          pbVar18 = pbVar8 + -((int)unaff_r5 * ((uint)pbVar8 / (uint)unaff_r5));
        }
      }
      piVar11 = *(int **)(*unaff_r10 + (int)pbVar18 * 4);
      *(int *)(unaff_r7 + 0x1c) = (int)pbVar18 << 2;
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        *(uint *)(unaff_r7 + 0x20) = uVar37;
        *(byte **)(unaff_r7 + 0x10) = pbVar31;
        do {
          pbVar31 = (byte *)piVar11[1];
          if (pbVar8 != pbVar31) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((pbVar18 != (byte *)((uint)pbVar31 & *(uint *)(unaff_r7 + 0xc))) ||
                   (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c87e158;
                pbVar31 = (byte *)piVar11[1];
              } while (pbVar8 != pbVar31);
            }
            else {
              do {
                if (unaff_r5 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)unaff_r5 * ((uint)pbVar31 / (uint)unaff_r5));
                }
                if ((pbVar18 != pbVar31) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                goto LAB_0c87e158;
                pbVar31 = (byte *)piVar11[1];
              } while (pbVar8 != pbVar31);
            }
          }
          bVar2 = *(byte *)(piVar11 + 2);
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            if ((piVar11[3] == *(int *)(unaff_r7 + 0x20)) &&
               (iVar24 = FUN_0c130b48(piVar11[4],*(undefined4 *)(unaff_r7 + 0x10)), iVar24 == 0))
            goto LAB_0c87e1da;
          }
          else if (*(uint *)(unaff_r7 + 0x20) == (uint)(bVar2 >> 1)) {
            if (*(uint *)(unaff_r7 + 0x20) == 0) goto LAB_0c87e1da;
            pcVar16 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
            piVar33 = piVar11 + 2;
            while( true ) {
              piVar33 = (int *)((int)piVar33 + 1);
              pcVar16 = pcVar16 + 1;
              if (*(char *)piVar33 != *pcVar16) break;
              if ((char *)((int)(piVar11 + 2) + ((uint)(bVar2 >> 1) - (int)piVar33)) == (char *)0x0)
              goto LAB_0c87e1da;
            }
          }
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
    }
LAB_0c87e158:
    unaff_r4 = (byte *)FUN_0c689664(0x18);
    unaff_r6 = unaff_r4 + 8;
    if (unaff_r6 != (byte *)0x0) {
      iVar24 = *(int *)(unaff_r7 + 0x2c);
      if ((int)((uint)*(byte *)(iVar24 + -1) << 0x1f) < 0) {
        uVar37 = *(uint *)(iVar24 + 3);
        uVar12 = *(undefined4 *)(iVar24 + 7);
        if (uVar37 < 0xb) {
          unaff_r4[8] = (byte)(uVar37 << 1);
          pbVar31 = unaff_r4 + 9;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x10) = uVar12;
          if (0xffffffef < uVar37) goto LAB_0c885a04;
          uVar28 = uVar37 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x18) = uVar37;
          *(uint *)(unaff_r7 + 0x20) = uVar28;
          pbVar31 = (byte *)FUN_0c689664(uVar28);
          uVar28 = *(uint *)(unaff_r7 + 0x20);
          uVar37 = *(uint *)(unaff_r7 + 0x18);
          *(byte **)(unaff_r4 + 0x10) = pbVar31;
          uVar12 = *(undefined4 *)(unaff_r7 + 0x10);
          *(uint *)(unaff_r4 + 8) = uVar28 | 1;
          *(uint *)(unaff_r4 + 0xc) = uVar37;
        }
        func_0x0c4c7d80(pbVar31,uVar12,uVar37 + 1);
      }
      else {
        uVar12 = *(undefined4 *)(iVar24 + 3);
        uVar20 = *(undefined4 *)(iVar24 + 7);
        *(undefined4 *)unaff_r6 = *(undefined4 *)(iVar24 + -1);
        *(undefined4 *)(unaff_r4 + 0xc) = uVar12;
        *(undefined4 *)(unaff_r4 + 0x10) = uVar20;
      }
      *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
    }
    fVar41 = (float)unaff_r10[4];
    fVar43 = (float)(unaff_r10[3] + 1);
    fVar42 = (float)unaff_r5 * fVar41;
    *(byte **)(unaff_r4 + 4) = pbVar8;
    unaff_r4[0] = 0;
    unaff_r4[1] = 0;
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar31 = (byte *)0x1;
        goto LAB_0c87f90a;
      }
      iVar24 = *unaff_r10;
      iVar15 = *(int *)(unaff_r7 + 0x1c);
LAB_0c87e1c2:
      puVar6 = *(undefined4 **)(iVar24 + iVar15);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c87e1ca;
LAB_0c87fa26:
      *(int *)unaff_r4 = unaff_r10[2];
      iVar15 = *(int *)(unaff_r7 + 0x1c);
      unaff_r10[2] = (int)unaff_r4;
      *(undefined4 *)(iVar24 + iVar15) = 0x2013d130;
      if (*(int *)unaff_r4 != 0) {
        pbVar31 = *(byte **)(*(int *)unaff_r4 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar31 = (byte *)((uint)pbVar31 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar31) {
          pbVar31 = pbVar31 + -((int)unaff_r5 * ((uint)pbVar31 / (uint)unaff_r5));
        }
        *(byte **)(*unaff_r10 + (int)pbVar31 * 4) = unaff_r4;
      }
    }
    else {
      pbVar31 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar31 = pbVar31 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar31 = pbVar31 + 1;
      }
LAB_0c87f90a:
      fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
      unaff_r6 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (unaff_r6 < pbVar31) {
        unaff_r6 = pbVar31;
      }
      if (unaff_r6 == (byte *)0x1) {
        unaff_r5 = (byte *)unaff_r10[1];
        if ((byte *)0x1 < unaff_r5) {
          unaff_r6 = (byte *)0x2;
          goto LAB_0c8802d8;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar24 = *unaff_r10;
        *unaff_r10 = (int)puVar6;
        if (iVar24 != 0) {
          unaff_r6 = (byte *)0x2;
          goto LAB_0c87f954;
        }
        unaff_r6 = (byte *)0x2;
        *puVar6 = 0;
        unaff_r10[1] = 2;
LAB_0c87f970:
        iVar24 = 4;
        do {
          *(undefined4 *)(*unaff_r10 + iVar24) = 0;
          iVar24 = iVar24 + 4;
        } while (iVar24 != (int)unaff_r6 * 4);
        piVar11 = (int *)unaff_r10[2];
        if (piVar11 != (int *)0x0) {
          pbVar31 = unaff_r6 + -1;
          pbVar18 = (byte *)piVar11[1];
          if (((uint)pbVar31 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)unaff_r6 * ((uint)pbVar18 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r10 + (int)pbVar18 * 4) = 0x2013d130;
            piVar33 = (int *)*piVar11;
joined_r0x0c87f9ae:
            if (piVar33 != (int *)0x0) {
              do {
                pbVar31 = (byte *)piVar33[1];
                if (unaff_r6 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)unaff_r6 * ((uint)pbVar31 / (uint)unaff_r6));
                }
                if (pbVar31 != pbVar18) {
                  if (*(int *)(*unaff_r10 + (int)pbVar31 * 4) != 0) goto code_r0x0c87f9c0;
                  *(int **)(*unaff_r10 + (int)pbVar31 * 4) = piVar11;
                }
                piVar26 = (int *)*piVar33;
                pbVar18 = pbVar31;
                piVar11 = piVar33;
                piVar33 = piVar26;
                if (piVar26 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c87f9fc;
          }
LAB_0c881246:
          *(undefined4 *)(*unaff_r10 + ((uint)pbVar18 & (uint)pbVar31) * 4) = 0x2013d130;
          uVar37 = (uint)pbVar18 & (uint)pbVar31;
          piVar33 = (int *)*piVar11;
          while (piVar26 = piVar33, piVar26 != (int *)0x0) {
            uVar28 = piVar26[1] & (uint)pbVar31;
            if (uVar28 != uVar37) {
              if (*(int *)(*unaff_r10 + uVar28 * 4) == 0) {
                *(int **)(*unaff_r10 + uVar28 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar26;
                *piVar26 = **(int **)(*unaff_r10 + uVar28 * 4);
                **(undefined4 **)(*unaff_r10 + uVar28 * 4) = piVar26;
                piVar26 = piVar11;
                uVar28 = uVar37;
              }
            }
            uVar37 = uVar28;
            piVar11 = piVar26;
            piVar33 = (int *)*piVar26;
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
            puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
            iVar24 = *unaff_r10;
            *unaff_r10 = (int)puVar6;
            if (iVar24 != 0) {
LAB_0c87f954:
              FUN_0c688864(iVar24,unaff_r10[1] << 2);
              puVar6 = (undefined4 *)*unaff_r10;
            }
            pbVar31 = (byte *)0x0;
            unaff_r10[1] = (int)unaff_r6;
            *puVar6 = 0;
            if (unaff_r6 != (byte *)0x1) goto LAB_0c87f970;
            piVar11 = (int *)unaff_r10[2];
            if (piVar11 != (int *)0x0) {
              pbVar18 = (byte *)piVar11[1];
              goto LAB_0c881246;
            }
            goto LAB_0c87f9fc;
          }
          goto LAB_0c885a04;
        }
LAB_0c8802d8:
        if (unaff_r6 < unaff_r5) {
          fVar41 = (float)FPRoundInt((float)(uint)unaff_r10[3] / (float)unaff_r10[4],0x20,1,0);
          pbVar18 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          pbVar31 = unaff_r6;
          if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
            pbVar18 = (byte *)FUN_0c14b6ec();
            if (unaff_r6 < pbVar18) {
LAB_0c8803fa:
              pbVar31 = pbVar18;
              if (unaff_r5 <= pbVar18) goto LAB_0c87f9fc;
            }
            else {
LAB_0c881aa6:
              if (unaff_r6 == (byte *)0x0) {
                iVar24 = *unaff_r10;
                *unaff_r10 = 0;
                if (iVar24 == 0) {
                  unaff_r10[1] = 0;
                  iVar24 = 0;
                }
                else {
                  FUN_0c688864(iVar24,unaff_r10[1] << 2);
                  iVar24 = *unaff_r10;
                  unaff_r10[1] = 0;
                }
                iVar15 = (int)pbVar8 << 2;
                unaff_r5 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x1c) = iVar15;
                goto LAB_0c87e1c2;
              }
            }
LAB_0c88031e:
            if ((byte *)0x3fffffff < pbVar31) goto LAB_0c885a04;
          }
          else {
            if ((byte *)0x1 < pbVar18) {
              pbVar18 = (byte *)(1 << (0x20U - LZCOUNT(pbVar18 + -1) & 0xff));
              if (unaff_r6 < pbVar18) goto LAB_0c8803fa;
              goto LAB_0c88031e;
            }
            if (pbVar18 <= unaff_r6) goto LAB_0c881aa6;
            pbVar31 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar31;
          puVar6 = (undefined4 *)FUN_0c689664((int)pbVar31 * 4);
          iVar24 = *unaff_r10;
          uVar37 = *(uint *)(unaff_r7 + 0x20);
          *unaff_r10 = (int)puVar6;
          if (iVar24 == 0) {
            unaff_r10[1] = uVar37;
          }
          else {
            iVar15 = unaff_r10[1];
            *(uint *)(unaff_r7 + 0x20) = uVar37;
            FUN_0c688864(iVar24,iVar15 << 2);
            uVar37 = *(uint *)(unaff_r7 + 0x20);
            puVar6 = (undefined4 *)*unaff_r10;
            unaff_r10[1] = uVar37;
          }
          *puVar6 = 0;
          if (uVar37 == 1) {
            piVar11 = (int *)unaff_r10[2];
            if (piVar11 != (int *)0x0) {
              uVar25 = 0;
              uVar28 = piVar11[1];
LAB_0c8853c4:
              *(undefined4 *)(*unaff_r10 + (uVar28 & uVar25) * 4) = 0x2013d130;
              uVar37 = uVar28 & uVar25;
              piVar33 = (int *)*piVar11;
              while (piVar26 = piVar33, piVar26 != (int *)0x0) {
                uVar28 = uVar25 & piVar26[1];
                if (uVar28 != uVar37) {
                  if (*(int *)(*unaff_r10 + uVar28 * 4) == 0) {
                    *(int **)(*unaff_r10 + uVar28 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar26;
                    *piVar26 = **(undefined4 **)(*unaff_r10 + uVar28 * 4);
                    **(int **)(*unaff_r10 + uVar28 * 4) = (int)piVar26;
                    piVar26 = piVar11;
                    uVar28 = uVar37;
                  }
                }
                uVar37 = uVar28;
                piVar11 = piVar26;
                piVar33 = (int *)*piVar26;
              }
            }
          }
          else {
            iVar24 = 4;
            do {
              *(undefined4 *)(*unaff_r10 + iVar24) = 0;
              iVar24 = iVar24 + 4;
            } while (iVar24 != (int)pbVar31 * 4);
            piVar11 = (int *)unaff_r10[2];
            if (piVar11 != (int *)0x0) {
              uVar25 = uVar37 - 1;
              uVar28 = piVar11[1];
              if ((uVar25 & uVar37) == 0) goto LAB_0c8853c4;
              if (uVar37 <= uVar28) {
                uVar28 = uVar28 - uVar37 * (uVar28 / uVar37);
              }
              *(undefined4 *)(*unaff_r10 + uVar28 * 4) = 0x2013d130;
LAB_0c8803a0:
              uVar25 = uVar28;
              piVar33 = piVar11;
              piVar11 = (int *)*piVar33;
              if (piVar11 != (int *)0x0) {
                while( true ) {
                  uVar28 = piVar11[1];
                  if (uVar37 <= uVar28) {
                    uVar28 = uVar28 - uVar37 * (uVar28 / uVar37);
                  }
                  if (uVar28 == uVar25) goto LAB_0c8803a0;
                  if (*(int *)(*unaff_r10 + uVar28 * 4) == 0) break;
                  *piVar33 = *piVar11;
                  *piVar11 = **(int **)(*unaff_r10 + uVar28 * 4);
                  **(undefined4 **)(*unaff_r10 + uVar28 * 4) = piVar11;
                  piVar11 = (int *)*piVar33;
                  if (piVar11 == (int *)0x0) goto LAB_0c87f9fc;
                }
                *(int **)(*unaff_r10 + uVar28 * 4) = piVar33;
                goto LAB_0c8803a0;
              }
            }
          }
          goto LAB_0c87f9fc;
        }
      }
      iVar24 = *unaff_r10;
      if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        pbVar8 = (byte *)((uint)pbVar8 & (uint)(unaff_r5 + -1));
LAB_0c8800c2:
        iVar15 = (int)pbVar8 << 2;
        *(int *)(unaff_r7 + 0x1c) = iVar15;
        goto LAB_0c87e1c2;
      }
      if (pbVar8 < unaff_r5) goto LAB_0c8800c2;
      iVar15 = ((int)pbVar8 - (int)unaff_r5 * ((uint)pbVar8 / (uint)unaff_r5)) * 4;
      *(int *)(unaff_r7 + 0x1c) = iVar15;
      puVar6 = *(undefined4 **)(iVar24 + iVar15);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c87fa26;
LAB_0c87e1ca:
      *(undefined4 *)unaff_r4 = *puVar6;
      *puVar6 = unaff_r4;
    }
    unaff_r10[3] = unaff_r10[3] + 1;
LAB_0c87e1da:
    iVar24 = *(int *)(unaff_r7 + 0x28) + 0x10;
    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
    *(int *)(unaff_r7 + 0x28) = iVar24;
  } while (iVar24 != unaff_r7 + 0x5e0);
LAB_0c87e1f0:
  puVar9 = (uint *)(unaff_r7 + 0x5e0);
  do {
    while (puVar32 = puVar9 + -4, (int)((uint)(byte)*puVar32 << 0x1f) < 0) {
      FUN_0c688864(puVar9[-2],*puVar32 & 0xfffffffe);
      puVar9 = puVar32;
      if (puVar32 == unaff_r11) goto LAB_0c87e202;
    }
    puVar9 = puVar32;
  } while (puVar32 != unaff_r11);
LAB_0c87e202:
  puVar17 = *(undefined4 **)(unaff_r7 + 0x24);
  puVar17[1] = 10;
  *puVar17 = 1;
  puVar17[0xd] = 0x14;
  puVar17[4] = 2;
  puVar17[8] = 4;
  uVar1 = *(undefined1 *)(_FUN_0c87e5a0 + 1);
  *(undefined4 *)(unaff_r7 + 0x315) = *_FUN_0c87e5a0;
  *(undefined1 *)(unaff_r7 + 0x319) = uVar1;
  puVar17[5] = 0xc;
  uVar12 = uRam2cb397b4;
  puVar17[9] = 0xe;
  *(undefined4 *)(unaff_r7 + 0x325) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x335) = uRam2cc86ea8;
  uVar3 = uRam2cc86eac;
  pbVar8 = (byte *)0x0;
  *(undefined2 *)(unaff_r7 + 0x329) = uRam2cb397b8;
  *(undefined2 *)(unaff_r7 + 0x339) = uVar3;
  uVar1 = uRam2cc86eae;
  puVar6 = _FUN_0c87e5ac;
  *(undefined1 *)((int)puVar17 + 10) = 0;
  *(undefined1 *)(unaff_r7 + 0x33b) = uVar1;
  puVar17[0xc] = 8;
  uVar12 = puVar6[1];
  uVar3 = *(undefined2 *)(puVar6 + 2);
  *(undefined4 *)(unaff_r7 + 0x345) = *puVar6;
  *(undefined4 *)(unaff_r7 + 0x349) = uVar12;
  *(undefined2 *)(unaff_r7 + 0x34d) = uVar3;
  *(undefined1 *)((int)puVar17 + 0x1b) = 0;
  *(undefined1 *)(puVar17 + 0xb) = 0;
  *(undefined1 *)((int)puVar17 + 0x3f) = 0;
  puVar17[0x10] = 0x10;
  puVar6 = (undefined4 *)FUN_0c689664(0x20);
  puVar17[0x15] = 0x12;
  puVar17[0x11] = 0x21;
  puVar17[0x12] = 0x10;
  puVar17[0x14] = 0x20;
  *(undefined2 *)(unaff_r7 + 0x379) = uRam2cc9055c;
  uVar1 = uRam2cc9055e;
  *(undefined4 **)(unaff_r7 + 0x24) = puVar17;
  *(undefined1 *)(unaff_r7 + 0x37b) = uVar1;
  puVar17[0x13] = puVar6;
  puVar17[0x1c] = 0x80;
  *(undefined1 *)(puVar17 + 0x1b) = 0;
  uVar5 = uRam2cca6330;
  uVar4 = uRam2cca632c;
  uVar12 = uRam2cca6328;
  *puVar6 = uRam2cca6324;
  puVar6[1] = uVar12;
  uVar20 = uRam2cc9d580;
  *(undefined4 *)(unaff_r7 + 0x365) = uRam2cc9d57c;
  puVar6[3] = uVar5;
  uVar1 = uRam2cc9d584;
  uVar12 = uRam2cc90558;
  *(undefined4 *)(unaff_r7 + 0x369) = uVar20;
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)(unaff_r7 + 0x36d) = uVar1;
  *(undefined4 *)(iVar7 + 0x60) = 0x40;
  *(undefined4 *)(iVar7 + 100) = 0xe;
  *(undefined4 *)(unaff_r7 + 0x375) = uVar12;
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6 + 4) = 0;
  *(undefined1 *)(iVar7 + 0x5e) = 0;
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0x80) = 0x100;
  *(undefined1 *)(puVar6 + 3) = 0;
  *(undefined4 *)(iVar7 + 0x74) = 0x11;
  *(undefined4 *)(iVar7 + 0x78) = 0xc;
  *(undefined4 **)(iVar7 + 0x7c) = puVar6;
  uVar20 = uRam2cca599c;
  uVar12 = uRam2cca5998;
  *puVar6 = uRam2cca5994;
  puVar6[1] = uVar12;
  puVar6[2] = uVar20;
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0x90) = 0x200;
  *(undefined1 *)((int)puVar6 + 0xb) = 0;
  *(undefined4 *)(iVar7 + 0x84) = 0x11;
  *(undefined4 *)(iVar7 + 0x88) = 0xb;
  *(undefined4 **)(iVar7 + 0x8c) = puVar6;
  uVar12 = uRam2cca5968;
  puVar6[1] = uRam2cca596c;
  uVar1 = uRam2cca5972;
  uVar3 = uRam2cca5970;
  *puVar6 = uVar12;
  *(undefined2 *)(puVar6 + 2) = uVar3;
  *(undefined1 *)((int)puVar6 + 10) = uVar1;
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0x98) = 0xd;
  *(undefined1 *)((int)puVar6 + 0xd) = 0;
  *(undefined4 *)(iVar7 + 0x94) = 0x11;
  *(undefined4 **)(iVar7 + 0x9c) = puVar6;
  *(undefined4 *)(iVar7 + 0xa0) = 0x400;
  uVar20 = uRam2cca5978;
  uVar12 = uRam2cca5974;
  puVar6[2] = uRam2cca597c;
  uVar1 = uRam2cca5980;
  *puVar6 = uVar12;
  puVar6[1] = uVar20;
  *(undefined1 *)(puVar6 + 3) = uVar1;
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)((int)puVar6 + 0xe) = 0;
  *(undefined4 *)(iVar7 + 0xa8) = 0xe;
  *(undefined4 *)(iVar7 + 0xa4) = 0x11;
  *(undefined4 **)(iVar7 + 0xac) = puVar6;
  *(undefined4 *)(iVar7 + 0xb0) = 0x10000;
  uVar20 = uRam2cca5988;
  uVar12 = uRam2cca5984;
  puVar6[2] = uRam2cca598c;
  uVar3 = uRam2cca5990;
  *puVar6 = uVar12;
  puVar6[1] = uVar20;
  *(undefined2 *)(puVar6 + 3) = uVar3;
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0xc0) = 0x20000;
  *(undefined1 *)(puVar6 + 3) = 0;
  *(undefined4 *)(iVar7 + 0xb4) = 0x11;
  *(undefined4 *)(iVar7 + 0xb8) = 0xc;
  *(undefined4 **)(iVar7 + 0xbc) = puVar6;
  uVar20 = uRam2cca5900;
  uVar12 = uRam2cca58fc;
  *puVar6 = uRam2cca58f8;
  puVar6[1] = uVar12;
  puVar6[2] = uVar20;
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)(puVar6 + 3) = 0;
  *(undefined4 *)(iVar7 + 200) = 0xc;
  *(undefined4 *)(iVar7 + 0xc4) = 0x11;
  *(undefined4 *)(iVar7 + 0xd0) = 0x40000;
  *(undefined4 **)(iVar7 + 0xcc) = puVar6;
  uVar20 = uRam2cca5fa4;
  uVar12 = uRam2cca5fa0;
  *puVar6 = uRam2cca5f9c;
  puVar6[1] = uVar12;
  puVar6[2] = uVar20;
  puVar6 = (undefined4 *)FUN_0c689664(0x20);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0xe0) = 0x800000;
  *(undefined1 *)(puVar6 + 4) = 0;
  *(undefined4 *)(iVar7 + 0xd4) = 0x21;
  *(undefined4 *)(iVar7 + 0xd8) = 0x10;
  *(undefined4 **)(iVar7 + 0xdc) = puVar6;
  uVar4 = uRam2cca5f28;
  uVar20 = uRam2cca5f24;
  uVar12 = uRam2cca5f20;
  *puVar6 = uRam2cca5f1c;
  puVar6[1] = uVar12;
  puVar6[2] = uVar20;
  puVar6[3] = uVar4;
  puVar17 = (undefined4 *)FUN_0c689664(0x20);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0xf4) = 8;
  *(undefined4 *)(iVar7 + 0x104) = 0x12;
  *(undefined1 *)(iVar7 + 0xf9) = 0;
  *(undefined4 *)(iVar7 + 0xe4) = 0x21;
  *(undefined4 *)(iVar7 + 0xe8) = 0x13;
  *(undefined4 **)(iVar7 + 0xec) = puVar17;
  *(undefined4 *)(iVar7 + 0xf0) = 0x80000;
  *(undefined1 *)((int)puVar17 + 0x13) = 0;
  *(undefined4 *)(iVar7 + 0x100) = 0x100000;
  uVar4 = uRam2cca5f74;
  uVar20 = uRam2cca5f70;
  uVar12 = uRam2cca5f68;
  puVar17[1] = uRam2cca5f6c;
  puVar17[3] = uVar4;
  uVar3 = uRam2cca5f78;
  puVar6 = _FUN_0c87e5b8;
  *puVar17 = uVar12;
  *(undefined2 *)(puVar17 + 4) = uVar3;
  uVar12 = *puVar6;
  *(undefined1 *)((int)puVar17 + 0x12) = uRam2cca5f7a;
  *(undefined4 *)(unaff_r7 + 0x405) = uVar12;
  uVar1 = uRam2cca6094;
  uVar12 = uRam2cca6090;
  *(undefined4 *)(unaff_r7 + 0x415) = uRam2cca608c;
  *(undefined1 *)(unaff_r7 + 0x41d) = uVar1;
  iVar7 = *(int *)(unaff_r7 + 0x24);
  puVar17[2] = uVar20;
  *(undefined4 *)(unaff_r7 + 0x419) = uVar12;
  *(undefined4 *)(iVar7 + 0x110) = 0x200000;
  *(undefined1 *)(iVar7 + 0x10e) = 0;
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(iVar7 + 0x124) = 0x14;
  *(undefined4 *)(iVar7 + 0x120) = 0x400000;
  *(undefined1 *)((int)puVar6 + 0xb) = 0;
  *(undefined4 *)(iVar7 + 0x114) = 0x11;
  *(int *)(unaff_r7 + 0x24) = iVar7;
  *(undefined4 **)(iVar7 + 0x11c) = puVar6;
  uVar20 = uRam2cca609c;
  uVar12 = uRam2cca6098;
  *(undefined4 *)(iVar7 + 0x118) = 0xb;
  puVar6[1] = uVar20;
  uVar1 = uRam2cca60a2;
  uVar3 = uRam2cca60a0;
  unaff_r4 = (byte *)0x2013d114;
  *puVar6 = uVar12;
  *(undefined2 *)(puVar6 + 2) = uVar3;
  *(undefined1 *)((int)puVar6 + 10) = uVar1;
  uVar12 = uRam2cca6064;
  pbVar31 = pbRam2013d118;
  *(undefined4 *)(unaff_r7 + 0x439) = uRam2cca6068;
  *(undefined2 *)(unaff_r7 + 0x43d) = uRam2cca606c;
  *(undefined4 *)(unaff_r7 + 0x435) = uVar12;
  *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + 0x12f) = 0;
  if (pbVar31 != (byte *)0x0) {
    do {
      pbVar18 = pbRam2013d114 + (int)pbVar8 * 4;
      pbVar18[0] = 0;
      pbVar19 = pbRam2013d11c;
      pbVar18[1] = 0;
      pbVar18[2] = 0;
      pbVar18[3] = 0;
      pbVar8 = pbVar8 + 1;
    } while (pbVar31 != pbVar8);
    uRam2013d120 = 0;
    pbRam2013d11c = (byte *)0x0;
    if (pbVar19 != (byte *)0x0) {
      iVar7 = unaff_r7 + 800;
      do {
        *(undefined4 *)(pbVar19 + 8) = *(undefined4 *)(iVar7 + -0x10);
        *(int *)(unaff_r7 + 0x28) = iVar7;
        FUN_0c15daf8(pbVar19 + 0xc,iVar7 + -0xc);
        pbVar31 = pbVar19 + 8;
        pbVar18 = *(byte **)pbVar31;
        unaff_r5 = *(byte **)pbVar19;
        *(byte **)(pbVar19 + 4) = pbVar18;
        pbVar8 = pbRam2013d118;
        if (pbRam2013d118 == (byte *)0x0) {
          fVar41 = (float)FPRoundInt((float)(uRam2013d120 + 1) / fRam2013d124,0x20,1,0);
          unaff_r6 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if (unaff_r6 < (byte *)0x2) {
            pbVar31 = (byte *)FUN_0c689664(8);
            if (pbRam2013d114 != (byte *)0x0) {
              unaff_r6 = (byte *)0x2;
              pbVar8 = pbRam2013d114;
              pbRam2013d114 = pbVar31;
              goto LAB_0c882772;
            }
            unaff_r6 = (byte *)0x2;
            pbRam2013d114 = pbVar31;
            pbVar31[0] = 0;
            pbVar31[1] = 0;
            pbVar31[2] = 0;
            pbVar31[3] = 0;
            pbRam2013d118 = (byte *)0x2;
LAB_0c882788:
            iVar24 = 4;
            do {
              pbVar31 = pbRam2013d114 + iVar24;
              pbVar31[0] = 0;
              pbVar18 = pbRam2013d11c;
              pbVar31[1] = 0;
              pbVar31[2] = 0;
              pbVar31[3] = 0;
              iVar24 = iVar24 + 4;
            } while (iVar24 != (int)unaff_r6 * 4);
            pbVar8 = pbRam2013d118;
            if (pbRam2013d11c != (byte *)0x0) {
              pbVar14 = unaff_r6 + -1;
              pbVar31 = *(byte **)(pbRam2013d11c + 4);
              if (((uint)pbVar14 & (uint)unaff_r6) == 0) goto LAB_0c884660;
              if (unaff_r6 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)unaff_r6 * ((uint)pbVar31 / (uint)unaff_r6));
              }
              pbVar8 = pbRam2013d114 + (int)pbVar31 * 4;
              pbVar8[0] = 0x1c;
              pbVar8[1] = 0xd1;
              pbVar8[2] = 0x13;
              pbVar8[3] = 0x20;
LAB_0c8827c4:
              pbVar36 = pbVar31;
              pbVar14 = pbVar18;
              pbVar18 = *(byte **)pbVar14;
              pbVar8 = pbRam2013d118;
              if (pbVar18 != (byte *)0x0) {
                while( true ) {
                  pbVar31 = *(byte **)(pbVar18 + 4);
                  if (unaff_r6 <= pbVar31) {
                    pbVar31 = pbVar31 + -((int)unaff_r6 * ((uint)pbVar31 / (uint)unaff_r6));
                  }
                  if (pbVar31 == pbVar36) goto LAB_0c8827c4;
                  if (*(int *)(pbRam2013d114 + (int)pbVar31 * 4) == 0) break;
                  *(undefined4 *)pbVar14 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4);
                  **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar18;
                  pbVar18 = *(byte **)pbVar14;
                  pbVar8 = pbRam2013d118;
                  if (pbVar18 == (byte *)0x0) goto LAB_0c881dec;
                }
                *(byte **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar14;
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
            pbVar31 = (byte *)FUN_0c689664((int)unaff_r6 << 2);
            bVar40 = pbRam2013d114 != (byte *)0x0;
            pbVar8 = pbRam2013d114;
            pbRam2013d114 = pbVar31;
            if (bVar40) {
LAB_0c882772:
              FUN_0c688864(pbVar8,(int)pbRam2013d118 << 2);
            }
            pbVar31 = pbRam2013d114;
            pbRam2013d118 = unaff_r6;
            pbVar31[0] = 0;
            pbVar31[1] = 0;
            pbVar31[2] = 0;
            pbVar31[3] = 0;
            if (unaff_r6 != (byte *)0x1) goto LAB_0c882788;
            pbVar8 = pbRam2013d118;
            if (pbRam2013d11c == (byte *)0x0) goto LAB_0c881dec;
            pbVar14 = (byte *)0x0;
            pbVar31 = *(byte **)(pbRam2013d11c + 4);
LAB_0c884660:
            pbVar18 = pbRam2013d11c;
            pbVar8 = pbRam2013d114 + ((uint)pbVar31 & (uint)pbVar14) * 4;
            pbVar8[0] = 0x1c;
            pbVar8[1] = 0xd1;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            uVar37 = (uint)pbVar31 & (uint)pbVar14;
            pbVar31 = *(byte **)pbVar18;
            while (pbVar36 = pbVar31, pbVar8 = pbRam2013d118, pbVar36 != (byte *)0x0) {
              uVar28 = *(uint *)(pbVar36 + 4) & (uint)pbVar14;
              if (uVar28 != uVar37) {
                if (*(int *)(pbRam2013d114 + uVar28 * 4) == 0) {
                  *(byte **)(pbRam2013d114 + uVar28 * 4) = pbVar18;
                }
                else {
                  *(undefined4 *)pbVar18 = *(undefined4 *)pbVar36;
                  *(undefined4 *)pbVar36 = **(undefined4 **)(pbRam2013d114 + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d114 + uVar28 * 4) = pbVar36;
                  pbVar36 = pbVar18;
                  uVar28 = uVar37;
                }
              }
              uVar37 = uVar28;
              pbVar18 = pbVar36;
              pbVar31 = *(byte **)pbVar36;
            }
          }
LAB_0c881dec:
          pbVar14 = pbRam2013d114;
          pbVar36 = pbVar8 + -1;
          uVar37 = (uint)pbVar8 & (uint)pbVar36;
          pbVar18 = *(byte **)(pbVar19 + 4);
          *(uint *)(unaff_r7 + 0x2c) = uVar37;
LAB_0c881dfc:
          if (uVar37 == 0) goto LAB_0c882fb2;
          if (pbVar8 <= pbVar18) {
            pbVar18 = pbVar18 + -((int)pbVar8 * ((uint)pbVar18 / (uint)pbVar8));
          }
          puVar6 = *(undefined4 **)(pbVar14 + (int)pbVar18 * 4);
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c882fc2;
LAB_0c881e18:
          *(undefined4 *)pbVar19 = *puVar6;
          *puVar6 = pbVar19;
        }
        else {
          pbVar36 = pbRam2013d118 + -1;
          uVar37 = (uint)pbRam2013d118 & (uint)pbVar36;
          *(uint *)(unaff_r7 + 0x2c) = uVar37;
          pbVar14 = pbRam2013d114;
          if (uVar37 == 0) {
            pbVar38 = (byte *)((uint)pbVar18 & (uint)pbVar36);
            piVar11 = *(int **)(pbRam2013d114 + (int)pbVar38 * 4);
            if (piVar11 == (int *)0x0) goto LAB_0c88333c;
LAB_0c87e5f4:
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) goto LAB_0c88333c;
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              do {
                while (pbVar18 != (byte *)piVar11[1]) {
                  if ((pbVar38 != (byte *)((uint)pbVar36 & (uint)piVar11[1])) ||
                     (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c881c7e;
                }
                if (piVar11[2] == *(int *)pbVar31) goto LAB_0c87e630;
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
            else {
              do {
                pbVar13 = (byte *)piVar11[1];
                if (pbVar18 == pbVar13) {
                  if (*(int *)pbVar31 == piVar11[2]) goto LAB_0c87e630;
                }
                else {
                  if (pbVar8 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
                  }
                  if (pbVar38 != pbVar13) break;
                }
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
LAB_0c881c7e:
            fVar42 = (float)(uRam2013d120 + 1);
            fVar41 = (float)pbVar8 * fRam2013d124;
            if (fVar42 != fVar41 && fVar42 < fVar41 == (NAN(fVar42) || NAN(fVar41)))
            goto LAB_0c881ca6;
            uVar37 = (uint)pbVar8 & (uint)pbVar36;
            *(uint *)(unaff_r7 + 0x2c) = uVar37;
            goto LAB_0c881dfc;
          }
          pbVar38 = pbVar18;
          if (pbVar8 <= pbVar18) {
            pbVar38 = pbVar18 + -((int)pbVar8 * ((uint)pbVar18 / (uint)pbVar8));
          }
          piVar11 = *(int **)(pbRam2013d114 + (int)pbVar38 * 4);
          if (piVar11 != (int *)0x0) goto LAB_0c87e5f4;
LAB_0c88333c:
          fVar42 = (float)(uRam2013d120 + 1);
          if (-1 < (int)((uint)((float)pbVar8 * fRam2013d124 < fVar42) << 0x1f)) {
            uVar37 = *(uint *)(unaff_r7 + 0x2c);
            goto LAB_0c881dfc;
          }
LAB_0c881ca6:
          pbVar31 = (byte *)((int)pbVar8 * 2);
          if (pbVar8 < (byte *)0x3) {
            fVar41 = (float)FPRoundInt(fVar42 / fRam2013d124,0x20,1,0);
            unaff_r6 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (unaff_r6 < pbVar31 + 1) {
              unaff_r6 = pbVar31 + 1;
            }
            if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0) goto LAB_0c88275c;
LAB_0c883b00:
            unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
            pbVar8 = pbRam2013d118;
LAB_0c881cde:
            if (pbVar8 < unaff_r6) goto LAB_0c88275c;
            if (unaff_r6 < pbVar8) goto LAB_0c881ce8;
            goto LAB_0c881dec;
          }
          fVar41 = (float)FPRoundInt(fVar42 / fRam2013d124,0x20,1,0);
          pbVar18 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if (*(int *)(unaff_r7 + 0x2c) != 0) {
            pbVar31 = pbVar31 + 1;
          }
          unaff_r6 = pbVar31;
          if (pbVar31 < pbVar18) {
            unaff_r6 = pbVar18;
          }
          if (unaff_r6 != (byte *)0x1) {
            if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) goto LAB_0c883b00;
            goto LAB_0c881cde;
          }
          unaff_r6 = (byte *)0x2;
LAB_0c881ce8:
          fVar41 = (float)FPRoundInt((float)uRam2013d120 / fRam2013d124,0x20,1,0);
          pbVar18 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          pbVar31 = unaff_r6;
          if (((byte *)0x2 < pbVar8) && (((uint)(pbVar8 + -1) & (uint)pbVar8) == 0)) {
            if ((byte *)0x1 < pbVar18) {
              pbVar18 = (byte *)(1 << (0x20U - LZCOUNT(pbVar18 + -1) & 0xff));
              if (unaff_r6 < pbVar18) goto LAB_0c8840ca;
              goto LAB_0c881d34;
            }
            if (pbVar18 <= unaff_r6) goto LAB_0c882f8a;
            pbVar31 = (byte *)0x1;
LAB_0c881d3c:
            *(byte **)(unaff_r7 + 0x2c) = pbVar31;
            pbVar14 = (byte *)FUN_0c689664((int)pbVar31 * 4);
            pbVar18 = pbRam2013d118;
            pbVar8 = pbRam2013d114;
            pbVar36 = *(byte **)(unaff_r7 + 0x2c);
            bVar40 = pbRam2013d114 != (byte *)0x0;
            pbRam2013d114 = pbVar14;
            if (bVar40) {
              *(byte **)(unaff_r7 + 0x2c) = pbVar36;
              FUN_0c688864(pbVar8,(int)pbVar18 << 2);
              pbVar36 = *(byte **)(unaff_r7 + 0x2c);
            }
            pbVar8 = pbRam2013d114;
            pbRam2013d118 = pbVar36;
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            if (pbVar36 == (byte *)0x1) {
              pbVar8 = pbRam2013d118;
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar18 = (byte *)0x0;
                pbVar31 = *(byte **)(pbRam2013d11c + 4);
LAB_0c8856a6:
                pbVar14 = pbRam2013d11c;
                pbVar8 = pbRam2013d114 + ((uint)pbVar31 & (uint)pbVar18) * 4;
                pbVar8[0] = 0x1c;
                pbVar8[1] = 0xd1;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                uVar37 = (uint)pbVar31 & (uint)pbVar18;
                pbVar31 = *(byte **)pbVar14;
                while (pbVar36 = pbVar31, pbVar8 = pbRam2013d118, pbVar36 != (byte *)0x0) {
                  uVar28 = (uint)pbVar18 & *(uint *)(pbVar36 + 4);
                  if (uVar28 != uVar37) {
                    if (*(int *)(pbRam2013d114 + uVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d114 + uVar28 * 4) = pbVar14;
                    }
                    else {
                      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar36;
                      *(undefined4 *)pbVar36 = **(undefined4 **)(pbRam2013d114 + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d114 + uVar28 * 4) = pbVar36;
                      uVar28 = uVar37;
                      pbVar36 = pbVar14;
                    }
                  }
                  uVar37 = uVar28;
                  pbVar14 = pbVar36;
                  pbVar31 = *(byte **)pbVar36;
                }
              }
            }
            else {
              iVar24 = 4;
              do {
                pbVar8 = pbRam2013d114 + iVar24;
                pbVar8[0] = 0;
                pbVar14 = pbRam2013d11c;
                pbVar8[1] = 0;
                pbVar8[2] = 0;
                pbVar8[3] = 0;
                iVar24 = iVar24 + 4;
              } while ((int)pbVar31 * 4 - iVar24 != 0);
              pbVar8 = pbRam2013d118;
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar18 = pbVar36 + -1;
                pbVar31 = *(byte **)(pbRam2013d11c + 4);
                if (((uint)pbVar18 & (uint)pbVar36) == 0) goto LAB_0c8856a6;
                if (pbVar36 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)pbVar36 * ((uint)pbVar31 / (uint)pbVar36));
                }
                pbVar8 = pbRam2013d114 + (int)pbVar31 * 4;
                pbVar8[0] = 0x1c;
                pbVar8[1] = 0xd1;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
LAB_0c881da2:
                pbVar38 = pbVar31;
                pbVar18 = pbVar14;
                pbVar14 = *(byte **)pbVar18;
                pbVar8 = pbRam2013d118;
                if (pbVar14 != (byte *)0x0) {
                  while( true ) {
                    pbVar31 = *(byte **)(pbVar14 + 4);
                    if (pbVar36 <= pbVar31) {
                      pbVar31 = pbVar31 + -((int)pbVar36 * ((uint)pbVar31 / (uint)pbVar36));
                    }
                    if (pbVar31 == pbVar38) goto LAB_0c881da2;
                    if (*(int *)(pbRam2013d114 + (int)pbVar31 * 4) == 0) break;
                    *(undefined4 *)pbVar18 = *(undefined4 *)pbVar14;
                    *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4);
                    **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar14;
                    pbVar14 = *(byte **)pbVar18;
                    pbVar8 = pbRam2013d118;
                    if (pbVar14 == (byte *)0x0) goto LAB_0c881dec;
                  }
                  *(byte **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar18;
                  goto LAB_0c881da2;
                }
              }
            }
            goto LAB_0c881dec;
          }
          pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
          if (unaff_r6 < pbVar18) {
LAB_0c8840ca:
            bVar40 = pbVar8 <= pbVar18;
            pbVar31 = pbVar18;
            pbVar8 = pbRam2013d118;
            if (bVar40) goto LAB_0c881dec;
LAB_0c881d34:
            if (pbVar31 < (byte *)0x40000000) goto LAB_0c881d3c;
            goto LAB_0c885a04;
          }
LAB_0c882f8a:
          pbVar8 = pbRam2013d114;
          if (unaff_r6 != (byte *)0x0) goto LAB_0c881d34;
          if (pbRam2013d114 == (byte *)0x0) {
            pbVar14 = (byte *)0x0;
            pbRam2013d114 = unaff_r6;
          }
          else {
            pbRam2013d114 = unaff_r6;
            FUN_0c688864(pbVar8,(int)pbRam2013d118 << 2);
            pbVar14 = pbRam2013d114;
          }
          pbVar8 = (byte *)0x0;
          pbVar36 = (byte *)0xffffffff;
          pbVar18 = *(byte **)(pbVar19 + 4);
          pbRam2013d118 = (byte *)0x0;
LAB_0c882fb2:
          pbVar18 = (byte *)((uint)pbVar18 & (uint)pbVar36);
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          puVar6 = *(undefined4 **)(pbVar14 + (int)pbVar18 * 4);
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c881e18;
LAB_0c882fc2:
          *(byte **)pbVar19 = pbRam2013d11c;
          pbVar31 = pbRam2013d114 + (int)pbVar18 * 4;
          pbRam2013d11c = pbVar19;
          pbVar31[0] = 0x1c;
          pbVar31[1] = 0xd1;
          pbVar31[2] = 0x13;
          pbVar31[3] = 0x20;
          if (*(int *)pbVar19 != 0) {
            pbVar31 = *(byte **)(*(int *)pbVar19 + 4);
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              pbVar31 = (byte *)((uint)pbVar31 & (uint)pbVar36);
            }
            else if (pbVar8 <= pbVar31) {
              pbVar31 = pbVar31 + -((int)pbVar8 * ((uint)pbVar31 / (uint)pbVar8));
            }
            *(byte **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar19;
          }
        }
        uRam2013d120 = uRam2013d120 + 1;
LAB_0c87e630:
        if (unaff_r5 == (byte *)0x0) goto LAB_0c87e67a;
        iVar7 = iVar7 + 0x10;
        pbVar19 = unaff_r5;
      } while (unaff_r7 + 0x450 != iVar7);
      bVar2 = unaff_r5[0xc];
      pbVar31 = *(byte **)unaff_r5;
      while( true ) {
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x14),*(uint *)(unaff_r5 + 0xc) & 0xfffffffe);
          FUN_0c688864(unaff_r5,0x18);
        }
        else {
          FUN_0c688864(unaff_r5,0x18);
        }
        if (pbVar31 == (byte *)0x0) break;
        bVar2 = pbVar31[0xc];
        unaff_r5 = pbVar31;
        pbVar31 = *(byte **)pbVar31;
      }
LAB_0c87e67a:
      if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
LAB_0c87e682:
        bVar2 = *(byte *)(unaff_r7 + 0x434);
        iVar24 = *(int *)(unaff_r7 + 0x24);
        iVar7 = unaff_r7 + 0x430;
        while( true ) {
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(iVar7 + 0xc),*(uint *)(iVar7 + 4) & 0xfffffffe);
          }
          if (iVar7 == iVar24) break;
          bVar2 = *(byte *)(iVar7 + -0xc);
          iVar7 = iVar7 + -0x10;
        }
        pbVar8 = (byte *)0x0;
        puVar6 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar6[4] = 0x14;
        *puVar6 = 0x10;
        uVar12 = uRam2cca677c;
        *(undefined4 *)(unaff_r7 + 0x135) = uRam2cca6780;
        *(undefined1 *)((int)puVar6 + 9) = 0;
        *(undefined1 *)(puVar6 + 3) = 0;
        *(undefined4 *)(unaff_r7 + 0x131) = uVar12;
        uVar3 = uRam2cca6790;
        uVar12 = uRam2cca6788;
        *(undefined4 *)(unaff_r7 + 0x145) = uRam2cca678c;
        *(undefined2 *)(unaff_r7 + 0x149) = uVar3;
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x141) = uVar12;
        *(undefined2 *)(iVar7 + 0x1b) = 0x100;
        *(undefined4 *)(iVar7 + 0x20) = 0x12;
        uVar12 = uRam2cca6794;
        *(undefined4 *)(unaff_r7 + 0x155) = uRam2cca6798;
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *(undefined1 *)(unaff_r7 + 0x159) = uRam2cca679c;
        *(undefined4 *)(unaff_r7 + 0x151) = uVar12;
        *(undefined4 *)(iVar7 + 0x30) = 0x12;
        uVar20 = uRam2cca67a4;
        uVar12 = uRam2cca67a0;
        *(undefined1 *)(iVar7 + 0x2c) = 2;
        *(undefined4 *)(unaff_r7 + 0x161) = uVar12;
        *(undefined4 *)(unaff_r7 + 0x165) = uVar20;
        *(undefined1 *)(iVar7 + 0x2a) = 0;
        *(undefined1 *)(unaff_r7 + 0x169) = uRam2cca67a8;
        *(undefined4 *)(iVar7 + 0x40) = 10;
        uVar1 = uRam2cb40908;
        *(undefined4 *)(unaff_r7 + 0x171) = uRam2cb40904;
        *(undefined1 *)(unaff_r7 + 0x175) = uVar1;
        uVar3 = uRam2cb436e4;
        *(undefined4 *)(iVar7 + 0x50) = 6;
        pbVar31 = pbRam2013d104;
        *(undefined2 *)(unaff_r7 + 0x181) = uVar3;
        uVar1 = uRam2cb436e6;
        *(undefined1 *)(iVar7 + 0x3a) = 0;
        *(undefined1 *)(unaff_r7 + 0x183) = uVar1;
        *(undefined1 *)(iVar7 + 0x3c) = 3;
        *(undefined1 *)(iVar7 + 0x4c) = 4;
        *(undefined1 *)(iVar7 + 0x5c) = 5;
        *(undefined1 *)(iVar7 + 0x46) = 0;
        *(undefined1 *)(iVar7 + 0x54) = 0;
        if (pbVar31 != (byte *)0x0) {
          do {
            pbVar18 = pbRam2013d100 + (int)pbVar8 * 4;
            pbVar18[0] = 0;
            pbVar19 = pbRam2013d108;
            pbVar18[1] = 0;
            pbVar18[2] = 0;
            pbVar18[3] = 0;
            pbVar8 = pbVar8 + 1;
          } while (pbVar31 != pbVar8);
          uRam2013d10c = 0;
          pbRam2013d108 = (byte *)0x0;
          if (pbVar19 != (byte *)0x0) {
            unaff_r6 = (byte *)0x5bd1e995;
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87e7ae:
            iVar7 = *(int *)(unaff_r7 + 0x28);
            pbVar31 = pbVar19 + 8;
            FUN_0c15daf8(pbVar31,iVar7);
            pbVar19[0x14] = *(byte *)(iVar7 + 0xc);
            if ((int)((uint)*pbVar31 << 0x1f) < 0) {
              uVar37 = *(uint *)(pbVar19 + 0xc);
              unaff_r5 = *(byte **)(pbVar19 + 0x10);
            }
            else {
              uVar37 = (uint)(*pbVar31 >> 1);
              unaff_r5 = pbVar19 + 9;
            }
            pbVar8 = *(byte **)pbVar19;
            uVar28 = uVar37;
            if (3 < uVar37) {
              uVar30 = uVar37 - 4;
              pbVar18 = unaff_r5;
              uVar25 = uVar37;
              do {
                pbVar14 = pbVar18 + 4;
                uVar25 = uVar25 * 0x5bd1e995 ^
                         (*(int *)pbVar18 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                pbVar18 = pbVar14;
              } while (pbVar14 != unaff_r5 + (uVar30 & 0xfffffffc) + 4);
              uVar28 = uVar37 & 3;
              uVar37 = uVar25;
              unaff_r5 = unaff_r5 + (uVar30 & 0xfffffffc) + 4;
            }
            if (uVar28 == 2) {
LAB_0c8829d4:
              uVar37 = uVar37 ^ (uint)unaff_r5[1] << 8;
LAB_0c87e81c:
              uVar37 = (uVar37 ^ *unaff_r5) * 0x5bd1e995;
            }
            else {
              if (uVar28 == 3) {
                uVar37 = uVar37 ^ (uint)unaff_r5[2] << 0x10;
                goto LAB_0c8829d4;
              }
              if (uVar28 == 1) goto LAB_0c87e81c;
            }
            uVar37 = (uVar37 ^ uVar37 >> 0xd) * 0x5bd1e995;
            pbVar14 = (byte *)(uVar37 ^ uVar37 >> 0xf);
            *(byte **)(pbVar19 + 4) = pbVar14;
            pbVar18 = pbRam2013d104;
            if (pbRam2013d104 != (byte *)0x0) {
              pbVar38 = pbRam2013d104 + -1;
              uVar37 = (uint)pbRam2013d104 & (uint)pbVar38;
              *(byte **)(unaff_r7 + 0x2c) = pbVar38;
              pbVar36 = pbRam2013d100;
              if (uVar37 == 0) {
                pbVar13 = (byte *)((uint)pbVar38 & (uint)pbVar14);
                puVar6 = *(undefined4 **)(pbRam2013d100 + (int)pbVar13 * 4);
                if (puVar6 == (undefined4 *)0x0) goto LAB_0c8832e2;
LAB_0c87e860:
                unaff_r5 = (byte *)*puVar6;
                if (unaff_r5 == (byte *)0x0) goto LAB_0c8832e2;
                *(byte **)(unaff_r7 + 0x20) = pbVar8;
                *(byte **)(unaff_r7 + 0x18) = pbVar38;
                *(byte **)(unaff_r7 + 0x1c) = pbVar19;
                *(uint *)(unaff_r7 + 0x24) = uVar37;
                *(byte **)(unaff_r7 + 0x10) = pbVar36;
                do {
                  pbVar8 = *(byte **)(unaff_r5 + 4);
                  if (pbVar14 == pbVar8) {
LAB_0c87e8a0:
                    uVar37 = (uint)unaff_r5[8];
                    pbVar8 = unaff_r5 + 8;
                    uVar28 = uVar37 & 1;
                    if ((unaff_r5[8] & 1) != 0) goto LAB_0c87e8ae;
LAB_0c881c16:
                    uVar37 = uVar37 >> 1;
                    if ((int)((uint)*pbVar31 << 0x1f) < 0) goto LAB_0c881ff2;
                    if (uVar37 != *pbVar31 >> 1) goto LAB_0c87e8d0;
                    pbVar8 = unaff_r5 + 9;
                    pbVar36 = pbVar19 + 9;
LAB_0c881c32:
                    if (uVar37 != 0) {
                      pbVar36 = pbVar36 + -1;
                      pbVar38 = pbVar8 + -1;
                      while( true ) {
                        pbVar38 = pbVar38 + 1;
                        pbVar36 = pbVar36 + 1;
                        if (*pbVar38 != *pbVar36) break;
                        if (pbVar8 + (uVar37 - (int)pbVar38) + -1 == (byte *)0x0) goto LAB_0c881c54;
                      }
                      goto LAB_0c87e8d0;
                    }
LAB_0c881c54:
                    pbVar8 = *(byte **)(unaff_r7 + 0x20);
                    goto LAB_0c87ea8e;
                  }
                  if (*(int *)(unaff_r7 + 0x24) != 0) {
                    do {
                      if (pbVar18 <= pbVar8) {
                        pbVar8 = pbVar8 + -((int)pbVar18 * ((uint)pbVar8 / (uint)pbVar18));
                      }
                      if ((pbVar13 != pbVar8) ||
                         (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
                      goto LAB_0c87e8d6;
                      pbVar8 = *(byte **)(unaff_r5 + 4);
                    } while (pbVar14 != pbVar8);
                    goto LAB_0c87e8a0;
                  }
                  do {
                    if ((pbVar13 != (byte *)((uint)pbVar8 & *(uint *)(unaff_r7 + 0x2c))) ||
                       (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c87e8d6;
                    pbVar8 = *(byte **)(unaff_r5 + 4);
                  } while (pbVar14 != pbVar8);
                  uVar37 = (uint)unaff_r5[8];
                  pbVar8 = unaff_r5 + 8;
                  uVar28 = uVar37 & 1;
                  if ((unaff_r5[8] & 1) == 0) goto LAB_0c881c16;
LAB_0c87e8ae:
                  uVar37 = *(uint *)(pbVar8 + 4);
                  if ((int)((uint)*pbVar31 << 0x1f) < 0) {
LAB_0c881ff2:
                    if (*(uint *)(pbVar19 + 0xc) == uVar37) {
                      pbVar36 = *(byte **)(pbVar19 + 0x10);
                      if (uVar28 == 0) {
                        pbVar8 = pbVar8 + 1;
                        goto LAB_0c881c32;
                      }
                      uVar12 = *(undefined4 *)(pbVar8 + 8);
                      goto LAB_0c87e8c6;
                    }
                  }
                  else if (uVar37 == *pbVar31 >> 1) {
                    uVar12 = *(undefined4 *)(pbVar8 + 8);
                    pbVar36 = pbVar19 + 9;
LAB_0c87e8c6:
                    iVar7 = FUN_0c130b48(uVar12,pbVar36);
                    if (iVar7 == 0) goto LAB_0c881c54;
                  }
LAB_0c87e8d0:
                  unaff_r5 = *(byte **)unaff_r5;
                } while (unaff_r5 != (byte *)0x0);
LAB_0c87e8d6:
                pbVar19 = *(byte **)(unaff_r7 + 0x1c);
                pbVar8 = *(byte **)(unaff_r7 + 0x20);
                fVar42 = (float)(uRam2013d10c + 1);
                fVar41 = (float)pbVar18 * fRam2013d110;
                pbVar38 = *(byte **)(unaff_r7 + 0x18);
                uVar37 = *(uint *)(unaff_r7 + 0x24);
                pbVar31 = *(byte **)(unaff_r7 + 0x10);
                if (fVar42 != fVar41 && fVar42 < fVar41 == (NAN(fVar42) || NAN(fVar41)))
                goto LAB_0c87e90c;
LAB_0c87ea60:
                if (uVar37 == 0) goto LAB_0c882cfe;
                if (pbVar18 <= pbVar14) {
                  pbVar14 = pbVar14 + -((int)pbVar18 * ((uint)pbVar14 / (uint)pbVar18));
                }
                puVar6 = *(undefined4 **)(pbVar31 + (int)pbVar14 * 4);
                if (puVar6 == (undefined4 *)0x0) goto LAB_0c882d0e;
LAB_0c87ea7e:
                *(undefined4 *)pbVar19 = *puVar6;
                *puVar6 = pbVar19;
              }
              else {
                pbVar13 = pbVar14;
                if (pbVar18 <= pbVar14) {
                  pbVar13 = pbVar14 + -((int)pbVar18 * ((uint)pbVar14 / (uint)pbVar18));
                }
                puVar6 = *(undefined4 **)(pbRam2013d100 + (int)pbVar13 * 4);
                if (puVar6 != (undefined4 *)0x0) goto LAB_0c87e860;
LAB_0c8832e2:
                fVar42 = (float)(uRam2013d10c + 1);
                pbVar31 = pbRam2013d100;
                if (-1 < (int)((uint)((float)pbVar18 * fRam2013d110 < fVar42) << 0x1f))
                goto LAB_0c87ea60;
LAB_0c87e90c:
                unaff_r4 = (byte *)((int)pbVar18 * 2);
                if (pbVar18 < (byte *)0x3) goto LAB_0c883312;
                fVar41 = (float)FPRoundInt(fVar42 / fRam2013d110,0x20,1,0);
                pbVar31 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
                if ((*(uint *)(unaff_r7 + 0x2c) & (uint)pbVar18) != 0) {
                  unaff_r4 = unaff_r4 + 1;
                }
                if (unaff_r4 < pbVar31) {
                  unaff_r4 = pbVar31;
                }
                if (unaff_r4 != (byte *)0x1) goto LAB_0c87e940;
                unaff_r4 = (byte *)0x2;
LAB_0c882c8c:
                fVar41 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
                pbVar31 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
                unaff_r5 = unaff_r4;
                if (((byte *)0x2 < pbVar18) && (((uint)(pbVar18 + -1) & (uint)pbVar18) == 0)) {
                  if ((byte *)0x1 < pbVar31) {
                    pbVar31 = (byte *)(1 << (0x20U - LZCOUNT(pbVar31 + -1) & 0xff));
                    if (unaff_r4 < pbVar31) goto LAB_0c883c24;
                    goto LAB_0c883c2a;
                  }
                  if (pbVar31 <= unaff_r4) goto LAB_0c882cc8;
                  unaff_r5 = (byte *)0x1;
LAB_0c883c32:
                  *(byte **)(unaff_r7 + 0x2c) = pbVar19;
                  pbVar14 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
                  pbVar18 = pbRam2013d104;
                  pbVar31 = pbRam2013d100;
                  pbVar19 = *(byte **)(unaff_r7 + 0x2c);
                  bVar40 = pbRam2013d100 != (byte *)0x0;
                  pbRam2013d100 = pbVar14;
                  if (bVar40) {
                    *(byte **)(unaff_r7 + 0x2c) = pbVar19;
                    FUN_0c688864(pbVar31,(int)pbVar18 << 2);
                    pbVar19 = *(byte **)(unaff_r7 + 0x2c);
                  }
                  pbVar31 = pbRam2013d100;
                  pbRam2013d104 = unaff_r5;
                  pbVar31[0] = 0;
                  pbVar31[1] = 0;
                  pbVar31[2] = 0;
                  pbVar31[3] = 0;
                  if (unaff_r5 == (byte *)0x1) {
                    pbVar18 = pbRam2013d104;
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar14 = (byte *)0x0;
                      pbVar31 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8858c8:
                      pbVar36 = pbRam2013d108;
                      pbVar18 = pbRam2013d100 + ((uint)pbVar31 & (uint)pbVar14) * 4;
                      pbVar18[0] = 8;
                      pbVar18[1] = 0xd1;
                      pbVar18[2] = 0x13;
                      pbVar18[3] = 0x20;
                      uVar37 = (uint)pbVar31 & (uint)pbVar14;
                      pbVar31 = *(byte **)pbVar36;
                      while (pbVar38 = pbVar31, pbVar18 = pbRam2013d104, pbVar38 != (byte *)0x0) {
                        uVar28 = *(uint *)(pbVar38 + 4) & (uint)pbVar14;
                        if (uVar28 != uVar37) {
                          if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                            *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar36;
                          }
                          else {
                            *(undefined4 *)pbVar36 = *(undefined4 *)pbVar38;
                            *(undefined4 *)pbVar38 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                            **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar38;
                            pbVar38 = pbVar36;
                            uVar28 = uVar37;
                          }
                        }
                        uVar37 = uVar28;
                        pbVar36 = pbVar38;
                        pbVar31 = *(byte **)pbVar38;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar31 = pbRam2013d100 + iVar7;
                      pbVar31[0] = 0;
                      pbVar36 = pbRam2013d108;
                      pbVar31[1] = 0;
                      pbVar31[2] = 0;
                      pbVar31[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)unaff_r5 * 4 != iVar7);
                    pbVar18 = pbRam2013d104;
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar14 = unaff_r5 + -1;
                      pbVar31 = *(byte **)(pbRam2013d108 + 4);
                      if (((uint)pbVar14 & (uint)unaff_r5) == 0) goto LAB_0c8858c8;
                      if (unaff_r5 <= pbVar31) {
                        pbVar31 = pbVar31 + -((int)unaff_r5 * ((uint)pbVar31 / (uint)unaff_r5));
                      }
                      pbVar18 = pbRam2013d100 + (int)pbVar31 * 4;
                      pbVar18[0] = 8;
                      pbVar18[1] = 0xd1;
                      pbVar18[2] = 0x13;
                      pbVar18[3] = 0x20;
LAB_0c883ca8:
                      pbVar38 = pbVar31;
                      pbVar14 = pbVar36;
                      pbVar36 = *(byte **)pbVar14;
                      pbVar18 = pbRam2013d104;
                      if (pbVar36 != (byte *)0x0) {
                        while( true ) {
                          pbVar31 = *(byte **)(pbVar36 + 4);
                          if (unaff_r5 <= pbVar31) {
                            pbVar31 = pbVar31 + -((int)unaff_r5 * ((uint)pbVar31 / (uint)unaff_r5));
                          }
                          if (pbVar31 == pbVar38) goto LAB_0c883ca8;
                          if (*(int *)(pbRam2013d100 + (int)pbVar31 * 4) == 0) break;
                          *(undefined4 *)pbVar14 = *(undefined4 *)pbVar36;
                          *(undefined4 *)pbVar36 =
                               **(undefined4 **)(pbRam2013d100 + (int)pbVar31 * 4);
                          **(undefined4 **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar36;
                          pbVar36 = *(byte **)pbVar14;
                          pbVar18 = pbRam2013d104;
                          if (pbVar36 == (byte *)0x0) goto LAB_0c87ea52;
                        }
                        *(byte **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar14;
                        goto LAB_0c883ca8;
                      }
                    }
                  }
                  goto LAB_0c87ea52;
                }
                *(byte **)(unaff_r7 + 0x2c) = pbVar19;
                pbVar31 = (byte *)FUN_0c14b6ec(pbVar31);
                pbVar19 = *(byte **)(unaff_r7 + 0x2c);
                if (unaff_r4 < pbVar31) {
LAB_0c883c24:
                  bVar40 = pbVar18 <= pbVar31;
                  unaff_r5 = pbVar31;
                  pbVar18 = pbRam2013d104;
                  if (bVar40) goto LAB_0c87ea52;
LAB_0c883c2a:
                  if (unaff_r5 < (byte *)0x40000000) goto LAB_0c883c32;
                  goto LAB_0c885a04;
                }
LAB_0c882cc8:
                pbVar18 = pbRam2013d104;
                pbVar31 = pbRam2013d100;
                if (unaff_r4 != (byte *)0x0) goto LAB_0c883c2a;
                if (pbRam2013d100 == (byte *)0x0) {
                  pbVar31 = (byte *)0x0;
                  pbRam2013d100 = unaff_r4;
                }
                else {
                  pbRam2013d100 = unaff_r4;
                  *(byte **)(unaff_r7 + 0x2c) = pbVar19;
                  FUN_0c688864(pbVar31,(int)pbVar18 << 2);
                  pbVar19 = *(byte **)(unaff_r7 + 0x2c);
                  pbVar31 = pbRam2013d100;
                }
                pbVar18 = (byte *)0x0;
                pbVar38 = (byte *)0xffffffff;
                pbVar14 = *(byte **)(pbVar19 + 4);
                pbRam2013d104 = unaff_r4;
LAB_0c882cfe:
                pbVar14 = (byte *)((uint)pbVar14 & (uint)pbVar38);
                puVar6 = *(undefined4 **)(pbVar31 + (int)pbVar14 * 4);
                uVar37 = 0;
                if (puVar6 != (undefined4 *)0x0) goto LAB_0c87ea7e;
LAB_0c882d0e:
                *(byte **)pbVar19 = pbRam2013d108;
                pbVar31 = pbRam2013d100 + (int)pbVar14 * 4;
                pbRam2013d108 = pbVar19;
                pbVar31[0] = 8;
                pbVar31[1] = 0xd1;
                pbVar31[2] = 0x13;
                pbVar31[3] = 0x20;
                if (*(int *)pbVar19 != 0) {
                  pbVar31 = *(byte **)(*(int *)pbVar19 + 4);
                  if (uVar37 == 0) {
                    pbVar31 = (byte *)((uint)pbVar31 & (uint)pbVar38);
                  }
                  else if (pbVar18 <= pbVar31) {
                    pbVar31 = pbVar31 + -((int)pbVar18 * ((uint)pbVar31 / (uint)pbVar18));
                  }
                  *(byte **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar19;
                }
              }
              uRam2013d10c = uRam2013d10c + 1;
LAB_0c87ea8e:
              iVar7 = *(int *)(unaff_r7 + 0x28) + 0x10;
              *(int *)(unaff_r7 + 0x28) = iVar7;
              if (pbVar8 == (byte *)0x0) {
                if (iVar7 == unaff_r7 + 400) goto LAB_0c87eae8;
                goto LAB_0c87eee0;
              }
              pbVar19 = pbVar8;
              if (iVar7 == unaff_r7 + 400) goto code_r0x0c87eaa6;
              goto LAB_0c87e7ae;
            }
            fVar41 = fRam2013d110 * 0.0;
            fVar42 = (float)(uRam2013d10c + 1);
            if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) {
              pbVar31 = (byte *)0x1;
            }
            else {
              unaff_r4 = (byte *)0x0;
LAB_0c883312:
              pbVar31 = unaff_r4 + 1;
            }
            fVar41 = (float)FPRoundInt(fVar42 / fRam2013d110,0x20,1,0);
            unaff_r4 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (unaff_r4 < pbVar31) {
              unaff_r4 = pbVar31;
            }
            if (unaff_r4 == (byte *)0x1) {
              if ((byte *)0x1 < pbVar18) {
                unaff_r4 = (byte *)0x2;
                goto LAB_0c882c86;
              }
              *(byte **)(unaff_r7 + 0x2c) = pbVar19;
              pbVar31 = (byte *)FUN_0c689664(8);
              pbVar19 = *(byte **)(unaff_r7 + 0x2c);
              if (pbRam2013d100 != (byte *)0x0) {
                unaff_r4 = (byte *)0x2;
                pbVar18 = pbRam2013d100;
                pbRam2013d100 = pbVar31;
                goto LAB_0c87e96c;
              }
              unaff_r4 = (byte *)0x2;
              pbRam2013d100 = pbVar31;
              pbVar31[0] = 0;
              pbVar31[1] = 0;
              pbVar31[2] = 0;
              pbVar31[3] = 0;
              pbRam2013d104 = (byte *)0x2;
LAB_0c87e98c:
              iVar7 = 4;
              do {
                pbVar31 = pbRam2013d100 + iVar7;
                pbVar31[0] = 0;
                pbVar14 = pbRam2013d108;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)unaff_r4 * 4);
              pbVar18 = pbRam2013d104;
              if (pbRam2013d108 != (byte *)0x0) {
                pbVar36 = unaff_r4 + -1;
                pbVar31 = *(byte **)(pbRam2013d108 + 4);
                if (((uint)pbVar36 & (uint)unaff_r4) == 0) goto LAB_0c8842ac;
                if (unaff_r4 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)unaff_r4 * ((uint)pbVar31 / (uint)unaff_r4));
                }
                pbVar18 = pbRam2013d100 + (int)pbVar31 * 4;
                pbVar18[0] = 8;
                pbVar18[1] = 0xd1;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
LAB_0c87e9cc:
                pbVar38 = pbVar31;
                pbVar36 = pbVar14;
                pbVar14 = *(byte **)pbVar36;
                pbVar18 = pbRam2013d104;
                if (pbVar14 != (byte *)0x0) {
                  while( true ) {
                    pbVar31 = *(byte **)(pbVar14 + 4);
                    if (unaff_r4 <= pbVar31) {
                      pbVar31 = pbVar31 + -((int)unaff_r4 * ((uint)pbVar31 / (uint)unaff_r4));
                    }
                    if (pbVar31 == pbVar38) goto LAB_0c87e9cc;
                    if (*(int *)(pbRam2013d100 + (int)pbVar31 * 4) == 0) break;
                    *(undefined4 *)pbVar36 = *(undefined4 *)pbVar14;
                    *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d100 + (int)pbVar31 * 4);
                    **(undefined4 **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar14;
                    pbVar14 = *(byte **)pbVar36;
                    pbVar18 = pbRam2013d104;
                    if (pbVar14 == (byte *)0x0) goto LAB_0c87ea52;
                  }
                  *(byte **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar36;
                  goto LAB_0c87e9cc;
                }
              }
            }
            else {
LAB_0c87e940:
              if (((uint)(unaff_r4 + -1) & (uint)unaff_r4) != 0) {
                *(byte **)(unaff_r7 + 0x2c) = pbVar19;
                unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
                pbVar19 = *(byte **)(unaff_r7 + 0x2c);
                pbVar18 = pbRam2013d104;
              }
              if (pbVar18 < unaff_r4) {
                *(byte **)(unaff_r7 + 0x2c) = pbVar19;
                if (unaff_r4 < (byte *)0x40000000) {
                  pbVar31 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
                  pbVar19 = *(byte **)(unaff_r7 + 0x2c);
                  bVar40 = pbRam2013d100 != (byte *)0x0;
                  pbVar18 = pbRam2013d100;
                  pbRam2013d100 = pbVar31;
                  if (bVar40) {
LAB_0c87e96c:
                    pbVar31 = pbRam2013d104;
                    *(byte **)(unaff_r7 + 0x2c) = pbVar19;
                    FUN_0c688864(pbVar18,(int)pbVar31 << 2);
                    pbVar19 = *(byte **)(unaff_r7 + 0x2c);
                  }
                  pbVar31 = pbRam2013d100;
                  pbRam2013d104 = unaff_r4;
                  pbVar31[0] = 0;
                  pbVar31[1] = 0;
                  pbVar31[2] = 0;
                  pbVar31[3] = 0;
                  if (unaff_r4 != (byte *)0x1) goto LAB_0c87e98c;
                  pbVar18 = pbRam2013d104;
                  if (pbRam2013d108 != (byte *)0x0) {
                    pbVar36 = (byte *)0x0;
                    pbVar31 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8842ac:
                    pbVar14 = pbRam2013d108;
                    pbVar18 = pbRam2013d100 + ((uint)pbVar31 & (uint)pbVar36) * 4;
                    pbVar18[0] = 8;
                    pbVar18[1] = 0xd1;
                    pbVar18[2] = 0x13;
                    pbVar18[3] = 0x20;
                    uVar37 = (uint)pbVar31 & (uint)pbVar36;
                    pbVar31 = *(byte **)pbVar14;
                    while (pbVar38 = pbVar31, pbVar18 = pbRam2013d104, pbVar38 != (byte *)0x0) {
                      uVar28 = *(uint *)(pbVar38 + 4) & (uint)pbVar36;
                      if (uVar28 != uVar37) {
                        if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                          *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar14;
                        }
                        else {
                          *(undefined4 *)pbVar14 = *(undefined4 *)pbVar38;
                          *(undefined4 *)pbVar38 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                          **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar38;
                          pbVar38 = pbVar14;
                          uVar28 = uVar37;
                        }
                      }
                      uVar37 = uVar28;
                      pbVar14 = pbVar38;
                      pbVar31 = *(byte **)pbVar38;
                    }
                  }
                  goto LAB_0c87ea52;
                }
                goto LAB_0c885a04;
              }
LAB_0c882c86:
              if (unaff_r4 < pbVar18) goto LAB_0c882c8c;
            }
LAB_0c87ea52:
            pbVar38 = pbVar18 + -1;
            pbVar14 = *(byte **)(pbVar19 + 4);
            uVar37 = (uint)pbVar18 & (uint)pbVar38;
            pbVar31 = pbRam2013d100;
            goto LAB_0c87ea60;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87eee0:
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
        pbVar31 = *(byte **)(unaff_r7 + 0x2c);
        if (-1 < (int)((uint)pbVar31[-1] << 0x1f)) goto LAB_0c87f07e;
LAB_0c87eef6:
        uVar28 = *(uint *)(pbVar31 + 3);
        pbVar31 = *(byte **)(pbVar31 + 7);
        uVar37 = uVar28;
        pbVar8 = pbVar31;
        if (uVar28 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
        pbVar8 = pbVar31 + (uVar28 - 4 & 0xfffffffc) + 4;
        pbVar18 = pbVar31;
        uVar25 = uVar28;
        do {
          pbVar19 = pbVar18 + 4;
          uVar25 = uVar25 * 0x5bd1e995 ^
                   (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar18 = pbVar19;
        } while (pbVar19 != pbVar8);
        uVar37 = uVar28 & 3;
        if (uVar37 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
        if (uVar37 == 3) {
          uVar25 = uVar25 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8;
        }
        else if (uVar37 != 1) goto LAB_0c87ef4a;
        do {
          uVar25 = (uVar25 ^ *pbVar8) * 0x5bd1e995;
LAB_0c87ef4a:
          unaff_r5 = pbRam2013d104;
          uVar37 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
          pbVar8 = (byte *)(uVar37 ^ uVar37 >> 0xf);
          if (pbRam2013d104 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
          }
          else {
            pbVar18 = pbRam2013d104 + -1;
            uVar37 = (uint)pbRam2013d104 & (uint)pbVar18;
            *(byte **)(unaff_r7 + 0x18) = pbVar18;
            *(uint *)(unaff_r7 + 0x20) = uVar37;
            if (uVar37 == 0) {
              pbVar18 = (byte *)((uint)pbVar8 & (uint)pbVar18);
            }
            else {
              pbVar18 = pbVar8;
              if (unaff_r5 <= pbVar8) {
                pbVar18 = pbVar8 + -((int)unaff_r5 * ((uint)pbVar8 / (uint)unaff_r5));
              }
            }
            piVar11 = *(int **)(pbRam2013d100 + (int)pbVar18 * 4);
            *(int *)(unaff_r7 + 0x24) = (int)pbVar18 << 2;
            if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x1c) = pbVar31;
              do {
                pbVar31 = (byte *)piVar11[1];
                if (pbVar8 != pbVar31) {
                  if (*(int *)(unaff_r7 + 0x20) == 0) {
                    do {
                      if ((pbVar18 != (byte *)((uint)pbVar31 & *(uint *)(unaff_r7 + 0x18))) ||
                         (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c87efdc;
                      pbVar31 = (byte *)piVar11[1];
                    } while (pbVar8 != pbVar31);
                  }
                  else {
                    do {
                      if (unaff_r5 <= pbVar31) {
                        pbVar31 = pbVar31 + -((int)unaff_r5 * ((uint)pbVar31 / (uint)unaff_r5));
                      }
                      if ((pbVar18 != pbVar31) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)
                         ) goto LAB_0c87efdc;
                      pbVar31 = (byte *)piVar11[1];
                    } while (pbVar8 != pbVar31);
                  }
                }
                bVar2 = *(byte *)(piVar11 + 2);
                if ((int)((uint)bVar2 << 0x1f) < 0) {
                  if ((piVar11[3] == uVar28) &&
                     (iVar7 = FUN_0c130b48(piVar11[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar28),
                     iVar7 == 0)) goto LAB_0c87f05c;
                }
                else if (uVar28 == bVar2 >> 1) {
                  if (uVar28 == 0) goto LAB_0c87f05c;
                  pcVar16 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
                  piVar33 = piVar11 + 2;
                  while( true ) {
                    piVar33 = (int *)((int)piVar33 + 1);
                    pcVar16 = pcVar16 + 1;
                    if (*(char *)piVar33 != *pcVar16) break;
                    if ((char *)((int)(piVar11 + 2) + ((uint)(bVar2 >> 1) - (int)piVar33)) ==
                        (char *)0x0) goto LAB_0c87f05c;
                  }
                }
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
          }
LAB_0c87efdc:
          unaff_r4 = (byte *)FUN_0c689664(0x18);
          unaff_r6 = unaff_r4 + 8;
          if (unaff_r6 != (byte *)0x0) {
            iVar7 = *(int *)(unaff_r7 + 0x2c);
            if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
              uVar37 = *(uint *)(iVar7 + 3);
              uVar12 = *(undefined4 *)(iVar7 + 7);
              if (uVar37 < 0xb) {
                unaff_r4[8] = (byte)(uVar37 << 1);
                pbVar31 = unaff_r4 + 9;
              }
              else {
                *(undefined4 *)(unaff_r7 + 0x1c) = uVar12;
                if (0xffffffef < uVar37) goto LAB_0c885a04;
                uVar28 = uVar37 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x20) = uVar28;
                pbVar31 = (byte *)FUN_0c689664(uVar28);
                uVar28 = *(uint *)(unaff_r7 + 0x20);
                *(byte **)(unaff_r4 + 0x10) = pbVar31;
                *(uint *)(unaff_r4 + 8) = uVar28 | 1;
                uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
                *(uint *)(unaff_r4 + 0xc) = uVar37;
              }
              func_0x0c4c7d80(pbVar31,uVar12,uVar37 + 1);
            }
            else {
              uVar12 = *(undefined4 *)(iVar7 + 3);
              uVar20 = *(undefined4 *)(iVar7 + 7);
              *(undefined4 *)unaff_r6 = *(undefined4 *)(iVar7 + -1);
              *(undefined4 *)(unaff_r4 + 0xc) = uVar12;
              *(undefined4 *)(unaff_r4 + 0x10) = uVar20;
            }
            unaff_r4[0x14] = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
          }
          fVar41 = fRam2013d110;
          fVar43 = (float)(uRam2013d10c + 1);
          fVar42 = (float)unaff_r5 * fRam2013d110;
          *(byte **)(unaff_r4 + 4) = pbVar8;
          unaff_r4[0] = 0;
          unaff_r4[1] = 0;
          unaff_r4[2] = 0;
          unaff_r4[3] = 0;
          if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
            if (unaff_r5 == (byte *)0x0) {
              pbVar31 = (byte *)0x1;
              goto LAB_0c87f64a;
            }
            iVar7 = *(int *)(unaff_r7 + 0x24);
            pbVar31 = pbRam2013d100;
LAB_0c87f044:
            puVar6 = *(undefined4 **)(pbVar31 + iVar7);
            if (puVar6 != (undefined4 *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
            *(byte **)unaff_r4 = pbRam2013d108;
            pbVar31 = pbVar31 + *(int *)(unaff_r7 + 0x24);
            pbRam2013d108 = unaff_r4;
            pbVar31[0] = 8;
            pbVar31[1] = 0xd1;
            pbVar31[2] = 0x13;
            pbVar31[3] = 0x20;
            if (*(int *)unaff_r4 != 0) {
              pbVar31 = *(byte **)(*(int *)unaff_r4 + 4);
              if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
                pbVar31 = (byte *)((uint)pbVar31 & (uint)(unaff_r5 + -1));
              }
              else if (unaff_r5 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)unaff_r5 * ((uint)pbVar31 / (uint)unaff_r5));
              }
              *(byte **)(pbRam2013d100 + (int)pbVar31 * 4) = unaff_r4;
            }
          }
          else {
            pbVar31 = (byte *)((int)unaff_r5 * 2);
            if (unaff_r5 < (byte *)0x3) {
              pbVar31 = pbVar31 + 1;
            }
            else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
              pbVar31 = pbVar31 + 1;
            }
LAB_0c87f64a:
            fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
            unaff_r6 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (unaff_r6 < pbVar31) {
              unaff_r6 = pbVar31;
            }
            if (unaff_r6 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d104) {
                unaff_r6 = (byte *)0x2;
                goto LAB_0c88040e;
              }
              pbVar31 = (byte *)FUN_0c689664(8);
              if (pbRam2013d100 != (byte *)0x0) {
                unaff_r6 = (byte *)0x2;
                pbVar18 = pbRam2013d100;
                pbRam2013d100 = pbVar31;
                goto LAB_0c87f694;
              }
              unaff_r6 = (byte *)0x2;
              pbRam2013d100 = pbVar31;
              pbVar31[0] = 0;
              pbVar31[1] = 0;
              pbVar31[2] = 0;
              pbVar31[3] = 0;
              pbRam2013d104 = (byte *)0x2;
LAB_0c87f6b0:
              iVar7 = 4;
              do {
                pbVar31 = pbRam2013d100 + iVar7;
                pbVar31[0] = 0;
                pbVar19 = pbRam2013d108;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r6 * 4 - iVar7 != 0);
              if (pbRam2013d108 != (byte *)0x0) {
                pbVar18 = unaff_r6 + -1;
                pbVar31 = *(byte **)(pbRam2013d108 + 4);
                if (((uint)pbVar18 & (uint)unaff_r6) != 0) {
                  if (unaff_r6 <= pbVar31) {
                    pbVar31 = pbVar31 + -((int)unaff_r6 * ((uint)pbVar31 / (uint)unaff_r6));
                  }
                  pbVar18 = pbRam2013d100 + (int)pbVar31 * 4;
                  pbVar18[0] = 8;
                  pbVar18[1] = 0xd1;
                  pbVar18[2] = 0x13;
                  pbVar18[3] = 0x20;
                  pbVar18 = *(byte **)pbVar19;
joined_r0x0c87f6ee:
                  if (pbVar18 != (byte *)0x0) {
                    do {
                      pbVar14 = pbVar18;
                      pbVar36 = *(byte **)(pbVar14 + 4);
                      if (unaff_r6 <= pbVar36) {
                        pbVar36 = pbVar36 + -((int)unaff_r6 * ((uint)pbVar36 / (uint)unaff_r6));
                      }
                      if (pbVar36 != pbVar31) {
                        if (*(int *)(pbRam2013d100 + (int)pbVar36 * 4) != 0) goto code_r0x0c87f712;
                        *(byte **)(pbRam2013d100 + (int)pbVar36 * 4) = pbVar19;
                      }
                      pbVar18 = *(byte **)pbVar14;
                      pbVar19 = pbVar14;
                      pbVar31 = pbVar36;
                      if (*(byte **)pbVar14 == (byte *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c87f752;
                }
LAB_0c8812ae:
                pbVar14 = pbRam2013d108;
                pbVar19 = pbRam2013d100 + ((uint)pbVar31 & (uint)pbVar18) * 4;
                pbVar19[0] = 8;
                pbVar19[1] = 0xd1;
                pbVar19[2] = 0x13;
                pbVar19[3] = 0x20;
                uVar37 = (uint)pbVar31 & (uint)pbVar18;
                pbVar31 = *(byte **)pbVar14;
                while (pbVar19 = pbVar31, pbVar19 != (byte *)0x0) {
                  uVar28 = *(uint *)(pbVar19 + 4) & (uint)pbVar18;
                  if (uVar28 != uVar37) {
                    if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar14;
                    }
                    else {
                      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar19;
                      *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar19;
                      pbVar19 = pbVar14;
                      uVar28 = uVar37;
                    }
                  }
                  uVar37 = uVar28;
                  pbVar14 = pbVar19;
                  pbVar31 = *(byte **)pbVar19;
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
                pbVar31 = (byte *)FUN_0c689664((int)unaff_r6 << 2);
                bVar40 = pbRam2013d100 != (byte *)0x0;
                pbVar18 = pbRam2013d100;
                pbRam2013d100 = pbVar31;
                if (bVar40) {
LAB_0c87f694:
                  FUN_0c688864(pbVar18,(int)pbRam2013d104 << 2);
                }
                pbVar18 = (byte *)0x0;
                pbVar31 = pbRam2013d100;
                pbRam2013d104 = unaff_r6;
                pbVar31[0] = 0;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                if (unaff_r6 != (byte *)0x1) goto LAB_0c87f6b0;
                if (pbRam2013d108 != (byte *)0x0) {
                  pbVar31 = *(byte **)(pbRam2013d108 + 4);
                  goto LAB_0c8812ae;
                }
              }
              else {
LAB_0c88040e:
                unaff_r5 = pbRam2013d104;
                if (unaff_r6 < pbRam2013d104) {
                  fVar41 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
                  pbVar18 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
                  pbVar31 = unaff_r6;
                  if ((pbRam2013d104 < (byte *)0x3) ||
                     (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) != 0)) {
                    pbVar18 = (byte *)FUN_0c14b6ec();
                    if (unaff_r6 < pbVar18) {
LAB_0c88052e:
                      pbVar31 = pbVar18;
                      if (unaff_r5 <= pbVar18) goto LAB_0c87f752;
                    }
                    else {
LAB_0c881a12:
                      pbVar18 = pbRam2013d100;
                      if (unaff_r6 == (byte *)0x0) {
                        if (pbRam2013d100 == (byte *)0x0) {
                          pbVar31 = (byte *)0x0;
                          pbRam2013d100 = unaff_r6;
                        }
                        else {
                          pbRam2013d100 = unaff_r6;
                          FUN_0c688864(pbVar18,(int)pbRam2013d104 << 2);
                          pbVar31 = pbRam2013d100;
                        }
                        iVar7 = (int)pbVar8 << 2;
                        unaff_r5 = (byte *)0x0;
                        pbRam2013d104 = unaff_r6;
                        *(int *)(unaff_r7 + 0x24) = iVar7;
                        goto LAB_0c87f044;
                      }
                    }
LAB_0c880458:
                    if ((byte *)0x3fffffff < pbVar31) goto LAB_0c885a04;
                  }
                  else {
                    if ((byte *)0x1 < pbVar18) {
                      pbVar18 = (byte *)(1 << (0x20U - LZCOUNT(pbVar18 + -1) & 0xff));
                      if (unaff_r6 < pbVar18) goto LAB_0c88052e;
                      goto LAB_0c880458;
                    }
                    if (pbVar18 <= unaff_r6) goto LAB_0c881a12;
                    pbVar31 = (byte *)0x1;
                  }
                  pbVar19 = (byte *)FUN_0c689664((int)pbVar31 * 4);
                  pbVar18 = pbRam2013d100;
                  bVar40 = pbRam2013d100 != (byte *)0x0;
                  pbRam2013d100 = pbVar19;
                  if (bVar40) {
                    FUN_0c688864(pbVar18,(int)pbRam2013d104 << 2);
                  }
                  pbVar19 = (byte *)0x0;
                  pbVar18 = pbRam2013d100;
                  pbRam2013d104 = pbVar31;
                  pbVar18[0] = 0;
                  pbVar18[1] = 0;
                  pbVar18[2] = 0;
                  pbVar18[3] = 0;
                  if (pbVar31 == (byte *)0x1) {
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar18 = *(byte **)(pbRam2013d108 + 4);
LAB_0c88535a:
                      pbVar14 = pbRam2013d108;
                      pbVar31 = pbRam2013d100 + ((uint)pbVar18 & (uint)pbVar19) * 4;
                      pbVar31[0] = 8;
                      pbVar31[1] = 0xd1;
                      pbVar31[2] = 0x13;
                      pbVar31[3] = 0x20;
                      uVar37 = (uint)pbVar18 & (uint)pbVar19;
                      pbVar31 = *(byte **)pbVar14;
                      while (pbVar18 = pbVar31, pbVar18 != (byte *)0x0) {
                        uVar28 = *(uint *)(pbVar18 + 4) & (uint)pbVar19;
                        if (uVar28 != uVar37) {
                          if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                            *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar14;
                          }
                          else {
                            *(undefined4 *)pbVar14 = *(undefined4 *)pbVar18;
                            *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                            **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar18;
                            pbVar18 = pbVar14;
                            uVar28 = uVar37;
                          }
                        }
                        uVar37 = uVar28;
                        pbVar14 = pbVar18;
                        pbVar31 = *(byte **)pbVar18;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar18 = pbRam2013d100 + iVar7;
                      pbVar18[0] = 0;
                      pbVar14 = pbRam2013d108;
                      pbVar18[1] = 0;
                      pbVar18[2] = 0;
                      pbVar18[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)pbVar31 * 4 != iVar7);
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar19 = pbVar31 + -1;
                      pbVar18 = *(byte **)(pbRam2013d108 + 4);
                      if (((uint)pbVar19 & (uint)pbVar31) == 0) goto LAB_0c88535a;
                      if (pbVar31 <= pbVar18) {
                        pbVar18 = pbVar18 + -((int)pbVar31 * ((uint)pbVar18 / (uint)pbVar31));
                      }
                      pbVar19 = pbRam2013d100 + (int)pbVar18 * 4;
                      pbVar19[0] = 8;
                      pbVar19[1] = 0xd1;
                      pbVar19[2] = 0x13;
                      pbVar19[3] = 0x20;
LAB_0c8804d4:
                      pbVar36 = pbVar18;
                      pbVar19 = pbVar14;
                      pbVar14 = *(byte **)pbVar19;
                      if (pbVar14 != (byte *)0x0) {
                        while( true ) {
                          pbVar18 = *(byte **)(pbVar14 + 4);
                          if (pbVar31 <= pbVar18) {
                            pbVar18 = pbVar18 + -((int)pbVar31 * ((uint)pbVar18 / (uint)pbVar31));
                          }
                          if (pbVar18 == pbVar36) goto LAB_0c8804d4;
                          if (*(int *)(pbRam2013d100 + (int)pbVar18 * 4) == 0) break;
                          *(undefined4 *)pbVar19 = *(undefined4 *)pbVar14;
                          *(undefined4 *)pbVar14 =
                               **(undefined4 **)(pbRam2013d100 + (int)pbVar18 * 4);
                          **(undefined4 **)(pbRam2013d100 + (int)pbVar18 * 4) = pbVar14;
                          pbVar14 = *(byte **)pbVar19;
                          if (pbVar14 == (byte *)0x0) goto LAB_0c87f752;
                        }
                        *(byte **)(pbRam2013d100 + (int)pbVar18 * 4) = pbVar19;
                        goto LAB_0c8804d4;
                      }
                    }
                  }
                }
              }
            }
LAB_0c87f752:
            unaff_r5 = pbRam2013d104;
            pbVar31 = pbRam2013d100;
            if (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) == 0) {
              pbVar8 = (byte *)((uint)pbVar8 & (uint)(pbRam2013d104 + -1));
LAB_0c8800fa:
              iVar7 = (int)pbVar8 << 2;
              *(int *)(unaff_r7 + 0x24) = iVar7;
              goto LAB_0c87f044;
            }
            if (pbVar8 < pbRam2013d104) goto LAB_0c8800fa;
            iVar7 = ((int)pbVar8 - (int)pbRam2013d104 * ((uint)pbVar8 / (uint)pbRam2013d104)) * 4;
            *(int *)(unaff_r7 + 0x24) = iVar7;
            puVar6 = *(undefined4 **)(pbVar31 + iVar7);
            if (puVar6 == (undefined4 *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
            *(undefined4 *)unaff_r4 = *puVar6;
            *puVar6 = unaff_r4;
          }
          uRam2013d10c = uRam2013d10c + 1;
LAB_0c87f05c:
          iVar7 = *(int *)(unaff_r7 + 0x28) + 0x10;
          *(int *)(unaff_r7 + 0x28) = iVar7;
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
          if (iVar7 == unaff_r7 + 400) goto LAB_0c87eae8;
          pbVar31 = *(byte **)(unaff_r7 + 0x2c);
          if ((int)((uint)pbVar31[-1] << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
          uVar28 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
          uVar37 = uVar28;
          pbVar8 = pbVar31;
          if (3 < uVar28) goto LAB_0c87ef04;
LAB_0c87f08c:
          uVar25 = uVar37;
          uVar28 = uVar37;
          pbVar31 = pbVar8;
          if (uVar37 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
          uVar25 = uVar25 ^ (uint)pbVar8[1] << 8;
        } while( true );
      }
      goto LAB_0c87ed92;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x24);
LAB_0c87ed92:
  unaff_r5 = pbRam2013d118;
  puVar6 = *(undefined4 **)(unaff_r7 + 0x28) + 4;
  *(undefined4 **)(unaff_r7 + 0x2c) = puVar6;
  unaff_r6 = (byte *)**(undefined4 **)(unaff_r7 + 0x28);
  do {
    pbVar31 = unaff_r5;
    if (unaff_r5 != (byte *)0x0) {
      pbVar8 = unaff_r5 + -1;
      if (((uint)unaff_r5 & (uint)pbVar8) == 0) {
        pbVar18 = (byte *)((uint)unaff_r6 & (uint)pbVar8);
      }
      else {
        pbVar18 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar18 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      pbVar31 = (byte *)((int)pbVar18 << 2);
      if ((*(int **)(pbRam2013d114 + (int)pbVar18 * 4) != (int *)0x0) &&
         (piVar11 = (int *)**(int **)(pbRam2013d114 + (int)pbVar18 * 4), piVar11 != (int *)0x0)) {
        if (((uint)unaff_r5 & (uint)pbVar8) == 0) {
          do {
            if (unaff_r6 == (byte *)piVar11[1]) {
              if (unaff_r6 == (byte *)piVar11[2]) {
                puVar9 = *(uint **)(unaff_r7 + 0x2c);
                unaff_r5 = pbRam2013d118;
                goto joined_r0x0c87eed6;
              }
            }
            else if ((byte *)((uint)piVar11[1] & (uint)pbVar8) != pbVar18) break;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            pbVar8 = (byte *)piVar11[1];
            if (unaff_r6 == pbVar8) {
              if (unaff_r6 == (byte *)piVar11[2]) {
                puVar9 = *(uint **)(unaff_r7 + 0x2c);
                unaff_r5 = pbRam2013d118;
                goto joined_r0x0c87eed6;
              }
            }
            else {
              if (unaff_r5 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)unaff_r5 * ((uint)pbVar8 / (uint)unaff_r5));
              }
              if (pbVar18 != pbVar8) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
    pbVar8 = (byte *)FUN_0c689664(0x18);
    if (pbVar8 + 8 != (byte *)0x0) {
      *(undefined4 *)(pbVar8 + 8) = puVar6[-4];
      if ((int)((uint)*(byte *)(puVar6 + -3) << 0x1f) < 0) {
        uVar37 = puVar6[-2];
        *(undefined4 *)(unaff_r7 + 0x28) = puVar6[-1];
        if (uVar37 < 0xb) {
          pbVar8[0xc] = (byte)(uVar37 << 1);
          pbVar18 = pbVar8 + 0xd;
        }
        else {
          *(byte **)(unaff_r7 + 0x18) = pbVar8 + 8;
          if (0xffffffef < uVar37) goto LAB_0c885a04;
          uVar28 = uVar37 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar37;
          *(uint *)(unaff_r7 + 0x20) = uVar28;
          pbVar18 = (byte *)FUN_0c689664(uVar28);
          uVar28 = *(uint *)(unaff_r7 + 0x20);
          iVar7 = *(int *)(unaff_r7 + 0x18);
          uVar37 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar7 + 8) = uVar37;
          *(byte **)(iVar7 + 0xc) = pbVar18;
          *(uint *)(iVar7 + 4) = uVar28 | 1;
        }
        func_0x0c4c7d80(pbVar18,*(undefined4 *)(unaff_r7 + 0x28),uVar37 + 1);
      }
      else {
        uVar20 = puVar6[-1];
        uVar12 = puVar6[-2];
        *(undefined4 *)(pbVar8 + 0xc) = puVar6[-3];
        *(undefined4 *)(pbVar8 + 0x10) = uVar12;
        *(undefined4 *)(pbVar8 + 0x14) = uVar20;
      }
    }
    pbVar8[0] = 0;
    fVar41 = fRam2013d124;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    fVar43 = (float)(uRam2013d120 + 1);
    fVar42 = (float)unaff_r5 * fRam2013d124;
    *(byte **)(pbVar8 + 4) = unaff_r6;
    if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
      pbVar18 = pbRam2013d114;
      if (unaff_r5 == (byte *)0x0) {
        pbVar31 = (byte *)0x1;
        goto LAB_0c87ff8a;
      }
LAB_0c87ee8e:
      puVar17 = *(undefined4 **)(pbVar18 + (int)pbVar31);
      if (puVar17 != (undefined4 *)0x0) goto LAB_0c87ee98;
LAB_0c880084:
      pbVar19 = pbVar8;
      *(byte **)pbVar8 = pbRam2013d11c;
      pbRam2013d11c = pbVar19;
      pbVar18 = pbVar18 + (int)pbVar31;
      pbVar18[0] = 0x1c;
      pbVar18[1] = 0xd1;
      pbVar18[2] = 0x13;
      pbVar18[3] = 0x20;
      if (*(int *)pbVar8 != 0) {
        pbVar31 = *(byte **)(*(int *)pbVar8 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar31 = (byte *)((uint)pbVar31 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar31) {
          pbVar31 = pbVar31 + -((int)unaff_r5 * ((uint)pbVar31 / (uint)unaff_r5));
        }
        *(byte **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar8;
      }
    }
    else {
      pbVar31 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar31 = pbVar31 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar31 = pbVar31 + 1;
      }
LAB_0c87ff8a:
      fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
      pbVar19 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (pbVar19 < pbVar31) {
        pbVar19 = pbVar31;
      }
      if (pbVar19 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d118) {
          pbVar19 = (byte *)0x2;
          goto LAB_0c8807b8;
        }
        pbVar31 = (byte *)FUN_0c689664(8);
        if (pbRam2013d114 != (byte *)0x0) {
          pbVar19 = (byte *)0x2;
          pbVar18 = pbRam2013d114;
          pbRam2013d114 = pbVar31;
          goto LAB_0c87ffd2;
        }
        pbRam2013d114 = pbVar31;
        pbVar31[0] = 0;
        pbVar31[1] = 0;
        pbVar31[2] = 0;
        pbVar31[3] = 0;
        pbVar19 = (byte *)0x2;
        pbRam2013d118 = (byte *)0x2;
LAB_0c87ffec:
        iVar7 = 4;
        do {
          pbVar31 = pbRam2013d114 + iVar7;
          pbVar31[0] = 0;
          pbVar18 = pbRam2013d11c;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)pbVar19 * 4);
        if (pbRam2013d11c != (byte *)0x0) {
          pbVar14 = pbVar19 + -1;
          pbVar31 = *(byte **)(pbRam2013d11c + 4);
          if (((uint)pbVar14 & (uint)pbVar19) == 0) goto LAB_0c88150c;
          if (pbVar19 <= pbVar31) {
            pbVar31 = pbVar31 + -((int)pbVar19 * ((uint)pbVar31 / (uint)pbVar19));
          }
          pbVar14 = pbRam2013d114 + (int)pbVar31 * 4;
          pbVar14[0] = 0x1c;
          pbVar14[1] = 0xd1;
          pbVar14[2] = 0x13;
          pbVar14[3] = 0x20;
LAB_0c880020:
          pbVar36 = pbVar31;
          pbVar14 = pbVar18;
          pbVar18 = *(byte **)pbVar14;
          if (pbVar18 != (byte *)0x0) {
            while( true ) {
              pbVar31 = *(byte **)(pbVar18 + 4);
              if (pbVar19 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)pbVar19 * ((uint)pbVar31 / (uint)pbVar19));
              }
              if (pbVar31 == pbVar36) goto LAB_0c880020;
              if (*(int *)(pbRam2013d114 + (int)pbVar31 * 4) == 0) break;
              *(undefined4 *)pbVar14 = *(undefined4 *)pbVar18;
              *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4);
              **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar18;
              pbVar18 = *(byte **)pbVar14;
              if (pbVar18 == (byte *)0x0) goto LAB_0c880062;
            }
            *(byte **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar14;
            goto LAB_0c880020;
          }
        }
      }
      else {
        if (((uint)(pbVar19 + -1) & (uint)pbVar19) != 0) {
          pbVar19 = (byte *)FUN_0c14b6ec(pbVar19);
        }
        if (pbRam2013d118 < pbVar19) {
          unaff_r5 = pbRam2013d118;
          if ((byte *)0x3fffffff < pbVar19) goto LAB_0c885a04;
          pbVar31 = (byte *)FUN_0c689664((int)pbVar19 << 2);
          bVar40 = pbRam2013d114 != (byte *)0x0;
          pbVar18 = pbRam2013d114;
          pbRam2013d114 = pbVar31;
          if (bVar40) {
LAB_0c87ffd2:
            FUN_0c688864(pbVar18,(int)pbRam2013d118 << 2);
          }
          pbVar31 = pbRam2013d114;
          pbRam2013d118 = pbVar19;
          pbVar31[0] = 0;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          if (pbVar19 != (byte *)0x1) goto LAB_0c87ffec;
          if (pbRam2013d11c != (byte *)0x0) {
            pbVar14 = (byte *)0x0;
            pbVar31 = *(byte **)(pbRam2013d11c + 4);
LAB_0c88150c:
            pbVar19 = pbRam2013d11c;
            pbVar18 = pbRam2013d114 + ((uint)pbVar31 & (uint)pbVar14) * 4;
            pbVar18[0] = 0x1c;
            pbVar18[1] = 0xd1;
            pbVar18[2] = 0x13;
            pbVar18[3] = 0x20;
            uVar37 = (uint)pbVar31 & (uint)pbVar14;
            pbVar31 = *(byte **)pbVar19;
            while (pbVar18 = pbVar31, pbVar18 != (byte *)0x0) {
              uVar28 = *(uint *)(pbVar18 + 4) & (uint)pbVar14;
              if (uVar28 != uVar37) {
                if (*(int *)(pbRam2013d114 + uVar28 * 4) == 0) {
                  *(byte **)(pbRam2013d114 + uVar28 * 4) = pbVar19;
                }
                else {
                  *(undefined4 *)pbVar19 = *(undefined4 *)pbVar18;
                  *(undefined4 *)pbVar18 = **(undefined4 **)(pbRam2013d114 + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d114 + uVar28 * 4) = pbVar18;
                  pbVar18 = pbVar19;
                  uVar28 = uVar37;
                }
              }
              uVar37 = uVar28;
              pbVar19 = pbVar18;
              pbVar31 = *(byte **)pbVar18;
            }
          }
        }
        else {
LAB_0c8807b8:
          unaff_r5 = pbRam2013d118;
          if (pbVar19 < pbRam2013d118) {
            fVar41 = (float)FPRoundInt((float)uRam2013d120 / fRam2013d124,0x20,1,0);
            pbVar31 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if ((pbRam2013d118 < (byte *)0x3) ||
               (((uint)(pbRam2013d118 + -1) & (uint)pbRam2013d118) != 0)) {
              pbVar31 = (byte *)FUN_0c14b6ec();
              if (pbVar19 < pbVar31) {
LAB_0c8808ce:
                pbVar19 = pbVar31;
                if (unaff_r5 <= pbVar31) goto LAB_0c880062;
              }
              else {
LAB_0c881b04:
                pbVar31 = pbRam2013d114;
                if (pbVar19 == (byte *)0x0) {
                  if (pbRam2013d114 == (byte *)0x0) {
                    pbVar18 = (byte *)0x0;
                    pbRam2013d114 = pbVar19;
                  }
                  else {
                    pbRam2013d114 = pbVar19;
                    FUN_0c688864(pbVar31,(int)pbRam2013d118 << 2);
                    pbVar18 = pbRam2013d114;
                  }
                  unaff_r5 = (byte *)0x0;
                  pbVar31 = (byte *)((int)unaff_r6 << 2);
                  pbRam2013d118 = (byte *)0x0;
                  goto LAB_0c87ee8e;
                }
              }
LAB_0c8807fe:
              if ((byte *)0x3fffffff < pbVar19) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar31) {
                pbVar31 = (byte *)(1 << (0x20U - LZCOUNT(pbVar31 + -1) & 0xff));
                if (pbVar19 < pbVar31) goto LAB_0c8808ce;
                goto LAB_0c8807fe;
              }
              if (pbVar31 <= pbVar19) goto LAB_0c881b04;
              pbVar19 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x28) = pbVar19;
            pbVar14 = (byte *)FUN_0c689664((int)pbVar19 * 4);
            pbVar18 = pbRam2013d118;
            pbVar31 = pbRam2013d114;
            pbVar36 = *(byte **)(unaff_r7 + 0x28);
            bVar40 = pbRam2013d114 != (byte *)0x0;
            pbRam2013d114 = pbVar14;
            if (bVar40) {
              *(byte **)(unaff_r7 + 0x28) = pbVar36;
              FUN_0c688864(pbVar31,(int)pbVar18 << 2);
              pbVar36 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar31 = pbRam2013d114;
            pbRam2013d118 = pbVar36;
            pbVar31[0] = 0;
            pbVar31[1] = 0;
            pbVar31[2] = 0;
            pbVar31[3] = 0;
            if (pbVar36 == (byte *)0x1) {
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar18 = (byte *)0x0;
                pbVar31 = *(byte **)(pbRam2013d11c + 4);
LAB_0c885132:
                pbVar14 = pbRam2013d11c;
                pbVar19 = pbRam2013d114 + ((uint)pbVar31 & (uint)pbVar18) * 4;
                pbVar19[0] = 0x1c;
                pbVar19[1] = 0xd1;
                pbVar19[2] = 0x13;
                pbVar19[3] = 0x20;
                uVar37 = (uint)pbVar31 & (uint)pbVar18;
                pbVar31 = *(byte **)pbVar14;
                while (pbVar19 = pbVar31, pbVar19 != (byte *)0x0) {
                  uVar28 = (uint)pbVar18 & *(uint *)(pbVar19 + 4);
                  if (uVar28 != uVar37) {
                    if (*(int *)(pbRam2013d114 + uVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d114 + uVar28 * 4) = pbVar14;
                    }
                    else {
                      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar19;
                      *(undefined4 *)pbVar19 = **(undefined4 **)(pbRam2013d114 + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d114 + uVar28 * 4) = pbVar19;
                      uVar28 = uVar37;
                      pbVar19 = pbVar14;
                    }
                  }
                  uVar37 = uVar28;
                  pbVar14 = pbVar19;
                  pbVar31 = *(byte **)pbVar19;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar31 = pbRam2013d114 + iVar7;
                pbVar31[0] = 0;
                pbVar14 = pbRam2013d11c;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar19 * 4 - iVar7 != 0);
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar18 = pbVar36 + -1;
                pbVar31 = *(byte **)(pbRam2013d11c + 4);
                if (((uint)pbVar18 & (uint)pbVar36) == 0) goto LAB_0c885132;
                if (pbVar36 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)pbVar36 * ((uint)pbVar31 / (uint)pbVar36));
                }
                pbVar18 = pbRam2013d114 + (int)pbVar31 * 4;
                pbVar18[0] = 0x1c;
                pbVar18[1] = 0xd1;
                pbVar18[2] = 0x13;
                pbVar18[3] = 0x20;
LAB_0c880874:
                pbVar19 = pbVar31;
                pbVar18 = pbVar14;
                pbVar14 = *(byte **)pbVar18;
                if (pbVar14 != (byte *)0x0) {
                  while( true ) {
                    pbVar31 = *(byte **)(pbVar14 + 4);
                    if (pbVar36 <= pbVar31) {
                      pbVar31 = pbVar31 + -((int)pbVar36 * ((uint)pbVar31 / (uint)pbVar36));
                    }
                    if (pbVar31 == pbVar19) goto LAB_0c880874;
                    if (*(int *)(pbRam2013d114 + (int)pbVar31 * 4) == 0) break;
                    *(undefined4 *)pbVar18 = *(undefined4 *)pbVar14;
                    *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4);
                    **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar14;
                    pbVar14 = *(byte **)pbVar18;
                    if (pbVar14 == (byte *)0x0) goto LAB_0c880062;
                  }
                  *(byte **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar18;
                  goto LAB_0c880874;
                }
              }
            }
          }
        }
      }
LAB_0c880062:
      unaff_r5 = pbRam2013d118;
      pbVar18 = pbRam2013d114;
      if (((uint)(pbRam2013d118 + -1) & (uint)pbRam2013d118) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbRam2013d118 + -1));
LAB_0c8800b6:
        pbVar31 = (byte *)((int)unaff_r6 << 2);
        goto LAB_0c87ee8e;
      }
      if (unaff_r6 < pbRam2013d118) goto LAB_0c8800b6;
      pbVar31 = (byte *)(((int)unaff_r6 -
                         (int)pbRam2013d118 * ((uint)unaff_r6 / (uint)pbRam2013d118)) * 4);
      puVar17 = *(undefined4 **)(pbRam2013d114 + (int)pbVar31);
      if (puVar17 == (undefined4 *)0x0) goto LAB_0c880084;
LAB_0c87ee98:
      *(undefined4 *)pbVar8 = *puVar17;
      *puVar17 = pbVar8;
    }
    uRam2013d120 = uRam2013d120 + 1;
    puVar9 = *(uint **)(unaff_r7 + 0x2c);
    unaff_r5 = pbRam2013d118;
joined_r0x0c87eed6:
    pbRam2013d118 = unaff_r5;
    if (puVar9 == unaff_r11) goto LAB_0c87e682;
    puVar6 = puVar6 + 4;
    unaff_r6 = (byte *)puVar6[-4];
    *(undefined4 **)(unaff_r7 + 0x2c) = puVar6;
  } while( true );
code_r0x0c87f9c0:
  *piVar11 = *piVar33;
  *piVar33 = **(int **)(*unaff_r10 + (int)pbVar31 * 4);
  **(undefined4 **)(*unaff_r10 + (int)pbVar31 * 4) = piVar33;
  piVar33 = (int *)*piVar11;
  goto joined_r0x0c87f9ae;
LAB_0c881faa:
  while( true ) {
    piVar11 = *(int **)(unaff_r7 + 0x2c);
    iVar7 = *piVar11;
    if ((int)((uint)*(byte *)(piVar11 + 2) << 0x1f) < 0) {
      FUN_0c688864(piVar11[4],piVar11[2] & 0xfffffffe);
      FUN_0c688864(piVar11,0x18);
    }
    else {
      FUN_0c688864(piVar11,0x18);
    }
    if (iVar7 == 0) break;
    *(int *)(unaff_r7 + 0x2c) = iVar7;
  }
  goto LAB_0c87e1f0;
code_r0x0c87eaa6:
  bVar2 = pbVar8[8];
  pbVar31 = *(byte **)pbVar8;
  while( true ) {
    pbVar18 = pbVar31;
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(pbVar8 + 0x10),*(uint *)(pbVar8 + 8) & 0xfffffffe);
      FUN_0c688864(pbVar8,0x18);
    }
    else {
      FUN_0c688864(pbVar8,0x18);
    }
    if (pbVar18 == (byte *)0x0) break;
    bVar2 = pbVar18[8];
    pbVar31 = *(byte **)pbVar18;
    pbVar8 = pbVar18;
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
  pbVar8 = (byte *)0x0;
  unaff_r5[0] = 0;
  unaff_r5[1] = 0;
  unaff_r5[2] = 0;
  unaff_r5[3] = 0;
  *(undefined4 *)(unaff_r7 + 0x194) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x14;
  uVar12 = uRam2cca677c;
  *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
  *(undefined4 *)(unaff_r7 + 0x195) = uVar12;
  uVar12 = uRam2cca6788;
  *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
  uVar3 = uRam2cca6790;
  *(undefined4 *)(unaff_r7 + 0x1a5) = uVar12;
  *(undefined2 *)(unaff_r7 + 0x1ad) = uVar3;
  uVar12 = uRam2cca6794;
  *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
  uVar1 = uRam2cca679c;
  *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
  *(undefined1 *)(unaff_r7 + 0x1bd) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1b5) = uVar12;
  uVar20 = uRam2cca67a4;
  uVar12 = uRam2cca67a0;
  *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
  *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
  *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
  *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
  *(undefined4 *)(unaff_r7 + 0x1c9) = uVar20;
  *(undefined4 *)(unaff_r7 + 0x1c5) = uVar12;
  *(undefined1 *)(unaff_r7 + 0x19d) = 0;
  *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
  *(undefined1 *)(unaff_r7 + 0x1be) = 0;
  *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
  *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
  *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
  uVar12 = uRam2cb40904;
  unaff_r4 = (byte *)0x2013d0ec;
  *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
  uVar3 = uRam2cb436e4;
  *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
  *(undefined2 *)(unaff_r7 + 0x1e5) = uVar3;
  uVar1 = uRam2cb436e6;
  pbVar31 = pbRam2013d0f0;
  *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
  *(undefined1 *)(unaff_r7 + 0x1e7) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1d5) = uVar12;
  *(undefined1 *)(unaff_r7 + 0x1da) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
  if (pbVar31 != (byte *)0x0) {
    do {
      pbVar18 = pbRam2013d0ec + (int)pbVar8 * 4;
      pbVar18[0] = 0;
      piVar11 = piRam2013d0f4;
      pbVar18[1] = 0;
      pbVar18[2] = 0;
      pbVar18[3] = 0;
      pbVar8 = pbVar8 + 1;
    } while (pbVar31 != pbVar8);
    piRam2013d0f4 = (int *)0x0;
    uRam2013d0f8 = 0;
    if (piVar11 != (int *)0x0) {
      iVar7 = unaff_r7 + 0x1a0;
LAB_0c87ec12:
      *(undefined1 *)(piVar11 + 2) = *(undefined1 *)(iVar7 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar7;
      FUN_0c15daf8(piVar11 + 3,iVar7 + -0xc);
      pbVar31 = (byte *)(piVar11 + 2);
      pbVar8 = (byte *)(uint)*pbVar31;
      piVar33 = (int *)*piVar11;
      piVar11[1] = (int)pbVar8;
      unaff_r6 = pbRam2013d0f0;
      if (pbRam2013d0f0 != (byte *)0x0) {
        pbVar19 = pbRam2013d0f0 + -1;
        uVar37 = (uint)pbRam2013d0f0 & (uint)pbVar19;
        *(byte **)(unaff_r7 + 0x28) = pbVar19;
        pbVar18 = pbRam2013d0ec;
        if (uVar37 == 0) {
          pbVar14 = (byte *)((uint)pbVar8 & (uint)pbVar19);
          piVar26 = *(int **)(pbRam2013d0ec + (int)pbVar14 * 4);
          if (piVar26 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
          piVar26 = (int *)*piVar26;
          if (piVar26 == (int *)0x0) goto LAB_0c8835b8;
          *(int **)(unaff_r7 + 0x24) = piVar11;
          if (uVar37 == 0) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar18;
            *(byte **)(unaff_r7 + 0x20) = unaff_r6;
            do {
              while (pbVar8 != (byte *)piVar26[1]) {
                if ((pbVar14 != (byte *)((uint)piVar26[1] & *(uint *)(unaff_r7 + 0x28))) ||
                   (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c883bd6;
              }
              if (*(byte *)(piVar26 + 2) == *pbVar31) goto LAB_0c87eca6;
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
LAB_0c883bd6:
            pbVar18 = *(byte **)(unaff_r7 + 0x1c);
            unaff_r6 = *(byte **)(unaff_r7 + 0x20);
            piVar11 = *(int **)(unaff_r7 + 0x24);
          }
          else {
            *(byte **)(unaff_r7 + 0x20) = pbVar19;
            do {
              pbVar19 = (byte *)piVar26[1];
              if (pbVar8 == pbVar19) {
                if (*pbVar31 == *(byte *)(piVar26 + 2)) goto LAB_0c87eca6;
              }
              else {
                if (unaff_r6 <= pbVar19) {
                  pbVar19 = pbVar19 + -((int)unaff_r6 * ((uint)pbVar19 / (uint)unaff_r6));
                }
                if (pbVar14 != pbVar19) break;
              }
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
            piVar11 = *(int **)(unaff_r7 + 0x24);
            pbVar19 = *(byte **)(unaff_r7 + 0x20);
          }
          fVar41 = (float)(uRam2013d0f8 + 1);
          fVar42 = (float)unaff_r6 * fRam2013d0fc;
          if (fVar41 != fVar42 && fVar41 < fVar42 == (NAN(fVar41) || NAN(fVar42)))
          goto LAB_0c883154;
LAB_0c882b00:
          if (uVar37 == 0) goto LAB_0c8831f0;
          if (unaff_r6 <= pbVar8) {
            pbVar8 = pbVar8 + -((int)unaff_r6 * ((uint)pbVar8 / (uint)unaff_r6));
          }
          piVar26 = *(int **)(pbVar18 + (int)pbVar8 * 4);
          if (piVar26 != (int *)0x0) goto LAB_0c882b1c;
LAB_0c883200:
          *piVar11 = (int)piRam2013d0f4;
          pbVar31 = pbRam2013d0ec + (int)pbVar8 * 4;
          piRam2013d0f4 = piVar11;
          pbVar31[0] = 0xf4;
          pbVar31[1] = 0xd0;
          pbVar31[2] = 0x13;
          pbVar31[3] = 0x20;
          if (*piVar11 != 0) {
            pbVar31 = *(byte **)(*piVar11 + 4);
            if (uVar37 == 0) {
              pbVar31 = (byte *)((uint)pbVar31 & (uint)pbVar19);
            }
            else if (unaff_r6 <= pbVar31) {
              pbVar31 = pbVar31 + -((int)unaff_r6 * ((uint)pbVar31 / (uint)unaff_r6));
            }
            *(int **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar11;
          }
        }
        else {
          pbVar14 = pbVar8;
          if (unaff_r6 <= pbVar8) {
            pbVar14 = pbVar8 + -((int)unaff_r6 * ((uint)pbVar8 / (uint)unaff_r6));
          }
          piVar26 = *(int **)(pbRam2013d0ec + (int)pbVar14 * 4);
          if (piVar26 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
          fVar41 = (float)(uRam2013d0f8 + 1);
          if (-1 < (int)((uint)((float)unaff_r6 * fRam2013d0fc < fVar41) << 0x1f))
          goto LAB_0c882b00;
LAB_0c883154:
          pbVar31 = (byte *)((int)unaff_r6 * 2);
          if (unaff_r6 < (byte *)0x3) goto LAB_0c88331a;
          fVar41 = (float)FPRoundInt(fVar41 / fRam2013d0fc,0x20,1,0);
          pbVar8 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if ((*(uint *)(unaff_r7 + 0x28) & (uint)unaff_r6) != 0) {
            pbVar31 = pbVar31 + 1;
          }
          if (pbVar31 < pbVar8) {
            pbVar31 = pbVar8;
          }
          if (pbVar31 != (byte *)0x1) goto LAB_0c882a30;
          pbVar31 = (byte *)0x2;
LAB_0c88318c:
          fVar41 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
          pbVar8 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
          if (((byte *)0x2 < unaff_r6) && (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0)) {
            if ((byte *)0x1 < pbVar8) {
              pbVar18 = (byte *)(1 << (0x20U - LZCOUNT(pbVar8 + -1) & 0xff));
              if (pbVar31 < pbVar18) goto LAB_0c883e40;
              goto LAB_0c883e46;
            }
            if (pbVar8 <= pbVar31) goto LAB_0c8831c2;
            pbVar31 = (byte *)0x1;
LAB_0c883e4e:
            *(byte **)(unaff_r7 + 0x28) = pbVar31;
            pbVar19 = (byte *)FUN_0c689664((int)pbVar31 * 4);
            pbVar18 = pbRam2013d0f0;
            pbVar8 = pbRam2013d0ec;
            pbVar14 = *(byte **)(unaff_r7 + 0x28);
            bVar40 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar19;
            if (bVar40) {
              *(byte **)(unaff_r7 + 0x28) = pbVar14;
              FUN_0c688864(pbVar8,(int)pbVar18 << 2);
              pbVar14 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar8 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar14;
            pbVar8[0] = 0;
            pbVar8[1] = 0;
            pbVar8[2] = 0;
            pbVar8[3] = 0;
            if (pbVar14 == (byte *)0x1) {
              pbVar8 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar18 = (byte *)0x0;
                pbVar31 = (byte *)piRam2013d0f4[1];
LAB_0c8855b4:
                piVar26 = piRam2013d0f4;
                pbVar8 = pbRam2013d0ec + ((uint)pbVar31 & (uint)pbVar18) * 4;
                pbVar8[0] = 0xf4;
                pbVar8[1] = 0xd0;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                uVar37 = (uint)pbVar31 & (uint)pbVar18;
                piVar22 = (int *)*piVar26;
                while (piVar23 = piVar22, pbVar8 = pbRam2013d0f0, piVar23 != (int *)0x0) {
                  uVar28 = piVar23[1] & (uint)pbVar18;
                  if (uVar37 != uVar28) {
                    if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar26;
                    }
                    else {
                      *piVar26 = *piVar23;
                      *piVar23 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar23;
                      piVar23 = piVar26;
                      uVar28 = uVar37;
                    }
                  }
                  uVar37 = uVar28;
                  piVar26 = piVar23;
                  piVar22 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar24 = 4;
              do {
                pbVar8 = pbRam2013d0ec + iVar24;
                pbVar8[0] = 0;
                piVar26 = piRam2013d0f4;
                pbVar8[1] = 0;
                pbVar8[2] = 0;
                pbVar8[3] = 0;
                iVar24 = iVar24 + 4;
              } while ((int)pbVar31 * 4 - iVar24 != 0);
              pbVar8 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar18 = pbVar14 + -1;
                pbVar31 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar18 & (uint)pbVar14) == 0) goto LAB_0c8855b4;
                if (pbVar14 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)pbVar14 * ((uint)pbVar31 / (uint)pbVar14));
                }
                pbVar8 = pbRam2013d0ec + (int)pbVar31 * 4;
                pbVar8[0] = 0xf4;
                pbVar8[1] = 0xd0;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
LAB_0c883eb2:
                pbVar18 = pbVar31;
                piVar22 = piVar26;
                piVar26 = (int *)*piVar22;
                pbVar8 = pbRam2013d0f0;
                if (piVar26 != (int *)0x0) {
                  while( true ) {
                    pbVar31 = (byte *)piVar26[1];
                    if (pbVar14 <= pbVar31) {
                      pbVar31 = pbVar31 + -((int)pbVar14 * ((uint)pbVar31 / (uint)pbVar14));
                    }
                    if (pbVar31 == pbVar18) goto LAB_0c883eb2;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar31 * 4) == 0) break;
                    *piVar22 = *piVar26;
                    *piVar26 = **(int **)(pbRam2013d0ec + (int)pbVar31 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar26;
                    piVar26 = (int *)*piVar22;
                    pbVar8 = pbRam2013d0f0;
                    if (piVar26 == (int *)0x0) goto LAB_0c882af2;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar22;
                  goto LAB_0c883eb2;
                }
              }
            }
            goto LAB_0c882af2;
          }
          pbVar18 = (byte *)FUN_0c14b6ec(pbVar8);
          if (pbVar31 < pbVar18) {
LAB_0c883e40:
            pbVar31 = pbVar18;
            pbVar8 = pbRam2013d0f0;
            if (unaff_r6 <= pbVar18) goto LAB_0c882af2;
LAB_0c883e46:
            if (pbVar31 < (byte *)0x40000000) goto LAB_0c883e4e;
            goto LAB_0c885a04;
          }
LAB_0c8831c2:
          pbVar8 = pbRam2013d0ec;
          if (pbVar31 != (byte *)0x0) goto LAB_0c883e46;
          if (pbRam2013d0ec == (byte *)0x0) {
            pbVar18 = (byte *)0x0;
            pbRam2013d0ec = pbVar31;
          }
          else {
            pbRam2013d0ec = pbVar31;
            FUN_0c688864(pbVar8,(int)pbRam2013d0f0 << 2);
            pbVar18 = pbRam2013d0ec;
          }
          unaff_r6 = (byte *)0x0;
          pbVar19 = (byte *)0xffffffff;
          pbVar8 = (byte *)piVar11[1];
          pbRam2013d0f0 = (byte *)0x0;
LAB_0c8831f0:
          pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar19);
          piVar26 = *(int **)(pbVar18 + (int)pbVar8 * 4);
          uVar37 = 0;
          if (piVar26 == (int *)0x0) goto LAB_0c883200;
LAB_0c882b1c:
          *piVar11 = *piVar26;
          *piVar26 = (int)piVar11;
        }
        uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
        if (piVar33 == (int *)0x0) goto LAB_0c87ecf4;
        iVar7 = iVar7 + 0x10;
        piVar11 = piVar33;
        if (iVar7 == unaff_r7 + 0x200) goto code_r0x0c87ecb8;
        goto LAB_0c87ec12;
      }
      fVar41 = (float)(uRam2013d0f8 + 1);
      if ((int)((uint)(fRam2013d0fc * 0.0 < fVar41) << 0x1f) < 0) {
        pbVar31 = (byte *)0x0;
LAB_0c88331a:
        pbVar8 = pbVar31 + 1;
      }
      else {
        pbVar8 = (byte *)0x1;
      }
      fVar41 = (float)FPRoundInt(fVar41 / fRam2013d0fc,0x20,1,0);
      pbVar31 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (pbVar31 < pbVar8) {
        pbVar31 = pbVar8;
      }
      if (pbVar31 == (byte *)0x1) {
        if ((byte *)0x1 < unaff_r6) {
          pbVar31 = (byte *)0x2;
          goto LAB_0c8832b6;
        }
        pbVar8 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar31 = (byte *)0x2;
          pbVar18 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar8;
          goto LAB_0c882a5a;
        }
        pbRam2013d0ec = pbVar8;
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        pbVar31 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c882a74:
        iVar24 = 4;
        do {
          pbVar8 = pbRam2013d0ec + iVar24;
          pbVar8[0] = 0;
          piVar26 = piRam2013d0f4;
          pbVar8[1] = 0;
          pbVar8[2] = 0;
          pbVar8[3] = 0;
          iVar24 = iVar24 + 4;
        } while (iVar24 != (int)pbVar31 * 4);
        pbVar8 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar18 = pbVar31 + -1;
          pbVar8 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar18 & (uint)pbVar31) == 0) goto LAB_0c884418;
          if (pbVar31 <= pbVar8) {
            pbVar8 = pbVar8 + -((int)pbVar31 * ((uint)pbVar8 / (uint)pbVar31));
          }
          pbVar18 = pbRam2013d0ec + (int)pbVar8 * 4;
          pbVar18[0] = 0xf4;
          pbVar18[1] = 0xd0;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
LAB_0c882ab0:
          pbVar18 = pbVar8;
          piVar22 = piVar26;
          piVar26 = (int *)*piVar22;
          pbVar8 = pbRam2013d0f0;
          if (piVar26 != (int *)0x0) {
            while( true ) {
              pbVar8 = (byte *)piVar26[1];
              if (pbVar31 <= pbVar8) {
                pbVar8 = pbVar8 + -((int)pbVar31 * ((uint)pbVar8 / (uint)pbVar31));
              }
              if (pbVar8 == pbVar18) goto LAB_0c882ab0;
              if (*(int *)(pbRam2013d0ec + (int)pbVar8 * 4) == 0) break;
              *piVar22 = *piVar26;
              *piVar26 = **(int **)(pbRam2013d0ec + (int)pbVar8 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar8 * 4) = piVar26;
              piVar26 = (int *)*piVar22;
              pbVar8 = pbRam2013d0f0;
              if (piVar26 == (int *)0x0) goto LAB_0c882af2;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar8 * 4) = piVar22;
            goto LAB_0c882ab0;
          }
        }
      }
      else {
LAB_0c882a30:
        if (((uint)(pbVar31 + -1) & (uint)pbVar31) != 0) {
          pbVar31 = (byte *)FUN_0c14b6ec(pbVar31);
          unaff_r6 = pbRam2013d0f0;
        }
        if (pbVar31 <= unaff_r6) {
LAB_0c8832b6:
          pbVar8 = unaff_r6;
          if (pbVar31 < unaff_r6) goto LAB_0c88318c;
          goto LAB_0c882af2;
        }
        if ((byte *)0x3fffffff < pbVar31) goto LAB_0c885a04;
        pbVar8 = (byte *)FUN_0c689664((int)pbVar31 << 2);
        bVar40 = pbRam2013d0ec != (byte *)0x0;
        pbVar18 = pbRam2013d0ec;
        pbRam2013d0ec = pbVar8;
        if (bVar40) {
LAB_0c882a5a:
          FUN_0c688864(pbVar18,(int)pbRam2013d0f0 << 2);
        }
        pbVar8 = pbRam2013d0ec;
        pbRam2013d0f0 = pbVar31;
        pbVar8[0] = 0;
        pbVar8[1] = 0;
        pbVar8[2] = 0;
        pbVar8[3] = 0;
        if (pbVar31 != (byte *)0x1) goto LAB_0c882a74;
        pbVar8 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar18 = (byte *)0x0;
          pbVar8 = (byte *)piRam2013d0f4[1];
LAB_0c884418:
          piVar26 = piRam2013d0f4;
          pbVar31 = pbRam2013d0ec + ((uint)pbVar8 & (uint)pbVar18) * 4;
          pbVar31[0] = 0xf4;
          pbVar31[1] = 0xd0;
          pbVar31[2] = 0x13;
          pbVar31[3] = 0x20;
          uVar37 = (uint)pbVar8 & (uint)pbVar18;
          piVar22 = (int *)*piVar26;
          while (piVar23 = piVar22, pbVar8 = pbRam2013d0f0, piVar23 != (int *)0x0) {
            uVar28 = piVar23[1] & (uint)pbVar18;
            if (uVar28 != uVar37) {
              if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar23;
                *piVar23 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar23;
                piVar23 = piVar26;
                uVar28 = uVar37;
              }
            }
            uVar37 = uVar28;
            piVar26 = piVar23;
            piVar22 = (int *)*piVar23;
          }
        }
      }
LAB_0c882af2:
      unaff_r6 = pbVar8;
      pbVar19 = unaff_r6 + -1;
      pbVar8 = (byte *)piVar11[1];
      uVar37 = (uint)unaff_r6 & (uint)pbVar19;
      pbVar18 = pbRam2013d0ec;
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
      iVar24 = 0;
    }
    else {
      pbVar31 = unaff_r5 + -1;
      if (((uint)unaff_r5 & (uint)pbVar31) == 0) {
        pbVar8 = (byte *)((uint)unaff_r6 & (uint)pbVar31);
      }
      else {
        pbVar8 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          pbVar8 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar24 = (int)pbVar8 << 2;
      if ((*(int **)(pbRam2013d0ec + (int)pbVar8 * 4) != (int *)0x0) &&
         (piVar11 = (int *)**(int **)(pbRam2013d0ec + (int)pbVar8 * 4), piVar11 != (int *)0x0)) {
        if (((uint)unaff_r5 & (uint)pbVar31) == 0) {
          do {
            while (unaff_r6 != (byte *)piVar11[1]) {
              if ((pbVar8 != (byte *)((uint)piVar11[1] & (uint)pbVar31)) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c87f17c;
            }
            if ((byte *)(uint)*(byte *)(piVar11 + 2) == unaff_r6) goto LAB_0c87f10a;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            pbVar31 = (byte *)piVar11[1];
            if (unaff_r6 == pbVar31) {
              if ((byte *)(uint)*(byte *)(piVar11 + 2) == unaff_r6) goto LAB_0c87f10a;
            }
            else {
              if (unaff_r5 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)unaff_r5 * ((uint)pbVar31 / (uint)unaff_r5));
              }
              if (pbVar8 != pbVar31) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
LAB_0c87f17c:
    piVar11 = (int *)FUN_0c689664(0x18);
    if (piVar11 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar11 + 2) = *(undefined1 *)(iVar7 + -0x10);
      if ((int)((uint)*(byte *)(iVar7 + -0xc) << 0x1f) < 0) {
        uVar37 = *(uint *)(iVar7 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar7 + -4);
        if (uVar37 < 0xb) {
          *(char *)(piVar11 + 3) = (char)(uVar37 << 1);
          iVar15 = (int)piVar11 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar11 + 2;
          if (0xffffffef < uVar37) goto LAB_0c885a04;
          uVar28 = uVar37 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar37;
          *(uint *)(unaff_r7 + 0x20) = uVar28;
          iVar15 = FUN_0c689664(uVar28);
          uVar28 = *(uint *)(unaff_r7 + 0x20);
          iVar21 = *(int *)(unaff_r7 + 0x18);
          uVar37 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar21 + 8) = uVar37;
          *(int *)(iVar21 + 0xc) = iVar15;
          *(uint *)(iVar21 + 4) = uVar28 | 1;
        }
        func_0x0c4c7d80(iVar15,*(undefined4 *)(unaff_r7 + 0x28),uVar37 + 1);
      }
      else {
        iVar21 = *(int *)(iVar7 + -4);
        iVar15 = *(int *)(iVar7 + -8);
        piVar11[3] = *(int *)(iVar7 + -0xc);
        piVar11[4] = iVar15;
        piVar11[5] = iVar21;
      }
    }
    fVar41 = fRam2013d0fc;
    fVar43 = (float)(uRam2013d0f8 + 1);
    fVar42 = (float)unaff_r5 * fRam2013d0fc;
    piVar11[1] = (int)unaff_r6;
    *piVar11 = 0;
    if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
      pbVar31 = pbRam2013d0ec;
      if (unaff_r5 == (byte *)0x0) {
        pbVar31 = (byte *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar33 = *(int **)(pbVar31 + iVar24);
      if (piVar33 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar33 = piVar11;
      *piVar11 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar33;
      pbVar31 = pbVar31 + iVar24;
      pbVar31[0] = 0xf4;
      pbVar31[1] = 0xd0;
      pbVar31[2] = 0x13;
      pbVar31[3] = 0x20;
      if (*piVar11 != 0) {
        pbVar31 = *(byte **)(*piVar11 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar31 = (byte *)((uint)pbVar31 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar31) {
          pbVar31 = pbVar31 + -((int)unaff_r5 * ((uint)pbVar31 / (uint)unaff_r5));
        }
        *(int **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar11;
      }
    }
    else {
      pbVar31 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar31 = pbVar31 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar31 = pbVar31 + 1;
      }
LAB_0c87fa72:
      fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
      if (pbVar8 < pbVar31) {
        pbVar8 = pbVar31;
      }
      if (pbVar8 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d0f0) {
          pbVar8 = (byte *)0x2;
          goto LAB_0c880c68;
        }
        pbVar31 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar8 = (byte *)0x2;
          pbVar18 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar31;
          goto LAB_0c87faba;
        }
        pbRam2013d0ec = pbVar31;
        pbVar31[0] = 0;
        pbVar31[1] = 0;
        pbVar31[2] = 0;
        pbVar31[3] = 0;
        pbVar8 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c87fad4:
        iVar24 = 4;
        do {
          pbVar31 = pbRam2013d0ec + iVar24;
          pbVar31[0] = 0;
          piVar33 = piRam2013d0f4;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          iVar24 = iVar24 + 4;
        } while ((int)pbVar8 * 4 != iVar24);
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar18 = pbVar8 + -1;
          pbVar31 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar18 & (uint)pbVar8) == 0) goto LAB_0c88166e;
          if (pbVar8 <= pbVar31) {
            pbVar31 = pbVar31 + -((int)pbVar8 * ((uint)pbVar31 / (uint)pbVar8));
          }
          pbVar18 = pbRam2013d0ec + (int)pbVar31 * 4;
          pbVar18[0] = 0xf4;
          pbVar18[1] = 0xd0;
          pbVar18[2] = 0x13;
          pbVar18[3] = 0x20;
LAB_0c87fb08:
          pbVar18 = pbVar31;
          piVar26 = piVar33;
          piVar33 = (int *)*piVar26;
          if (piVar33 != (int *)0x0) {
            while( true ) {
              pbVar31 = (byte *)piVar33[1];
              if (pbVar8 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)pbVar8 * ((uint)pbVar31 / (uint)pbVar8));
              }
              if (pbVar31 == pbVar18) goto LAB_0c87fb08;
              if (*(int *)(pbRam2013d0ec + (int)pbVar31 * 4) == 0) break;
              *piVar26 = *piVar33;
              *piVar33 = **(int **)(pbRam2013d0ec + (int)pbVar31 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar33;
              piVar33 = (int *)*piVar26;
              if (piVar33 == (int *)0x0) goto LAB_0c87fb4a;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar26;
            goto LAB_0c87fb08;
          }
        }
      }
      else {
        if (((uint)(pbVar8 + -1) & (uint)pbVar8) != 0) {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
        }
        if (pbRam2013d0f0 < pbVar8) {
          unaff_r5 = pbRam2013d0f0;
          if ((byte *)0x3fffffff < pbVar8) goto LAB_0c885a04;
          pbVar31 = (byte *)FUN_0c689664((int)pbVar8 << 2);
          bVar40 = pbRam2013d0ec != (byte *)0x0;
          pbVar18 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar31;
          if (bVar40) {
LAB_0c87faba:
            FUN_0c688864(pbVar18,(int)pbRam2013d0f0 << 2);
          }
          pbVar31 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar8;
          pbVar31[0] = 0;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          if (pbVar8 != (byte *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar18 = (byte *)0x0;
            pbVar31 = (byte *)piRam2013d0f4[1];
LAB_0c88166e:
            piVar33 = piRam2013d0f4;
            pbVar8 = pbRam2013d0ec + ((uint)pbVar31 & (uint)pbVar18) * 4;
            pbVar8[0] = 0xf4;
            pbVar8[1] = 0xd0;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            uVar37 = (uint)pbVar31 & (uint)pbVar18;
            piVar26 = (int *)*piVar33;
            while (piVar22 = piVar26, piVar22 != (int *)0x0) {
              uVar28 = piVar22[1] & (uint)pbVar18;
              if (uVar28 != uVar37) {
                if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                  *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar33;
                }
                else {
                  *piVar33 = *piVar22;
                  *piVar22 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar22;
                  piVar22 = piVar33;
                  uVar28 = uVar37;
                }
              }
              uVar37 = uVar28;
              piVar33 = piVar22;
              piVar26 = (int *)*piVar22;
            }
          }
        }
        else {
LAB_0c880c68:
          unaff_r5 = pbRam2013d0f0;
          if (pbVar8 < pbRam2013d0f0) {
            fVar41 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            pbVar31 = (byte *)((uint)(0.0 < fVar41) * (int)fVar41);
            if ((pbRam2013d0f0 < (byte *)0x3) ||
               (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) != 0)) {
              pbVar31 = (byte *)FUN_0c14b6ec();
              if (pbVar8 < pbVar31) {
LAB_0c880d7a:
                pbVar8 = pbVar31;
                if (unaff_r5 <= pbVar31) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                pbVar31 = pbRam2013d0ec;
                if (pbVar8 == (byte *)0x0) {
                  if (pbRam2013d0ec == (byte *)0x0) {
                    pbVar31 = (byte *)0x0;
                    pbRam2013d0ec = pbVar8;
                  }
                  else {
                    pbRam2013d0ec = pbVar8;
                    FUN_0c688864(pbVar31,(int)pbRam2013d0f0 << 2);
                    pbVar31 = pbRam2013d0ec;
                  }
                  unaff_r5 = (byte *)0x0;
                  iVar24 = (int)unaff_r6 << 2;
                  pbRam2013d0f0 = (byte *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((byte *)0x3fffffff < pbVar8) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar31) {
                pbVar31 = (byte *)(1 << (0x20U - LZCOUNT(pbVar31 + -1) & 0xff));
                if (pbVar8 < pbVar31) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (pbVar31 <= pbVar8) goto LAB_0c881b30;
              pbVar8 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x28) = pbVar8;
            pbVar19 = (byte *)FUN_0c689664((int)pbVar8 * 4);
            pbVar18 = pbRam2013d0f0;
            pbVar31 = pbRam2013d0ec;
            pbVar14 = *(byte **)(unaff_r7 + 0x28);
            bVar40 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar19;
            if (bVar40) {
              *(byte **)(unaff_r7 + 0x28) = pbVar14;
              FUN_0c688864(pbVar31,(int)pbVar18 << 2);
              pbVar14 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar18 = (byte *)0x0;
            pbVar31 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar14;
            pbVar31[0] = 0;
            pbVar31[1] = 0;
            pbVar31[2] = 0;
            pbVar31[3] = 0;
            if (pbVar14 == (byte *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar31 = (byte *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar33 = piRam2013d0f4;
                pbVar8 = pbRam2013d0ec + ((uint)pbVar31 & (uint)pbVar18) * 4;
                pbVar8[0] = 0xf4;
                pbVar8[1] = 0xd0;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                uVar37 = (uint)pbVar31 & (uint)pbVar18;
                piVar26 = (int *)*piVar33;
                while (piVar22 = piVar26, piVar22 != (int *)0x0) {
                  uVar28 = piVar22[1] & (uint)pbVar18;
                  if (uVar28 != uVar37) {
                    if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar33;
                    }
                    else {
                      *piVar33 = *piVar22;
                      *piVar22 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar22;
                      uVar28 = uVar37;
                      piVar22 = piVar33;
                    }
                  }
                  uVar37 = uVar28;
                  piVar33 = piVar22;
                  piVar26 = (int *)*piVar22;
                }
              }
            }
            else {
              iVar24 = 4;
              do {
                pbVar31 = pbRam2013d0ec + iVar24;
                pbVar31[0] = 0;
                piVar33 = piRam2013d0f4;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar24 = iVar24 + 4;
              } while ((int)pbVar8 * 4 - iVar24 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar18 = pbVar14 + -1;
                pbVar31 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar18 & (uint)pbVar14) == 0) goto LAB_0c8850c8;
                if (pbVar14 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)pbVar14 * ((uint)pbVar31 / (uint)pbVar14));
                }
                pbVar8 = pbRam2013d0ec + (int)pbVar31 * 4;
                pbVar8[0] = 0xf4;
                pbVar8[1] = 0xd0;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
LAB_0c880d20:
                piVar26 = piVar33;
                pbVar8 = pbVar31;
                piVar33 = (int *)*piVar26;
                if (piVar33 != (int *)0x0) {
                  while( true ) {
                    pbVar31 = (byte *)piVar33[1];
                    if (pbVar14 <= pbVar31) {
                      pbVar31 = pbVar31 + -((int)pbVar14 * ((uint)pbVar31 / (uint)pbVar14));
                    }
                    if (pbVar31 == pbVar8) goto LAB_0c880d20;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar31 * 4) == 0) break;
                    *piVar26 = *piVar33;
                    *piVar33 = **(int **)(pbRam2013d0ec + (int)pbVar31 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar33;
                    piVar33 = (int *)*piVar26;
                    if (piVar33 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar26;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      unaff_r5 = pbRam2013d0f0;
      pbVar31 = pbRam2013d0ec;
      if (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbRam2013d0f0 + -1));
LAB_0c87fb9e:
        iVar24 = (int)unaff_r6 << 2;
        goto LAB_0c87f1de;
      }
      if (unaff_r6 < pbRam2013d0f0) goto LAB_0c87fb9e;
      iVar24 = ((int)unaff_r6 - (int)pbRam2013d0f0 * ((uint)unaff_r6 / (uint)pbRam2013d0f0)) * 4;
      piVar33 = *(int **)(pbRam2013d0ec + iVar24);
      if (piVar33 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar11 = *piVar33;
      *piVar33 = (int)piVar11;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
    iVar7 = iVar7 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
  goto LAB_0c87f118;
code_r0x0c87f712:
  *(undefined4 *)pbVar19 = *(undefined4 *)pbVar14;
  *(undefined4 *)pbVar14 = **(undefined4 **)(pbRam2013d100 + (int)pbVar36 * 4);
  **(undefined4 **)(pbRam2013d100 + (int)pbVar36 * 4) = pbVar14;
  pbVar18 = *(byte **)pbVar19;
  goto joined_r0x0c87f6ee;
code_r0x0c87ecb8:
  bVar2 = *(byte *)(piVar33 + 3);
  piVar11 = (int *)*piVar33;
  while( true ) {
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(piVar33[5],piVar33[3] & 0xfffffffe);
      FUN_0c688864(piVar33,0x18);
    }
    else {
      FUN_0c688864(piVar33,0x18);
    }
    if (piVar11 == (int *)0x0) break;
    bVar2 = *(byte *)(piVar11 + 3);
    piVar33 = piVar11;
    piVar11 = (int *)*piVar11;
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
  puVar9 = (uint *)((uint)bVar2 << 0x1f);
  if ((int)puVar9 < 0) {
    puVar9 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x3c),
                                  *(uint *)(unaff_r5 + 0x34) & 0xfffffffe);
    bVar2 = unaff_r5[0x24];
  }
  else {
    bVar2 = unaff_r5[0x24];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar9 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x2c),
                                  *(uint *)(unaff_r5 + 0x24) & 0xfffffffe);
    bVar2 = unaff_r5[0x14];
  }
  else {
    bVar2 = unaff_r5[0x14];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar9 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0x1c),
                                  *(uint *)(unaff_r5 + 0x14) & 0xfffffffe);
    bVar2 = unaff_r5[4];
  }
  else {
    bVar2 = unaff_r5[4];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar9 = (uint *)FUN_0c688864(*(undefined4 *)(unaff_r5 + 0xc),
                                  *(uint *)(unaff_r5 + 4) & 0xfffffffe);
    return puVar9;
  }
  return puVar9;
}


