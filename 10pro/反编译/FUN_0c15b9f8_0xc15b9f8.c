// FUN_0c15b9f8 @ 0xc15b9f8  (thumb)

uint * FUN_0c15b9f8(undefined4 param_1,uint *param_2,int *param_3,undefined4 param_4,int param_5,
                   uint *param_6,uint *param_7)

{
  byte bVar1;
  uint **ppuVar2;
  byte bVar3;
  undefined1 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  byte *pbVar11;
  code *pcVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  undefined4 uVar21;
  bool bVar22;
  undefined8 uVar23;
  uint *puStack_10c;
  uint *puStack_108;
  uint *puStack_104;
  uint *puStack_100;
  int *piStack_fc;
  uint *puStack_f8;
  undefined1 *puStack_f4;
  uint *puStack_f0;
  uint *puStack_ec;
  uint *puStack_e8;
  undefined4 uStack_e4;
  uint *puStack_e0;
  uint *puStack_dc;
  uint *puStack_d8;
  uint *puStack_d4;
  uint **ppuStack_d0;
  uint **ppuStack_cc;
  undefined1 *puStack_c8;
  undefined1 auStack_c0 [4];
  uint *puStack_bc;
  uint *puStack_b8;
  uint *apuStack_b4 [2];
  char cStack_a9;
  uint *puStack_a8;
  undefined4 uStack_a4;
  uint *puStack_a0;
  code *pcStack_9c;
  undefined1 auStack_98 [4];
  uint *puStack_94;
  uint *puStack_90;
  uint auStack_8c [25];
  undefined1 auStack_28 [4];
  
  puStack_a0 = auStack_8c;
  pcStack_9c = (code *)&UNK_0c20f11d;
  apuStack_b4[0] = param_2;
  FUN_0c14bd84(&uStack_a4,param_5);
  puVar5 = (uint *)rCF(uStack_a4);
  puStack_e0 = *(uint **)(param_5 + 4);
  puStack_dc = param_6;
  puStack_c8 = auStack_28;
  ppuStack_cc = &puStack_a8;
  cStack_a9 = '\0';
  ppuStack_d0 = &puStack_a0;
  puStack_d8 = (uint *)&cStack_a9;
  puStack_d4 = puVar5;
  iVar6 = FUN_0c15a88c(apuStack_b4,param_3,param_4,&uStack_a4);
  puVar10 = puStack_a0;
  if (iVar6 != 0) {
    bVar22 = ((byte)*param_7 & 1) != 0;
    if (bVar22) {
      *(undefined1 *)param_7[2] = 0;
    }
    else {
      *(ushort *)param_7 = (byte)*param_7 & 1;
    }
    if (bVar22) {
      param_7[1] = 0;
    }
    if (cStack_a9 == '\0') {
      pcVar12 = *(code **)(*puVar5 + 0x1c);
      if (pcVar12 != (code *)&UNK_0c20e971) goto LAB_0c15bbea;
LAB_0c15bb04:
      uVar7 = 0x30;
    }
    else {
      if (*(code **)(*puVar5 + 0x1c) == (code *)&UNK_0c20e971) {
        bVar3 = 0x2d;
      }
      else {
        bVar3 = (**(code **)(*puVar5 + 0x1c))(puVar5,0x2d);
      }
      if ((int)((uint)(byte)*param_7 << 0x1f) < 0) {
        puVar10 = (uint *)param_7[1];
        pbVar11 = (byte *)((int)puVar10 + 1);
        if ((uint *)((*param_7 & 0xfffffffe) - 1) == puVar10) {
LAB_0c15bd7a:
          puStack_dc = (uint *)0x0;
          puStack_d8 = (uint *)0x0;
          puStack_e0 = puVar10;
          puStack_b8 = puVar10;
          FUN_0c15d528(param_7,puVar10,1);
          puVar10 = puStack_b8;
        }
        param_7[1] = (uint)pbVar11;
        pbVar11 = (byte *)((int)puVar10 + param_7[2]);
      }
      else {
        bVar1 = (byte)*param_7 >> 1;
        if (bVar1 == 10) {
          pbVar11 = (byte *)0xb;
          puVar10 = (uint *)0xa;
          goto LAB_0c15bd7a;
        }
        *(byte *)param_7 = (bVar1 + 1) * '\x02';
        pbVar11 = (byte *)((int)param_7 + bVar1 + 1);
      }
      *pbVar11 = bVar3;
      pbVar11[1] = 0;
      pcVar12 = *(code **)(*puVar5 + 0x1c);
      if (pcVar12 == (code *)&UNK_0c20e971) goto LAB_0c15bb04;
LAB_0c15bbea:
      uVar7 = (*pcVar12)(puVar5,0x30);
    }
    puVar10 = puStack_a0;
    puVar5 = puStack_a0;
    if (puStack_a0 < (uint *)((int)puStack_a8 + -1)) {
      do {
        puVar13 = (uint *)((int)puVar5 + 1);
        if ((byte)*puVar5 != uVar7) break;
        puVar5 = puVar13;
      } while (puVar13 != (uint *)((int)puStack_a8 + -1));
    }
    bVar3 = (byte)*param_7;
    puVar18 = (uint *)((int)puStack_a8 - (int)puVar5);
    puVar13 = (uint *)(bVar3 & 1);
    if ((bVar3 & 1) == 0) {
      puVar14 = (uint *)(uint)(bVar3 >> 1);
      if (puStack_a8 != puVar5) {
        puVar8 = (uint *)((int)param_7 + 1);
        iVar6 = 10;
joined_r0x0c15bc0c:
        if ((puVar5 < puVar8) || ((uint *)((int)puVar8 + (int)((int)puVar14 + 1)) <= puVar5)) {
          puStack_b8 = (uint *)((int)puVar14 + (int)puVar18);
          if ((uint *)(iVar6 - (int)puVar14) < puVar18) {
            puStack_dc = (uint *)0x0;
            puStack_d8 = (uint *)0x0;
            puStack_e0 = puVar14;
            puStack_bc = puVar14;
            FUN_0c15d528(param_7,iVar6,(int)puStack_b8 - iVar6);
            param_7[1] = (uint)puStack_bc;
            puVar13 = (uint *)((byte)*param_7 & 1);
            puVar14 = puStack_bc;
          }
          if (puVar13 == (uint *)0x0) {
            pbVar11 = (byte *)((int)param_7 + 1);
          }
          else {
            pbVar11 = (byte *)param_7[2];
          }
          puVar14 = (uint *)((int)puVar14 + (int)pbVar11);
          puVar13 = puVar14;
          if (puStack_a8 != puVar5) {
            if (((byte *)((int)puVar18 + -1) < (byte *)0x6) ||
               ((uint)((int)puVar14 - (int)((int)puVar5 + 1)) < 3)) {
              pbVar11 = (byte *)((int)puVar5 + -1);
              puVar5 = puVar14;
              do {
                pbVar11 = pbVar11 + 1;
                puVar8 = (uint *)((int)puVar5 + 1);
                *(byte *)puVar5 = *pbVar11;
                puVar5 = puVar8;
                puVar13 = (uint *)((int)puVar18 + (int)puVar14);
              } while ((uint *)((int)puVar18 + (int)puVar14) != puVar8);
            }
            else {
              puVar19 = (uint *)((uint)puVar18 & 0xfffffffc);
              puStack_bc = puStack_a8;
              puVar8 = puVar5;
              do {
                puVar15 = puVar8;
                *puVar13 = *puVar15;
                puVar13 = puVar13 + 1;
                puVar8 = puVar15 + 1;
              } while (puVar15 + 1 != (uint *)((int)puVar5 + (int)puVar19));
              puVar13 = (uint *)((int)puVar14 + (int)puVar19);
              if (puVar18 != puVar19) {
                *(byte *)(puVar14 + ((uint)puVar18 >> 2)) = (byte)puVar5[(uint)puVar18 >> 2];
                if ((puStack_a8 == (uint *)((int)puVar15 + 5)) ||
                   (*(byte *)((int)puVar13 + 1) = *(byte *)((int)puVar15 + 5),
                   puStack_a8 == (uint *)((int)puVar15 + 6))) {
                  puVar13 = (uint *)((int)puVar18 + (int)puVar14);
                }
                else {
                  *(byte *)((int)puVar13 + 2) = *(byte *)((int)puVar15 + 6);
                  puVar13 = (uint *)((int)puVar18 + (int)puVar14);
                  puStack_bc = puStack_a8;
                }
              }
            }
          }
          *(byte *)puVar13 = 0;
          bVar22 = (*param_7 & 1) == 0;
          puVar5 = puStack_b8;
          if (bVar22) {
            puVar5 = (uint *)((int)puStack_b8 << 1);
          }
          if (bVar22) {
            *(byte *)param_7 = (byte)puVar5;
          }
          else {
            param_7[1] = (uint)puVar5;
          }
        }
        else {
          if ((uint *)0xffffffef < puVar18) {
            uVar21 = 0xc15be79;
            uVar23 = heapcheck();
            ppuVar2 = ppuStack_d0;
            puVar19 = puStack_d4;
            puVar8 = puStack_d8;
            iVar6 = (int)((ulonglong)uVar23 >> 0x20);
            puStack_e8 = param_6;
            puStack_f0 = puVar10;
            puStack_f8 = param_7;
            puStack_100 = puVar5;
            piStack_fc = param_3;
            puStack_f4 = auStack_c0;
            puStack_ec = puVar18;
            uStack_e4 = uVar21;
            if ((int)uVar23 == 0) {
              piVar9 = (int *)FUN_0c151908(puVar13,0x200f6ed0);
              if (iVar6 == 0) {
                puStack_10c = (uint *)(**(code **)(*piVar9 + 0x28))();
                *puVar14 = (uint)puStack_10c;
                pcVar12 = *(code **)(*piVar9 + 0x1c);
              }
              else {
                puStack_10c = (uint *)(**(code **)(*piVar9 + 0x2c))();
                *puVar14 = (uint)puStack_10c;
                pcVar12 = *(code **)(*piVar9 + 0x20);
              }
            }
            else {
              piVar9 = (int *)FUN_0c151908(puVar13,0x200f6ec8);
              if (iVar6 == 0) {
                puStack_10c = (uint *)(**(code **)(*piVar9 + 0x28))();
                *puVar14 = (uint)puStack_10c;
                pcVar12 = *(code **)(*piVar9 + 0x1c);
              }
              else {
                puStack_10c = (uint *)(**(code **)(*piVar9 + 0x2c))();
                *puVar14 = (uint)puStack_10c;
                pcVar12 = *(code **)(*piVar9 + 0x20);
              }
            }
            (*pcVar12)(&puStack_10c,piVar9);
            if ((int)((uint)*(byte *)ppuVar2 << 0x1f) < 0) {
              FUN_0c688864(ppuVar2[2],(uint)*ppuVar2 & 0xfffffffe);
            }
            *ppuVar2 = puStack_10c;
            ppuVar2[1] = puStack_108;
            ppuVar2[2] = puStack_104;
            bVar3 = (**(code **)(*piVar9 + 0xc))(piVar9);
            *(byte *)puStack_e0 = bVar3;
            uVar4 = (**(code **)(*piVar9 + 0x10))(piVar9);
            *(undefined1 *)puStack_dc = uVar4;
            (**(code **)(*piVar9 + 0x14))(&puStack_10c,piVar9);
            if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
              FUN_0c688864(puVar8[2],*puVar8 & 0xfffffffe);
            }
            *puVar8 = (uint)puStack_10c;
            puVar8[1] = (uint)puStack_108;
            puVar8[2] = (uint)puStack_104;
            (**(code **)(*piVar9 + 0x18))(&puStack_10c,piVar9);
            if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
              FUN_0c688864(puVar19[2],*puVar19 & 0xfffffffe);
            }
            *puVar19 = (uint)puStack_10c;
            puVar19[1] = (uint)puStack_108;
            puVar19[2] = (uint)puStack_104;
            puVar10 = (uint *)(**(code **)(*piVar9 + 0x24))(piVar9);
            *ppuStack_cc = puVar10;
            return puVar10;
          }
          if (puVar18 < (uint *)0xb) {
            auStack_98[0] = (char)puVar18 * '\x02';
            puVar14 = (uint *)(auStack_98 + 1);
          }
          else {
            puStack_b8 = (uint *)((uint)(puVar18 + 4) & 0xfffffff0);
            puVar14 = (uint *)FUN_0c689664(puStack_b8);
            auStack_98 = (undefined1  [4])((uint)puStack_b8 | 1);
            puVar13 = (uint *)((byte)*param_7 & 1);
            puStack_94 = puVar18;
            puStack_90 = puVar14;
          }
          puVar8 = puVar14;
          if (puStack_a8 != puVar5) {
            if (((byte *)((int)puVar18 + -1) < (byte *)0x6) ||
               ((uint)((int)puVar14 - (int)((int)puVar5 + 1)) < 3)) {
              pbVar11 = (byte *)((int)puVar5 + -1);
              puVar8 = (uint *)((int)puVar14 + (int)puVar18);
              do {
                pbVar11 = pbVar11 + 1;
                puVar5 = (uint *)((int)puVar14 + 1);
                *(byte *)puVar14 = *pbVar11;
                puVar14 = puVar5;
              } while (puVar8 != puVar5);
            }
            else {
              puStack_b8 = (uint *)((uint)puVar18 >> 2);
              puVar8 = (uint *)((uint)puVar18 & 0xfffffffc);
              puVar20 = (uint *)((int)puVar14 + (int)puVar8);
              puVar19 = puVar5;
              puVar15 = puVar14;
              do {
                puVar16 = puVar15 + 1;
                *puVar15 = *puVar19;
                puVar19 = puVar19 + 1;
                puVar15 = puVar16;
              } while (puVar20 != puVar16);
              pbVar11 = (byte *)((int)puVar5 + (int)puVar8);
              puStack_bc = puVar13;
              if (puVar8 == puVar18) {
                puVar8 = (uint *)((int)puVar8 + (int)puVar14);
              }
              else {
                *(byte *)(puVar14 + (int)puStack_b8) = (byte)puVar5[(int)puStack_b8];
                if ((puStack_a8 == (uint *)(pbVar11 + 1)) ||
                   (*(byte *)((int)puVar20 + 1) = pbVar11[1], puStack_a8 == (uint *)(pbVar11 + 2)))
                {
                  puVar8 = (uint *)((int)puVar14 + (int)puVar18);
                }
                else {
                  puVar8 = (uint *)((int)puVar14 + (int)puVar18);
                  *(byte *)((int)puVar20 + 2) = pbVar11[2];
                }
              }
            }
          }
          *(byte *)puVar8 = 0;
          uVar7 = (uint)auStack_98 & 1;
          puVar5 = puStack_90;
          puVar18 = puStack_94;
          if (((uint)auStack_98 & 1) == 0) {
            puVar5 = (uint *)(auStack_98 + 1);
            puVar18 = (uint *)((uint)auStack_98 >> 1 & 0x7f);
          }
          if (puVar13 == (uint *)0x0) {
            puVar13 = (uint *)(uint)(byte)((byte)*param_7 >> 1);
            if ((uint *)(10 - (int)puVar13) < puVar18) {
              iVar6 = 10;
              goto LAB_0c15be42;
            }
            if (puVar18 != (uint *)0x0) {
              pbVar11 = (byte *)((int)param_7 + 1);
              goto LAB_0c15bc96;
            }
          }
          else {
            puVar13 = (uint *)param_7[1];
            iVar6 = (*param_7 & 0xfffffffe) - 1;
            if ((uint *)(iVar6 - (int)puVar13) < puVar18) {
LAB_0c15be42:
              puStack_dc = (uint *)0x0;
              puStack_e0 = puVar13;
              puStack_d8 = puVar18;
              puStack_d4 = puVar5;
              FUN_0c15d5f4(param_7,iVar6,(int)((int)puVar18 + (int)puVar13) - iVar6,puVar13);
              uVar7 = (uint)auStack_98 & 1;
            }
            else if (puVar18 != (uint *)0x0) {
              pbVar11 = (byte *)param_7[2];
LAB_0c15bc96:
              func_0x0c4c7d80(pbVar11 + (int)puVar13,puVar5,puVar18);
              pbVar17 = (byte *)((int)puVar18 + (int)puVar13);
              bVar22 = -1 < (int)((uint)(byte)*param_7 << 0x1f);
              if (bVar22) {
                *(char *)param_7 = (char)pbVar17 * '\x02';
              }
              if (!bVar22) {
                param_7[1] = (uint)pbVar17;
              }
              pbVar11[(int)pbVar17] = 0;
              uVar7 = (uint)auStack_98 & 1;
            }
          }
          if (uVar7 != 0) {
            FUN_0c688864(puStack_90,(uint)auStack_98 & 0xfffffffe);
          }
        }
      }
    }
    else {
      puVar14 = (uint *)param_7[1];
      if (puVar18 != (uint *)0x0) {
        puVar8 = (uint *)param_7[2];
        iVar6 = (*param_7 & 0xfffffffe) - 1;
        goto joined_r0x0c15bc0c;
      }
    }
  }
  if (apuStack_b4[0] == (uint *)0x0) {
LAB_0c15bac2:
    if ((param_3 != (int *)0x0) &&
       ((param_3[4] != param_3[3] || (iVar6 = (**(code **)(*param_3 + 0x24))(param_3), iVar6 != -1))
       )) goto LAB_0c15ba94;
  }
  else {
    if ((apuStack_b4[0][3] == apuStack_b4[0][4]) &&
       (iVar6 = (**(code **)(*apuStack_b4[0] + 0x24))(), iVar6 == -1)) {
      apuStack_b4[0] = (uint *)0x0;
      goto LAB_0c15bac2;
    }
    if ((param_3 == (int *)0x0) ||
       ((param_3[3] == param_3[4] && (iVar6 = (**(code **)(*param_3 + 0x24))(param_3), iVar6 == -1))
       )) goto LAB_0c15ba94;
  }
  *param_6 = *param_6 | 2;
LAB_0c15ba94:
  puVar5 = apuStack_b4[0];
  FUN_0c150fa0(&uStack_a4);
  if (puVar10 != (uint *)0x0) {
    (*pcStack_9c)(puVar10);
  }
  return puVar5;
}


