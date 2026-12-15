// FUN_0c5c1f48 @ 0xc5c1f48  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c5c1f48(byte *param_1,int param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 *unaff_r4;
  uint *puVar21;
  byte *pbVar22;
  undefined4 *puVar23;
  byte *pbVar24;
  int iVar25;
  byte *pbVar26;
  uint uVar27;
  byte *pbVar28;
  byte *pbVar29;
  int *piVar30;
  byte *pbVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  bool bVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  byte *pbStack_a0;
  byte *pbStack_9c;
  byte *pbStack_98;
  int iStack_94;
  uint uStack_90;
  byte *pbStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  byte *pbStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  byte *pbStack_74;
  byte *pbStack_70;
  int iStack_6c;
  int iStack_68;
  byte *pbStack_64;
  byte *pbStack_60;
  byte *pbStack_5c;
  int *piStack_58;
  byte *pbStack_54;
  byte *pbStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  int iStack_44;
  byte *pbStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  char *pcStack_30;
  byte *pbStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  iVar25 = *(int *)(param_1 + 0x28);
  if ((iVar25 == 0) || (param_4 == (char *)0x0)) {
    uVar10 = 0x2cc3a1c4;
    goto code_r0x0ca4ef40;
  }
  if (param_2 != 0x2cd93e0c) {
    if (param_2 != 0x2cd93edc) {
      if (param_2 != 0x2cd93f34) {
        if (param_2 != 0x2cd80e48) {
          if (param_2 != 0x2cdbc2dc) {
            if (param_2 == 0x2ce0a7f0) {
              uStack_28 = 0;
              puStack_24 = (undefined4 *)0x0;
              uStack_20 = 0;
              uStack_1c = 0;
              FUN_0ca61a5c(1,&uStack_28);
              uVar35 = (uint)((ulonglong)uStack_28 * 1000000000);
              *(uint *)(iVar25 + 0x1a0) = uVar35 + uStack_20;
              *(uint *)(iVar25 + 0x1a4) =
                   (int)puStack_24 * 1000000000 + (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                   ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uVar35,uStack_20);
              uStack_28 = 0;
              puStack_24 = (undefined4 *)0x0;
              uStack_20 = 0;
              uStack_1c = 0;
              FUN_0ca61a5c(2,&uStack_28);
              *(uint *)(*(int *)(param_1 + 0x28) + 0x1e4) = uStack_28;
              *(char *)(*(int *)(param_1 + 0x28) + 400) = param_4[0x41];
              uVar41 = FUN_0ca9d35c(*(undefined4 *)(param_4 + 0x14));
              *(undefined8 *)(*(int *)(param_1 + 0x28) + 0x1b8) = uVar41;
              iVar25 = *(int *)(param_1 + 0x28);
              uVar10 = *(undefined4 *)(param_4 + 4);
              *(undefined4 *)(iVar25 + 0x198) = *(undefined4 *)param_4;
              *(undefined4 *)(iVar25 + 0x19c) = uVar10;
              uVar41 = FUN_0ca9d35c(*(undefined4 *)(param_4 + 0xc));
              *(undefined8 *)(*(int *)(param_1 + 0x28) + 0x1a8) = uVar41;
              uVar41 = FUN_0ca9d35c(*(undefined4 *)(param_4 + 0x10));
              *(undefined8 *)(*(int *)(param_1 + 0x28) + 0x1b0) = uVar41;
              *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x1c8) = *(undefined4 *)(param_4 + 0x30);
              *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x1c4) = *(undefined4 *)(param_4 + 0x20);
              *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x1c0) = *(undefined4 *)(param_4 + 0x1c);
              pbVar3 = (byte *)(*(code *)0x2766a1)(*(int *)(*(int *)(param_1 + 0x28) + 0x100) +
                                                   0x2990,*(int *)(param_1 + 0x28) + 400,0x40);
              return pbVar3;
            }
            return param_1;
          }
          if (*param_4 != '\x01') {
            return param_1;
          }
          *(int *)(iVar25 + 0x104) = *(int *)(param_4 + 4) + *(int *)(iVar25 + 0x104);
          FUN_0ca4ef40(6,0,0x2cc3a1f0,0x2cc397c8);
          iVar25 = *(int *)(param_1 + 0x28);
          pbVar9 = *(byte **)(iVar25 + 0x170);
          pbVar3 = *(byte **)(iVar25 + 0x168);
          pbVar18 = *(byte **)(iVar25 + 0x16c);
          if ((pbVar3 + (int)pbVar9 <= pbVar18) && (pbVar18 != (byte *)0xffffffff)) {
            pbVar9 = pbVar18 + (1 - (int)pbVar3);
            *(byte **)(iVar25 + 0x170) = pbVar9;
          }
          if ((int)pbVar18 - (int)pbVar9 == -1) {
            return pbVar3;
          }
          iVar25 = *(int *)(param_1 + 0x28);
          if (iVar25 != 0) {
            iVar12 = *(int *)(iVar25 + 0x170);
            iVar4 = *(int *)(iVar25 + 0x168);
            uVar27 = *(uint *)(iVar25 + 0x16c);
            uVar20 = iVar12 + iVar4;
            uVar35 = uVar27;
            iVar7 = iVar12;
            if ((uVar20 <= uVar27) && (uVar27 != 0xffffffff)) {
              iVar7 = (uVar27 + 1) - iVar4;
              *(int *)(iVar25 + 0x170) = iVar7;
              iVar25 = *(int *)(param_1 + 0x28);
              iVar4 = *(int *)(iVar25 + 0x168);
              iVar12 = *(int *)(iVar25 + 0x170);
              uVar20 = iVar12 + iVar4;
              uVar35 = *(uint *)(iVar25 + 0x16c);
            }
            pbVar3 = (byte *)0x0;
            do {
              if ((uVar20 <= uVar35) && (uVar35 != 0xffffffff)) {
                iVar12 = (uVar35 + 1) - iVar4;
                *(int *)(iVar25 + 0x170) = iVar12;
                iVar25 = *(int *)(param_1 + 0x28);
              }
              if ((uVar35 - iVar12 == -1) || (*(int *)(iVar25 + 0x104) < 1)) goto LAB_0c5c1d86;
              uVar35 = *(uint *)(iVar25 + 0x168);
              uVar13 = *(uint *)(iVar25 + 0x16c);
              uVar20 = *(uint *)(iVar25 + 0x170);
              if (uVar13 < uVar20 + uVar35) {
                iVar4 = *(int *)(iVar25 + 0x164);
                if (uVar13 - uVar20 != -1) {
                  iVar4 = iVar4 + (uVar20 - uVar35 * (uVar20 / uVar35)) * 0x20;
                }
LAB_0c5c1c40:
                *(uint *)(iVar25 + 0x120) =
                     *(int *)(iVar25 + 0x120) + (uint)*(ushort *)(iVar4 + 0xe);
                *(short *)(*(int *)(param_1 + 0x28) + 0x12a) =
                     *(short *)(*(int *)(param_1 + 0x28) + 0x12a) + *(short *)(iVar4 + 0x10);
                *(short *)(*(int *)(param_1 + 0x28) + 0x132) =
                     (short)*(undefined4 *)(iVar4 + 4) +
                     *(short *)(*(int *)(param_1 + 0x28) + 0x132);
                iVar25 = *(int *)(param_1 + 0x28);
                uVar2 = *(ushort *)(iVar4 + 10);
                if (uVar2 < *(ushort *)(iVar25 + 0x126)) {
                  *(ushort *)(iVar25 + 0x126) = uVar2;
                  iVar25 = *(int *)(param_1 + 0x28);
                }
                if (*(ushort *)(iVar25 + 0x128) < uVar2) {
                  *(ushort *)(iVar25 + 0x128) = uVar2;
                  iVar25 = *(int *)(param_1 + 0x28);
                }
                if (*(byte *)(iVar25 + 0x134) < *(byte *)(iVar4 + 0x12)) {
                  *(byte *)(iVar25 + 0x134) = *(byte *)(iVar4 + 0x12);
                  iVar25 = *(int *)(param_1 + 0x28);
                }
                uVar2 = *(ushort *)(iVar4 + 0xc);
                if ((uint)uVar2 < (uint)*(ushort *)(iVar25 + 0x130)) {
                  *(ushort *)(iVar25 + 0x130) = uVar2;
                  iVar25 = *(int *)(param_1 + 0x28);
                }
                *(uint *)(iVar25 + 0x114) = *(int *)(iVar25 + 0x114) + (uint)uVar2;
                *(short *)(*(int *)(param_1 + 0x28) + 300) =
                     *(short *)(*(int *)(param_1 + 0x28) + 300) + 1;
                iVar12 = *(int *)(param_1 + 0x28);
                bVar1 = *(byte *)(iVar4 + 8);
                *(byte *)(iVar12 + 0x180) = bVar1;
                iVar25 = (uint)bVar1 + iVar12;
                *(char *)(iVar25 + 0x181) = *(char *)(iVar25 + 0x181) + '\x01';
                *(uint *)(iVar12 + 0x17c) = *(int *)(iVar12 + 0x17c) + (uint)*(ushort *)(iVar4 + 10)
                ;
                *(short *)(iVar12 + 0x18a) = *(short *)(iVar12 + 0x18a) + *(short *)(iVar4 + 0xc);
                *(short *)(iVar12 + 0x17a) = *(short *)(iVar12 + 0x17a) + *(short *)(iVar4 + 0xe);
                *(short *)(iVar12 + 0x178) = *(short *)(iVar12 + 0x178) + 1;
              }
              else {
                if (uVar13 == 0xffffffff) {
                  iVar4 = *(int *)(iVar25 + 0x164);
                  if (uVar20 != 0) goto LAB_0c5c1d44;
                  goto LAB_0c5c1c40;
                }
                uVar20 = (uVar13 + 1) - uVar35;
                *(uint *)(iVar25 + 0x170) = uVar20;
                iVar4 = *(int *)(iVar25 + 0x164);
                iVar25 = *(int *)(param_1 + 0x28);
                if (uVar13 + (uVar35 - (uVar13 + 1)) != -1) {
LAB_0c5c1d44:
                  iVar4 = iVar4 + (uVar20 - uVar35 * (uVar20 / uVar35)) * 0x20;
                }
                if (iVar25 != 0) goto LAB_0c5c1c40;
                FUN_0ca4ef40(3,0,0x2cc39948,0x2cc397c8);
              }
              FUN_0c5c199c(param_1,iVar4);
              iVar25 = *(int *)(param_1 + 0x28);
              iVar4 = *(int *)(iVar25 + 0x168);
              uVar35 = *(uint *)(iVar25 + 0x16c);
              iVar12 = *(int *)(iVar25 + 0x170);
              uVar20 = iVar12 + iVar4;
              if (uVar35 < uVar20) {
                if (uVar35 - iVar12 != -1) goto LAB_0c5c1be6;
              }
              else {
                if (uVar35 == 0xffffffff) {
                  if (iVar12 == 0) goto code_r0x0c5c1d7a;
LAB_0c5c1be6:
                  *(int *)(iVar25 + 0x170) = iVar12 + 1;
                }
                else {
                  iVar12 = (uVar35 + 1) - iVar4;
                  *(int *)(iVar25 + 0x170) = iVar12;
                  if (iVar4 != 0) goto LAB_0c5c1be6;
                }
                iVar25 = *(int *)(param_1 + 0x28);
                iVar4 = *(int *)(iVar25 + 0x168);
                uVar35 = *(uint *)(iVar25 + 0x16c);
                iVar12 = *(int *)(iVar25 + 0x170);
                uVar20 = iVar12 + iVar4;
              }
              pbVar3 = pbVar3 + 1;
            } while( true );
          }
          uVar10 = 0x2cc3a0f4;
          goto code_r0x0ca4ef40;
        }
        pbVar3 = *(byte **)(iVar25 + 0x174);
        if (pbVar3 == (byte *)0x0) {
          return (byte *)0x0;
        }
        pcStack_30 = param_4;
        pbVar9 = (byte *)FUN_0ca9dd58(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000000,0)
        ;
        pbVar18 = *(byte **)(pbVar3 + 0x10);
        if (pbVar9 <= pbVar18) {
          return pbVar9;
        }
        pbVar31 = *(byte **)(param_4 + 8);
        pbVar24 = pbVar31;
        if ((byte *)0xfe < pbVar31) {
          pbVar24 = (byte *)0xff;
        }
        pbVar28 = (byte *)((uint)pbVar24 & 0xff);
        if (*(int *)pbVar3 == 0) {
          *(byte **)pbVar3 = pbVar9;
        }
        pbVar22 = *(byte **)(pbVar3 + 8);
        pbStack_2c = pbVar9;
        if (((pbVar18 != (byte *)0x0) && (pbVar18 + 1 < pbVar9)) &&
           (pbVar18 = pbVar9 + (-1 - (int)pbVar18), pbVar18 != (byte *)0x0)) {
          pbVar26 = (byte *)0x0;
          pbVar11 = pbVar9;
          pbVar16 = pbVar18;
          pbStack_3c = pbVar24;
          pbStack_38 = pbVar28;
          pbStack_34 = pbVar31;
          do {
            while( true ) {
              pbVar8 = *(byte **)(pbVar3 + 0xc);
              bVar1 = pbVar3[0x20];
              pbVar31 = (byte *)(uint)bVar1;
              if (pbVar22 < pbVar8) break;
              pbVar9 = *(byte **)(pbVar3 + 4);
              pbVar29 = pbVar22 + -(int)pbVar9;
              pbVar24 = pbVar29 + 1;
              pbVar28 = pbVar18;
              if ((int)pbVar24 < 0) goto LAB_0c5c13ae;
              pbVar16 = (byte *)0x3fffffff;
              uVar35 = (int)pbVar8 - (int)pbVar9;
              if (uVar35 < 0x3fffffff) {
                if (((byte *)(uVar35 * 2) < pbVar24) ||
                   (pbVar24 = (byte *)(uVar35 * 2), (byte *)(uVar35 * 2) != (byte *)0x0))
                goto LAB_0c5c1374;
                pbVar11 = (byte *)0x0;
                pbVar24 = (byte *)0x0;
                pbVar31 = pbVar22;
              }
              else {
                pbVar24 = (byte *)0x7fffffff;
LAB_0c5c1374:
                pbVar11 = (byte *)FUN_0c9c1e5c(pbVar24);
                pbVar9 = *(byte **)(pbVar3 + 4);
                pbVar31 = *(byte **)(pbVar3 + 8);
                pbVar8 = *(byte **)(pbVar3 + 0xc);
                pbVar24 = pbVar11 + (int)pbVar24;
              }
              pbVar28 = pbVar11 + (int)pbVar29;
              if (pbVar28 != (byte *)0x0) {
                pbVar11[(int)pbVar29] = bVar1;
              }
              pbVar22 = pbVar28 + 1;
              pbVar29 = pbVar28;
              pbVar17 = pbVar31;
              if (pbVar31 == pbVar9) {
                *(byte **)(pbVar3 + 8) = pbVar22;
                *(byte **)(pbVar3 + 0xc) = pbVar24;
                *(byte **)(pbVar3 + 4) = pbVar28;
                if (pbVar31 == (byte *)0x0) goto LAB_0c5c11e6;
              }
              else {
                do {
                  pbVar16 = pbVar17 + -1;
                  pbVar11 = pbVar29 + -1;
                  *pbVar11 = *pbVar16;
                  pbVar29 = pbVar11;
                  pbVar17 = pbVar16;
                } while (pbVar16 != pbVar9);
                *(byte **)(pbVar3 + 8) = pbVar22;
                *(byte **)(pbVar3 + 0xc) = pbVar24;
                *(byte **)(pbVar3 + 4) = pbVar28 + ((int)pbVar9 - (int)pbVar31);
              }
              pbVar26 = pbVar26 + 1;
              pbVar9 = (byte *)FUN_0c9c1eac(pbVar9,(int)pbVar8 - (int)pbVar9);
              pbVar22 = *(byte **)(pbVar3 + 8);
              pbVar24 = pbStack_3c;
              pbVar28 = pbStack_38;
              pbVar31 = pbStack_34;
              if (pbVar18 == pbVar26) goto LAB_0c5c1270;
            }
            pbVar16 = pbVar22 + 1;
            if (pbVar22 != (byte *)0x0) {
              *pbVar22 = bVar1;
            }
            *(byte **)(pbVar3 + 8) = pbVar16;
            pbVar22 = pbVar16;
LAB_0c5c11e6:
            pbVar26 = pbVar26 + 1;
            pbVar24 = pbStack_3c;
            pbVar28 = pbStack_38;
            pbVar31 = pbStack_34;
          } while (pbVar18 != pbVar26);
        }
LAB_0c5c1270:
        pbVar16 = pbVar22 + -*(int *)(pbVar3 + 4);
        bVar1 = (byte)pbVar28;
        if (pbVar16 < (byte *)0x80) {
          pbVar8 = *(byte **)(pbVar3 + 0xc);
          pbVar11 = pbVar22;
          pbVar18 = pbVar22;
          if (pbVar8 <= pbVar22) {
LAB_0c5c12e6:
            pbVar9 = *(byte **)(pbVar3 + 4);
            pbVar26 = pbVar11 + -(int)pbVar9;
            pbVar29 = pbVar26 + 1;
            if ((int)pbVar29 < 0) {
LAB_0c5c13ae:
              uVar10 = 0xc5c13b3;
              uVar41 = FUN_0ca47fd4();
              pbStack_80 = (byte *)((ulonglong)uVar41 >> 0x20);
              pbVar9 = (byte *)-(int)uVar41;
              pbStack_64 = pbVar3;
              pbStack_60 = pbVar22;
              pbStack_5c = pbVar24;
              piStack_58 = (int *)pbStack_80;
              pbStack_54 = pbVar26;
              pbStack_50 = pbVar28;
              pbStack_4c = pbVar29;
              pbStack_48 = pbVar31;
              iStack_44 = uVar10;
              if (pbVar16 < pbVar11) {
                FUN_0ca4ef40(3,0,0x2cc39c58,0x2cc397c8);
                pbVar9[0] = 0;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                pbVar9[4] = 0;
                pbVar9[5] = 0;
                pbVar9[6] = 0;
                pbVar9[7] = 0;
                pbVar9[8] = 0;
                pbVar9[9] = 0;
                pbVar9[10] = 0;
                pbVar9[0xb] = 0;
                return pbVar9;
              }
              pbVar3 = pbVar16 + (1 - (int)pbVar11);
              if ((byte *)0x93a80 < pbVar3) {
                pbStack_a0 = pbVar3;
                pbStack_9c = pbVar11;
                pbStack_98 = pbVar16;
                FUN_0ca4ef40(3,0,0x2cc39c98,0x2cc397c8);
                pbVar9[0] = 0;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                pbVar9[4] = 0;
                pbVar9[5] = 0;
                pbVar9[6] = 0;
                pbVar9[7] = 0;
                pbVar9[8] = 0;
                pbVar9[9] = 0;
                pbVar9[10] = 0;
                pbVar9[0xb] = 0;
                return pbVar9;
              }
              if (pbVar3 == (byte *)0x0) {
                pbVar3 = (byte *)0x0;
                pbStack_7c = (byte *)0x0;
              }
              else {
                pbStack_7c = (byte *)FUN_0c9c1e5c(pbVar3);
                pbVar3 = pbStack_7c + (int)pbVar3;
              }
              pbVar24 = *(byte **)((int)pbStack_80 + 0x148);
              pbVar31 = *(byte **)pbStack_80;
              pbVar18 = pbStack_7c;
              if ((((char)*(int *)((int)pbStack_80 + 0x144) != '\0') && (pbVar24 != (byte *)0x0)) &&
                 ((char)*(int *)((int)pbStack_80 + 0x14c) == '\0')) {
                pbVar28 = pbVar24 + (int)pbVar31 + -1;
                if (pbVar28 < pbVar11) {
                  pbStack_a0 = pbVar11;
                  pbStack_9c = pbVar31;
                  pbStack_98 = pbVar28;
                  FUN_0ca4ef40(4,0,0x2cc39cdc,0x2cc397c8);
                  pbVar24 = *(byte **)((int)pbStack_80 + 0x148);
                  pbVar18 = pbStack_7c;
                }
                else {
                  if (pbVar31 < pbVar11) {
                    pbVar22 = pbVar11 + -(int)pbVar31;
                    if (pbVar22 < pbVar24) {
                      pbVar31 = pbVar24 + (int)pbVar31 + -(int)pbVar11;
                      goto LAB_0c5c15ae;
                    }
                  }
                  else {
                    pbVar22 = (byte *)0x0;
                    pbVar31 = pbVar24;
LAB_0c5c15ae:
                    if (pbVar28 < pbVar16) {
                      iVar25 = (int)pbVar28 - (int)pbVar11;
                    }
                    else {
                      iVar25 = (int)pbVar16 - (int)pbVar11;
                    }
                    pbVar26 = (byte *)(iVar25 + 1);
                    if (pbVar31 <= (byte *)(iVar25 + 1)) {
                      pbVar26 = pbVar31;
                    }
                    if (pbVar26 != (byte *)0x0) {
                      pbStack_8c = pbVar26;
                      FUN_0c5bf4f0(&pbStack_74,(int *)((int)pbStack_80 + 0x44),pbVar22);
                      pbStack_88 = pbStack_70;
                      uVar35 = (int)pbStack_70 - (int)pbStack_74;
                      pbStack_84 = pbStack_74;
                      pbVar24 = pbStack_8c;
                      pbVar18 = pbStack_7c;
                      if ((int)uVar35 < 1) {
LAB_0c5c162a:
                        if (pbStack_88 == pbStack_84) {
LAB_0c5c168c:
                          pbStack_a0 = pbVar22;
                          pbStack_9c = pbVar24;
                          FUN_0ca4ef40(4,0,0x2cc39d30,0x2cc397c8);
                        }
                        if (pbStack_84 != (byte *)0x0) goto LAB_0c5c160a;
                      }
                      else {
                        uVar20 = (int)pbVar3 - (int)pbStack_7c;
                        if ((int)uVar20 < (int)uVar35) {
                          if (uVar20 < 0x3fffffff) {
                            uVar27 = uVar20 * 2;
                            if (uVar20 * 2 < uVar35) {
                              uVar27 = uVar35;
                            }
                          }
                          else {
                            uVar27 = 0x7fffffff;
                          }
                          uStack_90 = uVar20;
                          pbVar31 = (byte *)FUN_0c9c1e5c(uVar27);
                          pbVar3 = pbStack_7c;
                          pbVar18 = pbVar31;
                          pbVar24 = pbStack_84;
                          do {
                            if (pbVar18 != (byte *)0x0) {
                              *pbVar18 = *pbVar24;
                            }
                            pbVar18 = pbVar18 + 1;
                            pbVar24 = pbVar24 + 1;
                          } while (pbVar31 + uVar35 != pbVar18);
                          pbVar26 = pbVar31;
                          pbVar24 = pbStack_8c;
                          if (pbStack_7c != (byte *)0x0) {
                            pbStack_7c = pbStack_8c;
                            pbStack_8c = pbVar31;
                            FUN_0c9c1eac(pbVar3,uStack_90);
                            pbVar26 = pbStack_8c;
                            pbVar24 = pbStack_7c;
                          }
                          pbVar3 = pbVar26 + uVar27;
                          pbVar18 = pbVar31 + uVar35;
                          pbStack_7c = pbVar26;
                          goto LAB_0c5c162a;
                        }
                        func_0x0c595c58(pbStack_7c,pbStack_74,uVar35);
                        pbVar18 = pbStack_7c + uVar35;
                        pbVar24 = pbStack_8c;
                        if (pbStack_88 == pbStack_84) goto LAB_0c5c168c;
LAB_0c5c160a:
                        FUN_0c9c1eac(pbStack_84,iStack_6c - (int)pbStack_84);
                      }
                      pbVar24 = *(byte **)((int)pbStack_80 + 0x148);
                    }
                  }
                  if (pbVar16 < pbVar28) {
                    pbVar31 = *(byte **)pbStack_80;
                    goto LAB_0c5c13fa;
                  }
                }
                *(undefined1 *)((int)pbStack_80 + 0x14c) = 1;
                if (*(int *)((int)pbStack_80 + 4) == *(int *)((int)pbStack_80 + 8)) {
                  *(int *)pbStack_80 = *(int *)((int)pbStack_80 + 0x10) + 1;
                  pbStack_84 = pbVar9;
                  pbVar24 = pbStack_7c;
                  goto LAB_0c5c1456;
                }
                pbVar31 = (byte *)((*(int *)((int)pbStack_80 + 0x10) + 1) -
                                  (*(int *)((int)pbStack_80 + 8) - *(int *)((int)pbStack_80 + 4)));
                *(byte **)pbStack_80 = pbVar31;
              }
LAB_0c5c13fa:
              pbVar31 = pbVar31 + (int)pbVar24;
              pbStack_84 = pbVar9;
              pbVar24 = pbStack_7c;
              if (pbVar31 <= pbVar16) {
                iVar7 = *(int *)((int)pbStack_80 + 4);
                iVar25 = *(int *)((int)pbStack_80 + 8);
                if (iVar7 != iVar25) {
                  piVar30 = (int *)0x0;
                  pbVar28 = pbStack_80;
                  pbVar22 = pbVar18;
                  do {
                    pbVar18 = pbVar22;
                    if (pbVar11 <= pbVar31) {
                      if (pbVar16 < pbVar31) break;
                      pbVar9 = (byte *)(iVar7 + (int)piVar30);
                      if (pbVar22 == pbVar3) {
                        uVar35 = (int)pbVar22 - (int)pbVar24;
                        pbVar3 = (byte *)(uVar35 + 1);
                        if ((int)pbVar3 < 0) {
                          uVar10 = 0xc5c16c1;
                          uVar41 = FUN_0ca47fd4();
                          pbVar9 = (byte *)((ulonglong)uVar41 >> 0x20);
                          puVar23 = (undefined4 *)uVar41;
                          uStack_c8 = CONCAT44(pbVar31,(uint)uStack_c8);
                          uStack_c0._0_4_ = pbVar3;
                          uStack_c0._4_4_ = pbVar11;
                          uStack_b8._0_4_ = &uStack_90;
                          uStack_b8._4_4_ = pbVar16;
                          uStack_b0._0_4_ = uVar35;
                          uStack_b0._4_4_ = piVar30;
                          uStack_a8._0_4_ = pbVar22;
                          uStack_a8._4_4_ = uVar10;
                          if ((pbVar28 == (byte *)0x0) || (pbVar24 < pbVar9)) {
                            FUN_0ca4ef40(3,0,0x2cc39d88,0x2cc397c8);
                            return (byte *)0x0;
                          }
                          if (*(char *)(puVar23 + 0x53) == '\0') {
                            if (puVar23[1] != puVar23[2]) goto LAB_0c5c16f0;
                          }
                          else {
                            if (*(char *)(puVar23 + 0x51) != '\0') {
                              iVar25 = FUN_0ca2a488(puVar23 + 0x11);
                              if (iVar25 != 0) {
                                FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,puVar23 + 0x11);
                              }
                              *(undefined1 *)(puVar23 + 0x51) = 0;
                              puVar23[0x52] = 0;
                              *(undefined1 *)(puVar23 + 0x53) = 0;
                            }
                            if (puVar23[1] == puVar23[2]) goto LAB_0c5c176c;
LAB_0c5c16f0:
                            iVar25 = FUN_0c5c1030(puVar23);
                            if (iVar25 == 0) {
                              FUN_0ca4ef40(3,0,0x2cc39dbc,0x2cc397c8);
                              return (byte *)0x0;
                            }
                          }
                          if ((*(char *)(puVar23 + 0x51) != '\0') &&
                             (pbVar3 = (byte *)puVar23[0x52], pbVar3 != (byte *)0x0)) {
                            pbVar31 = (byte *)*puVar23;
                            pbVar22 = pbVar3 + (int)pbVar31 + -1;
                            pbVar18 = pbVar9;
                            if (pbVar9 < pbVar31) {
                              pbVar18 = pbVar31;
                            }
                            pbVar16 = pbVar22;
                            if (pbVar24 <= pbVar22) {
                              pbVar16 = pbVar24;
                            }
                            if (pbVar16 < pbVar18) {
                              FUN_0ca4ef40(4,0,0x2cc39e28,0x2cc397c8,pbVar9,pbVar24,pbVar31,pbVar22)
                              ;
                              return (byte *)0x0;
                            }
                            iVar25 = (int)pbVar18 - (int)pbVar31;
                            pbVar9 = pbVar16 + (1 - (int)pbVar18);
                            if ((iVar25 == 0) && (pbVar3 == pbVar9)) {
                              iVar7 = FUN_0ca28f60(puVar23 + 0x11,pbVar28);
                              if (iVar7 == 0) {
                                *(undefined1 *)(puVar23 + 0x51) = 0;
                                puVar23[0x52] = 0;
                                *(undefined1 *)(puVar23 + 0x53) = 0;
                                *puVar23 = pbVar16 + 1;
                                return pbVar9;
                              }
                              FUN_0ca4ef40(4,0,0x2cc39e6c,0x2cc397c8);
                            }
                            iVar7 = FUN_0c5bf680(puVar23 + 0x11,iVar25,pbVar9,pbVar28);
                            if (iVar7 == 0) {
                              FUN_0ca4ef40(3,0,0x2cc39eac,0x2cc397c8,iVar25,pbVar9);
                              return (byte *)0x0;
                            }
                            if (pbVar22 <= pbVar16) {
                              *puVar23 = pbVar16 + 1;
                              *(undefined1 *)(puVar23 + 0x53) = 1;
                              return pbVar9;
                            }
                            return pbVar9;
                          }
LAB_0c5c176c:
                          FUN_0ca4ef40(4,0,0x2cc39df8,0x2cc397c8);
                          return (byte *)0x0;
                        }
                        pbStack_7c = pbVar9;
                        if (uVar35 < 0x3fffffff) {
                          pbVar9 = (byte *)(uVar35 * 2);
                          if (((byte *)(uVar35 * 2) < pbVar3) ||
                             (pbVar28 = pbVar24, pbVar3 = pbVar9, pbVar9 != (byte *)0x0))
                          goto LAB_0c5c1554;
                        }
                        else {
                          pbVar3 = (byte *)0x7fffffff;
LAB_0c5c1554:
                          pbStack_88 = pbVar24;
                          pbVar9 = (byte *)FUN_0c9c1e5c(pbVar3);
                          pbVar3 = pbVar3 + (int)pbVar9;
                          pbVar28 = pbStack_88;
                        }
                        pbVar24 = pbVar9 + uVar35;
                        if (pbVar24 != (byte *)0x0) {
                          pbVar9[uVar35] = *pbStack_7c;
                        }
                        pbVar18 = pbVar24 + 1;
                        pbVar26 = pbVar24;
                        pbVar9 = pbVar22;
                        if (pbVar22 != pbVar28) {
                          do {
                            pbVar9 = pbVar9 + -1;
                            pbVar26[-1] = *pbVar9;
                            pbVar26 = pbVar26 + -1;
                          } while (pbVar9 != pbVar28);
                          pbVar24 = pbVar24 + ((int)pbVar28 - (int)pbVar22);
                        }
                        pbStack_7c = pbVar18;
                        if (pbVar28 == (byte *)0x0) {
                          iVar7 = *(int *)((int)pbStack_80 + 4);
                          iVar25 = *(int *)((int)pbStack_80 + 8);
                        }
                        else {
                          pbStack_88 = pbVar24;
                          FUN_0c9c1eac(pbVar28,uVar35);
                          iVar7 = *(int *)((int)pbStack_80 + 4);
                          iVar25 = *(int *)((int)pbStack_80 + 8);
                          pbVar24 = pbStack_88;
                          pbVar18 = pbStack_7c;
                        }
                      }
                      else if (pbVar22 == (byte *)0x0) {
                        pbVar18 = (byte *)0x1;
                      }
                      else {
                        *pbVar22 = *pbVar9;
                        iVar7 = *(int *)((int)pbStack_80 + 4);
                        iVar25 = *(int *)((int)pbStack_80 + 8);
                        pbVar18 = pbVar22 + 1;
                      }
                    }
                    piVar30 = (int *)((int)piVar30 + 1);
                    pbVar28 = (byte *)(iVar25 - iVar7);
                    pbVar31 = pbVar31 + 1;
                    pbVar22 = pbVar18;
                  } while (piVar30 < pbVar28);
                }
              }
LAB_0c5c1456:
              pbStack_7c = pbVar24;
              *(byte **)pbStack_84 = pbStack_7c;
              *(byte **)(pbStack_84 + 4) = pbVar18;
              *(byte **)(pbStack_84 + 8) = pbVar3;
              return pbStack_84;
            }
            uVar35 = (int)pbVar8 - (int)pbVar9;
            if (uVar35 < 0x3fffffff) {
              if (((byte *)(uVar35 * 2) < pbVar29) ||
                 (pbVar29 = (byte *)(uVar35 * 2), (byte *)(uVar35 * 2) != (byte *)0x0))
              goto LAB_0c5c1306;
              iVar25 = 0;
              pbVar29 = (byte *)0x0;
            }
            else {
              pbVar29 = (byte *)0x7fffffff;
LAB_0c5c1306:
              iVar25 = FUN_0c9c1e5c(pbVar29);
              pbVar11 = *(byte **)(pbVar3 + 8);
              pbVar9 = *(byte **)(pbVar3 + 4);
              pbVar8 = *(byte **)(pbVar3 + 0xc);
              pbVar29 = pbVar29 + iVar25;
            }
            pbVar18 = pbVar26 + iVar25;
            if (pbVar18 != (byte *)0x0) {
              pbVar26[iVar25] = bVar1;
            }
            pbVar22 = pbVar11;
            pbVar16 = pbVar18;
            if (pbVar11 == pbVar9) {
              *(byte **)(pbVar3 + 4) = pbVar18;
              *(byte **)(pbVar3 + 8) = pbVar18 + 1;
              *(byte **)(pbVar3 + 0xc) = pbVar29;
              if (pbVar9 == (byte *)0x0) goto LAB_0c5c128c;
            }
            else {
              do {
                pbVar22 = pbVar22 + -1;
                pbVar16[-1] = *pbVar22;
                pbVar16 = pbVar16 + -1;
              } while (pbVar22 != pbVar9);
              *(byte **)(pbVar3 + 8) = pbVar18 + 1;
              *(byte **)(pbVar3 + 0xc) = pbVar29;
              *(byte **)(pbVar3 + 4) = pbVar18 + ((int)pbVar9 - (int)pbVar11);
            }
            pbVar9 = (byte *)FUN_0c9c1eac(pbVar9,(int)pbVar8 - (int)pbVar9);
            goto LAB_0c5c128c;
          }
        }
        else {
          pbVar9 = (byte *)FUN_0c5c1030(pbVar3);
          pbVar16 = *(byte **)(pbVar3 + 8);
          pbVar8 = *(byte **)(pbVar3 + 0xc);
          pbVar11 = pbVar16;
          pbVar18 = pbVar16;
          if (pbVar8 <= pbVar16) goto LAB_0c5c12e6;
        }
        if (pbVar18 != (byte *)0x0) {
          *pbVar18 = bVar1;
        }
        *(byte **)(pbVar3 + 8) = pbVar18 + 1;
LAB_0c5c128c:
        pbVar3[0x20] = bVar1;
        *(byte **)(pbVar3 + 0x10) = pbStack_2c;
        if (pbVar31 != (byte *)0x0) {
          pbVar18 = (byte *)(uint)pbVar3[0x14];
          if (pbVar28 <= (byte *)(uint)pbVar3[0x14]) {
            pbVar18 = pbVar28;
          }
          pbVar31 = (byte *)(uint)pbVar3[0x15];
          if ((byte *)(uint)pbVar3[0x15] < pbVar28) {
            pbVar31 = pbVar28;
          }
          pbVar3[0x15] = (byte)pbVar31;
          *(byte **)(pbVar3 + 0x18) = pbVar24 + *(int *)(pbVar3 + 0x18);
          pbVar3[0x14] = (byte)pbVar18;
          *(int *)(pbVar3 + 0x1c) = *(int *)(pbVar3 + 0x1c) + 1;
          iVar25 = *(int *)(pcStack_30 + 0xc);
          if (iVar25 - 1U < 5) {
            if ((*(int *)(pbVar3 + 0x40) != 0) &&
               (uVar35 = (int)pbStack_2c - *(int *)(pbVar3 + 0x40), uVar35 < 0x3d)) {
              *(uint *)(pbVar3 + iVar25 * 4 + 0x20) = *(int *)(pbVar3 + iVar25 * 4 + 0x20) + uVar35;
            }
            *(byte **)(pbVar3 + 0x40) = pbStack_2c;
          }
        }
        return pbVar9;
      }
      if (*(int *)(iVar25 + 0x30) == 0) {
        return param_1;
      }
      uVar20 = *(uint *)(iVar25 + 0x34);
      uVar35 = *(uint *)(iVar25 + 0x38);
      iVar7 = *(int *)(iVar25 + 0x3c);
      uVar27 = uVar35 + 1;
      if (uVar35 < iVar7 + uVar20) {
        bVar36 = uVar27 - iVar7 == uVar20;
LAB_0c5c1fc4:
        pcStack_30 = (char *)((uint)bVar36 | (uint)*(byte *)(iVar25 + 0xe4) << 1);
        if (pcStack_30 == (char *)0x2) {
          pbStack_2c = *(byte **)(iVar25 + 0xe0);
          *(bool *)(iVar25 + 0xe4) = bVar36;
          pbVar3 = (byte *)FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(iVar25 + 0xe8));
          uVar35 = *(uint *)(iVar25 + 0x34);
          iVar7 = *(int *)(iVar25 + 0x38);
          iVar4 = *(int *)(iVar25 + 0x30);
          goto LAB_0c5c1ff8;
        }
        if (pcStack_30 == (char *)0x3) {
LAB_0c5c23ca:
          *(int *)(iVar25 + 0xe0) = *(int *)(iVar25 + 0xe0) + 1;
        }
        else if (pcStack_30 == (char *)0x1) goto LAB_0c5c2222;
        *(bool *)(iVar25 + 0xe4) = bVar36;
        *(uint *)(iVar25 + 0x38) = uVar27;
        puVar23 = (undefined4 *)
                  (*(int *)(iVar25 + 0x30) + (uVar27 - uVar20 * (uVar27 / uVar20)) * 0x20);
      }
      else {
        if (uVar35 == 0xffffffff) {
          bVar36 = uVar20 + iVar7 == 0;
          goto LAB_0c5c1fc4;
        }
        *(uint *)(iVar25 + 0x3c) = uVar27 - uVar20;
        bVar36 = true;
        if (((uint)*(byte *)(iVar25 + 0xe4) << 1 | 1) == 3) goto LAB_0c5c23ca;
LAB_0c5c2222:
        *(bool *)(iVar25 + 0xe4) = bVar36;
        *(undefined4 *)(iVar25 + 0xe0) = 1;
        pcStack_30 = (char *)0x2;
        pbVar3 = (byte *)FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(iVar25 + 0xe8));
        uVar35 = *(uint *)(iVar25 + 0x34);
        iVar7 = *(int *)(iVar25 + 0x38);
        iVar4 = *(int *)(iVar25 + 0x30);
LAB_0c5c1ff8:
        uVar20 = iVar7 + 1;
        *(uint *)(iVar25 + 0x38) = uVar20;
        puVar23 = (undefined4 *)(iVar4 + (uVar20 - uVar35 * (uVar20 / uVar35)) * 0x20);
        if (puVar23 == (undefined4 *)0x0) goto LAB_0c5c200a;
      }
      uVar10 = *(undefined4 *)(param_4 + 4);
      uVar14 = *(undefined4 *)(param_4 + 8);
      uVar19 = *(undefined4 *)(param_4 + 0xc);
      *puVar23 = *(undefined4 *)param_4;
      puVar23[1] = uVar10;
      puVar23[2] = uVar14;
      puVar23[3] = uVar19;
      pbVar3 = *(byte **)(param_4 + 0x10);
      uVar10 = *(undefined4 *)(param_4 + 0x14);
      uVar14 = *(undefined4 *)(param_4 + 0x18);
      uVar19 = *(undefined4 *)(param_4 + 0x1c);
      puVar23[4] = pbVar3;
      puVar23[5] = uVar10;
      puVar23[6] = uVar14;
      puVar23[7] = uVar19;
LAB_0c5c200a:
      *(int *)(iVar25 + 0xc4) = *(int *)(iVar25 + 0xc4) + 1;
      return pbVar3;
    }
    if (*(int *)(iVar25 + 8) != 0) {
      uVar27 = *(uint *)(iVar25 + 0xc);
      uVar35 = *(uint *)(iVar25 + 0x10);
      iVar7 = *(int *)(iVar25 + 0x14);
      uVar20 = uVar35 + 1;
      if (uVar35 < iVar7 + uVar27) {
        bVar36 = uVar20 - iVar7 == uVar27;
LAB_0c5c20be:
        uVar35 = (uint)bVar36 | (uint)*(byte *)(iVar25 + 0xd4) << 1;
        if (uVar35 == 2) {
          pbStack_2c = *(byte **)(iVar25 + 0xd0);
          *(bool *)(iVar25 + 0xd4) = bVar36;
          pcStack_30 = (char *)0x0;
          FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(iVar25 + 0xe8));
          uVar35 = *(uint *)(iVar25 + 0xc);
          iVar7 = *(int *)(iVar25 + 0x10);
          iVar4 = *(int *)(iVar25 + 8);
          goto LAB_0c5c20f0;
        }
        if (uVar35 == 3) {
LAB_0c5c23be:
          *(int *)(iVar25 + 0xd0) = *(int *)(iVar25 + 0xd0) + 1;
        }
        else if (uVar35 == 1) goto LAB_0c5c21dc;
        *(bool *)(iVar25 + 0xd4) = bVar36;
        *(uint *)(iVar25 + 0x10) = uVar20;
        puVar23 = (undefined4 *)
                  (*(int *)(iVar25 + 8) + (uVar20 - uVar27 * (uVar20 / uVar27)) * 0x20);
LAB_0c5c2374:
        uVar10 = *(undefined4 *)(param_4 + 4);
        uVar14 = *(undefined4 *)(param_4 + 8);
        uVar19 = *(undefined4 *)(param_4 + 0xc);
        *puVar23 = *(undefined4 *)param_4;
        puVar23[1] = uVar10;
        puVar23[2] = uVar14;
        puVar23[3] = uVar19;
        uVar10 = *(undefined4 *)(param_4 + 0x14);
        uVar14 = *(undefined4 *)(param_4 + 0x18);
        uVar19 = *(undefined4 *)(param_4 + 0x1c);
        puVar23[4] = *(undefined4 *)(param_4 + 0x10);
        puVar23[5] = uVar10;
        puVar23[6] = uVar14;
        puVar23[7] = uVar19;
      }
      else {
        if (uVar35 == 0xffffffff) {
          bVar36 = uVar27 + iVar7 == 0;
          goto LAB_0c5c20be;
        }
        *(uint *)(iVar25 + 0x14) = uVar20 - uVar27;
        bVar36 = true;
        if (((uint)*(byte *)(iVar25 + 0xd4) << 1 | 1) == 3) goto LAB_0c5c23be;
LAB_0c5c21dc:
        *(bool *)(iVar25 + 0xd4) = bVar36;
        *(undefined4 *)(iVar25 + 0xd0) = 1;
        pcStack_30 = (char *)0x0;
        FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(iVar25 + 0xe8));
        uVar35 = *(uint *)(iVar25 + 0xc);
        iVar7 = *(int *)(iVar25 + 0x10);
        iVar4 = *(int *)(iVar25 + 8);
LAB_0c5c20f0:
        uVar20 = iVar7 + 1;
        *(uint *)(iVar25 + 0x10) = uVar20;
        puVar23 = (undefined4 *)(iVar4 + (uVar20 - uVar35 * (uVar20 / uVar35)) * 0x20);
        if (puVar23 != (undefined4 *)0x0) goto LAB_0c5c2374;
      }
      *(int *)(iVar25 + 100) = *(int *)(iVar25 + 100) + 1;
    }
    piVar30 = *(int **)(param_1 + 0x28);
    pbStack_74 = param_1;
    if (piVar30 != (int *)0x0) {
LAB_0c5bf8be:
      pbStack_78 = (byte *)(piVar30 + 1);
      do {
        puVar21 = (uint *)piVar30[2];
        if (puVar21 != (uint *)0x0) {
          pbVar18 = (byte *)piVar30[4];
          pbVar9 = (byte *)piVar30[5];
          pbVar3 = pbVar9 + piVar30[3];
          if ((pbVar3 <= pbVar18) && (pbVar18 != (byte *)0xffffffff)) {
            pbVar9 = pbVar18 + (1 - piVar30[3]);
            piVar30[5] = (int)pbVar9;
          }
          if ((int)pbVar18 - (int)pbVar9 == -1) {
            return pbVar3;
          }
        }
        iVar25 = piVar30[7];
        if (iVar25 != 0) {
          pbVar18 = (byte *)piVar30[9];
          pbVar9 = (byte *)piVar30[10];
          pbVar3 = pbVar9 + piVar30[8];
          if ((pbVar3 <= pbVar18) && (pbVar3 = pbVar18 + 1, pbVar3 != (byte *)0x0)) {
            pbVar9 = pbVar18 + (1 - piVar30[8]);
            piVar30[10] = (int)pbVar9;
          }
          if ((int)pbVar18 - (int)pbVar9 == -1) {
            return pbVar3;
          }
        }
        if (piVar30[0xc] != 0) {
          pbVar18 = (byte *)piVar30[0xe];
          pbVar9 = (byte *)piVar30[0xf];
          pbVar3 = pbVar9 + piVar30[0xd];
          if ((pbVar3 <= pbVar18) && (pbVar3 = pbVar18 + 1, pbVar3 != (byte *)0x0)) {
            pbVar9 = pbVar18 + (1 - piVar30[0xd]);
            piVar30[0xf] = (int)pbVar9;
          }
          if ((int)pbVar18 - (int)pbVar9 == -1) {
            return pbVar3;
          }
        }
        if (*(code **)(piVar30[1] + 8) == (code *)&UNK_0c1d7899) {
          uVar35 = piVar30[3];
          uVar20 = piVar30[4];
          uVar27 = piVar30[5];
          if ((uVar27 + uVar35 <= uVar20) && (uVar20 != 0xffffffff)) {
            uVar27 = (uVar20 + 1) - uVar35;
            piVar30[5] = uVar27;
          }
          if (uVar20 - uVar27 != -1) {
            puVar21 = puVar21 + (uVar27 - uVar35 * (uVar27 / uVar35)) * 8;
          }
        }
        else {
          puVar21 = (uint *)(**(code **)(piVar30[1] + 8))(pbStack_78);
          iVar25 = piVar30[7];
        }
        if (iVar25 != 0) {
          pbVar3 = (byte *)piVar30[8];
          pbVar9 = (byte *)piVar30[9];
          uVar20 = 0;
          uVar35 = piVar30[10];
LAB_0c5bf98e:
          pbVar18 = pbVar3 + uVar35;
          if (pbVar9 < pbVar18) goto LAB_0c5bf9a2;
          if (pbVar9 == (byte *)0xffffffff) goto LAB_0c5bf9a2;
LAB_0c5bf99a:
          pbVar18 = pbVar9 + 1;
          do {
            uVar35 = (int)pbVar18 - (int)pbVar3;
            piVar30[10] = uVar35;
LAB_0c5bf9a2:
            do {
              if ((int)pbVar9 - uVar35 == -1) goto LAB_0c5bfa24;
              if ((uVar20 == 0) && ((char)piVar30[0x24] != '\0')) {
                uVar20 = *(byte *)((int)piVar30 + 0x91) ^ 1;
              }
              if (*(code **)(piVar30[6] + 8) == (code *)&UNK_0c1d7821) {
                if ((pbVar9 < pbVar18) || (pbVar9 == (byte *)0xffffffff)) {
                  puVar6 = (uint *)piVar30[7];
                }
                else {
                  puVar6 = (uint *)piVar30[7];
                  uVar35 = (int)(pbVar9 + 1) - (int)pbVar3;
                  piVar30[10] = uVar35;
                  if (pbVar9 + ((int)pbVar3 - (int)(pbVar9 + 1)) == (byte *)0xffffffff)
                  goto LAB_0c5bf9dc;
                }
                puVar6 = puVar6 + (uVar35 - (int)pbVar3 * (uVar35 / (uint)pbVar3)) * 8;
              }
              else {
                puVar6 = (uint *)(**(code **)(piVar30[6] + 8))(piVar30 + 6);
              }
LAB_0c5bf9dc:
              if (puVar21[1] < puVar6[1] || puVar6[1] - puVar21[1] < (uint)(*puVar21 <= *puVar6)) {
                if (1 < (int)uVar20) {
                  piVar30[0x26] = piVar30[0x26] + (uVar20 - 1);
                }
                if (*(code **)(piVar30[6] + 8) == (code *)&UNK_0c1d7821) {
                  uVar35 = piVar30[8];
                  uVar27 = piVar30[9];
                  uVar13 = piVar30[10];
                  if ((uVar13 + uVar35 <= uVar27) && (uVar27 != 0xffffffff)) {
                    uVar13 = (uVar27 + 1) - uVar35;
                    piVar30[10] = uVar13;
                  }
                  puVar6 = (uint *)piVar30[7];
                  if (uVar27 - uVar13 != -1) {
                    puVar6 = puVar6 + (uVar13 - uVar35 * (uVar13 / uVar35)) * 8;
                  }
                }
                else {
                  puVar6 = (uint *)(**(code **)(piVar30[6] + 8))(piVar30 + 6);
                }
                uVar27 = *puVar21;
                uVar13 = *puVar6;
                uVar32 = puVar21[1];
                uVar35 = puVar6[1];
                if (uVar32 < uVar35 || uVar35 - uVar32 < (uint)(uVar27 <= uVar13)) {
                  if (uVar32 <= uVar35 && (uint)(uVar13 <= uVar27) <= uVar32 - uVar35) {
                    uVar15 = uVar13 - uVar27;
                    uVar35 = (uVar35 - uVar32) - (uint)(uVar13 < uVar27);
                    goto LAB_0c5c0014;
                  }
                  if ((char)piVar30[0x24] == '\0') goto LAB_0c5bfad4;
LAB_0c5bfc16:
                  if (uVar20 != 0) {
                    piVar30[0x26] = piVar30[0x26] + 1;
                  }
                  uVar35 = puVar6[1];
                  uVar20 = puVar6[2];
                  uVar27 = puVar6[3];
                  piVar30[0x1c] = *puVar6;
                  piVar30[0x1d] = uVar35;
                  piVar30[0x1e] = uVar20;
                  piVar30[0x1f] = uVar27;
                  uVar35 = puVar6[5];
                  uVar20 = puVar6[6];
                  uVar27 = puVar6[7];
                  piVar30[0x20] = puVar6[4];
                  piVar30[0x21] = uVar35;
                  piVar30[0x22] = uVar20;
                  piVar30[0x23] = uVar27;
LAB_0c5bfaec:
                  *(undefined2 *)(piVar30 + 0x24) = 1;
                  iVar7 = piVar30[8];
                  uVar35 = piVar30[9];
                  iVar25 = piVar30[10];
                  if (uVar35 < (uint)(iVar25 + iVar7)) {
                    if (uVar35 - iVar25 != -1) goto LAB_0c5bfb0c;
                  }
                  else {
                    iVar4 = iVar25;
                    if (uVar35 != 0xffffffff) {
                      iVar25 = (uVar35 + 1) - iVar7;
                      piVar30[10] = iVar25;
                      iVar4 = iVar7;
                    }
                    if (iVar4 != 0) {
LAB_0c5bfb0c:
                      piVar30[10] = iVar25 + 1;
                    }
                  }
                }
                else {
                  uVar15 = uVar27 - uVar13;
                  uVar35 = (uVar32 - uVar35) - (uint)(uVar27 < uVar13);
LAB_0c5c0014:
                  if ((char)piVar30[0x24] == '\0') {
                    if (-uVar35 < (uint)(uVar15 < 0x13881)) {
LAB_0c5bfad4:
                      uVar35 = puVar6[1];
                      uVar20 = puVar6[2];
                      uVar27 = puVar6[3];
                      piVar30[0x1c] = *puVar6;
                      piVar30[0x1d] = uVar35;
                      piVar30[0x1e] = uVar20;
                      piVar30[0x1f] = uVar27;
                      uVar35 = puVar6[5];
                      uVar20 = puVar6[6];
                      uVar27 = puVar6[7];
                      piVar30[0x20] = puVar6[4];
                      piVar30[0x21] = uVar35;
                      piVar30[0x22] = uVar20;
                      piVar30[0x23] = uVar27;
                      goto LAB_0c5bfaec;
                    }
                    goto LAB_0c5c0076;
                  }
                  uVar33 = piVar30[0x1c];
                  uVar13 = piVar30[0x1d];
                  if (uVar32 < uVar13 || uVar13 - uVar32 < (uint)(uVar27 <= uVar33)) {
                    if (uVar32 <= uVar13 && (uint)(uVar33 <= uVar27) <= uVar32 - uVar13) {
                      uVar34 = uVar33 - uVar27;
                      uVar27 = (uVar13 - uVar32) - (uint)(uVar33 < uVar27);
                      goto LAB_0c5c0038;
                    }
                  }
                  else {
                    uVar34 = uVar27 - uVar33;
                    uVar27 = (uVar32 - uVar13) - (uint)(uVar27 < uVar33);
LAB_0c5c0038:
                    if (uVar35 < uVar27 || uVar27 - uVar35 < (uint)(uVar15 <= uVar34)) {
                      if (-uVar35 < (uint)(uVar15 < 0x13881)) goto LAB_0c5bfc16;
                      goto LAB_0c5c0076;
                    }
                    if ((uint)(uVar34 < 0x13881) <= -uVar27) goto LAB_0c5c0076;
                  }
                  if ((uVar20 == 0) && (*(char *)((int)piVar30 + 0x91) != '\0')) {
                    piVar30[0x27] = piVar30[0x27] + 1;
                  }
                }
                if (piVar30[0xc] == 0) goto LAB_0c5bfe06;
                pbVar3 = (byte *)piVar30[0xd];
                pbVar9 = (byte *)piVar30[0xe];
                uVar35 = 0;
                uVar20 = piVar30[0xf];
                goto LAB_0c5bfb56;
              }
              uVar35 = puVar6[1];
              uVar27 = puVar6[2];
              uVar13 = puVar6[3];
              piVar30[0x1c] = *puVar6;
              piVar30[0x1d] = uVar35;
              piVar30[0x1e] = uVar27;
              piVar30[0x1f] = uVar13;
              uVar35 = puVar6[5];
              uVar27 = puVar6[6];
              uVar13 = puVar6[7];
              piVar30[0x20] = puVar6[4];
              piVar30[0x21] = uVar35;
              piVar30[0x22] = uVar27;
              piVar30[0x23] = uVar13;
              *(undefined2 *)(piVar30 + 0x24) = 1;
              pbVar3 = (byte *)piVar30[8];
              pbVar9 = (byte *)piVar30[9];
              uVar35 = piVar30[10];
              if (pbVar9 < pbVar3 + uVar35) {
                if ((int)pbVar9 - uVar35 != -1) {
LAB_0c5bf988:
                  uVar35 = uVar35 + 1;
                  piVar30[10] = uVar35;
                  uVar20 = uVar20 + 1;
                  goto LAB_0c5bf98e;
                }
                uVar20 = uVar20 + 1;
                if (pbVar9 < pbVar3 + uVar35) {
LAB_0c5bfa24:
                  if (1 < (int)uVar20) {
                    piVar30[0x26] = piVar30[0x26] + (uVar20 - 1);
                    return pbVar3;
                  }
                  return pbVar3;
                }
                goto LAB_0c5bf99a;
              }
              if (pbVar9 == (byte *)0xffffffff) {
                if (uVar35 == 0) {
                  uVar20 = uVar20 + 1;
                  goto LAB_0c5bfa24;
                }
                goto LAB_0c5bf988;
              }
              pbVar18 = pbVar9 + 1;
              uVar35 = (int)pbVar18 - (int)pbVar3;
              piVar30[10] = uVar35;
              if (pbVar3 != (byte *)0x0) goto LAB_0c5bf988;
              uVar20 = uVar20 + 1;
            } while (pbVar9 < pbVar18);
          } while( true );
        }
        if (piVar30[0xc] == 0) goto LAB_0c5bfe0c;
        pbVar3 = (byte *)piVar30[0xd];
        pbVar9 = (byte *)piVar30[0xe];
        uVar20 = piVar30[0xf];
        uVar35 = 0;
LAB_0c5bfc9a:
        if (pbVar9 < pbVar3 + uVar20) goto LAB_0c5bfcaa;
        if (pbVar9 == (byte *)0xffffffff) goto LAB_0c5bfcaa;
LAB_0c5bfca4:
        pbVar18 = pbVar9 + 1;
LAB_0c5bfca6:
        uVar20 = (int)pbVar18 - (int)pbVar3;
        piVar30[0xf] = uVar20;
LAB_0c5bfcaa:
        if ((int)pbVar9 - uVar20 == -1) {
LAB_0c5bfbee:
          if (1 < (int)uVar35) {
            piVar30[0x32] = piVar30[0x32] + (uVar35 - 1);
            return pbVar3;
          }
          return pbVar3;
        }
        if ((uVar35 == 0) && ((char)piVar30[0x30] != '\0')) {
          uVar35 = *(byte *)((int)piVar30 + 0xc1) ^ 1;
        }
        if (*(code **)(piVar30[0xb] + 8) == (code *)0xc5befd5) {
          if ((pbVar9 < pbVar3 + uVar20) || (pbVar9 == (byte *)0xffffffff)) {
            puVar6 = (uint *)piVar30[0xc];
          }
          else {
            puVar6 = (uint *)piVar30[0xc];
            uVar20 = (int)(pbVar9 + 1) - (int)pbVar3;
            piVar30[0xf] = uVar20;
            if (pbVar9 + ((int)pbVar3 - (int)(pbVar9 + 1)) == (byte *)0xffffffff) goto LAB_0c5bfce6;
          }
          puVar6 = puVar6 + (uVar20 - (int)pbVar3 * (uVar20 / (uint)pbVar3)) * 8;
        }
        else {
          puVar6 = (uint *)(**(code **)(piVar30[0xb] + 8))(piVar30 + 0xb);
        }
LAB_0c5bfce6:
        if (puVar6[1] <= puVar21[1] && (uint)(*puVar21 <= *puVar6) <= puVar6[1] - puVar21[1]) {
          uVar20 = puVar6[1];
          uVar27 = puVar6[2];
          uVar13 = puVar6[3];
          piVar30[0x28] = *puVar6;
          piVar30[0x29] = uVar20;
          piVar30[0x2a] = uVar27;
          piVar30[0x2b] = uVar13;
          uVar20 = puVar6[5];
          uVar27 = puVar6[6];
          uVar13 = puVar6[7];
          piVar30[0x2c] = puVar6[4];
          piVar30[0x2d] = uVar20;
          piVar30[0x2e] = uVar27;
          piVar30[0x2f] = uVar13;
          *(undefined2 *)(piVar30 + 0x30) = 1;
          pbVar3 = (byte *)piVar30[0xd];
          pbVar9 = (byte *)piVar30[0xe];
          uVar20 = piVar30[0xf];
          if (pbVar9 < pbVar3 + uVar20) {
            if ((int)pbVar9 - uVar20 == -1) {
              uVar35 = uVar35 + 1;
              if (pbVar3 + uVar20 <= pbVar9) goto LAB_0c5bfca4;
              goto LAB_0c5bfbee;
            }
LAB_0c5bfc94:
            uVar20 = uVar20 + 1;
            piVar30[0xf] = uVar20;
            uVar35 = uVar35 + 1;
            goto LAB_0c5bfc9a;
          }
          if (pbVar9 == (byte *)0xffffffff) {
            if (uVar20 != 0) goto LAB_0c5bfc94;
            uVar35 = uVar35 + 1;
            uVar20 = 0;
            goto LAB_0c5bfcaa;
          }
          pbVar18 = pbVar9 + 1;
          uVar20 = (int)pbVar18 - (int)pbVar3;
          piVar30[0xf] = uVar20;
          if (pbVar3 != (byte *)0x0) goto LAB_0c5bfc94;
          uVar35 = uVar35 + 1;
          if (pbVar18 <= pbVar9) goto LAB_0c5bfca6;
          goto LAB_0c5bfcaa;
        }
        if (1 < (int)uVar35) {
          piVar30[0x32] = piVar30[0x32] + (uVar35 - 1);
        }
        if (*(code **)(piVar30[0xb] + 8) == (code *)0xc5befd5) {
          uVar20 = piVar30[0xd];
          uVar13 = piVar30[0xe];
          uVar27 = piVar30[0xf];
          if ((uVar27 + uVar20 <= uVar13) && (uVar13 != 0xffffffff)) {
            uVar27 = (uVar13 + 1) - uVar20;
            piVar30[0xf] = uVar27;
          }
          puVar6 = (uint *)piVar30[0xc];
          if (uVar13 - uVar27 != -1) {
            puVar6 = puVar6 + (uVar27 - uVar20 * (uVar27 / uVar20)) * 8;
          }
        }
        else {
          puVar6 = (uint *)(**(code **)(piVar30[0xb] + 8))(piVar30 + 0xb);
        }
        uVar27 = *puVar21;
        uVar13 = *puVar6;
        uVar32 = puVar21[1];
        uVar20 = puVar6[1];
        if (uVar32 < uVar20 || uVar20 - uVar32 < (uint)(uVar27 <= uVar13)) {
          if (uVar32 <= uVar20 && (uint)(uVar13 <= uVar27) <= uVar32 - uVar20) {
            uVar15 = uVar13 - uVar27;
            uVar20 = (uVar20 - uVar32) - (uint)(uVar13 < uVar27);
            goto LAB_0c5c03ca;
          }
          if ((char)piVar30[0x30] == '\0') goto LAB_0c5c02bc;
LAB_0c5c030e:
          if (uVar35 != 0) {
            piVar30[0x32] = piVar30[0x32] + 1;
          }
          uVar35 = puVar6[1];
          uVar20 = puVar6[2];
          uVar27 = puVar6[3];
          piVar30[0x28] = *puVar6;
          piVar30[0x29] = uVar35;
          piVar30[0x2a] = uVar20;
          piVar30[0x2b] = uVar27;
          uVar35 = puVar6[5];
          uVar20 = puVar6[6];
          uVar27 = puVar6[7];
          piVar30[0x2c] = puVar6[4];
          piVar30[0x2d] = uVar35;
          piVar30[0x2e] = uVar20;
          piVar30[0x2f] = uVar27;
LAB_0c5c02d4:
          *(undefined2 *)(piVar30 + 0x30) = 1;
          iVar7 = piVar30[0xd];
          uVar35 = piVar30[0xe];
          iVar25 = piVar30[0xf];
          if (uVar35 < (uint)(iVar25 + iVar7)) {
            if (uVar35 - iVar25 != -1) goto LAB_0c5c02f4;
          }
          else {
            iVar4 = iVar25;
            if (uVar35 != 0xffffffff) {
              iVar25 = (uVar35 + 1) - iVar7;
              piVar30[0xf] = iVar25;
              iVar4 = iVar7;
            }
            if (iVar4 != 0) {
LAB_0c5c02f4:
              piVar30[0xf] = iVar25 + 1;
            }
          }
          goto LAB_0c5c02f8;
        }
        uVar15 = uVar27 - uVar13;
        uVar20 = (uVar32 - uVar20) - (uint)(uVar27 < uVar13);
LAB_0c5c03ca:
        if ((char)piVar30[0x30] == '\0') {
          if (-uVar20 < (uint)(uVar15 < 0x13881)) {
LAB_0c5c02bc:
            uVar35 = puVar6[1];
            uVar20 = puVar6[2];
            uVar27 = puVar6[3];
            piVar30[0x28] = *puVar6;
            piVar30[0x29] = uVar35;
            piVar30[0x2a] = uVar20;
            piVar30[0x2b] = uVar27;
            uVar35 = puVar6[5];
            uVar20 = puVar6[6];
            uVar27 = puVar6[7];
            piVar30[0x2c] = puVar6[4];
            piVar30[0x2d] = uVar35;
            piVar30[0x2e] = uVar20;
            piVar30[0x2f] = uVar27;
            goto LAB_0c5c02d4;
          }
          goto LAB_0c5c0076;
        }
        uVar33 = piVar30[0x28];
        uVar13 = piVar30[0x29];
        if (uVar32 < uVar13 || uVar13 - uVar32 < (uint)(uVar27 <= uVar33)) {
          if (uVar32 <= uVar13 && (uint)(uVar33 <= uVar27) <= uVar32 - uVar13) {
            uVar34 = uVar33 - uVar27;
            uVar27 = (uVar13 - uVar32) - (uint)(uVar33 < uVar27);
            goto LAB_0c5c03f6;
          }
LAB_0c5c040c:
          if ((uVar35 == 0) && (*(char *)((int)piVar30 + 0xc1) != '\0')) {
            piVar30[0x33] = piVar30[0x33] + 1;
          }
LAB_0c5c02f8:
          *(undefined1 *)((int)piVar30 + 0xc1) = 1;
          goto LAB_0c5bfe0c;
        }
        uVar34 = uVar27 - uVar33;
        uVar27 = (uVar32 - uVar13) - (uint)(uVar27 < uVar33);
LAB_0c5c03f6:
        if (uVar27 <= uVar20 && (uint)(uVar15 <= uVar34) <= uVar27 - uVar20) {
          if ((uint)(uVar34 < 0x13881) <= -uVar27) goto LAB_0c5c0076;
          goto LAB_0c5c040c;
        }
        if (-uVar20 < (uint)(uVar15 < 0x13881)) goto LAB_0c5c030e;
LAB_0c5c0076:
        uVar35 = puVar21[1];
        uVar20 = puVar21[2];
        uVar27 = puVar21[3];
        piVar30[0x10] = *puVar21;
        piVar30[0x11] = uVar35;
        piVar30[0x12] = uVar20;
        piVar30[0x13] = uVar27;
        uVar35 = puVar21[5];
        uVar20 = puVar21[6];
        uVar27 = puVar21[7];
        piVar30[0x14] = puVar21[4];
        piVar30[0x15] = uVar35;
        piVar30[0x16] = uVar20;
        piVar30[0x17] = uVar27;
        *(undefined2 *)(piVar30 + 0x18) = 1;
        iVar7 = piVar30[3];
        uVar35 = piVar30[4];
        iVar25 = piVar30[5];
        if (uVar35 < (uint)(iVar25 + iVar7)) {
          if (uVar35 - iVar25 != -1) goto LAB_0c5c00a6;
        }
        else {
          iVar4 = iVar25;
          if (uVar35 != 0xffffffff) {
            iVar25 = (uVar35 + 1) - iVar7;
            piVar30[5] = iVar25;
            iVar4 = iVar7;
          }
          if (iVar4 != 0) {
LAB_0c5c00a6:
            piVar30[5] = iVar25 + 1;
          }
        }
        piVar30[0x1a] = piVar30[0x1a] + 1;
      } while( true );
    }
    uVar10 = 0x2cc39830;
    puStack_24 = unaff_r4;
    goto code_r0x0ca4ef40;
  }
  if (*(int *)(iVar25 + 0x1c) == 0) {
    return param_1;
  }
  uVar35 = *(uint *)(iVar25 + 0x20);
  uVar27 = *(uint *)(iVar25 + 0x24);
  iVar7 = *(int *)(iVar25 + 0x28);
  uVar20 = uVar27 + 1;
  if (uVar27 < iVar7 + uVar35) {
    bVar36 = uVar20 - iVar7 == uVar35;
LAB_0c5c203a:
    uVar27 = (uint)bVar36 | (uint)*(byte *)(iVar25 + 0xdc) << 1;
    if (uVar27 == 2) {
      pbStack_2c = *(byte **)(iVar25 + 0xd8);
      *(bool *)(iVar25 + 0xdc) = bVar36;
      pcStack_30 = (char *)0x1;
      pbVar3 = (byte *)FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(iVar25 + 0xe8));
      uVar35 = *(uint *)(iVar25 + 0x20);
      iVar7 = *(int *)(iVar25 + 0x24);
      iVar4 = *(int *)(iVar25 + 0x1c);
      goto LAB_0c5c21a8;
    }
    if (uVar27 == 3) {
LAB_0c5c23b2:
      *(int *)(iVar25 + 0xd8) = *(int *)(iVar25 + 0xd8) + 1;
    }
    else if (uVar27 == 1) goto LAB_0c5c2186;
    *(bool *)(iVar25 + 0xdc) = bVar36;
    *(uint *)(iVar25 + 0x24) = uVar20;
    puVar23 = (undefined4 *)(*(int *)(iVar25 + 0x1c) + (uVar20 - uVar35 * (uVar20 / uVar35)) * 0x20)
    ;
  }
  else {
    if (uVar27 == 0xffffffff) {
      bVar36 = uVar35 + iVar7 == 0;
      goto LAB_0c5c203a;
    }
    *(uint *)(iVar25 + 0x28) = uVar20 - uVar35;
    bVar36 = true;
    if (((uint)*(byte *)(iVar25 + 0xdc) << 1 | 1) == 3) goto LAB_0c5c23b2;
LAB_0c5c2186:
    *(bool *)(iVar25 + 0xdc) = bVar36;
    *(undefined4 *)(iVar25 + 0xd8) = 1;
    pcStack_30 = (char *)0x1;
    pbVar3 = (byte *)FUN_0ca4ef40(4,0,0x2cc35168,*(undefined4 *)(iVar25 + 0xe8));
    uVar35 = *(uint *)(iVar25 + 0x20);
    iVar7 = *(int *)(iVar25 + 0x24);
    iVar4 = *(int *)(iVar25 + 0x1c);
LAB_0c5c21a8:
    uVar20 = iVar7 + 1;
    *(uint *)(iVar25 + 0x24) = uVar20;
    puVar23 = (undefined4 *)(iVar4 + (uVar20 - uVar35 * (uVar20 / uVar35)) * 0x20);
    if (puVar23 == (undefined4 *)0x0) goto LAB_0c5c2072;
  }
  uVar10 = *(undefined4 *)(param_4 + 4);
  uVar14 = *(undefined4 *)(param_4 + 8);
  uVar19 = *(undefined4 *)(param_4 + 0xc);
  *puVar23 = *(undefined4 *)param_4;
  puVar23[1] = uVar10;
  puVar23[2] = uVar14;
  puVar23[3] = uVar19;
  pbVar3 = *(byte **)(param_4 + 0x10);
  uVar10 = *(undefined4 *)(param_4 + 0x14);
  uVar14 = *(undefined4 *)(param_4 + 0x18);
  uVar19 = *(undefined4 *)(param_4 + 0x1c);
  puVar23[4] = pbVar3;
  puVar23[5] = uVar10;
  puVar23[6] = uVar14;
  puVar23[7] = uVar19;
LAB_0c5c2072:
  *(int *)(iVar25 + 0x94) = *(int *)(iVar25 + 0x94) + 1;
  return pbVar3;
LAB_0c5bfb56:
  pbVar18 = pbVar3 + uVar20;
  if (pbVar9 < pbVar18) goto LAB_0c5bfb6a;
  if (pbVar9 == (byte *)0xffffffff) goto LAB_0c5bfb6a;
LAB_0c5bfb62:
  pbVar18 = pbVar9 + 1;
  do {
    uVar20 = (int)pbVar18 - (int)pbVar3;
    piVar30[0xf] = uVar20;
LAB_0c5bfb6a:
    do {
      if ((int)pbVar9 - uVar20 == -1) goto LAB_0c5bfbee;
      if ((uVar35 == 0) && ((char)piVar30[0x30] != '\0')) {
        uVar35 = *(byte *)((int)piVar30 + 0xc1) ^ 1;
      }
      if (*(code **)(piVar30[0xb] + 8) == (code *)0xc5befd5) {
        if ((pbVar9 < pbVar18) || (pbVar9 == (byte *)0xffffffff)) {
          puVar6 = (uint *)piVar30[0xc];
        }
        else {
          puVar6 = (uint *)piVar30[0xc];
          uVar20 = (int)(pbVar9 + 1) - (int)pbVar3;
          piVar30[0xf] = uVar20;
          if (pbVar9 + ((int)pbVar3 - (int)(pbVar9 + 1)) == (byte *)0xffffffff) goto LAB_0c5bfba4;
        }
        puVar6 = puVar6 + (uVar20 - (int)pbVar3 * (uVar20 / (uint)pbVar3)) * 8;
      }
      else {
        puVar6 = (uint *)(**(code **)(piVar30[0xb] + 8))(piVar30 + 0xb);
      }
LAB_0c5bfba4:
      if (puVar21[1] < puVar6[1] || puVar6[1] - puVar21[1] < (uint)(*puVar21 <= *puVar6)) {
        if (1 < (int)uVar35) {
          piVar30[0x32] = piVar30[0x32] + (uVar35 - 1);
        }
        if (*(code **)(piVar30[0xb] + 8) == (code *)0xc5befd5) {
          uVar20 = piVar30[0xd];
          uVar27 = piVar30[0xe];
          uVar13 = piVar30[0xf];
          if ((uVar13 + uVar20 <= uVar27) && (uVar27 != 0xffffffff)) {
            uVar13 = (uVar27 + 1) - uVar20;
            piVar30[0xf] = uVar13;
          }
          puVar6 = (uint *)piVar30[0xc];
          if (uVar27 - uVar13 != -1) {
            puVar6 = puVar6 + (uVar13 - uVar20 * (uVar13 / uVar20)) * 8;
          }
        }
        else {
          puVar6 = (uint *)(**(code **)(piVar30[0xb] + 8))(piVar30 + 0xb);
        }
        uVar27 = *puVar21;
        uVar13 = *puVar6;
        uVar32 = puVar21[1];
        uVar20 = puVar6[1];
        if (uVar32 < uVar20 || uVar20 - uVar32 < (uint)(uVar27 <= uVar13)) {
          if (uVar32 <= uVar20 && (uint)(uVar13 <= uVar27) <= uVar32 - uVar20) {
            uVar15 = uVar13 - uVar27;
            uVar20 = (uVar20 - uVar32) - (uint)(uVar13 < uVar27);
            goto LAB_0c5c034e;
          }
          if ((char)piVar30[0x30] == '\0') goto LAB_0c5bfdc4;
LAB_0c5c00ea:
          if (uVar35 != 0) {
            piVar30[0x32] = piVar30[0x32] + 1;
          }
          uVar35 = puVar6[1];
          uVar20 = puVar6[2];
          uVar27 = puVar6[3];
          piVar30[0x28] = *puVar6;
          piVar30[0x29] = uVar35;
          piVar30[0x2a] = uVar20;
          piVar30[0x2b] = uVar27;
          uVar35 = puVar6[5];
          uVar20 = puVar6[6];
          uVar27 = puVar6[7];
          piVar30[0x2c] = puVar6[4];
          piVar30[0x2d] = uVar35;
          piVar30[0x2e] = uVar20;
          piVar30[0x2f] = uVar27;
LAB_0c5bfddc:
          *(undefined2 *)(piVar30 + 0x30) = 1;
          iVar7 = piVar30[0xd];
          uVar35 = piVar30[0xe];
          iVar25 = piVar30[0xf];
          if (uVar35 < (uint)(iVar25 + iVar7)) {
            if (uVar35 - iVar25 != -1) goto LAB_0c5bfdfc;
          }
          else {
            iVar4 = iVar25;
            if (uVar35 != 0xffffffff) {
              iVar25 = (uVar35 + 1) - iVar7;
              piVar30[0xf] = iVar25;
              iVar4 = iVar7;
            }
            if (iVar4 != 0) {
LAB_0c5bfdfc:
              piVar30[0xf] = iVar25 + 1;
            }
          }
        }
        else {
          uVar15 = uVar27 - uVar13;
          uVar20 = (uVar32 - uVar20) - (uint)(uVar27 < uVar13);
LAB_0c5c034e:
          if ((char)piVar30[0x30] == '\0') {
            if (-uVar20 < (uint)(uVar15 < 0x13881)) {
LAB_0c5bfdc4:
              uVar35 = puVar6[1];
              uVar20 = puVar6[2];
              uVar27 = puVar6[3];
              piVar30[0x28] = *puVar6;
              piVar30[0x29] = uVar35;
              piVar30[0x2a] = uVar20;
              piVar30[0x2b] = uVar27;
              uVar35 = puVar6[5];
              uVar20 = puVar6[6];
              uVar27 = puVar6[7];
              piVar30[0x2c] = puVar6[4];
              piVar30[0x2d] = uVar35;
              piVar30[0x2e] = uVar20;
              piVar30[0x2f] = uVar27;
              goto LAB_0c5bfddc;
            }
            goto LAB_0c5c0076;
          }
          uVar33 = piVar30[0x28];
          uVar13 = piVar30[0x29];
          if (uVar32 < uVar13 || uVar13 - uVar32 < (uint)(uVar27 <= uVar33)) {
            if (uVar32 <= uVar13 && (uint)(uVar33 <= uVar27) <= uVar32 - uVar13) {
              uVar34 = uVar33 - uVar27;
              uVar27 = (uVar13 - uVar32) - (uint)(uVar33 < uVar27);
              goto LAB_0c5c0370;
            }
          }
          else {
            uVar34 = uVar27 - uVar33;
            uVar27 = (uVar32 - uVar13) - (uint)(uVar27 < uVar33);
LAB_0c5c0370:
            if (uVar20 < uVar27 || uVar27 - uVar20 < (uint)(uVar15 <= uVar34)) {
              if (-uVar20 < (uint)(uVar15 < 0x13881)) goto LAB_0c5c00ea;
              goto LAB_0c5c0076;
            }
            if ((uint)(uVar34 < 0x13881) <= -uVar27) goto LAB_0c5c0076;
          }
          if ((uVar35 == 0) && (*(char *)((int)piVar30 + 0xc1) != '\0')) {
            piVar30[0x33] = piVar30[0x33] + 1;
          }
        }
        *(undefined1 *)((int)piVar30 + 0xc1) = 1;
LAB_0c5bfe06:
        *(undefined1 *)((int)piVar30 + 0x91) = 1;
        goto LAB_0c5bfe0c;
      }
      uVar20 = puVar6[1];
      uVar27 = puVar6[2];
      uVar13 = puVar6[3];
      piVar30[0x28] = *puVar6;
      piVar30[0x29] = uVar20;
      piVar30[0x2a] = uVar27;
      piVar30[0x2b] = uVar13;
      uVar20 = puVar6[5];
      uVar27 = puVar6[6];
      uVar13 = puVar6[7];
      piVar30[0x2c] = puVar6[4];
      piVar30[0x2d] = uVar20;
      piVar30[0x2e] = uVar27;
      piVar30[0x2f] = uVar13;
      *(undefined2 *)(piVar30 + 0x30) = 1;
      pbVar3 = (byte *)piVar30[0xd];
      pbVar9 = (byte *)piVar30[0xe];
      uVar20 = piVar30[0xf];
      if (pbVar9 < pbVar3 + uVar20) {
        if ((int)pbVar9 - uVar20 != -1) {
LAB_0c5bfb50:
          uVar20 = uVar20 + 1;
          piVar30[0xf] = uVar20;
          uVar35 = uVar35 + 1;
          goto LAB_0c5bfb56;
        }
        uVar35 = uVar35 + 1;
        if (pbVar3 + uVar20 <= pbVar9) goto LAB_0c5bfb62;
        goto LAB_0c5bfbee;
      }
      if (pbVar9 == (byte *)0xffffffff) {
        if (uVar20 != 0) goto LAB_0c5bfb50;
        uVar35 = uVar35 + 1;
        goto LAB_0c5bfbee;
      }
      pbVar18 = pbVar9 + 1;
      uVar20 = (int)pbVar18 - (int)pbVar3;
      piVar30[0xf] = uVar20;
      if (pbVar3 != (byte *)0x0) goto LAB_0c5bfb50;
      uVar35 = uVar35 + 1;
    } while (pbVar9 < pbVar18);
  } while( true );
LAB_0c5bfe0c:
  uVar35 = puVar21[1];
  uVar20 = puVar21[2];
  uVar27 = puVar21[3];
  piVar30[0x10] = *puVar21;
  piVar30[0x11] = uVar35;
  piVar30[0x12] = uVar20;
  piVar30[0x13] = uVar27;
  uVar35 = puVar21[5];
  uVar20 = puVar21[6];
  uVar27 = puVar21[7];
  piVar30[0x14] = puVar21[4];
  piVar30[0x15] = uVar35;
  piVar30[0x16] = uVar20;
  piVar30[0x17] = uVar27;
  *(undefined2 *)(piVar30 + 0x18) = 0x101;
  iVar7 = piVar30[3];
  uVar35 = piVar30[4];
  iVar25 = piVar30[5];
  *piVar30 = *piVar30 + 1;
  if (uVar35 < (uint)(iVar25 + iVar7)) {
    if (uVar35 - iVar25 == -1) goto LAB_0c5bfe4a;
  }
  else {
    iVar4 = iVar25;
    if (uVar35 != 0xffffffff) {
      iVar25 = (uVar35 + 1) - iVar7;
      piVar30[5] = iVar25;
      iVar4 = iVar7;
    }
    if (iVar4 == 0) goto LAB_0c5bfe4a;
  }
  piVar30[5] = iVar25 + 1;
LAB_0c5bfe4a:
  pbStack_7c = (byte *)piVar30[0x12];
  pbStack_88 = (byte *)piVar30[0x13];
  pbStack_84 = (byte *)piVar30[0x14];
  pbStack_8c = (byte *)piVar30[0x1e];
  iStack_94 = piVar30[0x1f];
  uStack_90 = piVar30[0x20];
  pbStack_78 = (byte *)piVar30[0x2a];
  pbStack_80 = (byte *)piVar30[0x2b];
  uVar35 = piVar30[0x10];
  iVar7 = piVar30[0x2c];
  iVar25 = piVar30[0x11];
  pbStack_60 = (byte *)0x0;
  pbStack_5c = (byte *)0x0;
  piStack_58 = (int *)0x0;
  pbStack_54 = (byte *)0x0;
  FUN_0ca61a5c(1,&pbStack_60);
  pbStack_50 = pbStack_8c;
  pbStack_4c = (byte *)iStack_94;
  pbStack_48 = (byte *)uStack_90;
  iStack_44 = (int)pbStack_7c;
  pbStack_40 = pbStack_88;
  pbStack_3c = pbStack_84;
  pbStack_38 = pbStack_78;
  pbStack_34 = pbStack_80;
  pbStack_54 = (byte *)((iVar25 + ((((iVar25 << 5 | uVar35 >> 0x1b) - iVar25) -
                                   (uint)(uVar35 * 0x20 < uVar35)) * 4 | uVar35 * 0x1f >> 0x1e) +
                                  (uint)CARRY4(uVar35 * 0x7c,uVar35)) * 8 | uVar35 * 0x7d >> 0x1d);
  piStack_58 = (int *)(uVar35 * 1000);
  pcStack_30 = (char *)iVar7;
  FUN_0cad5504(*(undefined4 *)(*(int *)(pbStack_74 + 0x28) + 0x100),&pbStack_60);
  bVar1 = pbStack_74[0x2c];
  uVar41 = FUN_0ca9dd58(uVar35,iVar25,1000,0);
  pbStack_9c = (byte *)((ulonglong)uVar41 >> 0x20);
  pbStack_98 = (byte *)uVar41;
  if ((bVar1 == 10) || (bVar1 == 0x11)) {
    pbStack_70 = (byte *)0x0;
    iStack_6c = 0;
    iStack_68 = 0;
    pbStack_64 = (byte *)0x0;
    FUN_0ca61a5c(1,&pbStack_70);
    uVar35 = (int)pbStack_70 * 0x7d;
    iVar25 = iStack_6c +
             ((((iStack_6c << 5 | (uint)pbStack_70 >> 0x1b) - iStack_6c) -
              (uint)((byte *)((int)pbStack_70 * 0x20) < pbStack_70)) * 4 |
             (uint)((int)pbStack_70 * 0x1f) >> 0x1e) +
             (uint)CARRY4((int)pbStack_70 * 0x7c,(uint)pbStack_70);
    uVar20 = iStack_68 / 1000000;
    uVar27 = (int)pbStack_70 * 1000;
    iVar4 = *(int *)(pbStack_74 + 0x28);
    uVar41 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x1cc));
    uStack_a8 = uVar41;
    uVar41 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x1c8));
    uStack_b0 = uVar41;
    uVar41 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x1c4));
    uStack_b8 = uVar41;
    uVar41 = FUN_0ca9d35c(*(undefined4 *)(iVar4 + 0x1c0));
    uStack_c8 = *(undefined8 *)(iVar4 + 0x1b8);
    uStack_c0 = uVar41;
    FUN_0ca9d35c(iVar7);
    FUN_0ca9d35c(pbStack_80);
    FUN_0ca9d35c(pbStack_78);
    FUN_0ca9d35c(pbStack_84);
    uVar41 = FUN_0ca9d35c(pbStack_88);
    uVar37 = FUN_0ca9d35c(pbStack_7c);
    uVar38 = FUN_0ca9d35c(uStack_90);
    uVar39 = FUN_0ca9d35c(iStack_94);
    uVar40 = FUN_0ca9d35c(pbStack_8c);
    FUN_0c5a24ac(pbStack_74,0,0x2cc39860,pbStack_9c,uVar27 + uVar20,
                 (iVar25 * 8 | uVar35 >> 0x1d) + ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar27,uVar20)
                 ,pbStack_98,pbStack_9c,uVar40,uVar39,uVar38,uVar37,uVar41);
  }
  else {
    pbStack_70 = (byte *)0x0;
    iStack_6c = 0;
    iStack_68 = 0;
    pbStack_64 = (byte *)0x0;
    FUN_0ca61a5c(1,&pbStack_70);
    uVar35 = (int)pbStack_70 * 0x7d;
    iVar25 = iStack_6c +
             ((((iStack_6c << 5 | (uint)pbStack_70 >> 0x1b) - iStack_6c) -
              (uint)((byte *)((int)pbStack_70 * 0x20) < pbStack_70)) * 4 |
             (uint)((int)pbStack_70 * 0x1f) >> 0x1e) +
             (uint)CARRY4((int)pbStack_70 * 0x7c,(uint)pbStack_70);
    uVar20 = iStack_68 / 1000000;
    uVar27 = (int)pbStack_70 * 1000;
    FUN_0ca9d35c(iVar7);
    FUN_0ca9d35c(pbStack_80);
    FUN_0ca9d35c(pbStack_78);
    FUN_0ca9d35c(pbStack_84);
    uVar41 = FUN_0ca9d35c(pbStack_88);
    uVar37 = FUN_0ca9d35c(pbStack_7c);
    uVar38 = FUN_0ca9d35c(uStack_90);
    uVar39 = FUN_0ca9d35c(iStack_94);
    uVar40 = FUN_0ca9d35c(pbStack_8c);
    FUN_0c5a24ac(pbStack_74,0,0x2cc398b8,pbStack_9c,uVar27 + uVar20,
                 (iVar25 * 8 | uVar35 >> 0x1d) + ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar27,uVar20)
                 ,pbStack_98,pbStack_9c,uVar40,uVar39,uVar38,uVar37,uVar41);
  }
  piVar30 = *(int **)(pbStack_74 + 0x28);
  goto LAB_0c5bf8be;
code_r0x0c5c1d7a:
  pbVar3 = pbVar3 + 1;
LAB_0c5c1d86:
  if ((((pbVar3 != (byte *)0x0) && (iVar4 = *(int *)(iVar25 + 0x174), iVar4 != 0)) &&
      (*(char *)(iVar4 + 0x14c) != '\0')) && (*(char *)(iVar4 + 0x144) != '\0')) {
    iVar25 = FUN_0ca2a488((byte *)(iVar4 + 0x44));
    if (iVar25 != 0) {
      pbStack_38 = (byte *)(iVar4 + 0x44);
      FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8);
    }
    *(undefined1 *)(iVar4 + 0x144) = 0;
    *(undefined4 *)(iVar4 + 0x148) = 0;
    *(undefined1 *)(iVar4 + 0x14c) = 0;
    iVar25 = *(int *)(param_1 + 0x28);
  }
  iVar4 = *(int *)(iVar25 + 0x170);
  iVar12 = *(int *)(iVar25 + 0x168);
  uVar35 = *(uint *)(iVar25 + 0x16c);
  if (uVar35 < (uint)(iVar4 + iVar12)) {
    iVar5 = *(int *)(param_1 + 100);
    uVar20 = (uint)(uVar35 - iVar4 == -1);
    if (iVar5 != 0) goto LAB_0c5c1dda;
    pbStack_34 = (byte *)((uVar35 + 1) - iVar4);
  }
  else {
    if (uVar35 == 0xffffffff) {
      iVar5 = *(int *)(param_1 + 100);
      uVar20 = (uint)(iVar4 == 0);
      if (iVar5 == 0) {
        pbStack_34 = (byte *)-iVar4;
        goto LAB_0c5c1e0a;
      }
LAB_0c5c1dda:
      if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
        uVar20 = (**(code **)(iVar5 + 0x14))(param_1);
      }
    }
    else {
      *(uint *)(iVar25 + 0x170) = (uVar35 + 1) - iVar12;
      iVar5 = *(int *)(param_1 + 100);
      uVar20 = (uint)(iVar12 == 0);
      if (iVar5 != 0) goto LAB_0c5c1dda;
    }
    iVar25 = *(int *)(param_1 + 0x28);
    iVar4 = *(int *)(iVar25 + 0x170);
    pbStack_34 = *(byte **)(iVar25 + 0x168);
    pbVar18 = *(byte **)(iVar25 + 0x16c);
    pbVar9 = pbVar18 + 1;
    if (pbVar18 < pbStack_34 + iVar4) {
      pbStack_34 = pbVar9 + -iVar4;
    }
    else {
      if (pbVar18 != (byte *)0xffffffff) {
        pbVar9 = pbVar9 + -(int)pbStack_34;
      }
      if (pbVar18 != (byte *)0xffffffff) {
        *(byte **)(iVar25 + 0x170) = pbVar9;
        iVar25 = *(int *)(param_1 + 0x28);
      }
      else {
        pbStack_34 = (byte *)-iVar4;
      }
    }
  }
LAB_0c5c1e0a:
  puStack_24 = (undefined4 *)(uint)*(ushort *)(iVar25 + 300);
  pbStack_2c = (byte *)(uint)param_1[0x2d];
  pcStack_30 = *(char **)(iVar25 + 0x104);
  pbStack_38 = pbVar3;
  uStack_28 = uVar20;
  pbVar9 = (byte *)FUN_0ca4ef40(6,0,0x2cc3a12c,0x2cc397c8);
  if (uVar20 == 0) {
    return pbVar9;
  }
  if (((uVar27 - iVar7 == -1) && (pbVar3 == (byte *)0x0)) &&
     (*(short *)(*(int *)(param_1 + 0x28) + 300) == 0)) {
    func_0x0c596e18(*(int *)(param_1 + 0x28) + 0x118,0,0x40);
    iVar25 = *(int *)(param_1 + 0x28);
    uVar10 = *(undefined4 *)(iVar25 + 0xfc);
  }
  else {
    FUN_0c5c0a80(param_1);
    iVar25 = *(int *)(param_1 + 0x28);
    if (iVar25 == 0) {
      uVar10 = 0x2cc39a64;
      goto code_r0x0ca4ef40;
    }
    uVar10 = *(undefined4 *)(iVar25 + 0xfc);
  }
  pbVar3 = (byte *)FUN_0c287554(uVar10,iVar25 + 0x118,uRam2cdbc298);
  if (param_1[0x2d] != 2) {
    return pbVar3;
  }
  iVar25 = *(int *)(param_1 + 0x28);
  if (iVar25 == 0) {
    uVar10 = 0x2cc39978;
code_r0x0ca4ef40:
    uStack_4 = 0x2cc397c8;
    pbVar3 = (byte *)FUN_0ca4efc4();
    if (pbVar3 != (byte *)0x0) {
      puStack_24 = &uStack_4;
      pbVar3 = (byte *)FUN_0c9fbb04(3,0,uVar10,&puStack_24);
    }
    return pbVar3;
  }
  iVar4 = *(int *)(iVar25 + 0x168);
  uVar35 = *(uint *)(iVar25 + 0x16c);
  iVar7 = *(int *)(iVar25 + 0x170);
  if (uVar35 < (uint)(iVar7 + iVar4)) {
    if (uVar35 - iVar7 != -1) {
      iVar7 = (uVar35 + 1) - iVar7;
      goto LAB_0c5c096c;
    }
  }
  else if (uVar35 == 0xffffffff) {
    if (iVar7 != 0) {
      iVar7 = -iVar7;
      goto LAB_0c5c096c;
    }
  }
  else {
    *(uint *)(iVar25 + 0x170) = (uVar35 + 1) - iVar4;
    if (iVar4 != 0) {
      iVar12 = *(int *)(param_1 + 0x28);
      iVar4 = *(int *)(iVar12 + 0x170);
      iVar7 = *(int *)(iVar12 + 0x168);
      uVar35 = *(uint *)(iVar12 + 0x16c);
      iVar25 = uVar35 + 1;
      if (uVar35 < (uint)(iVar4 + iVar7)) {
        iVar7 = iVar25 - iVar4;
      }
      else {
        if (uVar35 != 0xffffffff) {
          iVar25 = iVar25 - iVar7;
        }
        else {
          iVar7 = -iVar4;
        }
        if (uVar35 != 0xffffffff) {
          *(int *)(iVar12 + 0x170) = iVar25;
        }
      }
LAB_0c5c096c:
      FUN_0ca4ef40(4,0,0x2cc399c8,0x2cc397c8,iVar7);
LAB_0c5c097a:
      iVar25 = *(int *)(param_1 + 0x28);
      uVar20 = *(uint *)(iVar25 + 0x170);
      uVar35 = *(uint *)(iVar25 + 0x168);
      uVar27 = *(uint *)(iVar25 + 0x16c);
      if (uVar27 < uVar20 + uVar35) {
        if (uVar27 - uVar20 == -1) goto LAB_0c5c068e;
LAB_0c5c0a1e:
        iVar25 = *(int *)(iVar25 + 0x164);
LAB_0c5c0a22:
        iVar25 = iVar25 + (uVar20 - uVar35 * (uVar20 / uVar35)) * 0x20;
      }
      else {
        if (uVar27 == 0xffffffff) {
          if (uVar20 != 0) goto LAB_0c5c0a1e;
          goto LAB_0c5c068e;
        }
        *(uint *)(iVar25 + 0x170) = (uVar27 + 1) - uVar35;
        if (uVar35 == 0) goto LAB_0c5c068e;
        iVar25 = *(int *)(param_1 + 0x28);
        uVar20 = *(uint *)(iVar25 + 0x170);
        uVar35 = *(uint *)(iVar25 + 0x168);
        uVar27 = *(uint *)(iVar25 + 0x16c);
        if (uVar27 < uVar20 + uVar35) {
          uVar27 = uVar27 - uVar20;
        }
        else if (uVar27 == 0xffffffff) {
          uVar27 = ~uVar20;
        }
        else {
          uVar20 = (uVar27 + 1) - uVar35;
          uVar27 = uVar27 + (uVar35 - (uVar27 + 1));
          *(uint *)(iVar25 + 0x170) = uVar20;
        }
        iVar25 = *(int *)(iVar25 + 0x164);
        if (uVar27 != 0xffffffff) goto LAB_0c5c0a22;
      }
      FUN_0c5c0534(param_1,iVar25);
      iVar25 = *(int *)(param_1 + 0x28);
      iVar7 = *(int *)(iVar25 + 0x170);
      iVar4 = *(int *)(iVar25 + 0x168);
      uVar20 = *(uint *)(iVar25 + 0x16c);
      uVar35 = iVar7 + iVar4;
      if ((uVar35 <= uVar20) && (uVar20 != 0xffffffff)) {
        uVar35 = uVar20 + 1;
        iVar7 = uVar35 - iVar4;
        *(int *)(iVar25 + 0x170) = iVar7;
      }
      if (uVar20 - iVar7 != -1) {
        if ((uVar35 <= uVar20) && (uVar20 != 0xffffffff)) {
          iVar7 = (uVar20 + 1) - iVar4;
        }
        *(int *)(iVar25 + 0x170) = iVar7 + 1;
      }
      goto LAB_0c5c097a;
    }
  }
LAB_0c5c068e:
  func_0x0c596e18(&uStack_b8,0,0xa0);
  uStack_c8 = 0;
  uStack_c0._0_4_ = (byte *)0x0;
  uStack_c0._4_4_ = (byte *)0x0;
  FUN_0ca61a5c(1,&uStack_c8);
  uStack_b0._0_4_ = CONCAT31(uStack_b0._1_3_,1);
  iVar25 = uStack_c8._4_4_ +
           ((((uStack_c8._4_4_ << 5 | (uint)uStack_c8 >> 0x1b) - uStack_c8._4_4_) -
            (uint)((uint)uStack_c8 * 0x20 < (uint)uStack_c8)) * 0x200 |
           (uint)uStack_c8 * 0x1f >> 0x17) + (uint)CARRY4((uint)uStack_c8 * 0x3e00,(uint)uStack_c8);
  uVar35 = (int)(byte *)uStack_c0 / 1000;
  uStack_b8._0_4_ = (uint *)((uint)uStack_c8 * 1000000 + uVar35);
  uStack_b8._4_4_ =
       (byte *)(uStack_c8._4_4_ +
                (((iVar25 * 0x40 | (uint)uStack_c8 * 0x3e01 >> 0x1a) - iVar25) -
                (uint)((uint)uStack_c8 * 0xf8040 < (uint)uStack_c8 * 0x3e01)) +
                (uint)CARRY4((uint)uStack_c8 * 999999,(uint)uStack_c8) +
               ((int)uVar35 >> 0x1f) + (uint)CARRY4((uint)uStack_c8 * 1000000,uVar35));
  FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8),&uStack_b8,uRam2cdbc290);
  FUN_0ca4ef40(6,0,0x2cc399a4,0x2cc397c8);
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf4));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf8));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xfc));
  FUN_0c54f0fc(param_1,0x2cdbc2dc,0);
  FUN_0c54f3e8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0xf0));
  FUN_0cad3e22(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x100));
  iVar25 = *(int *)(param_1 + 0x28);
  iVar7 = *(int *)(iVar25 + 0x174);
  if (iVar7 != 0) {
    if (*(char *)(iVar7 + 0x144) != '\0') {
      iVar25 = FUN_0ca2a488(iVar7 + 0x44);
      if (iVar25 != 0) {
        FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,iVar7 + 0x44);
      }
      *(undefined1 *)(iVar7 + 0x144) = 0;
      *(undefined4 *)(iVar7 + 0x148) = 0;
    }
    iVar25 = *(int *)(iVar7 + 4);
    if (iVar25 != 0) {
      *(int *)(iVar7 + 8) = iVar25;
      FUN_0c9c1eac(iVar25,*(int *)(iVar7 + 0xc) - iVar25);
    }
    pbVar3 = (byte *)FUN_0c9c1eac(iVar7,0x150);
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x174) = 0;
    iVar25 = *(int *)(param_1 + 0x28);
    if (iVar25 == 0) {
      iVar25 = *(int *)(param_1 + 100);
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      goto joined_r0x0c5c0938;
    }
  }
  uVar20 = *(uint *)(iVar25 + 0x16c);
  *(undefined4 *)(iVar25 + 0x160) = 0x2cdbee64;
  iVar7 = *(int *)(iVar25 + 0x168);
  uVar35 = *(uint *)(iVar25 + 0x170);
  if (uVar20 == 0xffffffff) {
    while (uVar35 != 0) {
      uVar35 = uVar35 + 1;
      *(uint *)(iVar25 + 0x170) = uVar35;
    }
  }
  else {
    uVar27 = (uVar20 + 1) - iVar7;
    if (iVar7 == 0) {
      while (uVar20 < uVar35) {
        bVar36 = uVar35 == uVar20 + 1;
        uVar35 = uVar35 + 1;
        if (bVar36) goto LAB_0c5c081c;
        *(uint *)(iVar25 + 0x170) = uVar35;
      }
      *(uint *)(iVar25 + 0x170) = uVar27;
    }
    else {
      while ((uVar13 = uVar27, iVar7 + uVar35 <= uVar20 || (uVar13 = uVar35, uVar20 - uVar35 != -1))
            ) {
        uVar35 = uVar13 + 1;
        *(uint *)(iVar25 + 0x170) = uVar35;
      }
    }
  }
LAB_0c5c081c:
  FUN_0c9c1e9c(*(undefined4 *)(iVar25 + 0x164));
  uVar20 = *(uint *)(iVar25 + 0x38);
  *(undefined4 *)(iVar25 + 0x2c) = 0x2cdbee34;
  iVar7 = *(int *)(iVar25 + 0x34);
  uVar35 = *(uint *)(iVar25 + 0x3c);
  if (uVar20 == 0xffffffff) {
    while (uVar35 != 0) {
      uVar35 = uVar35 + 1;
      *(uint *)(iVar25 + 0x3c) = uVar35;
    }
  }
  else {
    uVar27 = (uVar20 + 1) - iVar7;
    if (iVar7 == 0) {
      while (uVar20 < uVar35) {
        bVar36 = uVar35 == uVar20 + 1;
        uVar35 = uVar35 + 1;
        if (bVar36) goto LAB_0c5c0874;
        *(uint *)(iVar25 + 0x3c) = uVar35;
      }
      *(uint *)(iVar25 + 0x3c) = uVar27;
    }
    else {
      while ((uVar13 = uVar27, uVar35 + iVar7 <= uVar20 || (uVar13 = uVar35, uVar20 - uVar35 != -1))
            ) {
        uVar35 = uVar13 + 1;
        *(uint *)(iVar25 + 0x3c) = uVar35;
      }
    }
  }
LAB_0c5c0874:
  FUN_0c9c1e9c(*(undefined4 *)(iVar25 + 0x30));
  uVar20 = *(uint *)(iVar25 + 0x24);
  *(undefined4 *)(iVar25 + 0x18) = 0x2cd77f74;
  iVar7 = *(int *)(iVar25 + 0x20);
  uVar35 = *(uint *)(iVar25 + 0x28);
  if (uVar20 == 0xffffffff) {
    while (uVar35 != 0) {
      uVar35 = uVar35 + 1;
      *(uint *)(iVar25 + 0x28) = uVar35;
    }
  }
  else {
    uVar27 = (uVar20 + 1) - iVar7;
    if (iVar7 == 0) {
      while (uVar20 < uVar35) {
        bVar36 = uVar20 + 1 == uVar35;
        uVar35 = uVar35 + 1;
        if (bVar36) goto LAB_0c5c08ca;
        *(uint *)(iVar25 + 0x28) = uVar35;
      }
      *(uint *)(iVar25 + 0x28) = uVar27;
    }
    else {
      while ((uVar13 = uVar27, iVar7 + uVar35 <= uVar20 || (uVar13 = uVar35, uVar20 - uVar35 != -1))
            ) {
        uVar35 = uVar13 + 1;
        *(uint *)(iVar25 + 0x28) = uVar35;
      }
    }
  }
LAB_0c5c08ca:
  FUN_0c9c1e9c(*(undefined4 *)(iVar25 + 0x1c));
  uVar20 = *(uint *)(iVar25 + 0x10);
  *(undefined4 *)(iVar25 + 4) = 0x2cd77f44;
  iVar7 = *(int *)(iVar25 + 0xc);
  uVar35 = *(uint *)(iVar25 + 0x14);
  if (uVar20 == 0xffffffff) {
    while (uVar35 != 0) {
      uVar35 = uVar35 + 1;
      *(uint *)(iVar25 + 0x14) = uVar35;
    }
  }
  else {
    uVar27 = (uVar20 + 1) - iVar7;
    if (iVar7 == 0) {
      while (uVar20 < uVar35) {
        bVar36 = uVar20 + 1 == uVar35;
        uVar35 = uVar35 + 1;
        if (bVar36) goto LAB_0c5c0920;
        *(uint *)(iVar25 + 0x14) = uVar35;
      }
      *(uint *)(iVar25 + 0x14) = uVar27;
    }
    else {
      while ((uVar13 = uVar27, iVar7 + uVar35 <= uVar20 || (uVar13 = uVar35, uVar20 - uVar35 != -1))
            ) {
        uVar35 = uVar13 + 1;
        *(uint *)(iVar25 + 0x14) = uVar35;
      }
    }
  }
LAB_0c5c0920:
  FUN_0c9c1e9c(*(undefined4 *)(iVar25 + 8));
  pbVar3 = (byte *)FUN_0c9c1eac(iVar25,0x1f0);
  iVar25 = *(int *)(param_1 + 100);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
joined_r0x0c5c0938:
  if ((iVar25 != 0) && (*(code **)(iVar25 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5c07bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pbVar3 = (byte *)(**(code **)(iVar25 + 4))(param_1);
    return pbVar3;
  }
  return pbVar3;
}


