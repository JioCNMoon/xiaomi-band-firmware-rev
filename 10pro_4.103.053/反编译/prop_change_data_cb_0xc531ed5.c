// prop_change_data_cb @ 0xc531ed5  (thumb)

/* WARNING: Possible PIC construction at 0x0c532734: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c532738) */
/* WARNING: Removing unreachable block (ram,0x0c532744) */
/* WARNING: Removing unreachable block (ram,0x0c532748) */
/* WARNING: Removing unreachable block (ram,0x0c532920) */
/* WARNING: Removing unreachable block (ram,0x0c5329c6) */
/* WARNING: Removing unreachable block (ram,0x0c532928) */
/* WARNING: Removing unreachable block (ram,0x0c53292e) */
/* WARNING: Removing unreachable block (ram,0x0c532946) */
/* WARNING: Removing unreachable block (ram,0x0c53275e) */
/* WARNING: Removing unreachable block (ram,0x0c53276e) */
/* WARNING: Removing unreachable block (ram,0x0c532776) */
/* WARNING: Removing unreachable block (ram,0x0c532778) */
/* WARNING: Removing unreachable block (ram,0x0c53277c) */
/* WARNING: Removing unreachable block (ram,0x0c532998) */
/* WARNING: Removing unreachable block (ram,0x0c53278a) */
/* WARNING: Removing unreachable block (ram,0x0c532794) */
/* WARNING: Removing unreachable block (ram,0x0c532796) */
/* WARNING: Removing unreachable block (ram,0x0c53279a) */
/* WARNING: Removing unreachable block (ram,0x0c532960) */
/* WARNING: Removing unreachable block (ram,0x0c5329ba) */
/* WARNING: Removing unreachable block (ram,0x0c53296a) */
/* WARNING: Removing unreachable block (ram,0x0c5329d0) */
/* WARNING: Removing unreachable block (ram,0x0c5329f8) */
/* WARNING: Removing unreachable block (ram,0x0c5329fa) */
/* WARNING: Removing unreachable block (ram,0x0c532a02) */
/* WARNING: Removing unreachable block (ram,0x0c532a04) */
/* WARNING: Removing unreachable block (ram,0x0c532a38) */
/* WARNING: Removing unreachable block (ram,0x0c532a3c) */
/* WARNING: Removing unreachable block (ram,0x0c532a4a) */
/* WARNING: Removing unreachable block (ram,0x0c532a4e) */
/* WARNING: Removing unreachable block (ram,0x0c532970) */
/* WARNING: Removing unreachable block (ram,0x0c532988) */
/* WARNING: Removing unreachable block (ram,0x0c5327b0) */
/* WARNING: Removing unreachable block (ram,0x0c5327c0) */
/* WARNING: Removing unreachable block (ram,0x0c5327c8) */
/* WARNING: Removing unreachable block (ram,0x0c5327ca) */
/* WARNING: Removing unreachable block (ram,0x0c5327ce) */
/* WARNING: Removing unreachable block (ram,0x0c532952) */
/* WARNING: Removing unreachable block (ram,0x0c5327dc) */
/* WARNING: Removing unreachable block (ram,0x0c532820) */
/* WARNING: Removing unreachable block (ram,0x0c53282a) */
/* WARNING: Removing unreachable block (ram,0x0c53285c) */
/* WARNING: Removing unreachable block (ram,0x0c532862) */
/* WARNING: Removing unreachable block (ram,0x0c53287a) */
/* WARNING: Removing unreachable block (ram,0x0c53287c) */
/* WARNING: Removing unreachable block (ram,0x0c53287e) */
/* WARNING: Removing unreachable block (ram,0x0c53289a) */
/* WARNING: Removing unreachable block (ram,0x0c53289c) */
/* WARNING: Removing unreachable block (ram,0x0c53289e) */
/* WARNING: Removing unreachable block (ram,0x0c5328b2) */
/* WARNING: Removing unreachable block (ram,0x0c5328cc) */
/* WARNING: Removing unreachable block (ram,0x0c5328d0) */
/* WARNING: Removing unreachable block (ram,0x0c5328d4) */
/* WARNING: Removing unreachable block (ram,0x0c5328f4) */
/* WARNING: Removing unreachable block (ram,0x0c5328f6) */
/* WARNING: Removing unreachable block (ram,0x0c5328f8) */
/* WARNING: Removing unreachable block (ram,0x0c5328fc) */
/* WARNING: Removing unreachable block (ram,0x0c5328fe) */
/* WARNING: Removing unreachable block (ram,0x0c532902) */
/* WARNING: Removing unreachable block (ram,0x0c532906) */
/* WARNING: Removing unreachable block (ram,0x0c5329a6) */
/* WARNING: Removing unreachable block (ram,0x0c532918) */

uint * prop_change_data_cb(uint *param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  uint *puVar15;
  byte *pbVar16;
  uint *unaff_r8;
  byte *pbVar17;
  byte *unaff_r10;
  byte *unaff_r11;
  byte *pbVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  uint *puVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auStack_50 [4];
  uint *puStack_4c;
  undefined4 uStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar24 = CONCAT44(param_2,param_1);
  if (param_1[1] == 0) {
    return param_1;
  }
  puStack_4c = param_1 + 4;
  if (param_1[0x51] != 0) {
    func_0x0ca57f88();
  }
  func_0x0c596e18(puStack_4c,0,0x188);
  if ((int)((uint)*(byte *)(param_2 + 0x30) << 0x1f) < 0) {
    puVar2 = *(uint **)(param_2 + 0x34);
    pbVar17 = *(byte **)(param_2 + 0x38);
    if (puVar2 < (uint *)0xb) {
      uStack_44 = CONCAT31(uStack_44._1_3_,(char)((int)puVar2 << 1));
      iVar6 = (int)&uStack_44 + 1;
    }
    else {
      if ((uint *)0xffffffef < puVar2) goto LAB_0c53215e;
      iVar6 = func_0x0c9c1e5c((uint)(puVar2 + 4) & 0xfffffff0);
      uStack_44 = (uint)(puVar2 + 4) & 0xfffffff0 | 1;
      puStack_40 = puVar2;
      puStack_3c = (uint *)iVar6;
    }
    func_0x0c595c58(iVar6,pbVar17,(byte *)((int)puVar2 + 1));
  }
  else {
    pbVar17 = (byte *)&uStack_44;
    uStack_44 = *(uint *)(param_2 + 0x30);
    puStack_40 = *(uint **)(param_2 + 0x34);
    puStack_3c = *(uint **)(param_2 + 0x38);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    puVar2 = puStack_3c;
  }
  else {
    puVar2 = (uint *)((int)&uStack_44 + 1);
  }
  func_0x0ca4ee20(puStack_4c,puVar2,0x7f);
  if ((int)(uStack_44 << 0x1f) < 0) {
    func_0x0c9c1eac(puStack_3c,uStack_44 & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_2 + 0x48) << 0x1f) < 0) {
    iVar6 = *(int *)(param_2 + 0x50);
  }
  else {
    iVar6 = param_2 + 0x49;
  }
  func_0x0ca4ee20(param_1 + 0x24,iVar6,0x3f);
  puVar2 = param_1 + 0x34;
  if ((int)((uint)*(byte *)(param_2 + 0x3c) << 0x1f) < 0) {
    unaff_r8 = *(uint **)(param_2 + 0x40);
    unaff_r11 = *(byte **)(param_2 + 0x44);
    if (unaff_r8 < (uint *)0xb) {
      uStack_44 = CONCAT31(uStack_44._1_3_,(char)((int)unaff_r8 << 1));
      iVar6 = (int)&uStack_44 + 1;
    }
    else {
      if ((uint *)0xffffffef < unaff_r8) {
LAB_0c53215e:
        uVar20 = 0xc532163;
        uVar23 = func_0x0ca47fd4();
        puVar19 = auStack_50;
        do {
          puVar15 = (uint *)((ulonglong)uVar23 >> 0x20);
          puVar3 = (uint *)uVar23;
          *(undefined4 *)(puVar19 + -4) = uVar20;
          *(byte **)(puVar19 + -8) = unaff_r11;
          *(byte **)(puVar19 + -0xc) = unaff_r10;
          *(byte **)(puVar19 + -0x10) = pbVar17;
          *(uint **)(puVar19 + -0x14) = unaff_r8;
          *(undefined1 **)(puVar19 + -0x18) = puVar19;
          *(int *)(puVar19 + -0x1c) = (int)uVar24;
          *(int *)(puVar19 + -0x20) = (int)((ulonglong)uVar24 >> 0x20);
          *(uint **)(puVar19 + -0x24) = puVar2;
          puVar2 = (uint *)(puVar19 + -0x58);
          if (puVar15[5] == 2) {
            func_0x0c52216c(puVar2);
            pbVar16 = (byte *)((uint)(byte)puVar15[0x12] << 0x1f);
            bVar22 = -1 < (int)pbVar16;
            puVar21 = puVar15;
            if (bVar22) {
              pbVar16 = (byte *)((int)puVar15 + 0x49);
              puVar21 = (uint *)(uint)(byte)((byte)puVar15[0x12] >> 1);
            }
            *(undefined4 *)(puVar19 + -0x4c) = 0;
            *(undefined4 *)(puVar19 + -0x48) = 0;
            puVar15 = puVar21;
            if (!bVar22) {
              puVar15 = (uint *)puVar21[0x13];
              pbVar16 = (byte *)puVar21[0x14];
            }
            *(undefined4 *)(puVar19 + -0x44) = 0;
            if (puVar15 != (uint *)0x0) {
              unaff_r10 = puVar19 + -0x4b;
              pbVar17 = pbVar16 + (int)puVar15;
              if ((pbVar16 < unaff_r10) || (puVar19 + -0x4a <= pbVar16)) {
                pbVar13 = unaff_r10;
                if (puVar15 < (uint *)0xb) {
                  if (pbVar16 != pbVar17) {
                    pbVar4 = unaff_r10;
                    if ((byte *)0x5 < (byte *)((int)puVar15 + -1)) goto LAB_0c53262a;
LAB_0c532508:
                    pbVar16 = pbVar16 + -1;
                    pbVar13 = pbVar4 + (int)puVar15;
                    do {
                      pbVar16 = pbVar16 + 1;
                      pbVar5 = pbVar4 + 1;
                      *pbVar4 = *pbVar16;
                      pbVar4 = pbVar5;
                    } while (pbVar5 != pbVar13);
                  }
                }
                else {
                  unaff_r11 = (byte *)0x0;
                  *(undefined4 *)(puVar19 + -100) = 0;
                  *(undefined4 *)(puVar19 + -0x60) = 0;
                  *(undefined4 *)(puVar19 + -0x68) = 0;
                  func_0x0c9c2924(puVar19 + -0x4c,10,(byte *)((int)puVar15 + -10),0);
                  *(undefined4 *)(puVar19 + -0x48) = 0;
                  if ((int)((uint)(byte)puVar19[-0x4c] << 0x1f) < 0) {
                    pbVar13 = *(byte **)(puVar19 + -0x44);
                  }
                  if (pbVar16 != pbVar17) {
LAB_0c53262a:
                    pbVar4 = pbVar13;
                    if ((uint)((int)pbVar13 - (int)(pbVar16 + 1)) < 3) goto LAB_0c532508;
                    puVar21 = (uint *)((uint)puVar15 & 0xfffffffc);
                    unaff_r10 = (byte *)((uint)puVar15 >> 2);
                    pbVar18 = (byte *)((int)puVar21 + (int)pbVar16);
                    pbVar5 = pbVar16;
                    do {
                      pbVar12 = pbVar5 + 4;
                      *(undefined4 *)pbVar4 = *(undefined4 *)pbVar5;
                      pbVar4 = pbVar4 + 4;
                      pbVar5 = pbVar12;
                    } while (pbVar18 != pbVar12);
                    if (puVar15 != puVar21) {
                      pbVar13[(int)unaff_r10 * 4] = pbVar16[(int)unaff_r10 * 4];
                      if ((pbVar17 != pbVar18 + 1) &&
                         (((byte *)((int)puVar21 + (int)pbVar13))[1] = pbVar18[1],
                         pbVar17 != pbVar18 + 2)) {
                        ((byte *)((int)puVar21 + (int)pbVar13))[2] = pbVar18[2];
                      }
                    }
                    pbVar13 = pbVar13 + (int)puVar15;
                  }
                }
                *pbVar13 = 0;
                if ((int)((uint)(byte)puVar19[-0x4c] << 0x1f) < 0) {
                  *(uint **)(puVar19 + -0x48) = puVar15;
                }
                else {
                  puVar19[-0x4c] = (char)((int)puVar15 << 1);
                }
              }
              else {
                unaff_r8 = puVar2;
                if ((uint *)0xffffffef < puVar15) goto LAB_0c532716;
                if (puVar15 < (uint *)0xb) {
                  puVar19[-0x34] = (char)((int)puVar15 << 1);
                  if (pbVar16 == pbVar17) {
                    pbVar13 = puVar19 + -0x33;
                  }
                  else {
                    pbVar13 = puVar19 + -0x33;
                    if ((byte *)0x5 < (byte *)((int)puVar15 + -1)) goto LAB_0c5326ac;
LAB_0c53239c:
                    pbVar16 = pbVar16 + -1;
                    pbVar5 = (byte *)((int)puVar15 + (int)pbVar13);
                    pbVar4 = pbVar13;
                    do {
                      pbVar16 = pbVar16 + 1;
                      pbVar18 = pbVar4 + 1;
                      *pbVar4 = *pbVar16;
                      pbVar4 = pbVar18;
                      pbVar13 = pbVar5;
                    } while (pbVar18 != pbVar5);
                  }
                }
                else {
                  unaff_r10 = (byte *)((uint)(puVar15 + 4) & 0xfffffff0);
                  pbVar13 = (byte *)func_0x0c9c1e5c(unaff_r10);
                  *(uint **)(puVar19 + -0x30) = puVar15;
                  *(byte **)(puVar19 + -0x2c) = pbVar13;
                  *(uint *)(puVar19 + -0x34) = (uint)unaff_r10 | 1;
                  if (pbVar16 != pbVar17) {
LAB_0c5326ac:
                    if ((uint)((int)pbVar13 - (int)(pbVar16 + 1)) < 3) goto LAB_0c53239c;
                    puVar21 = (uint *)((uint)puVar15 & 0xfffffffc);
                    unaff_r10 = (byte *)((uint)puVar15 >> 2);
                    pbVar4 = pbVar16;
                    pbVar5 = pbVar13;
                    do {
                      pbVar18 = pbVar5;
                      *(undefined4 *)pbVar18 = *(undefined4 *)pbVar4;
                      pbVar4 = pbVar4 + 4;
                      pbVar5 = pbVar18 + 4;
                    } while (pbVar18 + 4 != pbVar13 + (int)puVar21);
                    pbVar4 = pbVar16 + (int)puVar21;
                    if (((puVar15 == puVar21) ||
                        (pbVar13[(int)unaff_r10 * 4] = pbVar16[(int)unaff_r10 * 4],
                        pbVar17 == pbVar4 + 1)) || (pbVar18[5] = pbVar4[1], pbVar17 == pbVar4 + 2))
                    {
                      pbVar13 = (byte *)((int)puVar15 + (int)pbVar13);
                    }
                    else {
                      pbVar13 = (byte *)((int)puVar15 + (int)pbVar13);
                      pbVar18[6] = pbVar4[2];
                    }
                  }
                }
                *pbVar13 = 0;
                if ((int)((uint)(byte)puVar19[-0x34] << 0x1f) < 0) {
                  uVar10 = *(uint *)(puVar19 + -0x30);
                  puVar8 = *(undefined1 **)(puVar19 + -0x2c);
                }
                else {
                  uVar10 = (uint)((byte)puVar19[-0x34] >> 1);
                  puVar8 = puVar19 + -0x33;
                }
                func_0x0c9c25bc(puVar19 + -0x4c,puVar8,uVar10);
                if ((int)((uint)(byte)puVar19[-0x34] << 0x1f) < 0) {
                  func_0x0c9c1eac(*(undefined4 *)(puVar19 + -0x2c),
                                  *(uint *)(puVar19 + -0x34) & 0xfffffffe);
                }
              }
            }
            if (-1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
              uVar10 = *(uint *)(puVar19 + -0x54);
              uVar9 = *(uint *)(puVar19 + -0x50);
              *puVar3 = *puVar2;
              puVar3[1] = uVar10;
              puVar3[2] = uVar9;
              goto LAB_0c5323ea;
            }
            puVar15 = *(uint **)(puVar19 + -0x54);
            unaff_r8 = *(uint **)(puVar19 + -0x50);
            if (puVar15 < (uint *)0xb) {
              puVar8 = (undefined1 *)((int)puVar3 + 1);
              *(char *)puVar3 = (char)((int)puVar15 << 1);
            }
            else {
              if ((uint *)0xffffffef < puVar15) goto LAB_0c532716;
              puVar8 = (undefined1 *)func_0x0c9c1e5c((uint)(puVar15 + 4) & 0xfffffff0);
              *puVar3 = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
              puVar3[1] = (uint)puVar15;
              puVar3[2] = (uint)puVar8;
            }
            func_0x0c595c58(puVar8,unaff_r8,(byte *)((int)puVar15 + 1));
LAB_0c5323ea:
            func_0x0c9c7e38(puVar19 + -0x34,puVar19 + -0x4c);
            if (*(int *)(puVar19 + -0x30) == 0) {
              func_0x0c9c803c(puVar19 + -0x34,puVar3);
              if (*(int *)(puVar19 + -0x30) != 0) {
                func_0x0c9c2adc(puVar3,0x2f);
              }
              if ((int)((uint)(byte)puVar19[-0x4c] << 0x1f) < 0) {
                uVar10 = *(uint *)(puVar19 + -0x48);
                puVar8 = *(undefined1 **)(puVar19 + -0x44);
              }
              else {
                uVar10 = (uint)((byte)puVar19[-0x4c] >> 1);
                puVar8 = puVar19 + -0x4b;
              }
              func_0x0c9c25bc(puVar3,puVar8,uVar10);
            }
            else {
              func_0x0c9c2ef4(puVar3,puVar19 + -0x4c);
            }
            if ((int)((uint)(byte)puVar19[-0x4c] << 0x1f) < 0) {
              func_0x0c9c1eac(*(undefined4 *)(puVar19 + -0x44),
                              *(uint *)(puVar19 + -0x4c) & 0xfffffffe);
            }
            if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
              func_0x0c9c1eac(*(undefined4 *)(puVar19 + -0x50),*puVar2 & 0xfffffffe);
              return puVar3;
            }
            return puVar3;
          }
          bVar1 = (byte)puVar15[0x12];
          *(undefined4 *)(puVar19 + -0x40) = 0;
          *(undefined4 *)(puVar19 + -0x3c) = 0;
          bVar22 = (bVar1 & 1) == 0;
          if (bVar22) {
            bVar1 = bVar1 >> 1;
          }
          unaff_r8 = (uint *)(uint)bVar1;
          *(undefined4 *)(puVar19 + -0x38) = 0;
          if (bVar22) {
            pbVar16 = (byte *)((int)puVar15 + 0x49);
          }
          else {
            unaff_r8 = (uint *)puVar15[0x13];
            pbVar16 = (byte *)puVar15[0x14];
          }
          if (unaff_r8 == (uint *)0x0) {
LAB_0c5321a2:
            bVar1 = (byte)puVar15[2];
joined_r0x0c5322d2:
            if (-1 < (int)((uint)bVar1 << 0x1f)) {
              uVar10 = puVar15[3];
              uVar9 = puVar15[4];
              *puVar3 = puVar15[2];
              puVar3[1] = uVar10;
              puVar3[2] = uVar9;
              goto LAB_0c5321b4;
            }
            pbVar16 = (byte *)puVar15[3];
            unaff_r8 = (uint *)puVar15[4];
            if (pbVar16 < (byte *)0xb) {
              puVar8 = (undefined1 *)((int)puVar3 + 1);
              *(char *)puVar3 = (char)((int)pbVar16 << 1);
            }
            else {
              if ((byte *)0xffffffef < pbVar16) goto LAB_0c532716;
              puVar8 = (undefined1 *)func_0x0c9c1e5c((uint)(pbVar16 + 0x10) & 0xfffffff0);
              *puVar3 = (uint)(pbVar16 + 0x10) & 0xfffffff0 | 1;
              puVar3[1] = (uint)pbVar16;
              puVar3[2] = (uint)puVar8;
            }
            func_0x0c595c58(puVar8,unaff_r8,pbVar16 + 1);
LAB_0c5321b4:
            func_0x0c9c7e38(puVar19 + -0x34,puVar19 + -0x40);
            if (*(int *)(puVar19 + -0x30) == 0) {
              func_0x0c9c803c(puVar19 + -0x34,puVar3);
              if (*(int *)(puVar19 + -0x30) != 0) {
                func_0x0c9c2adc(puVar3,0x2f);
              }
              if ((int)((uint)(byte)puVar19[-0x40] << 0x1f) < 0) {
                uVar10 = *(uint *)(puVar19 + -0x3c);
                puVar8 = *(undefined1 **)(puVar19 + -0x38);
              }
              else {
                uVar10 = (uint)((byte)puVar19[-0x40] >> 1);
                puVar8 = puVar19 + -0x3f;
              }
              func_0x0c9c25bc(puVar3,puVar8,uVar10);
              bVar1 = puVar19[-0x40];
            }
            else {
              func_0x0c9c2ef4(puVar3,puVar19 + -0x40);
              bVar1 = puVar19[-0x40];
            }
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              func_0x0c9c1eac(*(undefined4 *)(puVar19 + -0x38),
                              *(uint *)(puVar19 + -0x40) & 0xfffffffe);
              return puVar3;
            }
            return puVar3;
          }
          unaff_r11 = puVar19 + -0x3f;
          pbVar17 = pbVar16 + (int)unaff_r8;
          if ((pbVar16 < unaff_r11) || (puVar19 + -0x3e <= pbVar16)) {
            if (unaff_r8 < (uint *)0xb) {
              if (pbVar16 != pbVar17) {
                pbVar13 = unaff_r11;
                if ((byte *)0x5 < (byte *)((int)unaff_r8 + -1)) goto LAB_0c53255c;
LAB_0c5322a0:
                pbVar16 = pbVar16 + -1;
                unaff_r11 = pbVar13 + (int)unaff_r8;
                do {
                  pbVar16 = pbVar16 + 1;
                  pbVar4 = pbVar13 + 1;
                  *pbVar13 = *pbVar16;
                  pbVar13 = pbVar4;
                } while (unaff_r11 != pbVar4);
              }
            }
            else {
              unaff_r10 = (byte *)0x0;
              *(undefined4 *)(puVar19 + -100) = 0;
              *(undefined4 *)(puVar19 + -0x60) = 0;
              *(undefined4 *)(puVar19 + -0x68) = 0;
              func_0x0c9c2924(puVar19 + -0x40,10,(byte *)((int)unaff_r8 + -10),0);
              *(undefined4 *)(puVar19 + -0x3c) = 0;
              if ((int)((uint)(byte)puVar19[-0x40] << 0x1f) < 0) {
                unaff_r11 = *(byte **)(puVar19 + -0x38);
              }
              pbVar13 = unaff_r11;
              if (pbVar16 != pbVar17) {
LAB_0c53255c:
                if ((uint)((int)pbVar13 - (int)(pbVar16 + 1)) < 3) goto LAB_0c5322a0;
                puVar21 = (uint *)((uint)unaff_r8 & 0xfffffffc);
                unaff_r10 = (byte *)((uint)unaff_r8 >> 2);
                pbVar18 = (byte *)((int)puVar21 + (int)pbVar16);
                pbVar4 = pbVar13;
                pbVar5 = pbVar16;
                do {
                  pbVar12 = pbVar5 + 4;
                  *(undefined4 *)pbVar4 = *(undefined4 *)pbVar5;
                  pbVar4 = pbVar4 + 4;
                  pbVar5 = pbVar12;
                } while (pbVar18 != pbVar12);
                unaff_r11 = pbVar13 + (int)puVar21;
                if (unaff_r8 != puVar21) {
                  pbVar13[(int)unaff_r10 * 4] = pbVar16[(int)unaff_r10 * 4];
                  if (pbVar17 != pbVar18 + 1) {
                    unaff_r11[1] = pbVar18[1];
                    if (pbVar17 != pbVar18 + 2) {
                      unaff_r11[2] = pbVar18[2];
                    }
                  }
                  unaff_r11 = pbVar13 + (int)unaff_r8;
                }
              }
            }
            *unaff_r11 = 0;
            bVar1 = (byte)puVar15[2];
            if ((int)((uint)(byte)puVar19[-0x40] << 0x1f) < 0) {
              *(uint **)(puVar19 + -0x3c) = unaff_r8;
            }
            else {
              puVar19[-0x40] = (char)((int)unaff_r8 << 1);
            }
            goto joined_r0x0c5322d2;
          }
          if (unaff_r8 < (uint *)0xfffffff0) {
            if (unaff_r8 < (uint *)0xb) {
              puVar19[-0x34] = (char)((int)unaff_r8 << 1);
              if (pbVar16 == pbVar17) {
                pbVar13 = puVar19 + -0x33;
              }
              else {
                pbVar4 = puVar19 + -0x33;
                if ((byte *)0x5 < (byte *)((int)unaff_r8 + -1)) goto LAB_0c532492;
LAB_0c532246:
                pbVar16 = pbVar16 + -1;
                pbVar13 = pbVar4;
                do {
                  pbVar16 = pbVar16 + 1;
                  pbVar5 = pbVar13 + 1;
                  *pbVar13 = *pbVar16;
                  pbVar13 = pbVar5;
                } while (pbVar5 != (byte *)((int)unaff_r8 + (int)pbVar4));
                pbVar13 = (byte *)((int)unaff_r8 + (int)pbVar4);
              }
            }
            else {
              unaff_r10 = (byte *)((uint)(unaff_r8 + 4) & 0xfffffff0);
              pbVar13 = (byte *)func_0x0c9c1e5c(unaff_r10);
              *(uint *)(puVar19 + -0x34) = (uint)unaff_r10 | 1;
              *(uint **)(puVar19 + -0x30) = unaff_r8;
              *(byte **)(puVar19 + -0x2c) = pbVar13;
              pbVar4 = pbVar13;
              if (pbVar16 != pbVar17) {
LAB_0c532492:
                if ((uint)((int)pbVar4 - (int)(pbVar16 + 1)) < 3) goto LAB_0c532246;
                puVar21 = (uint *)((uint)unaff_r8 & 0xfffffffc);
                unaff_r10 = (byte *)((uint)unaff_r8 >> 2);
                pbVar18 = (byte *)((int)puVar21 + (int)pbVar16);
                pbVar13 = pbVar4;
                pbVar5 = pbVar16;
                do {
                  pbVar12 = pbVar5 + 4;
                  *(undefined4 *)pbVar13 = *(undefined4 *)pbVar5;
                  pbVar13 = pbVar13 + 4;
                  pbVar5 = pbVar12;
                } while (pbVar18 != pbVar12);
                pbVar13 = pbVar4 + (int)puVar21;
                if (unaff_r8 != puVar21) {
                  pbVar4[(int)unaff_r10 * 4] = pbVar16[(int)unaff_r10 * 4];
                  if ((pbVar17 == pbVar18 + 1) || (pbVar13[1] = pbVar18[1], pbVar17 == pbVar18 + 2))
                  {
                    pbVar13 = (byte *)((int)unaff_r8 + (int)pbVar4);
                  }
                  else {
                    pbVar13[2] = pbVar18[2];
                    pbVar13 = (byte *)((int)unaff_r8 + (int)pbVar4);
                  }
                }
              }
            }
            *pbVar13 = 0;
            if ((int)((uint)(byte)puVar19[-0x34] << 0x1f) < 0) {
              uVar10 = *(uint *)(puVar19 + -0x30);
              puVar8 = *(undefined1 **)(puVar19 + -0x2c);
            }
            else {
              uVar10 = (uint)((byte)puVar19[-0x34] >> 1);
              puVar8 = puVar19 + -0x33;
            }
            func_0x0c9c25bc(puVar19 + -0x40,puVar8,uVar10);
            if ((int)((uint)(byte)puVar19[-0x34] << 0x1f) < 0) {
              func_0x0c9c1eac(*(undefined4 *)(puVar19 + -0x2c),
                              *(uint *)(puVar19 + -0x34) & 0xfffffffe);
            }
            goto LAB_0c5321a2;
          }
LAB_0c532716:
          uVar24 = func_0x0ca47fd4();
          if (((uint *)uVar24)[1] == 0) {
            return (uint *)uVar24;
          }
          *(undefined4 *)(puVar19 + -0x6c) = 0xc53271b;
          *(byte **)(puVar19 + -0x70) = unaff_r11;
          *(byte **)(puVar19 + -0x74) = unaff_r10;
          *(byte **)(puVar19 + -0x78) = pbVar17;
          *(uint **)(puVar19 + -0x7c) = unaff_r8;
          *(uint **)(puVar19 + -0x80) = puVar2;
          *(byte **)(puVar19 + -0x84) = pbVar16;
          *(uint **)(puVar19 + -0x88) = puVar3;
          *(uint **)(puVar19 + -0x8c) = puVar15;
          uVar23 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),puVar19 + -0xb8);
          uVar20 = 0xc532739;
          puVar2 = puVar15;
          puVar19 = puVar19 + -0xc0;
        } while( true );
      }
      iVar6 = func_0x0c9c1e5c((uint)(unaff_r8 + 4) & 0xfffffff0);
      uStack_44 = (uint)(unaff_r8 + 4) & 0xfffffff0 | 1;
      puStack_40 = unaff_r8;
      puStack_3c = (uint *)iVar6;
    }
    func_0x0c595c58(iVar6,unaff_r11,(byte *)((int)unaff_r8 + 1));
  }
  else {
    uStack_44 = *(uint *)(param_2 + 0x3c);
    puStack_40 = *(uint **)(param_2 + 0x40);
    puStack_3c = *(uint **)(param_2 + 0x44);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    puVar15 = puStack_3c;
  }
  else {
    puVar15 = (uint *)((int)&uStack_44 + 1);
  }
  func_0x0ca4ee20(puVar2,puVar15,0x3f);
  if ((int)(uStack_44 << 0x1f) < 0) {
    func_0x0c9c1eac(puStack_3c,uStack_44 & 0xfffffffe);
  }
  param_1[0x44] = *(uint *)(param_2 + 0x5c);
  param_1[0x45] = *(uint *)(param_2 + 0x54);
  param_1[0x46] = *(uint *)(param_2 + 0x58);
  *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x6c);
  *(undefined1 *)((int)param_1 + 0x135) = *(undefined1 *)(param_2 + 0x6d);
  *(undefined1 *)((int)param_1 + 0x136) = *(undefined1 *)(param_2 + 0x6e);
  uVar10 = *(uint *)(param_2 + 0x74);
  param_1[0x4e] = *(uint *)(param_2 + 0x70);
  param_1[0x4f] = uVar10;
  param_1[0x4c] = *(int *)(param_2 + 100) - *(int *)(param_2 + 0x60);
  iVar6 = *(int *)(param_2 + 0x60);
  if (*(int *)(param_2 + 100) != iVar6) {
    func_0x0c595e30(param_1 + 0x47,iVar6,*(int *)(param_2 + 100) - iVar6);
  }
  iVar6 = *(int *)(param_2 + 0x7c) - *(int *)(param_2 + 0x78) >> 3;
  iVar14 = iVar6 * 0x55555570;
  param_1[0x50] = iVar6 * -0x55555555;
  uVar10 = func_0x0ca57fd4(iVar14);
  param_1[0x51] = uVar10;
  func_0x0c596e18(uVar10,0,iVar14);
  if (0 < (int)param_1[0x50]) {
    iVar6 = 0;
    iVar14 = 0;
    do {
      uVar10 = param_1[0x51];
      iVar7 = *(int *)(param_2 + 0x78) + iVar14 * 0x18;
      if ((int)((uint)*(byte *)(*(int *)(param_2 + 0x78) + iVar14 * 0x18) << 0x1f) < 0) {
        iVar7 = *(int *)(iVar7 + 8);
      }
      else {
        iVar7 = iVar7 + 1;
      }
      func_0x0ca4ee20(uVar10 + iVar6,iVar7,0xf);
      iVar7 = *(int *)(param_2 + 0x78) + iVar14 * 0x18;
      iVar14 = iVar14 + 1;
      if ((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f) < 0) {
        iVar7 = *(int *)(iVar7 + 0x14);
      }
      else {
        iVar7 = iVar7 + 0xd;
      }
      func_0x0ca4ee20(uVar10 + iVar6 + 0x10,iVar7,0x3f);
      iVar6 = iVar6 + 0x50;
    } while (iVar14 < (int)param_1[0x50]);
  }
  uVar10 = *(uint *)(param_2 + 0x94);
  uVar9 = *(uint *)(param_2 + 0x98);
  uVar11 = *(uint *)(param_2 + 0x9c);
  param_1[0x52] = *(uint *)(param_2 + 0x90);
  param_1[0x53] = uVar10;
  param_1[0x54] = uVar9;
  param_1[0x55] = uVar11;
  if ((int)((uint)*(byte *)(param_2 + 0xa0) << 0x1f) < 0) {
    iVar6 = *(int *)(param_2 + 0xa8);
  }
  else {
    iVar6 = param_2 + 0xa1;
  }
  func_0x0ca4ee20(param_1 + 0x56,iVar6,0x3f);
  *(undefined1 *)((int)param_1 + 0x197) = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  bVar22 = (int)((uint)*(byte *)(param_2 + 0x18) << 0x1f) < 0;
  if (bVar22) {
    param_2 = *(int *)(param_2 + 0x20);
  }
  uStack_44 = 2;
  uStack_34 = param_1[2];
  if (!bVar22) {
    param_2 = param_2 + 0x19;
  }
  puStack_3c = puStack_4c;
  puStack_40 = (uint *)param_2;
  puVar2 = (uint *)(*(code *)param_1[1])(&uStack_44);
  return puVar2;
}


