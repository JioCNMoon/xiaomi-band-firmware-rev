// FUN_0c320404 @ 0xc320404  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c320404(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  short sVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined2 uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint *puVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  short sVar21;
  char *pcVar22;
  int iVar23;
  byte *pbVar24;
  undefined2 *puVar25;
  uint *puVar26;
  undefined1 *puVar27;
  int extraout_r1;
  uint *puVar28;
  int extraout_r1_00;
  byte *pbVar29;
  int extraout_r1_01;
  char cVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  byte *pbVar34;
  uint *puVar35;
  undefined2 *puVar36;
  uint *puVar37;
  uint *puVar38;
  uint *puVar39;
  undefined1 uVar40;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar41;
  ushort *puVar42;
  undefined1 *puVar43;
  ushort *puVar44;
  char *pcVar45;
  undefined1 *unaff_r4;
  undefined1 **ppuVar46;
  undefined1 *unaff_r5;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  undefined1 **unaff_r7;
  uint uVar50;
  uint uVar51;
  ushort *puVar52;
  undefined1 *puVar53;
  undefined1 *in_lr;
  bool bVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined1 auStack_109 [17];
  undefined1 *puStack_f8;
  undefined1 *puStack_f4;
  undefined1 *apuStack_f0 [13];
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint *puStack_b0;
  uint *puStack_ac;
  uint *puStack_a8;
  uint uStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  uint auStack_98 [5];
  undefined4 uStack_84;
  int iStack_80;
  uint uStack_7c;
  uint *puStack_78;
  uint uStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  byte *pbStack_4c;
  undefined4 auStack_44 [2];
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined1 **ppuStack_30;
  undefined1 *puStack_18;
  
  if (param_1 == 0) {
    return 0;
  }
  puStack_18 = param_4;
  if ((int)(*(uint *)(param_1 + 0xa4) << 0x19) < 0) {
    pcVar22 = (char *)0x2cbf708c;
  }
  else {
    uVar49 = *(int *)(param_1 + 0xa0) * -0x80000000;
    if ((int)uVar49 < 0) {
      uVar47 = *(uint *)(param_1 + 0xa4) | 0x4000;
      *(uint *)(param_1 + 0xa4) = uVar47;
      if (param_2 == 2) {
        uVar49 = *(uint *)(param_1 + 0xa8) | 0x400000;
LAB_0c320452:
        uVar47 = (uint)*(byte *)(param_1 + 0x17b);
        *(uint *)(param_1 + 0xa8) = uVar49;
        if (uVar47 == 3) {
          uVar49 = uVar49 | 0x1000;
        }
        if (uVar47 == 3) {
          *(uint *)(param_1 + 0xa8) = uVar49;
        }
        if (-1 < (int)(param_3 | (uint)param_4)) {
          if ((int)(param_4 + param_3) < 0x186a1) {
            *(short *)(param_1 + 0x276) = (short)((param_3 << 0xf) / 100000);
            *(short *)(param_1 + 0x278) = (short)((uint)((int)param_4 << 0xf) / 100000);
            *(undefined1 *)(param_1 + 0x275) = 1;
            return 1;
          }
          uVar47 = FUN_0c31bad0(param_1,0x2cbf71b8);
        }
        if ((*(short *)(param_1 + 0x276) == 0) && (*(short *)(param_1 + 0x278) == 0)) {
          *(undefined4 *)(param_1 + 0x276) = 0x5b8a1b38;
          return uVar47;
        }
        return uVar47;
      }
      if (param_2 == 3) {
        uVar49 = *(uint *)(param_1 + 0xa8) | 0x200000;
        goto LAB_0c320452;
      }
      if (param_2 == 1) {
        uVar49 = *(uint *)(param_1 + 0xa8) | 0x600000;
        goto LAB_0c320452;
      }
      uVar55 = FUN_0c31bab8(param_1,0x2cbf7194);
      *(char *)(uVar47 + 5) = (char)uVar55;
      *(char *)((int)((ulonglong)uVar55 >> 0x20) + 2) = (char)param_1;
      *(short *)(param_1 + 0x34) = (short)uVar55;
      uVar10 = *(ushort *)(param_4 + (int)uVar55);
      uStack_3c = (uint)&puStack_18 >> 9;
      iVar31 = -uStack_3c;
      iVar19 = (int)&puStack_18 + iVar31;
      *(char *)(*(ushort *)((int)uVar55 + uVar49) + 6) = (char)uStack_3c;
      ppuStack_30 = &puStack_18;
      uStack_34 = uVar49;
      uStack_38 = (uint)uVar10;
      iVar23 = *(int *)(&stack0x00000300 + iVar31);
      iVar32 = *(int *)(&stack0x0000019c + iVar31);
      if (iVar23 == 0) {
        if (iVar32 == 0) {
          uVar13 = 100000;
          *(undefined4 *)(&stack0x00000300 + iVar31) = 100000;
          *(undefined4 *)(&stack0x0000019c + iVar31) = 100000;
          *(ushort *)(&stack0x0000034a + iVar31) = *(ushort *)(&stack0x0000034a + iVar31) | 1;
        }
        else {
          uVar12 = FUN_0c31a040(iVar32);
          uVar13 = *(undefined4 *)(&stack0x0000019c + iVar31);
          *(undefined4 *)(&stack0x00000300 + iVar31) = uVar12;
          *(ushort *)(&stack0x0000034a + iVar31) = *(ushort *)(&stack0x0000034a + iVar31) | 1;
        }
LAB_0c320524:
        uVar47 = *(uint *)(&stack0x00000090 + iVar31) & 0xffffdfff;
        *(uint *)(&stack0x00000090 + iVar31) = uVar47;
      }
      else {
        if (iVar32 == 0) {
          uVar13 = FUN_0c31a040(iVar23);
          *(undefined4 *)(&stack0x0000019c + iVar31) = uVar13;
          *(ushort *)(&stack0x0000034a + iVar31) = *(ushort *)(&stack0x0000034a + iVar31) | 1;
          goto LAB_0c320524;
        }
        iVar23 = FUN_0c319f98(auStack_44,iVar23,iVar32,100000);
        if ((iVar23 != 0) && (iVar23 = FUN_0c31a998(auStack_44[0]), iVar23 == 0)) {
          uVar13 = *(undefined4 *)(&stack0x0000019c + iVar31);
          *(ushort *)(&stack0x0000034a + iVar31) = *(ushort *)(&stack0x0000034a + iVar31) | 1;
          goto LAB_0c320524;
        }
        uVar47 = *(uint *)(&stack0x00000090 + iVar31) | 0x2000;
        uVar13 = *(undefined4 *)(&stack0x0000019c + iVar31);
        *(ushort *)(&stack0x0000034a + iVar31) = *(ushort *)(&stack0x0000034a + iVar31) | 1;
        *(uint *)(&stack0x00000090 + iVar31) = uVar47;
      }
      if ((uVar47 & 0x40080) == 0x40000) {
        *(uint *)(&stack0x0000008c + iVar31) = *(uint *)(&stack0x0000008c + iVar31) & 0xffffdfff;
        *(uint *)(&stack0x00000090 + iVar31) = uVar47 & 0xfd7ffeff;
        *(undefined2 *)(&stack0x0000015c + iVar31) = 0;
      }
      iVar23 = FUN_0c31a998(uVar13);
      uVar47 = *(uint *)(&stack0x00000090 + iVar31);
      if (iVar23 == 0) {
        uVar47 = uVar47 & 0xff7fffff;
        *(uint *)(&stack0x0000008c + iVar31) = *(uint *)(&stack0x0000008c + iVar31) & 0xffffdfff;
        *(uint *)(&stack0x00000090 + iVar31) = uVar47;
      }
      if ((uVar47 & 0x600000) != 0) {
        FUN_0c319880(iVar19);
        uVar47 = *(uint *)(&stack0x00000090 + iVar31);
      }
      uVar33 = (uint)(byte)(&stack0x00000163)[iVar31];
      if ((int)(uVar47 << 0x17) < 0) {
        if (-1 < (int)(uVar33 << 0x1e)) {
          *(uint *)(&stack0x00000088 + iVar31) = *(uint *)(&stack0x00000088 + iVar31) | 0x800;
        }
      }
      else if ((((uVar47 & 0x4080) == 0x4080) &&
               (*(short *)(&stack0x0000017c + iVar31) == *(short *)(&stack0x0000017a + iVar31))) &&
              (*(short *)(&stack0x0000017e + iVar31) == *(short *)(&stack0x0000017c + iVar31))) {
        *(short *)(&stack0x00000180 + iVar31) = *(short *)(&stack0x0000017e + iVar31);
        *(uint *)(&stack0x00000088 + iVar31) = *(uint *)(&stack0x00000088 + iVar31) | 0x800;
      }
      uVar14 = (uint)*(ushort *)(&stack0x0000015c + iVar31);
      uVar48 = uVar47;
      if (uVar33 == 3) {
        if (uVar14 != 0) {
          puVar35 = *(uint **)(&stack0x000001c4 + iVar31);
          uVar49 = 0;
          puVar15 = puVar35;
          do {
            puVar26 = (uint *)((int)puVar15 + 1);
            if ((char)*puVar15 != -1) {
              if ((char)*puVar15 != '\0') goto LAB_0c3208fc;
              uVar49 = 1;
            }
            puVar15 = puVar26;
          } while ((uint *)(uVar14 + (int)puVar35) != puVar26);
          *(uint *)(&stack0x0000008c + iVar31) = *(uint *)(&stack0x0000008c + iVar31) & 0xffffdfff;
          uVar48 = uVar47 & 0xff7fffff;
          *(uint *)(&stack0x00000090 + iVar31) = uVar48;
          if (uVar49 == 0) goto LAB_0c320a8c;
LAB_0c3208fc:
          if ((uVar48 & 0x1100) == 0x1100) {
            iVar23 = *(int *)(&stack0x00000150 + iVar31) +
                     (uint)(byte)(&stack0x00000178)[iVar31] * 3;
            uVar49 = uVar48 << 0xc;
            *(ushort *)(&stack0x0000017a + iVar31) =
                 (ushort)*(byte *)(*(int *)(&stack0x00000150 + iVar31) +
                                  (uint)(byte)(&stack0x00000178)[iVar31] * 3);
            *(ushort *)(&stack0x0000017c + iVar31) = (ushort)*(byte *)(iVar23 + 1);
            *(ushort *)(&stack0x0000017e + iVar31) = (ushort)*(byte *)(iVar23 + 2);
            if (((int)uVar49 < 0) && ((uVar48 & 0x2000000) == 0)) {
              if (uVar14 - 1 < 3) {
                uVar47 = 0;
LAB_0c32095a:
                uVar33 = uVar47 + 1;
                *(byte *)((int)puVar35 + uVar47) = ~*(byte *)((int)puVar35 + uVar47);
                if (uVar33 < uVar14) {
                  uVar47 = uVar47 + 2;
                  *(byte *)((int)puVar35 + uVar33) = ~*(byte *)((int)puVar35 + uVar33);
                  if (uVar47 < uVar14) {
                    *(byte *)((int)puVar35 + uVar47) = ~*(byte *)((int)puVar35 + uVar47);
                  }
                }
              }
              else {
                uVar33 = (uint)(*(ushort *)(&stack0x0000015c + iVar31) >> 2);
                uVar47 = uVar33 * 4;
                puVar15 = puVar35;
                do {
                  puVar26 = puVar15 + 1;
                  *puVar15 = ~*puVar15;
                  puVar15 = puVar26;
                } while (puVar26 != puVar35 + uVar33);
                if (uVar14 != uVar47) goto LAB_0c32095a;
              }
              uVar48 = *(uint *)(&stack0x00000090 + iVar31);
            }
          }
          goto LAB_0c32064a;
        }
        *(uint *)(&stack0x0000008c + iVar31) = *(uint *)(&stack0x0000008c + iVar31) & 0xffffdfff;
LAB_0c320a8c:
        uVar48 = uVar47 & 0xff7ffe7f;
        *(uint *)(&stack0x00000090 + iVar31) = uVar48;
LAB_0c320656:
        if ((((uVar48 & 0x4000400) != 0) && ((uVar48 & 0x180) == 0x80)) &&
           ((&stack0x00000164)[iVar31] == '\x10')) {
          *(short *)(&stack0x0000017a + iVar31) = *(short *)(&stack0x0000017a + iVar31) * 0x101;
          *(short *)(&stack0x0000017c + iVar31) = *(short *)(&stack0x0000017c + iVar31) * 0x101;
          *(short *)(&stack0x0000017e + iVar31) = *(short *)(&stack0x0000017e + iVar31) * 0x101;
          *(short *)(&stack0x00000180 + iVar31) = *(short *)(&stack0x00000180 + iVar31) * 0x101;
        }
      }
      else {
        if ((int)(uVar33 << 0x1d) < 0) {
LAB_0c32063e:
          if (((uVar48 & 0x1100) == 0x1100) && (-1 < (int)(uVar33 << 0x1e))) {
            cVar2 = (&stack0x00000164)[iVar31];
            uVar47 = (uint)*(ushort *)(&stack0x00000180 + iVar31);
            sVar21 = *(short *)(&stack0x000001d0 + iVar31);
            if (cVar2 == '\x02') {
              sVar21 = sVar21 * 0x55;
              uVar47 = uVar47 * 0x55 & 0xffff;
            }
            else if (cVar2 == '\x04') {
              sVar21 = sVar21 * 0x11;
              uVar47 = uVar47 * 0x11 & 0xffff;
            }
            else if (cVar2 == '\x01') {
              sVar21 = sVar21 * 0xff;
              uVar47 = uVar47 * 0xff & 0xffff;
            }
            *(short *)(&stack0x0000017e + iVar31) = (short)uVar47;
            *(uint *)(&stack0x0000017a + iVar31) = uVar47 | uVar47 << 0x10;
            if ((uVar48 & 0x2000000) == 0) {
              *(short *)(&stack0x000001ce + iVar31) = sVar21;
              *(uint *)(&stack0x000001ca + iVar31) = CONCAT22(sVar21,sVar21);
            }
          }
LAB_0c32064a:
          if (((uVar48 & 0x380) == 0x280) && ((&stack0x00000164)[iVar31] != '\x10')) {
            uVar49 = 0x807f;
            *(short *)(&stack0x0000017a + iVar31) =
                 (short)((uint)*(ushort *)(&stack0x0000017a + iVar31) * 0xff + 0x807f >> 0x10);
            *(short *)(&stack0x0000017c + iVar31) =
                 (short)((uint)*(ushort *)(&stack0x0000017c + iVar31) * 0xff + 0x807f >> 0x10);
            *(short *)(&stack0x0000017e + iVar31) =
                 (short)((uint)*(ushort *)(&stack0x0000017e + iVar31) * 0xff + 0x807f >> 0x10);
            *(short *)(&stack0x00000180 + iVar31) =
                 (short)((uint)*(ushort *)(&stack0x00000180 + iVar31) * 0xff + 0x807f >> 0x10);
          }
          goto LAB_0c320656;
        }
        uVar48 = uVar47 & 0xff7fffff;
        *(uint *)(&stack0x0000008c + iVar31) = *(uint *)(&stack0x0000008c + iVar31) & 0xffffdfff;
        *(uint *)(&stack0x00000090 + iVar31) = uVar48;
        if (uVar14 != 0) goto LAB_0c32063e;
        uVar48 = uVar47 & 0xff7ffe7f;
        *(uint *)(&stack0x00000090 + iVar31) = uVar48;
      }
      uVar47 = *(uint *)(&stack0x00000178 + iVar31);
      *(undefined4 *)(&stack0x00000186 + iVar31) = *(undefined4 *)(&stack0x0000017c + iVar31);
      *(uint *)(&stack0x00000182 + iVar31) = uVar47;
      *(undefined2 *)(&stack0x0000018a + iVar31) = *(undefined2 *)(&stack0x00000180 + iVar31);
      if ((int)(uVar48 << 0x12) < 0) {
LAB_0c320778:
        uVar47 = FUN_0c31ad88(iVar19,(&stack0x00000164)[iVar31]);
        uVar48 = *(uint *)(&stack0x00000090 + iVar31);
        iVar23 = uVar48 * 0x1000000;
        if (iVar23 < 0) {
          if ((uVar48 & 0x600000) != 0) {
            FUN_0c31b824(iVar19,0x2cbf71e8);
          }
          uVar47 = (uint)(byte)(&stack0x00000170)[iVar31];
          if ((&stack0x00000163)[iVar31] == '\x03') {
            uVar49 = (uint)*(ushort *)(&stack0x00000154 + iVar31);
            pbStack_4c = *(byte **)(&stack0x00000150 + iVar31);
            if (uVar47 == 2) {
              iVar19 = *(int *)(&stack0x000001a0 + iVar31);
              iVar23 = *(int *)(&stack0x000001ac + iVar31);
              bVar6 = *(byte *)(iVar19 + (uint)*(ushort *)(&stack0x0000017a + iVar31));
              uVar10 = (ushort)*(byte *)(iVar23 + (uint)*(ushort *)(&stack0x0000017a + iVar31));
              bVar8 = *(byte *)(iVar19 + (uint)*(ushort *)(&stack0x0000017c + iVar31));
              uVar11 = (ushort)*(byte *)(iVar23 + (uint)*(ushort *)(&stack0x0000017c + iVar31));
              bVar7 = *(byte *)(iVar19 + (uint)*(ushort *)(&stack0x0000017e + iVar31));
              uVar47 = (uint)*(byte *)(iVar23 + (uint)*(ushort *)(&stack0x0000017e + iVar31));
            }
            else {
              if (uVar47 == 1) {
                uVar13 = *(undefined4 *)(&stack0x0000019c + iVar31);
                uVar12 = 100000;
              }
              else if (uVar47 == 3) {
                uVar13 = FUN_0c31a040(*(undefined4 *)(&stack0x00000174 + iVar31));
                uVar12 = FUN_0c31a9b8(*(undefined4 *)(&stack0x00000174 + iVar31),
                                      *(undefined4 *)(&stack0x0000019c + iVar31));
              }
              else {
                uVar12 = 100000;
                uVar13 = 100000;
              }
              iVar19 = FUN_0c31a998(uVar12);
              if (iVar19 == 0) {
                bVar6 = (&stack0x0000017a)[iVar31];
                bVar8 = (&stack0x0000017c)[iVar31];
                bVar7 = (&stack0x0000017e)[iVar31];
              }
              else {
                bVar6 = FUN_0c31aa50(*(undefined2 *)(&stack0x0000017a + iVar31),uVar12);
                bVar8 = FUN_0c31aa50(*(undefined2 *)(&stack0x0000017c + iVar31),uVar12);
                bVar7 = FUN_0c31aa50(*(undefined2 *)(&stack0x0000017e + iVar31),uVar12);
              }
              iVar19 = FUN_0c31a998(uVar13);
              if (iVar19 == 0) {
                uVar10 = (ushort)(byte)(&stack0x0000017a)[iVar31];
                uVar11 = (ushort)(byte)(&stack0x0000017c)[iVar31];
                uVar47 = (uint)(byte)(&stack0x0000017e)[iVar31];
              }
              else {
                uVar10 = FUN_0c31aa50(*(undefined2 *)(&stack0x0000017a + iVar31),uVar13);
                uVar11 = FUN_0c31aa50(*(undefined2 *)(&stack0x0000017c + iVar31),uVar13);
                uVar47 = FUN_0c31aa50(*(undefined2 *)(&stack0x0000017e + iVar31),uVar13);
              }
            }
            if (uVar49 != 0) {
              uVar33 = 0;
              do {
                while (((int)uVar33 < (int)(uint)*(ushort *)(&stack0x0000015c + iVar31) &&
                       (bVar20 = *(byte *)(*(int *)(&stack0x000001c4 + iVar31) + uVar33),
                       bVar20 != 0xff))) {
                  if (bVar20 == 0) {
                    *pbStack_4c = bVar6;
                    pbStack_4c[1] = bVar8;
                    bVar20 = bVar7;
                  }
                  else {
                    uVar48 = (int)(short)(0xff - (ushort)bVar20) * (int)(short)uVar10 +
                             (int)(short)(ushort)*(byte *)(*(int *)(&stack0x000001ac + iVar31) +
                                                          (uint)*pbStack_4c) *
                             (int)(short)(ushort)bVar20 + 0x80;
                    *pbStack_4c = *(byte *)(*(int *)(&stack0x000001a8 + iVar31) +
                                           (((uVar48 * 0x10000 >> 0x18) + (uVar48 & 0xffff)) *
                                            0x10000 >> 0x18));
                    uVar48 = (int)(short)(0xff - (ushort)*(byte *)(*(int *)(&stack0x000001c4 +
                                                                           iVar31) + uVar33)) *
                             (int)(short)uVar11 +
                             (int)(short)(ushort)*(byte *)(*(int *)(&stack0x000001ac + iVar31) +
                                                          (uint)pbStack_4c[1]) *
                             (int)(short)(ushort)*(byte *)(*(int *)(&stack0x000001c4 + iVar31) +
                                                          uVar33) + 0x80;
                    pbStack_4c[1] =
                         *(byte *)(*(int *)(&stack0x000001a8 + iVar31) +
                                  (((uVar48 * 0x10000 >> 0x18) + (uVar48 & 0xffff)) * 0x10000 >>
                                  0x18));
                    uVar48 = (int)(short)(0xff - (ushort)*(byte *)(*(int *)(&stack0x000001c4 +
                                                                           iVar31) + uVar33)) *
                             (int)(short)uVar47 +
                             (int)(short)(ushort)*(byte *)(*(int *)(&stack0x000001ac + iVar31) +
                                                          (uint)pbStack_4c[2]) *
                             (int)(short)(ushort)*(byte *)(*(int *)(&stack0x000001c4 + iVar31) +
                                                          uVar33) + 0x80;
                    bVar20 = *(byte *)(*(int *)(&stack0x000001a8 + iVar31) +
                                      (((uVar48 * 0x10000 >> 0x18) + (uVar48 & 0xffff)) * 0x10000 >>
                                      0x18));
                  }
                  uVar33 = uVar33 + 1;
                  pbStack_4c[2] = bVar20;
                  pbStack_4c = pbStack_4c + 3;
                  if (uVar49 == uVar33) goto LAB_0c320c46;
                }
                uVar33 = uVar33 + 1;
                *pbStack_4c = *(byte *)(*(int *)(&stack0x000001a0 + iVar31) + (uint)*pbStack_4c);
                pbStack_4c[1] = *(byte *)(*(int *)(&stack0x000001a0 + iVar31) + (uint)pbStack_4c[1])
                ;
                pbStack_4c[2] = *(byte *)(*(int *)(&stack0x000001a0 + iVar31) + (uint)pbStack_4c[2])
                ;
                pbStack_4c = pbStack_4c + 3;
              } while (uVar49 != uVar33);
            }
LAB_0c320c46:
            uVar48 = *(uint *)(&stack0x00000090 + iVar31) & 0xffffdf7f;
            *(uint *)(&stack0x00000090 + iVar31) = uVar48;
            goto LAB_0c3207ee;
          }
          if (uVar47 == 2) {
            uVar13 = FUN_0c31a040(*(undefined4 *)(&stack0x00000300 + iVar31));
            uVar12 = FUN_0c31a9b8(*(undefined4 *)(&stack0x00000300 + iVar31),
                                  *(undefined4 *)(&stack0x0000019c + iVar31));
          }
          else if (uVar47 == 3) {
            uVar13 = FUN_0c31a040(*(undefined4 *)(&stack0x00000174 + iVar31));
            uVar12 = FUN_0c31a9b8(*(undefined4 *)(&stack0x00000174 + iVar31),
                                  *(undefined4 *)(&stack0x0000019c + iVar31));
          }
          else {
            if (uVar47 != 1) {
              uVar13 = 0xc320f6d;
              puVar15 = (uint *)FUN_0c31bab8(iVar19,0x2cbf7220);
              *(char *)(iVar23 + 7) = (char)puVar15;
              *(short *)(&stack0x0000001c + iVar31) = (short)puVar15;
              (&stack0xfffffff0)[iVar31] = (char)puVar15;
              puVar35 = (uint *)puVar15[0x2a];
              if ((int)puVar35 << 0x13 < 0) {
                bVar8 = *(byte *)((int)puVar15 + 0x19);
                if (bVar8 == 3) {
                  if ((short)puVar15[0x5d] == 0) {
                    uVar12 = 2;
                  }
                  else {
                    uVar12 = 6;
                  }
                  *(byte *)(puVar15 + 6) = 8;
                  uVar33 = puVar15[0x5a];
                  ((byte *)((int)puVar15 + 0x16))[0] = 0;
                  ((byte *)((int)puVar15 + 0x16))[1] = 0;
                  *(byte *)((int)puVar15 + 0x19) = (byte)uVar12;
                  if (uVar33 != 0) {
                    if (-1 < (int)puVar35 << 0x18) goto LAB_0c321050;
LAB_0c321128:
                    bVar8 = 8;
                    goto LAB_0c320f8e;
                  }
                  uStack_60 = uVar47;
                  iStack_5c = iVar19;
                  puStack_58 = auStack_50;
                  uStack_54 = uVar13;
                  uVar55 = FUN_0c31bab8(puVar15,0x2cbf7240);
                  puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                  puStack_9c = (uint *)uVar55;
                  *(char *)((int)puStack_9c + 9) = (char)uVar55;
                  puStack_78 = &uStack_60;
                  uStack_7c = uVar49;
                  iStack_80 = iVar23;
                  uStack_84 = uVar12;
                  iVar31 = *(int *)((int)puStack_9c + 0x150);
                  if (iVar31 == 0) {
                    FUN_0c31bab8(puStack_9c,0x2cbf7264);
                    uVar55 = CONCAT44(puStack_a0,puStack_9c);
                    iVar31 = extraout_r1_01;
LAB_0c323a2a:
                    pbVar34 = (byte *)(iVar31 + (int)puVar35);
LAB_0c3233f6:
                    uVar49 = uVar49 & 0xff;
                    puVar53 = (undefined1 *)(iVar31 + (int)puVar35 * 2);
                    if (puVar35 == (uint *)0x0) {
LAB_0c322f26:
                      puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                      puStack_9c = (uint *)uVar55;
                      pbVar34 = (byte *)0x4;
                      uVar49 = 0x10;
                      uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                      *(undefined1 *)((int)puStack_a0 + 8) = 4;
                      *(undefined2 *)((int)puStack_a0 + 10) = 0x1002;
LAB_0c322f3a:
                      uVar49 = (int)puVar35 * (uVar49 >> 3);
                    }
                    else {
                      iVar19 = 1 - (int)puVar35;
LAB_0c321b96:
                      pbVar24 = pbVar34 + 1;
                      puVar15 = (uint *)0xff;
                      do {
                        pbVar24 = pbVar24 + -1;
                        if (uVar49 == *pbVar24) {
                          *puVar53 = 0;
                        }
                        else {
                          *puVar53 = 0xff;
                        }
                        puVar53[-1] = *pbVar24;
                        puVar53 = puVar53 + -2;
                      } while (pbVar24 != pbVar34 + iVar19);
LAB_0c321bbc:
                      puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                      puStack_9c = (uint *)uVar55;
                      uVar33 = (uint)*(byte *)((int)puStack_a0 + 9);
                      uVar47 = *(uint *)((int)puStack_9c + 0xa8);
LAB_0c321bc6:
                      puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                      pbVar34 = (byte *)0x2;
                      uVar49 = uVar33 << 1 & 0xff;
                      *(char *)((int)puStack_a0 + 0xb) = (char)(uVar33 << 1);
                      *(undefined1 *)((int)puStack_a0 + 10) = 2;
                      *(undefined1 *)((int)puStack_a0 + 8) = 4;
                      if (7 < uVar49) goto LAB_0c322f3a;
                      uVar49 = (int)puVar35 * uVar49 + 7 >> 3;
                    }
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    *(uint *)((int)puStack_a0 + 4) = uVar49;
joined_r0x0c321bf0:
                    if ((uVar47 & 0x40080) != 0x40000) goto LAB_0c321214;
                  }
                  else {
                    if ((*(uint *)((int)puStack_9c + 0xa4) & 0x4040) == 0x4000) {
                      uVar56 = FUN_0c31bab8(puStack_9c,0x2cbf7274);
                      uVar55 = CONCAT44(puStack_a0,puStack_9c);
                      goto LAB_0c3214a4;
                    }
                    uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                    pbVar34 = (byte *)(uVar47 << 0x13);
                    if ((int)pbVar34 < 0) {
                      pbVar34 = (byte *)(uint)*(ushort *)((int)puStack_9c + 0x174);
                      cVar2 = *(char *)(puStack_a0 + 2);
                      puVar35 = (uint *)*puStack_a0;
                      if (cVar2 == '\x03') {
                        bVar8 = *(byte *)((int)puStack_a0 + 9);
                        puVar15 = *(uint **)((int)puStack_9c + 0x168);
                        iVar19 = *(int *)((int)puStack_9c + 0x1dc);
                        if (bVar8 < 8) {
                          if (bVar8 == 2) {
                            pbVar24 = (byte *)(iVar31 + ((uint)((int)puVar35 + -1) >> 2) + 1);
                            uVar49 = (-(int)puVar35 & 3U) << 1;
                            if (puVar35 != (uint *)0x0) {
                              pbVar17 = (byte *)((int)puVar35 + iVar31 + 1);
                              do {
                                pbVar17 = pbVar17 + -1;
                                *pbVar17 = (byte)((int)(uint)*pbVar24 >> (uVar49 & 0xff)) & 3;
                                if (uVar49 == 6) {
                                  uVar49 = 0;
                                  pbVar24 = pbVar24 + -1;
                                }
                                else {
                                  uVar49 = uVar49 + 2;
                                }
                              } while (pbVar17 != (byte *)(iVar31 + 1));
                            }
                          }
                          else if (bVar8 == 4) {
                            pbVar24 = (byte *)(iVar31 + ((uint)((int)puVar35 + -1) >> 1) + 1);
                            uVar49 = ((uint)puVar35 & 1) << 2;
                            if (puVar35 != (uint *)0x0) {
                              pbVar17 = (byte *)((int)puVar35 + iVar31 + 1);
                              do {
                                pbVar17 = pbVar17 + -1;
                                *pbVar17 = (byte)((int)(uint)*pbVar24 >> (uVar49 & 0xff)) & 0xf;
                                if (uVar49 == 4) {
                                  uVar49 = 0;
                                  pbVar24 = pbVar24 + -1;
                                }
                                else {
                                  uVar49 = uVar49 + 4;
                                }
                              } while (pbVar17 != (byte *)(iVar31 + 1));
                            }
                          }
                          else if (bVar8 == 1) {
                            pbVar24 = (byte *)(iVar31 + ((uint)((int)puVar35 + -1) >> 3) + 1);
                            uVar49 = ~(uint)((int)puVar35 + 7) & 7;
                            if (puVar35 != (uint *)0x0) {
                              pbVar17 = (byte *)((int)puVar35 + iVar31 + 1);
                              do {
                                pbVar17 = pbVar17 + -1;
                                *pbVar17 = (byte)((int)(uint)*pbVar24 >> (uVar49 & 0xff)) & 1;
                                if (uVar49 == 7) {
                                  uVar49 = 0;
                                  pbVar24 = pbVar24 + -1;
                                }
                                else {
                                  uVar49 = uVar49 + 1;
                                }
                              } while (pbVar17 != (byte *)(iVar31 + 1));
                            }
                          }
                          puStack_a0[1] = (uint)puVar35;
                          *(undefined1 *)((int)puStack_a0 + 9) = 8;
                          *(undefined1 *)((int)puStack_a0 + 0xb) = 8;
                        }
                        else if (bVar8 != 8) goto LAB_0c321208;
                        pbVar24 = (byte *)(iVar31 + (int)puVar35);
                        if (pbVar34 == (byte *)0x0) goto LAB_0c323500;
                        if (puVar35 != (uint *)0x0) {
                          pbVar17 = pbVar24 + 1;
                          iVar31 = iVar31 + (int)puVar35 * 4 + -4;
                          do {
                            pbVar17 = pbVar17 + -1;
                            if ((byte *)(uint)*pbVar17 < pbVar34) {
                              bVar8 = ((byte *)(uint)*pbVar17)[iVar19];
                            }
                            else {
                              bVar8 = 0xff;
                            }
                            *(byte *)(iVar31 + 4) = bVar8;
                            *(byte *)(iVar31 + 3) = *(byte *)((int)puVar15 + (uint)*pbVar17 * 3 + 2)
                            ;
                            *(byte *)(iVar31 + 2) = *(byte *)((int)puVar15 + (uint)*pbVar17 * 3 + 1)
                            ;
                            *(byte *)(iVar31 + 1) = *(byte *)((int)puVar15 + (uint)*pbVar17 * 3);
                            iVar31 = iVar31 + -4;
                          } while (pbVar17 != pbVar24 + (1 - (int)puVar35));
                        }
                        uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                        puStack_a0[1] = (int)puVar35 * 4;
                        puStack_a0[2] = 0x20040806;
                      }
                      else {
                        if ((pbVar34 == (byte *)0x0) || (-1 < (int)(uVar47 << 6))) {
                          if (cVar2 == '\0') {
                            bVar8 = *(byte *)((int)puStack_a0 + 9);
                            if (7 < bVar8) goto LAB_0c321214;
                            if (bVar8 == 2) {
                              pbVar34 = (byte *)(iVar31 + ((uint)((int)puVar35 + -1) >> 2) + 1);
                              puVar15 = (uint *)((-(int)puVar35 & 3U) << 1);
                              if (puVar35 != (uint *)0x0) {
                                pbVar24 = (byte *)((int)puVar35 + iVar31 + 1);
                                do {
                                  pbVar24 = pbVar24 + -1;
                                  *pbVar24 = ((byte)((int)(uint)*pbVar34 >> ((uint)puVar15 & 0xff))
                                             & 3) * 'U';
                                  if (puVar15 == (uint *)0x6) {
                                    puVar15 = (uint *)0x0;
                                    pbVar34 = pbVar34 + -1;
                                  }
                                  else {
                                    puVar15 = (uint *)((int)puVar15 + 2);
                                  }
                                } while ((byte *)(iVar31 + 1) != pbVar24);
LAB_0c3211f8:
                                uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                              }
                            }
                            else if (bVar8 == 4) {
                              puVar15 = (uint *)(iVar31 + ((uint)((int)puVar35 + -1) >> 1) + 1);
                              pbVar34 = (byte *)(((uint)puVar35 & 1) << 2);
                              if (puVar35 != (uint *)0x0) {
                                pbVar24 = (byte *)((int)puVar35 + iVar31 + 1);
                                do {
                                  uVar49 = (int)(uint)(byte)*puVar15 >> (int)pbVar34 & 0xf;
                                  pbVar24 = pbVar24 + -1;
                                  *pbVar24 = (char)uVar49 + (char)(uVar49 << 4);
                                  if (pbVar34 == (byte *)0x0) {
                                    pbVar34 = (byte *)0x4;
                                  }
                                  else {
                                    pbVar34 = (byte *)0x0;
                                    puVar15 = (uint *)((int)puVar15 + -1);
                                  }
                                } while ((byte *)(iVar31 + 1) != pbVar24);
                                goto LAB_0c3211f8;
                              }
                            }
                            else if (bVar8 == 1) {
                              puVar15 = (uint *)(iVar31 + ((uint)((int)puVar35 + -1) >> 3) + 1);
                              pbVar34 = (byte *)(~(uint)((int)puVar35 + 7) & 7);
                              if (puVar35 != (uint *)0x0) {
                                pbVar24 = (byte *)((int)puVar35 + iVar31 + 1);
                                do {
                                  pbVar24 = pbVar24 + -1;
                                  *pbVar24 = (byte)((((int)(uint)(byte)*puVar15 >>
                                                     ((uint)pbVar34 & 0xff)) << 0x1f) >> 0x1f);
                                  if (pbVar34 == (byte *)0x7) {
                                    pbVar34 = (byte *)0x0;
                                    puVar15 = (uint *)((int)puVar15 + -1);
                                  }
                                  else {
                                    pbVar34 = pbVar34 + 1;
                                  }
                                } while ((byte *)(iVar31 + 1) != pbVar24);
                                goto LAB_0c3211f8;
                              }
                            }
                            puStack_a0[1] = (uint)puVar35;
                            *(undefined1 *)((int)puStack_a0 + 9) = 8;
                            *(undefined1 *)((int)puStack_a0 + 0xb) = 8;
                          }
                          goto LAB_0c321208;
                        }
                        if (cVar2 == '\0') {
                          uVar49 = (uint)*(ushort *)((int)puStack_9c + 0x1e8);
                          uVar33 = (uint)*(byte *)((int)puStack_a0 + 9);
                          if (uVar33 < 8) {
                            pbVar34 = (byte *)(iVar31 + (int)puVar35);
                            if (uVar33 == 2) {
                              uVar49 = (uVar49 & 3) * 0x55;
                              pbVar24 = (byte *)(iVar31 + ((uint)((int)puVar35 + -1) >> 2) + 1);
                              puVar15 = (uint *)((-(int)puVar35 & 3U) << 1);
                              if (puVar35 == (uint *)0x0) {
LAB_0c322f20:
                                *(undefined1 *)((int)puStack_a0 + 9) = 8;
                                goto LAB_0c322f26;
                              }
                              pbVar17 = pbVar34 + 1;
                              iVar19 = 1 - (int)puVar35;
                              do {
                                pbVar17 = pbVar17 + -1;
                                *pbVar17 = ((byte)((int)(uint)*pbVar24 >> ((uint)puVar15 & 0xff)) &
                                           3) * 'U';
                                if (puVar15 == (uint *)0x6) {
                                  puVar15 = (uint *)0x0;
                                  pbVar24 = pbVar24 + -1;
                                }
                                else {
                                  puVar15 = (uint *)((int)puVar15 + 2);
                                }
                              } while (pbVar17 != pbVar34 + iVar19);
                            }
                            else if (uVar33 == 4) {
                              uVar49 = (uVar49 & 0xf) * 0x11;
                              pbVar24 = (byte *)(iVar31 + ((uint)((int)puVar35 + -1) >> 1) + 1);
                              puVar15 = (uint *)(((uint)puVar35 & 1) << 2);
                              if (puVar35 == (uint *)0x0) goto LAB_0c322f20;
                              pbVar17 = pbVar34 + 1;
                              iVar19 = 1 - (int)puVar35;
                              do {
                                uVar47 = (int)(uint)*pbVar24 >> (int)puVar15 & 0xf;
                                pbVar17 = pbVar17 + -1;
                                *pbVar17 = (char)uVar47 + (char)(uVar47 << 4);
                                if (puVar15 == (uint *)0x0) {
                                  puVar15 = (uint *)0x4;
                                }
                                else {
                                  puVar15 = (uint *)0x0;
                                  pbVar24 = pbVar24 + -1;
                                }
                              } while (pbVar17 != pbVar34 + iVar19);
                            }
                            else {
                              if (uVar33 != 1) {
                                puStack_a0[1] = (uint)puVar35;
                                *(undefined1 *)((int)puStack_a0 + 9) = 8;
                                *(undefined1 *)((int)puStack_a0 + 0xb) = 8;
                                goto LAB_0c3233f6;
                              }
                              uVar49 = (uVar49 & 1) * 0xff;
                              pbVar24 = (byte *)(iVar31 + ((uint)((int)puVar35 + -1) >> 3) + 1);
                              puVar15 = (uint *)(~(uint)((int)puVar35 + 7) & 7);
                              if (puVar35 == (uint *)0x0) goto LAB_0c322f20;
                              pbVar17 = pbVar34 + 1;
                              iVar19 = 1 - (int)puVar35;
                              do {
                                pbVar17 = pbVar17 + -1;
                                *pbVar17 = (byte)((((int)(uint)*pbVar24 >> ((uint)puVar15 & 0xff))
                                                  << 0x1f) >> 0x1f);
                                if (puVar15 == (uint *)0x7) {
                                  puVar15 = (uint *)0x0;
                                  pbVar24 = pbVar24 + -1;
                                }
                                else {
                                  puVar15 = (uint *)((int)puVar15 + 1);
                                }
                              } while (pbVar17 != pbVar34 + iVar19);
                            }
                            puVar53 = (undefined1 *)(iVar31 + (int)puVar35 * 2);
                            puStack_a0[1] = (uint)puVar35;
                            *(undefined1 *)((int)puStack_a0 + 9) = 8;
                            *(undefined1 *)((int)puStack_a0 + 0xb) = 8;
                            goto LAB_0c321b96;
                          }
                          if (uVar33 == 8) goto LAB_0c323a2a;
                          if (uVar33 == 0x10) {
                            puVar15 = (uint *)(uint)(*(ushort *)((int)puStack_9c + 0x1e8) >> 8);
                            if (puVar35 == (uint *)0x0) {
                              pbVar34 = (byte *)0x4;
                              uVar49 = 0x20;
                              *(undefined1 *)(puStack_a0 + 2) = 4;
                              *(undefined2 *)((int)puStack_a0 + 10) = 0x2002;
                              goto LAB_0c322f3a;
                            }
                            iVar19 = puStack_a0[1] * 2 + -4 + iVar31;
                            puVar26 = (uint *)0x0;
                            iVar31 = iVar31 + puStack_a0[1] + -2;
                            do {
                              if (puVar15 == (uint *)(uint)*(byte *)(iVar31 + 1)) {
                                iVar23 = (uint)*(byte *)(iVar31 + 2) - (uVar49 & 0xff);
                                if (iVar23 != 0) {
                                  iVar23 = -1;
                                }
                                uVar40 = (undefined1)iVar23;
                              }
                              else {
                                uVar40 = 0xff;
                              }
                              *(undefined1 *)(iVar19 + 3) = uVar40;
                              *(undefined1 *)(iVar19 + 4) = uVar40;
                              puVar26 = (uint *)((int)puVar26 + 1);
                              *(undefined1 *)(iVar19 + 2) = *(undefined1 *)(iVar31 + 2);
                              *(undefined1 *)(iVar19 + 1) = *(undefined1 *)(iVar31 + 1);
                              iVar31 = iVar31 + -2;
                              iVar19 = iVar19 + -4;
                            } while (puVar26 != puVar35);
                            goto LAB_0c321bbc;
                          }
                          goto LAB_0c321bc6;
                        }
                        if (cVar2 != '\x02') goto LAB_0c321208;
                        uVar49 = (uint)*(byte *)((int)puStack_a0 + 9);
                        if (uVar49 == 8) {
                          iVar19 = puStack_a0[1];
                          puVar15 = (uint *)(uint)*(byte *)((int)puStack_9c + 0x1e4);
                          cVar2 = *(char *)((int)puStack_9c + 0x1e2);
                          bVar8 = *(byte *)((int)puStack_9c + 0x1e6);
                          if (puVar35 != (uint *)0x0) {
                            iVar23 = iVar31 + (int)puVar35 * 4 + -4;
                            iVar32 = iVar31 + iVar19 + -3;
                            do {
                              if ((*(char *)(iVar32 + 1) == cVar2) &&
                                 ((uint *)(uint)*(byte *)(iVar32 + 2) == puVar15)) {
                                iVar18 = (uint)*(byte *)(iVar32 + 3) - (uint)bVar8;
                                if (iVar18 != 0) {
                                  iVar18 = -1;
                                }
                                uVar40 = (undefined1)iVar18;
                              }
                              else {
                                uVar40 = 0xff;
                              }
                              *(undefined1 *)(iVar23 + 4) = uVar40;
                              iVar18 = iVar32 + -3;
                              *(undefined1 *)(iVar23 + 3) = *(undefined1 *)(iVar32 + 3);
                              *(undefined1 *)(iVar23 + 2) = *(undefined1 *)(iVar32 + 2);
                              *(undefined1 *)(iVar23 + 1) = *(undefined1 *)(iVar32 + 1);
                              iVar23 = iVar23 + -4;
                              iVar32 = iVar18;
                            } while (iVar18 != iVar31 + iVar19 + (int)puVar35 * -3 + -3);
                            goto LAB_0c323770;
                          }
LAB_0c3234d0:
                          uVar33 = uVar49 << 2 & 0xff;
                          *(char *)((int)puStack_a0 + 0xb) = (char)(uVar49 << 2);
                          *(undefined1 *)((int)puStack_a0 + 10) = 4;
                          *(undefined1 *)(puStack_a0 + 2) = 6;
LAB_0c3234e0:
                          uVar49 = (int)puVar35 * (uVar33 >> 3);
                        }
                        else {
                          if (uVar49 == 0x10) {
                            uVar10 = *(ushort *)((int)puStack_9c + 0x1e4);
                            puStack_a8 = (uint *)(uint)(*(ushort *)((int)puStack_9c + 0x1e6) >> 8);
                            puVar15 = (uint *)puStack_a0[1];
                            uStack_a4 = (uint)(*(ushort *)((int)puStack_9c + 0x1e2) >> 8);
                            uStack_b8 = (uint)(byte)*(ushort *)((int)puStack_9c + 0x1e2);
                            uStack_b4 = (uint)(uVar10 >> 8);
                            uStack_bc = (uint)(byte)*(ushort *)((int)puStack_9c + 0x1e6);
                            if (puVar35 == (uint *)0x0) goto LAB_0c3234d0;
                            puVar26 = (uint *)0x0;
                            pbVar34 = (byte *)((int)puVar15 + iVar31 + -6);
                            puVar42 = (ushort *)(iVar31 + (int)puVar35 * 8 + -1);
                            do {
                              puStack_ac = (uint *)(pbVar34[6] - uStack_bc);
                              if (puStack_ac != (uint *)0x0) {
                                puStack_ac = (uint *)0x1;
                              }
                              if (puStack_a8 != (uint *)(uint)pbVar34[5]) {
                                puStack_ac = (uint *)0x0;
                              }
                              puVar15 = (uint *)(uint)(uStack_a4 == pbVar34[1]);
                              if (uStack_b8 == pbVar34[2]) {
                                puVar28 = (uint *)0x0;
                                puVar37 = puVar15;
                              }
                              else {
                                puVar37 = (uint *)0x0;
                                puVar28 = puVar15;
                              }
                              if (uStack_a4 != pbVar34[1]) {
                                puVar28 = (uint *)0x1;
                              }
                              if (uStack_b4 == pbVar34[3]) {
                                puVar39 = (uint *)0x0;
                                puVar38 = puVar37;
                              }
                              else {
                                puVar38 = (uint *)0x0;
                                puVar39 = puVar37;
                              }
                              if ((byte)uVar10 == pbVar34[4]) {
                                puVar15 = (uint *)0x0;
                                puVar37 = puVar38;
                              }
                              else {
                                puVar37 = (uint *)0x0;
                                puVar15 = puVar38;
                              }
                              puVar38 = puVar37;
                              if (puStack_a8 == (uint *)(uint)pbVar34[5]) {
                                puVar38 = (uint *)0x0;
                              }
                              uVar49 = -((uint)puVar39 | (uint)puVar28 | (uint)puVar15 |
                                         (uint)puVar38 | (uint)puVar37 & (uint)puStack_ac) & 0xff;
                              *puVar42 = (ushort)uVar49 | (ushort)(uVar49 << 8);
                              puVar26 = (uint *)((int)puVar26 + 1);
                              *(byte *)((int)puVar42 + -1) = pbVar34[6];
                              *(byte *)(puVar42 + -1) = pbVar34[5];
                              *(byte *)((int)puVar42 + -3) = pbVar34[4];
                              *(byte *)(puVar42 + -2) = pbVar34[3];
                              *(byte *)((int)puVar42 + -5) = pbVar34[2];
                              *(byte *)(puVar42 + -3) = pbVar34[1];
                              pbVar34 = pbVar34 + -6;
                              puVar42 = puVar42 + -4;
                              puStack_b0 = puVar35;
                            } while (puVar26 != puVar35);
LAB_0c323770:
                            uVar49 = (uint)*(byte *)((int)puStack_a0 + 9);
                            uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                          }
                          uVar33 = uVar49 << 2 & 0xff;
                          *(char *)((int)puStack_a0 + 0xb) = (char)(uVar49 << 2);
                          *(undefined1 *)((int)puStack_a0 + 10) = 4;
                          *(undefined1 *)(puStack_a0 + 2) = 6;
                          if (7 < uVar33) goto LAB_0c3234e0;
                          uVar49 = (int)puVar35 * uVar33 + 7 >> 3;
                        }
                        pbVar34 = (byte *)0x4;
                        puStack_a0[1] = uVar49;
                      }
                      goto joined_r0x0c321bf0;
                    }
LAB_0c321208:
                    if (((uVar47 & 0x40080) != 0x40000) || ((*(byte *)(puStack_a0 + 2) & 0xfd) != 4)
                       ) goto LAB_0c321214;
                  }
                  puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                  puStack_9c = (uint *)uVar55;
                  puVar35 = puStack_9c;
                  FUN_0c3287d8(puStack_a0,*(int *)((int)puStack_9c + 0x150) + 1,0);
                  uVar55 = CONCAT44(puStack_a0,puStack_9c);
                  uVar47 = *(uint *)((int)puVar35 + 0xa8);
LAB_0c321214:
                  do {
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    puStack_9c = (uint *)uVar55;
                    puVar35 = puStack_9c;
                    if ((uVar47 & 0x600000) != 0) {
                      iVar31 = FUN_0c31fb6c(puStack_9c,puStack_a0,
                                            *(int *)((int)puStack_9c + 0x150) + 1);
                      puVar26 = puStack_9c;
                      uVar55 = CONCAT44(puStack_a0,puStack_9c);
                      if (iVar31 == 0) {
                        uVar47 = *(uint *)((int)puVar35 + 0xa8);
                      }
                      else {
                        uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                        *(undefined1 *)((int)puStack_9c + 0x274) = 1;
                        uVar49 = uVar47 & 0x600000;
                        if (uVar49 == 0x400000) {
                          FUN_0c31b824(puStack_9c,0x2cbf7288);
                          uVar47 = *(uint *)((int)puVar26 + 0xa8);
                          uVar49 = uVar47 & 0x600000;
                        }
                        uVar55 = CONCAT44(puStack_a0,puStack_9c);
                        if (uVar49 == 0x200000) {
                          bVar8 = FUN_0c31bab8(puStack_9c,0x2cbf7288);
                          uVar55 = CONCAT44(puStack_a0,puStack_9c);
                          pbVar34[10] = bVar8;
                          *(byte *)(extraout_r1 + 10) = bVar8;
                          goto LAB_0c321774;
                        }
                      }
                    }
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    puStack_9c = (uint *)uVar55;
                    puVar35 = puStack_9c;
                    if (((int)(uVar47 << 0x11) < 0) &&
                       (-1 < *(int *)((int)puStack_9c + 0xa0) << 0x14)) {
                      FUN_0c31f7d8(puStack_a0,*(int *)((int)puStack_9c + 0x150) + 1);
                      uVar55 = CONCAT44(puStack_a0,puStack_9c);
                      uVar47 = *(uint *)((int)puVar35 + 0xa8);
                      puVar35 = (uint *)(uVar47 << 0x18);
                      if (-1 < (int)puVar35) goto LAB_0c321228;
LAB_0c32159a:
                      puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                      puStack_9c = (uint *)uVar55;
                      puStack_a8 = (uint *)puStack_9c[0x70];
                      puVar26 = (uint *)puStack_9c[0x54];
                      uVar50 = puStack_9c[0x72];
                      uVar49 = puStack_9c[0x73];
                      puVar15 = (uint *)puStack_9c[0x6e];
                      uVar48 = puStack_9c[0x71];
                      uVar51 = puStack_9c[0x6f];
                      uVar14 = puStack_9c[0x6c];
                      puVar35 = (uint *)*puStack_a0;
                      puVar42 = (ushort *)((int)puVar26 + 1);
                      uVar33 = puStack_9c[0x29] & 0x2000;
                      uStack_a4 = uVar49;
                      switch(*(undefined1 *)(puStack_a0 + 2)) {
                      case 0:
                        switch(*(undefined1 *)((int)puStack_a0 + 9)) {
                        case 1:
                          if (puVar35 != (uint *)0x0) {
                            puVar26 = (uint *)0x0;
                            uVar49 = 7;
                            puVar15 = (uint *)(uint)(ushort)puStack_9c[0x7a];
                            do {
                              if ((uint *)((int)(uint)(byte)*puVar42 >> (uVar49 & 0xff) & 1U) ==
                                  puVar15) {
                                *(byte *)puVar42 =
                                     (byte)(0x7f7f >> (7 - uVar49 & 0xff)) & (byte)*puVar42 |
                                     (char)(short)puStack_9c[0x66] << (uVar49 & 0xff);
                              }
                              if (uVar49 == 0) {
                                uVar49 = 7;
                                puVar42 = (ushort *)((int)puVar42 + 1);
                              }
                              else {
                                uVar49 = uVar49 - 1;
                              }
                              puVar26 = (uint *)((int)puVar26 + 1);
                            } while (puVar35 != puVar26);
                            goto code_r0x0c3218da;
                          }
                          break;
                        case 2:
                          if (puVar15 == (uint *)0x0) {
                            if (puVar35 != (uint *)0x0) {
                              uVar47 = 6;
                              uVar49 = puStack_9c[0x7a];
                              puVar15 = (uint *)0x0;
                              do {
                                if (((int)(uint)(byte)*puVar42 >> (uVar47 & 0xff) & 3U) ==
                                    (uint)(ushort)uVar49) {
                                  *(byte *)puVar42 =
                                       (char)(short)puStack_9c[0x66] << (uVar47 & 0xff) |
                                       (byte)*puVar42 & (byte)(0x3f3f >> (6 - uVar47 & 0xff));
                                }
                                if (uVar47 == 0) {
                                  uVar47 = 6;
                                  puVar42 = (ushort *)((int)puVar42 + 1);
                                }
                                else {
                                  uVar47 = uVar47 - 2;
                                }
                                puVar15 = (uint *)((int)puVar15 + 1);
                              } while (puVar35 != puVar15);
                              goto code_r0x0c3218da;
                            }
                            break;
                          }
                          if (puVar35 == (uint *)0x0) break;
                          puVar26 = (uint *)0x0;
                          uVar47 = 6;
                          uVar49 = puStack_9c[0x7a];
                          do {
                            uVar33 = (int)(uint)(byte)*puVar42 >> (uVar47 & 0xff) & 3;
                            if (uVar33 == (ushort)uVar49) {
                              bVar8 = (char)(short)puStack_9c[0x66] << (uVar47 & 0xff);
                            }
                            else {
                              bVar8 = (*(byte *)((int)puVar15 + uVar33 * 0x55) >> 6) <<
                                      (uVar47 & 0xff);
                            }
                            *(byte *)puVar42 =
                                 bVar8 | (byte)(0x3f3f >> (6 - uVar47 & 0xff)) & (byte)*puVar42;
                            if (uVar47 == 0) {
                              uVar47 = 6;
                              puVar42 = (ushort *)((int)puVar42 + 1);
                            }
                            else {
                              uVar47 = uVar47 - 2;
                            }
                            puVar26 = (uint *)((int)puVar26 + 1);
                          } while (puVar35 != puVar26);
code_r0x0c3218da:
                          uVar47 = puStack_9c[0x2a];
                          if ((uVar47 & 0x602000) == 0x2000) {
                            if (-1 < (int)(uVar47 << 0x18)) goto LAB_0c3218f2;
                            goto code_r0x0c321f66;
                          }
                          goto FUN_0c321f78;
                        case 4:
                          if (puVar15 == (uint *)0x0) {
                            if (puVar35 != (uint *)0x0) {
                              uVar47 = 4;
                              uVar49 = puStack_9c[0x7a];
                              puVar15 = (uint *)0x0;
                              do {
                                if (((int)(uint)(byte)*puVar42 >> (uVar47 & 0xff) & 0xfU) ==
                                    (uint)(ushort)uVar49) {
                                  *(byte *)puVar42 =
                                       (byte)(0xf0f >> (4 - uVar47 & 0xff)) & (byte)*puVar42 |
                                       (char)(short)puStack_9c[0x66] << (uVar47 & 0xff);
                                }
                                if (uVar47 == 0) {
                                  uVar47 = 4;
                                  puVar42 = (ushort *)((int)puVar42 + 1);
                                }
                                else {
                                  uVar47 = uVar47 - 4;
                                }
                                puVar15 = (uint *)((int)puVar15 + 1);
                              } while (puVar35 != puVar15);
                              goto code_r0x0c3218da;
                            }
                          }
                          else if (puVar35 != (uint *)0x0) {
                            puVar26 = (uint *)0x0;
                            uVar47 = 4;
                            uVar49 = puStack_9c[0x7a];
                            do {
                              uVar33 = (int)(uint)(byte)*puVar42 >> (uVar47 & 0xff) & 0xf;
                              if (uVar33 == (ushort)uVar49) {
                                uVar33 = (uint)(ushort)puStack_9c[0x66];
                              }
                              else {
                                uVar33 = (uint)(*(byte *)((int)puVar15 + uVar33 * 0x11) >> 4);
                              }
                              *(byte *)puVar42 =
                                   (byte)(uVar33 << (uVar47 & 0xff)) |
                                   (byte)(0xf0f >> (4 - uVar47 & 0xff)) & (byte)*puVar42;
                              if (uVar47 == 0) {
                                uVar47 = 4;
                                puVar42 = (ushort *)((int)puVar42 + 1);
                              }
                              else {
                                uVar47 = uVar47 - 4;
                              }
                              puVar26 = (uint *)((int)puVar26 + 1);
                            } while (puVar35 != puVar26);
                            goto code_r0x0c3218da;
                          }
                          break;
                        case 8:
                          if (puVar15 == (uint *)0x0) {
                            if (puVar35 != (uint *)0x0) {
                              puVar35 = (uint *)((int)puVar35 + (int)puVar26);
                              uVar49 = puStack_9c[0x7a];
                              do {
                                puVar26 = (uint *)((int)puVar26 + 1);
                                if ((ushort)*(byte *)puVar26 == (ushort)uVar49) {
                                  *(byte *)puVar26 = (byte)(short)puStack_9c[0x66];
                                }
                              } while (puVar26 != puVar35);
                              goto code_r0x0c3218da;
                            }
                          }
                          else if (puVar35 != (uint *)0x0) {
                            puVar35 = (uint *)((int)puVar35 + (int)puVar26);
                            uVar49 = puStack_9c[0x7a];
                            do {
                              while( true ) {
                                puVar26 = (uint *)((int)puVar26 + 1);
                                if ((uint)*(byte *)puVar26 == (uint)(ushort)uVar49) break;
                                *(byte *)puVar26 = *(byte *)((int)puVar15 + (uint)*(byte *)puVar26);
                                if (puVar35 == puVar26) goto code_r0x0c3218da;
                              }
                              *(byte *)puVar26 = (byte)(short)puStack_9c[0x66];
                            } while (puVar35 != puVar26);
                            goto code_r0x0c3218da;
                          }
                          break;
                        case 0x10:
                          if (uVar51 == 0) {
                            if (puVar35 != (uint *)0x0) {
                              puVar15 = (uint *)(uint)(ushort)puStack_9c[0x7a];
                              puVar26 = (uint *)0x0;
                              puVar52 = puVar42;
                              do {
                                if ((uint *)((*puVar52 & 0xff) << 8 | (uint)(*puVar52 >> 8)) ==
                                    puVar15) {
                                  uVar49 = puStack_9c[0x66];
                                  *(byte *)(puVar42 + (int)puVar26) =
                                       (byte)((ushort)(short)uVar49 >> 8);
                                  *(byte *)((int)puVar52 + 1) = (byte)(short)uVar49;
                                }
                                puVar26 = (uint *)((int)puVar26 + 1);
                                puVar52 = puVar52 + 1;
                              } while (puVar35 != puVar26);
                              goto code_r0x0c3218da;
                            }
                          }
                          else if (puVar35 != (uint *)0x0) {
                            pbVar34 = (byte *)((int)puVar26 + 3);
                            puVar26 = (uint *)0x0;
                            uVar49 = puStack_9c[0x7a];
                            do {
                              if (((*(ushort *)(pbVar34 + -2) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar34 + -2) >> 8)) == (uint)(ushort)uVar49) {
                                uVar9 = (undefined2)puStack_9c[0x66];
                              }
                              else {
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar51 + ((int)(uint)pbVar34[-1] >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uint)pbVar34[-2] * 2);
                              }
                              puVar26 = (uint *)((int)puVar26 + 1);
                              pbVar34[-1] = (byte)uVar9;
                              pbVar34[-2] = (byte)((ushort)uVar9 >> 8);
                              pbVar34 = pbVar34 + 2;
                            } while (puVar35 != puVar26);
                            goto code_r0x0c3218da;
                          }
                        }
                        break;
                      case 2:
                        if (*(char *)((int)puStack_a0 + 9) == '\b') {
                          if (puVar15 == (uint *)0x0) {
                            if (puVar35 != (uint *)0x0) {
                              uVar10 = *(ushort *)((int)puStack_9c + 0x1e2);
                              puVar28 = (uint *)((int)puVar26 + (int)puVar35 * 3);
                              do {
                                puVar35 = (uint *)(uint)*(byte *)((int)puVar26 + 1);
                                if (((puVar35 == (uint *)(uint)uVar10) &&
                                    (puVar35 = (uint *)(uint)(ushort)puStack_9c[0x79],
                                    (uint *)(uint)*(byte *)((int)puVar26 + 2) == puVar35)) &&
                                   (puVar35 = (uint *)(uint)*(ushort *)((int)puStack_9c + 0x1e6),
                                   (uint *)(uint)*(byte *)((int)puVar26 + 3) == puVar35)) {
                                  *(byte *)((int)puVar26 + 1) =
                                       (byte)*(undefined2 *)((int)puStack_9c + 0x192);
                                  *(byte *)((int)puVar26 + 2) = (byte)(short)puStack_9c[0x65];
                                  puVar35 = (uint *)(uint)*(ushort *)((int)puStack_9c + 0x196);
                                  *(byte *)((int)puVar26 + 3) =
                                       (byte)*(ushort *)((int)puStack_9c + 0x196);
                                }
                                puVar26 = (uint *)((int)puVar26 + 3);
                              } while (puVar26 != puVar28);
                              goto code_r0x0c3218da;
                            }
                          }
                          else if (puVar35 != (uint *)0x0) {
                            uVar10 = *(ushort *)((int)puStack_9c + 0x1e2);
                            puVar28 = (uint *)((int)puVar26 + (int)puVar35 * 3);
                            do {
                              if ((((uint)*(byte *)((int)puVar26 + 1) == (uint)uVar10) &&
                                  ((uint)(ushort)puStack_9c[0x79] ==
                                   (uint)*(byte *)((int)puVar26 + 2))) &&
                                 ((uint)*(ushort *)((int)puStack_9c + 0x1e6) ==
                                  (uint)*(byte *)((int)puVar26 + 3))) {
                                *(byte *)((int)puVar26 + 1) =
                                     (byte)*(undefined2 *)((int)puStack_9c + 0x192);
                                *(byte *)((int)puVar26 + 2) = (byte)(short)puStack_9c[0x65];
                                bVar8 = *(byte *)((int)puStack_9c + 0x196);
                              }
                              else {
                                *(byte *)((int)puVar26 + 1) =
                                     *(byte *)((int)puVar15 + (uint)*(byte *)((int)puVar26 + 1));
                                *(byte *)((int)puVar26 + 2) =
                                     *(byte *)((int)puVar15 + (uint)*(byte *)((int)puVar26 + 2));
                                bVar8 = *(byte *)((int)puVar15 + (uint)*(byte *)((int)puVar26 + 3));
                              }
                              puVar35 = (uint *)(uint)bVar8;
                              puVar26 = (uint *)((int)puVar26 + 3);
                              *(byte *)puVar26 = bVar8;
                            } while (puVar28 != puVar26);
                            goto code_r0x0c3218da;
                          }
                        }
                        else if (uVar51 == 0) {
                          if (puVar35 != (uint *)0x0) {
                            puVar15 = (uint *)(uint)*(ushort *)((int)puStack_9c + 0x1e2);
                            puVar26 = (uint *)0x0;
                            do {
                              if ((((uint *)((*puVar42 & 0xff) << 8 | (uint)(*puVar42 >> 8)) ==
                                    puVar15) &&
                                  (((puVar42[1] & 0xff) << 8 | (uint)(puVar42[1] >> 8)) ==
                                   (uint)(ushort)puStack_9c[0x79])) &&
                                 (((puVar42[2] & 0xff) << 8 | (uint)(puVar42[2] >> 8)) ==
                                  (uint)*(ushort *)((int)puStack_9c + 0x1e6))) {
                                uVar9 = *(undefined2 *)((int)puStack_9c + 0x192);
                                *(byte *)((int)puVar42 + 1) = (byte)uVar9;
                                *(byte *)puVar42 = (byte)((ushort)uVar9 >> 8);
                                uVar49 = puStack_9c[0x65];
                                *(byte *)((int)puVar42 + 3) = (byte)(short)uVar49;
                                *(byte *)(puVar42 + 1) = (byte)((ushort)(short)uVar49 >> 8);
                                uVar9 = *(undefined2 *)((int)puStack_9c + 0x196);
                                *(byte *)((int)puVar42 + 5) = (byte)uVar9;
                                *(byte *)(puVar42 + 2) = (byte)((ushort)uVar9 >> 8);
                              }
                              puVar26 = (uint *)((int)puVar26 + 1);
                              puVar42 = puVar42 + 3;
                            } while (puVar35 != puVar26);
                            goto code_r0x0c3218da;
                          }
                        }
                        else if (puVar35 != (uint *)0x0) {
                          pbVar34 = (byte *)((int)puVar26 + 7);
                          puVar26 = (uint *)0x0;
                          puStack_a8 = (uint *)(uint)*(ushort *)((int)puStack_9c + 0x1e2);
                          do {
                            uVar10 = *(ushort *)(pbVar34 + -4);
                            puVar15 = (uint *)(uint)pbVar34[-4];
                            if ((((uint *)((*(ushort *)(pbVar34 + -6) & 0xff) << 8 |
                                          (uint)(*(ushort *)(pbVar34 + -6) >> 8)) == puStack_a8) &&
                                (((uVar10 & 0xff) << 8 | (uint)(uVar10 >> 8)) ==
                                 (uint)(ushort)puStack_9c[0x79])) &&
                               (((*(ushort *)(pbVar34 + -2) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar34 + -2) >> 8)) ==
                                (uint)*(ushort *)((int)puStack_9c + 0x1e6))) {
                              uVar9 = *(undefined2 *)((int)puStack_9c + 0x192);
                              pbVar34[-5] = (byte)uVar9;
                              pbVar34[-6] = (byte)((ushort)uVar9 >> 8);
                              uVar49 = puStack_9c[0x65];
                              pbVar34[-3] = (byte)(short)uVar49;
                              pbVar34[-4] = (byte)((ushort)(short)uVar49 >> 8);
                              bVar6 = (byte)((ushort)*(undefined2 *)((int)puStack_9c + 0x196) >> 8);
                              bVar8 = (byte)*(undefined2 *)((int)puStack_9c + 0x196);
                            }
                            else {
                              uVar9 = *(undefined2 *)
                                       (*(int *)(uVar51 + ((int)(uint)pbVar34[-5] >> (uVar14 & 0xff)
                                                          ) * 4) + (uint)pbVar34[-6] * 2);
                              pbVar34[-5] = (byte)uVar9;
                              pbVar34[-6] = (byte)((ushort)uVar9 >> 8);
                              uVar9 = *(undefined2 *)
                                       (*(int *)(uVar51 + ((int)(uint)pbVar34[-3] >> (uVar14 & 0xff)
                                                          ) * 4) + (int)puVar15 * 2);
                              pbVar34[-3] = (byte)uVar9;
                              pbVar34[-4] = (byte)((ushort)uVar9 >> 8);
                              uVar9 = *(undefined2 *)
                                       (*(int *)(uVar51 + ((int)(uint)pbVar34[-1] >> (uVar14 & 0xff)
                                                          ) * 4) + (uint)pbVar34[-2] * 2);
                              bVar6 = (byte)((ushort)uVar9 >> 8);
                              bVar8 = (byte)uVar9;
                            }
                            pbVar34[-1] = bVar8;
                            puVar26 = (uint *)((int)puVar26 + 1);
                            pbVar34[-2] = bVar6;
                            pbVar34 = pbVar34 + 6;
                            puStack_ac = puVar35;
                            uStack_a4 = (uint)uVar10;
                          } while (puVar35 != puVar26);
                          goto code_r0x0c3218da;
                        }
                        break;
                      case 4:
                        if (*(char *)((int)puStack_a0 + 9) == '\b') {
                          if (((uVar48 == 0) || (puStack_a8 == (uint *)0x0)) ||
                             (puVar15 == (uint *)0x0)) {
                            if (puVar35 != (uint *)0x0) {
                              puVar28 = (uint *)0x0;
                              pbVar34 = (byte *)((int)puVar26 + 3);
                              do {
                                uVar49 = (uint)pbVar34[-1];
                                if (uVar49 == 0) {
                                  pbVar34[-2] = (byte)(short)puStack_9c[0x66];
                                }
                                else if (uVar49 != 0xff) {
                                  uVar49 = (int)(short)puStack_9c[0x66] * (0xff - uVar49) +
                                           (int)(short)(ushort)pbVar34[-2] *
                                           (int)(short)(ushort)pbVar34[-1] + 0x80;
                                  pbVar34[-2] = (byte)((uVar49 * 0x10000 >> 0x18) +
                                                       (uVar49 & 0xffff) >> 8);
                                }
                                puVar28 = (uint *)((int)puVar28 + 1);
                                pbVar34 = pbVar34 + 2;
                              } while (puVar35 != puVar28);
                              goto code_r0x0c3218da;
                            }
                          }
                          else if (puVar35 != (uint *)0x0) {
                            if (uVar33 == 0) {
                              pbVar34 = (byte *)((int)puVar26 + 3);
                              puVar26 = (uint *)0x0;
                              do {
                                uVar49 = (uint)pbVar34[-1];
                                if (uVar49 == 0xff) {
                                  bVar8 = *(byte *)((int)puVar15 + (uint)pbVar34[-2]);
                                }
                                else if (uVar49 == 0) {
                                  bVar8 = (byte)puStack_9c[0x66];
                                }
                                else {
                                  uVar49 = *(byte *)(uVar48 + pbVar34[-2]) * uVar49 +
                                           (int)*(short *)((int)puStack_9c + 0x1a2) *
                                           (int)(short)(0xff - (ushort)pbVar34[-1]) + 0x80;
                                  bVar8 = *(byte *)((int)puStack_a8 +
                                                   (((uVar49 * 0x10000 >> 0x18) + (uVar49 & 0xffff))
                                                    * 0x10000 >> 0x18));
                                }
                                puVar26 = (uint *)((int)puVar26 + 1);
                                pbVar34[-2] = bVar8;
                                pbVar34 = pbVar34 + 2;
                              } while (puVar35 != puVar26);
                            }
                            else {
                              pbVar34 = (byte *)((int)puVar26 + 3);
                              puVar26 = (uint *)0x0;
                              do {
                                uVar49 = (uint)pbVar34[-1];
                                if (uVar49 == 0xff) {
                                  bVar8 = *(byte *)((int)puVar15 + (uint)pbVar34[-2]);
                                }
                                else if (uVar49 == 0) {
                                  bVar8 = (byte)puStack_9c[0x66];
                                }
                                else {
                                  uVar49 = *(byte *)(uVar48 + pbVar34[-2]) * uVar49 +
                                           (int)*(short *)((int)puStack_9c + 0x1a2) *
                                           (int)(short)(0xff - (ushort)pbVar34[-1]) + 0x80;
                                  bVar8 = (byte)((uVar49 * 0x10000 >> 0x18) + (uVar49 & 0xffff) >> 8
                                                );
                                }
                                puVar26 = (uint *)((int)puVar26 + 1);
                                pbVar34[-2] = bVar8;
                                pbVar34 = pbVar34 + 2;
                              } while (puVar35 != puVar26);
                            }
                            goto code_r0x0c3218da;
                          }
                        }
                        else if (((uVar51 == 0) || (uVar50 == 0)) || (uVar49 == 0)) {
                          if (puVar35 != (uint *)0x0) {
                            puVar28 = (uint *)0x0;
                            puVar15 = (uint *)0xffff;
                            pbVar34 = (byte *)((int)puVar26 + 5);
                            do {
                              uVar49 = (uint)*(ushort *)(pbVar34 + -2);
                              if (uVar49 == 0) {
                                uVar49 = puStack_9c[0x66];
                                pbVar34[-3] = (byte)(short)uVar49;
                                pbVar34[-4] = (byte)((ushort)(short)uVar49 >> 8);
                              }
                              else if (uVar49 != 0xffff) {
                                uVar49 = (uVar49 & 0xff) << 8 |
                                         (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                                uVar49 = (0xffff - uVar49) * (uint)(ushort)puStack_9c[0x66] +
                                         uVar49 * ((*(ushort *)(pbVar34 + -4) & 0xff) << 8 |
                                                  (uint)(*(ushort *)(pbVar34 + -4) >> 8)) + 0x8000;
                                iVar31 = uVar49 + (uVar49 >> 0x10);
                                pbVar34[-3] = (byte)((uint)iVar31 >> 0x10);
                                pbVar34[-4] = (byte)((uint)iVar31 >> 0x18);
                              }
                              puVar28 = (uint *)((int)puVar28 + 1);
                              pbVar34 = pbVar34 + 4;
                            } while (puVar35 != puVar28);
                            goto code_r0x0c3218da;
                          }
                        }
                        else if (puVar35 != (uint *)0x0) {
                          pbVar34 = (byte *)((int)puVar26 + 5);
                          if (uVar33 == 0) {
                            puVar15 = (uint *)0xffff;
                            puVar26 = (uint *)0x0;
                            do {
                              uVar47 = (uint)*(ushort *)(pbVar34 + -2);
                              if (uVar47 == 0xffff) {
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar51 + ((int)(uint)pbVar34[-3] >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uint)pbVar34[-4] * 2);
                                bVar6 = (byte)((ushort)uVar9 >> 8);
                                bVar8 = (byte)uVar9;
                              }
                              else if (uVar47 == 0) {
                                bVar6 = (byte)((ushort)(short)puStack_9c[0x66] >> 8);
                                bVar8 = (byte)(short)puStack_9c[0x66];
                              }
                              else {
                                uVar47 = (uVar47 & 0xff) << 8 |
                                         (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                                uVar47 = uVar47 * *(ushort *)
                                                   (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >>
                                                                      (uVar14 & 0xff)) * 4) +
                                                   (uint)pbVar34[-4] * 2) +
                                         (0xffff - uVar47) *
                                         (uint)*(ushort *)((int)puStack_9c + 0x1a2) + 0x8000;
                                uVar47 = uVar47 + (uVar47 >> 0x10);
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar50 + ((int)(uVar47 * 0x100 >> 0x18) >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uVar47 >> 0x18) * 2);
                                bVar6 = (byte)((ushort)uVar9 >> 8);
                                bVar8 = (byte)uVar9;
                              }
                              puVar26 = (uint *)((int)puVar26 + 1);
                              pbVar34[-4] = bVar6;
                              pbVar34[-3] = bVar8;
                              pbVar34 = pbVar34 + 4;
                            } while (puVar35 != puVar26);
                          }
                          else {
                            puVar26 = (uint *)0x0;
                            do {
                              uVar47 = (uint)*(ushort *)(pbVar34 + -2);
                              if (uVar47 == 0xffff) {
                                uVar10 = *(ushort *)
                                          (*(int *)(uVar51 + ((int)(uint)pbVar34[-3] >>
                                                             (uVar14 & 0xff)) * 4) +
                                          (uint)pbVar34[-4] * 2);
                                puVar15 = (uint *)(uint)(uVar10 >> 8);
                                bVar8 = (byte)uVar10;
                              }
                              else if (uVar47 == 0) {
                                puVar15 = (uint *)(uint)(ushort)((ushort)puStack_9c[0x66] >> 8);
                                bVar8 = (byte)(ushort)puStack_9c[0x66];
                              }
                              else {
                                uVar47 = (uVar47 & 0xff) << 8 |
                                         (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                                uVar47 = uVar47 * *(ushort *)
                                                   (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >>
                                                                      (uVar14 & 0xff)) * 4) +
                                                   (uint)pbVar34[-4] * 2) +
                                         (0xffff - uVar47) *
                                         (uint)*(ushort *)((int)puStack_9c + 0x1a2) + 0x8000;
                                uVar47 = uVar47 + (uVar47 >> 0x10);
                                puVar15 = (uint *)(uVar47 >> 0x18);
                                bVar8 = (byte)(uVar47 >> 0x10);
                              }
                              puVar26 = (uint *)((int)puVar26 + 1);
                              pbVar34[-4] = (byte)puVar15;
                              pbVar34[-3] = bVar8;
                              pbVar34 = pbVar34 + 4;
                            } while (puVar35 != puVar26);
                          }
                          goto code_r0x0c3218da;
                        }
                        break;
                      case 6:
                        if (*(char *)((int)puStack_a0 + 9) == '\b') {
                          if (((uVar48 == 0) || (puStack_a8 == (uint *)0x0)) ||
                             (puVar15 == (uint *)0x0)) {
                            if (puVar35 != (uint *)0x0) {
                              puVar28 = (uint *)0x0;
                              pbVar34 = (byte *)((int)puVar26 + 5);
                              do {
                                bVar8 = pbVar34[-1];
                                if (bVar8 == 0) {
                                  pbVar34[-4] = (byte)*(undefined2 *)((int)puStack_9c + 0x192);
                                  pbVar34[-3] = (byte)(short)puStack_9c[0x65];
                                  pbVar34[-2] = (byte)*(undefined2 *)((int)puStack_9c + 0x196);
                                }
                                else if (bVar8 != 0xff) {
                                  sVar21 = 0xff - (ushort)bVar8;
                                  uVar33 = (int)*(short *)((int)puStack_9c + 0x192) * (int)sVar21 +
                                           (int)(short)(ushort)pbVar34[-4] *
                                           (int)(short)(ushort)bVar8 + 0x80;
                                  uVar47 = (int)(short)puStack_9c[0x65] * (int)sVar21 +
                                           (int)(short)(ushort)pbVar34[-3] *
                                           (int)(short)(ushort)bVar8 + 0x80;
                                  uVar49 = (int)*(short *)((int)puStack_9c + 0x196) * (int)sVar21 +
                                           (int)(short)(ushort)pbVar34[-2] *
                                           (int)(short)(ushort)bVar8 + 0x80;
                                  puVar15 = (uint *)(uVar33 * 0x10000 >> 0x18);
                                  pbVar34[-4] = (byte)((uint)((int)puVar15 + (uVar33 & 0xffff)) >> 8
                                                      );
                                  pbVar34[-3] = (byte)((uVar47 * 0x10000 >> 0x18) +
                                                       (uVar47 & 0xffff) >> 8);
                                  pbVar34[-2] = (byte)((uVar49 * 0x10000 >> 0x18) +
                                                       (uVar49 & 0xffff) >> 8);
                                }
                                puVar28 = (uint *)((int)puVar28 + 1);
                                pbVar34 = pbVar34 + 4;
                              } while (puVar35 != puVar28);
                              goto code_r0x0c3218da;
                            }
                          }
                          else if (puVar35 != (uint *)0x0) {
                            if (uVar33 == 0) {
                              pbVar34 = (byte *)((int)puVar26 + 5);
                              puVar26 = (uint *)0x0;
                              do {
                                uVar49 = (uint)pbVar34[-1];
                                if (uVar49 == 0xff) {
                                  pbVar34[-4] = *(byte *)((int)puVar15 + (uint)pbVar34[-4]);
                                  pbVar34[-3] = *(byte *)((int)puVar15 + (uint)pbVar34[-3]);
                                  bVar8 = *(byte *)((int)puVar15 + (uint)pbVar34[-2]);
                                }
                                else if (uVar49 == 0) {
                                  pbVar34[-4] = (byte)*(undefined2 *)((int)puStack_9c + 0x192);
                                  pbVar34[-3] = (byte)(short)puStack_9c[0x65];
                                  bVar8 = *(byte *)((int)puStack_9c + 0x196);
                                }
                                else {
                                  sVar5 = 0xff - (ushort)pbVar34[-1];
                                  uVar47 = *(byte *)(uVar48 + pbVar34[-4]) * uVar49 +
                                           (int)(short)puStack_9c[0x67] * (int)sVar5 + 0x80;
                                  sVar21 = *(short *)((int)puStack_9c + 0x19e);
                                  pbVar34[-4] = *(byte *)((int)puStack_a8 +
                                                         (((uVar47 * 0x10000 >> 0x18) +
                                                          (uVar47 & 0xffff)) * 0x10000 >> 0x18));
                                  uVar33 = *(byte *)(uVar48 + pbVar34[-3]) * uVar49 +
                                           (int)sVar21 * (int)sVar5 + 0x80;
                                  uVar47 = puStack_9c[0x68];
                                  pbVar34[-3] = *(byte *)((int)puStack_a8 +
                                                         (((uVar33 * 0x10000 >> 0x18) +
                                                          (uVar33 & 0xffff)) * 0x10000 >> 0x18));
                                  uVar49 = *(byte *)(uVar48 + pbVar34[-2]) * uVar49 +
                                           (int)(short)uVar47 * (int)sVar5 + 0x80;
                                  bVar8 = *(byte *)((int)puStack_a8 +
                                                   (((uVar49 * 0x10000 >> 0x18) + (uVar49 & 0xffff))
                                                    * 0x10000 >> 0x18));
                                }
                                puVar26 = (uint *)((int)puVar26 + 1);
                                pbVar34[-2] = bVar8;
                                pbVar34 = pbVar34 + 4;
                              } while (puVar35 != puVar26);
                            }
                            else {
                              pbVar34 = (byte *)((int)puVar26 + 5);
                              puVar26 = (uint *)0x0;
                              do {
                                uVar49 = (uint)pbVar34[-1];
                                if (uVar49 == 0xff) {
                                  pbVar34[-4] = *(byte *)((int)puVar15 + (uint)pbVar34[-4]);
                                  pbVar34[-3] = *(byte *)((int)puVar15 + (uint)pbVar34[-3]);
                                  bVar8 = *(byte *)((int)puVar15 + (uint)pbVar34[-2]);
                                }
                                else if (uVar49 == 0) {
                                  pbVar34[-4] = (byte)*(undefined2 *)((int)puStack_9c + 0x192);
                                  pbVar34[-3] = (byte)(short)puStack_9c[0x65];
                                  bVar8 = *(byte *)((int)puStack_9c + 0x196);
                                }
                                else {
                                  sVar5 = 0xff - (ushort)pbVar34[-1];
                                  uVar47 = *(byte *)(uVar48 + pbVar34[-4]) * uVar49 +
                                           (int)(short)puStack_9c[0x67] * (int)sVar5 + 0x80;
                                  sVar21 = *(short *)((int)puStack_9c + 0x19e);
                                  pbVar34[-4] = (byte)((uVar47 * 0x10000 >> 0x18) +
                                                       (uVar47 & 0xffff) >> 8);
                                  uVar33 = *(byte *)(uVar48 + pbVar34[-3]) * uVar49 +
                                           (int)sVar21 * (int)sVar5 + 0x80;
                                  uVar47 = puStack_9c[0x68];
                                  pbVar34[-3] = (byte)((uVar33 * 0x10000 >> 0x18) +
                                                       (uVar33 & 0xffff) >> 8);
                                  uVar49 = *(byte *)(uVar48 + pbVar34[-2]) * uVar49 +
                                           (int)(short)uVar47 * (int)sVar5 + 0x80;
                                  bVar8 = (byte)((uVar49 * 0x10000 >> 0x18) + (uVar49 & 0xffff) >> 8
                                                );
                                }
                                puVar26 = (uint *)((int)puVar26 + 1);
                                pbVar34[-2] = bVar8;
                                pbVar34 = pbVar34 + 4;
                              } while (puVar35 != puVar26);
                            }
                            goto code_r0x0c3218da;
                          }
                        }
                        else if (((uVar51 == 0) || (uVar50 == 0)) || (uVar49 == 0)) {
                          if (puVar35 != (uint *)0x0) {
                            puVar28 = (uint *)0x0;
                            puVar15 = (uint *)0xffff;
                            pbVar34 = (byte *)((int)puVar26 + 9);
                            do {
                              uVar49 = (uint)*(ushort *)(pbVar34 + -2);
                              if (uVar49 == 0) {
                                uVar9 = *(undefined2 *)((int)puStack_9c + 0x192);
                                pbVar34[-7] = (byte)uVar9;
                                pbVar34[-8] = (byte)((ushort)uVar9 >> 8);
                                uVar49 = puStack_9c[0x65];
                                pbVar34[-5] = (byte)(short)uVar49;
                                pbVar34[-6] = (byte)((ushort)(short)uVar49 >> 8);
                                uVar9 = *(undefined2 *)((int)puStack_9c + 0x196);
                                pbVar34[-3] = (byte)uVar9;
                                pbVar34[-4] = (byte)((ushort)uVar9 >> 8);
                              }
                              else if (uVar49 != 0xffff) {
                                uVar49 = (uVar49 & 0xff) << 8 |
                                         (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                                iVar31 = 0xffff - uVar49;
                                uVar47 = iVar31 * (uint)*(ushort *)((int)puStack_9c + 0x192) +
                                         uVar49 * ((*(ushort *)(pbVar34 + -8) & 0xff) << 8 |
                                                  (uint)(*(ushort *)(pbVar34 + -8) >> 8)) + 0x8000;
                                uVar33 = iVar31 * (uint)(ushort)puStack_9c[0x65] +
                                         uVar49 * ((*(ushort *)(pbVar34 + -6) & 0xff) << 8 |
                                                  (uint)(*(ushort *)(pbVar34 + -6) >> 8)) + 0x8000;
                                iVar19 = uVar47 + (uVar47 >> 0x10);
                                uVar49 = iVar31 * (uint)*(ushort *)((int)puStack_9c + 0x196) +
                                         uVar49 * ((*(ushort *)(pbVar34 + -4) & 0xff) << 8 |
                                                  (uint)(*(ushort *)(pbVar34 + -4) >> 8)) + 0x8000;
                                iVar23 = uVar33 + (uVar33 >> 0x10);
                                iVar31 = uVar49 + (uVar49 >> 0x10);
                                pbVar34[-8] = (byte)((uint)iVar19 >> 0x18);
                                pbVar34[-5] = (byte)((uint)iVar23 >> 0x10);
                                pbVar34[-7] = (byte)((uint)iVar19 >> 0x10);
                                pbVar34[-6] = (byte)((uint)iVar23 >> 0x18);
                                pbVar34[-3] = (byte)((uint)iVar31 >> 0x10);
                                pbVar34[-4] = (byte)((uint)iVar31 >> 0x18);
                              }
                              puVar28 = (uint *)((int)puVar28 + 1);
                              pbVar34 = pbVar34 + 8;
                            } while (puVar35 != puVar28);
                            goto code_r0x0c3218da;
                          }
                        }
                        else if (puVar35 != (uint *)0x0) {
                          pbVar34 = (byte *)((int)puVar26 + 9);
                          if (uVar33 == 0) {
                            puVar26 = (uint *)0x0;
                            do {
                              uVar47 = (uint)*(ushort *)(pbVar34 + -2);
                              if (uVar47 == 0xffff) {
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar51 + ((int)(uint)pbVar34[-7] >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uint)pbVar34[-8] * 2);
                                pbVar34[-7] = (byte)uVar9;
                                pbVar34[-8] = (byte)((ushort)uVar9 >> 8);
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar51 + ((int)(uint)pbVar34[-5] >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uint)pbVar34[-6] * 2);
                                pbVar34[-5] = (byte)uVar9;
                                pbVar34[-6] = (byte)((ushort)uVar9 >> 8);
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar51 + ((int)(uint)pbVar34[-3] >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uint)pbVar34[-4] * 2);
                                bVar6 = (byte)((ushort)uVar9 >> 8);
                                bVar8 = (byte)uVar9;
                              }
                              else if (uVar47 == 0) {
                                uVar9 = *(undefined2 *)((int)puStack_9c + 0x192);
                                pbVar34[-7] = (byte)uVar9;
                                pbVar34[-8] = (byte)((ushort)uVar9 >> 8);
                                uVar47 = puStack_9c[0x65];
                                pbVar34[-5] = (byte)(short)uVar47;
                                pbVar34[-6] = (byte)((ushort)(short)uVar47 >> 8);
                                bVar6 = (byte)((ushort)*(undefined2 *)((int)puStack_9c + 0x196) >> 8
                                              );
                                bVar8 = (byte)*(undefined2 *)((int)puStack_9c + 0x196);
                              }
                              else {
                                uVar33 = (uVar47 & 0xff) << 8 |
                                         (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                                iVar31 = 0xffff - uVar33;
                                uVar47 = uVar33 * *(ushort *)
                                                   (*(int *)(uVar49 + ((int)(uint)pbVar34[-7] >>
                                                                      (uVar14 & 0xff)) * 4) +
                                                   (uint)pbVar34[-8] * 2) +
                                         iVar31 * (uint)(ushort)puStack_9c[0x67] + 0x8000;
                                uVar47 = uVar47 + (uVar47 >> 0x10);
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar50 + ((int)(uVar47 * 0x100 >> 0x18) >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uVar47 >> 0x18) * 2);
                                pbVar34[-7] = (byte)uVar9;
                                pbVar34[-8] = (byte)((ushort)uVar9 >> 8);
                                uVar47 = uVar33 * *(ushort *)
                                                   (*(int *)(uVar49 + ((int)(uint)pbVar34[-5] >>
                                                                      (uVar14 & 0xff)) * 4) +
                                                   (uint)pbVar34[-6] * 2) +
                                         iVar31 * (uint)*(ushort *)((int)puStack_9c + 0x19e) +
                                         0x8000;
                                uVar47 = uVar47 + (uVar47 >> 0x10);
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar50 + ((int)(uVar47 * 0x100 >> 0x18) >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uVar47 >> 0x18) * 2);
                                pbVar34[-5] = (byte)uVar9;
                                pbVar34[-6] = (byte)((ushort)uVar9 >> 8);
                                puVar15 = (uint *)(uint)*(ushort *)
                                                         (*(int *)(uVar49 + ((int)(uint)pbVar34[-3]
                                                                            >> (uVar14 & 0xff)) * 4)
                                                         + (uint)pbVar34[-4] * 2);
                                uVar47 = uVar33 * (int)puVar15 +
                                         iVar31 * (uint)(ushort)puStack_9c[0x68] + 0x8000;
                                uVar47 = uVar47 + (uVar47 >> 0x10);
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar50 + ((int)(uVar47 * 0x100 >> 0x18) >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uVar47 >> 0x18) * 2);
                                bVar6 = (byte)((ushort)uVar9 >> 8);
                                bVar8 = (byte)uVar9;
                              }
                              puVar26 = (uint *)((int)puVar26 + 1);
                              pbVar34[-4] = bVar6;
                              pbVar34[-3] = bVar8;
                              pbVar34 = pbVar34 + 8;
                              puStack_a8 = puVar35;
                            } while (puVar35 != puVar26);
                          }
                          else {
                            puVar15 = (uint *)0x0;
                            do {
                              uVar47 = (uint)*(ushort *)(pbVar34 + -2);
                              if (uVar47 == 0xffff) {
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar51 + ((int)(uint)pbVar34[-7] >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uint)pbVar34[-8] * 2);
                                pbVar34[-7] = (byte)uVar9;
                                pbVar34[-8] = (byte)((ushort)uVar9 >> 8);
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar51 + ((int)(uint)pbVar34[-5] >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uint)pbVar34[-6] * 2);
                                pbVar34[-5] = (byte)uVar9;
                                pbVar34[-6] = (byte)((ushort)uVar9 >> 8);
                                uVar9 = *(undefined2 *)
                                         (*(int *)(uVar51 + ((int)(uint)pbVar34[-3] >>
                                                            (uVar14 & 0xff)) * 4) +
                                         (uint)pbVar34[-4] * 2);
                                bVar6 = (byte)((ushort)uVar9 >> 8);
                                bVar8 = (byte)uVar9;
                              }
                              else if (uVar47 == 0) {
                                uVar9 = *(undefined2 *)((int)puStack_9c + 0x192);
                                pbVar34[-7] = (byte)uVar9;
                                pbVar34[-8] = (byte)((ushort)uVar9 >> 8);
                                uVar47 = puStack_9c[0x65];
                                pbVar34[-5] = (byte)(short)uVar47;
                                pbVar34[-6] = (byte)((ushort)(short)uVar47 >> 8);
                                bVar6 = (byte)((ushort)*(undefined2 *)((int)puStack_9c + 0x196) >> 8
                                              );
                                bVar8 = (byte)*(undefined2 *)((int)puStack_9c + 0x196);
                              }
                              else {
                                uVar48 = (uVar47 & 0xff) << 8 |
                                         (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                                iVar19 = 0xffff - uVar48;
                                uVar47 = uVar48 * *(ushort *)
                                                   (*(int *)(uVar49 + ((int)(uint)pbVar34[-7] >>
                                                                      (uVar14 & 0xff)) * 4) +
                                                   (uint)pbVar34[-8] * 2) +
                                         iVar19 * (uint)(ushort)puStack_9c[0x67] + 0x8000;
                                iVar31 = uVar47 + (uVar47 >> 0x10);
                                uStack_a4 = iVar19 * (uint)*(ushort *)((int)puStack_9c + 0x19e) +
                                            0x8000;
                                pbVar34[-7] = (byte)((uint)iVar31 >> 0x10);
                                pbVar34[-8] = (byte)((uint)iVar31 >> 0x18);
                                uVar33 = uVar48 * *(ushort *)
                                                   (*(int *)(uVar49 + ((int)(uint)pbVar34[-5] >>
                                                                      (uVar14 & 0xff)) * 4) +
                                                   (uint)pbVar34[-6] * 2) + uStack_a4;
                                uVar47 = puStack_9c[0x68];
                                iVar31 = uVar33 + (uVar33 >> 0x10);
                                pbVar34[-5] = (byte)((uint)iVar31 >> 0x10);
                                pbVar34[-6] = (byte)((uint)iVar31 >> 0x18);
                                uVar47 = uVar48 * *(ushort *)
                                                   (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >>
                                                                      (uVar14 & 0xff)) * 4) +
                                                   (uint)pbVar34[-4] * 2) +
                                         iVar19 * (uint)(ushort)uVar47 + 0x8000;
                                iVar31 = uVar47 + (uVar47 >> 0x10);
                                bVar6 = (byte)((uint)iVar31 >> 0x18);
                                bVar8 = (byte)((uint)iVar31 >> 0x10);
                              }
                              puVar15 = (uint *)((int)puVar15 + 1);
                              pbVar34[-4] = bVar6;
                              pbVar34[-3] = bVar8;
                              pbVar34 = pbVar34 + 8;
                            } while (puVar35 != puVar15);
                          }
                          goto code_r0x0c3218da;
                        }
                      }
                      if ((uVar47 & 0x602000) == 0x2000) {
code_r0x0c321f66:
                        puVar35 = puStack_9c;
                        if (((short)puStack_9c[0x5d] == 0) &&
                           (uVar49 = (uint)*(byte *)((int)puStack_9c + 0x17b),
                           -1 < (int)(uVar49 << 0x1d))) goto LAB_0c3218f8;
                      }
                      goto FUN_0c321f78;
                    }
                    puVar35 = (uint *)(uVar47 << 0x18);
                    if ((int)puVar35 < 0) goto LAB_0c32159a;
LAB_0c321228:
                    if ((uVar47 & 0x602000) != 0x2000) {
LAB_0c321234:
                      if (-1 < (int)(uVar47 << 8)) goto joined_r0x0c32148e;
LAB_0c32145c:
                      puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                      puStack_9c = (uint *)uVar55;
                      puVar26 = puStack_9c;
                      bVar8 = *(byte *)(puStack_a0 + 2);
                      if (-1 < (int)((uint)bVar8 << 0x1d)) goto joined_r0x0c32148e;
                      puVar53 = *(undefined1 **)((int)puStack_9c + 0x150);
                      uVar56 = CONCAT44(puVar53,uVar47);
                      puVar35 = (uint *)*puStack_a0;
                      if (*(char *)((int)puStack_a0 + 9) == '\b') {
                        iVar31 = *(int *)((int)puStack_9c + 0x1c0);
                        if (iVar31 == 0) goto LAB_0c32147e;
                        if ((bVar8 & 2) == 0) {
                          puVar15 = (uint *)0x2;
                        }
                        else {
                          puVar15 = (uint *)0x4;
                        }
                        if (puVar35 != (uint *)0x0) {
                          pbVar34 = (byte *)0x0;
                          do {
                            puVar35 = (uint *)((int)puVar35 + -1);
                            (puVar53 + (int)puVar15)[(int)pbVar34] =
                                 *(undefined1 *)
                                  (iVar31 + (uint)(byte)(puVar53 + (int)puVar15)[(int)pbVar34]);
                            pbVar34 = pbVar34 + (int)puVar15;
                          } while (puVar35 != (uint *)0x0);
                          puVar35 = (uint *)0x0;
                          goto LAB_0c32237a;
                        }
                        goto joined_r0x0c32148e;
                      }
                      if ((*(char *)((int)puStack_a0 + 9) != '\x10') ||
                         (puVar15 = *(uint **)((int)puStack_9c + 0x1c8), puVar15 == (uint *)0x0)) {
LAB_0c32147e:
                        FUN_0c31b824(puStack_9c,0x2cbf72b0);
                        uVar55 = CONCAT44(puStack_a0,puStack_9c);
                        uVar47 = *(uint *)((int)puVar26 + 0xa8);
                        goto joined_r0x0c32148e;
                      }
                      if ((bVar8 & 2) == 0) {
                        iVar31 = 3;
                        iVar19 = 4;
                      }
                      else {
                        iVar31 = 7;
                        iVar19 = 8;
                      }
                      uVar49 = *(uint *)((int)puStack_9c + 0x1b0);
                      puVar27 = puVar53 + iVar31;
                      if (puVar35 != (uint *)0x0) {
                        puVar53 = puVar27 + 1;
                        do {
                          puVar35 = (uint *)((int)puVar35 + -1);
                          uVar9 = *(undefined2 *)
                                   (puVar15[(int)(uint)(byte)puVar27[1] >> (uVar49 & 0xff)] +
                                   (uint)(byte)puVar53[-1] * 2);
                          puVar53[-1] = (char)((ushort)uVar9 >> 8);
                          puVar27[1] = (char)uVar9;
                          puVar53 = puVar53 + iVar19;
                          puVar27 = puVar27 + iVar19;
                        } while (puVar35 != (uint *)0x0);
LAB_0c32237a:
                        uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                        goto joined_r0x0c32148e;
                      }
                      if ((int)(uVar47 << 5) < 0) goto LAB_0c3214a4;
                      if ((int)(uVar47 << 0x15) < 0) goto LAB_0c3215f8;
joined_r0x0c3214f8:
                      puVar26 = (uint *)((ulonglong)uVar55 >> 0x20);
                      iVar31 = (int)uVar55;
                      if ((int)(uVar47 << 0x19) < 0) {
                        if (*(char *)((int)puVar26 + 9) == '\b') {
                          iVar23 = *(int *)(iVar31 + 0x150);
                          iVar19 = *(int *)(iVar31 + 0x230);
                          iVar31 = *(int *)(iVar31 + 0x234);
                          uVar49 = *puVar26;
                          goto LAB_0c3220e0;
                        }
                        goto LAB_0c321506;
                      }
                      goto joined_r0x0c32124e;
                    }
LAB_0c3218f2:
                    puStack_9c = (uint *)uVar55;
                    uVar49 = (uint)*(byte *)((int)puStack_9c + 0x17b);
LAB_0c3218f8:
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    puStack_9c = (uint *)uVar55;
                    if (uVar49 == 3) goto FUN_0c321f78;
                    bVar8 = *(byte *)((int)puStack_a0 + 9);
                    pbVar34 = *(byte **)((int)puStack_9c + 0x150);
                    puVar35 = *(uint **)((int)puStack_9c + 0x1b8);
                    iVar31 = *(int *)((int)puStack_9c + 0x1bc);
                    puVar15 = (uint *)*puStack_a0;
                    uVar49 = *(uint *)((int)puStack_9c + 0x1b0);
                    if (bVar8 < 9) {
                      if (puVar35 == (uint *)0x0) goto FUN_0c321f78;
                      pbVar24 = pbVar34 + 1;
                      switch(*(undefined1 *)(puStack_a0 + 2)) {
                      case 0:
                        if (bVar8 == 2) {
                          if (puVar15 == (uint *)0x0) goto FUN_0c321f78;
                          puVar26 = (uint *)0x0;
                          pbVar17 = pbVar24;
                          do {
                            uVar47 = (uint)*pbVar17;
                            puVar26 = puVar26 + 1;
                            uVar33 = uVar47 & 0xc0;
                            *pbVar17 = *(byte *)((int)puVar35 +
                                                ((int)uVar33 >> 4 | uVar33 >> 2 | uVar33 |
                                                uVar33 >> 6)) & 0xc0 |
                                       *(byte *)((int)puVar35 +
                                                ((uVar47 << 0x1a) >> 0x1e | (uVar47 & 0x30) >> 2 |
                                                (uVar47 & 0x30) * 5)) >> 2 & 0x30 |
                                       *(byte *)((int)puVar35 + (uVar47 & 3) * 0x55) >> 6 |
                                       *(byte *)((int)puVar35 +
                                                ((uVar47 << 0x1c) >> 0x1e | uVar47 & 0xc |
                                                (uVar47 & 0xc) * 0x14)) >> 4 & 0xc;
                            pbVar17 = pbVar17 + 1;
                          } while (puVar26 < puVar15);
                          cVar2 = *(char *)((int)puStack_a0 + 9);
                          if (cVar2 == '\x04') {
code_r0x0c323986:
                            puVar26 = (uint *)0x0;
                            do {
                              bVar8 = *pbVar24;
                              puVar26 = (uint *)((int)puVar26 + 2);
                              *pbVar24 = *(byte *)((int)puVar35 +
                                                  (bVar8 & 0xf0 | (uint)(bVar8 >> 4))) & 0xf0 |
                                         *(byte *)((int)puVar35 + (bVar8 & 0xf) * 0x11) >> 4;
                              pbVar24 = pbVar24 + 1;
                            } while (puVar26 < puVar15);
                          }
                          else {
                            if (cVar2 == '\b') goto code_r0x0c3235b6;
                            if (cVar2 == '\x10') goto code_r0x0c32284c;
                          }
                        }
                        else if (bVar8 == 4) {
                          if (puVar15 != (uint *)0x0) goto code_r0x0c323986;
                        }
                        else if ((bVar8 == 8) && (puVar15 != (uint *)0x0)) {
code_r0x0c3235b6:
                          puVar15 = (uint *)((int)puVar15 + 1);
                          do {
                            pbVar17 = pbVar24 + 1;
                            *pbVar24 = *(byte *)((int)puVar35 + (uint)*pbVar24);
                            pbVar24 = pbVar17;
                          } while (pbVar34 + (int)puVar15 != pbVar17);
                        }
                        break;
                      default:
                        goto FUN_0c321f78;
                      case 2:
                        if (bVar8 != 8) goto FUN_0c32272c;
                        if (puVar15 == (uint *)0x0) goto LAB_0c321234;
                        puVar15 = (uint *)((int)puVar15 * 3);
                        pbVar24 = pbVar34 + (int)puVar15;
                        do {
                          pbVar34[1] = *(byte *)((int)puVar35 + (uint)pbVar34[1]);
                          pbVar34[2] = *(byte *)((int)puVar35 + (uint)pbVar34[2]);
                          pbVar17 = pbVar34 + 3;
                          pbVar34 = pbVar34 + 3;
                          *pbVar34 = *(byte *)((int)puVar35 + (uint)*pbVar17);
                        } while (pbVar24 != pbVar34);
                        break;
                      case 4:
                        if (bVar8 != 8) goto FUN_0c3226ee;
                        if (puVar15 != (uint *)0x0) {
                          puVar26 = (uint *)0x0;
                          do {
                            pbVar24[(int)puVar26 * 2] =
                                 *(byte *)((int)puVar35 + (uint)pbVar24[(int)puVar26 * 2]);
                            puVar26 = (uint *)((int)puVar26 + 1);
                          } while (puVar15 != puVar26);
                          break;
                        }
code_r0x0c3239ea:
                        if ((~uVar47 & 0x40080) != 0) goto LAB_0c321234;
                        goto code_r0x0c321f94;
                      case 6:
                        if (bVar8 != 8) goto FUN_0c32266c;
                        if (puVar15 == (uint *)0x0) goto code_r0x0c3239ea;
                        puVar26 = (uint *)0x0;
                        pbVar34 = pbVar34 + 5;
                        do {
                          puVar26 = (uint *)((int)puVar26 + 1);
                          pbVar34[-4] = *(byte *)((int)puVar35 + (uint)pbVar34[-4]);
                          pbVar34[-3] = *(byte *)((int)puVar35 + (uint)pbVar34[-3]);
                          pbVar34[-2] = *(byte *)((int)puVar35 + (uint)pbVar34[-2]);
                          pbVar34 = pbVar34 + 4;
                        } while (puVar15 != puVar26);
                      }
code_r0x0c3226de:
                      uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                    }
                    else if ((bVar8 == 0x10) && (iVar31 != 0)) {
                      puVar35 = (uint *)(uint)*(byte *)(puStack_a0 + 2);
                      switch(puVar35) {
                      case (uint *)0x0:
                        if (puVar15 != (uint *)0x0) {
code_r0x0c32284c:
                          puVar26 = (uint *)0x0;
                          pbVar34 = pbVar34 + 3;
                          do {
                            puVar26 = (uint *)((int)puVar26 + 1);
                            uVar10 = *(ushort *)
                                      (*(int *)(iVar31 + ((int)(uint)pbVar34[-1] >> (uVar49 & 0xff))
                                                         * 4) + (uint)pbVar34[-2] * 2);
                            pbVar34[-1] = (byte)uVar10;
                            puVar35 = (uint *)(uint)(uVar10 >> 8);
                            pbVar34[-2] = (byte)(uVar10 >> 8);
                            pbVar34 = pbVar34 + 2;
                          } while (puVar15 != puVar26);
                        }
                        break;
                      default:
                        goto FUN_0c321f78;
                      case (uint *)0x2:
FUN_0c32272c:
                        if (puVar15 == (uint *)0x0) goto LAB_0c321234;
                        puVar26 = (uint *)0x0;
                        pbVar34 = pbVar34 + 7;
                        do {
                          puVar26 = (uint *)((int)puVar26 + 1);
                          uVar9 = *(undefined2 *)
                                   (*(int *)(iVar31 + ((int)(uint)pbVar34[-5] >> (uVar49 & 0xff)) *
                                                      4) + (uint)pbVar34[-6] * 2);
                          pbVar34[-5] = (byte)uVar9;
                          pbVar34[-6] = (byte)((ushort)uVar9 >> 8);
                          uVar9 = *(undefined2 *)
                                   (*(int *)(iVar31 + ((int)(uint)pbVar34[-3] >> (uVar49 & 0xff)) *
                                                      4) + (uint)pbVar34[-4] * 2);
                          pbVar34[-3] = (byte)uVar9;
                          pbVar34[-4] = (byte)((ushort)uVar9 >> 8);
                          uVar10 = *(ushort *)
                                    (*(int *)(iVar31 + ((int)(uint)pbVar34[-1] >> (uVar49 & 0xff)) *
                                                       4) + (uint)pbVar34[-2] * 2);
                          pbVar34[-1] = (byte)uVar10;
                          puVar35 = (uint *)(uint)(uVar10 >> 8);
                          pbVar34[-2] = (byte)(uVar10 >> 8);
                          pbVar34 = pbVar34 + 6;
                        } while (puVar15 != puVar26);
                        break;
                      case (uint *)0x4:
FUN_0c3226ee:
                        if (puVar15 == (uint *)0x0) goto code_r0x0c3239ea;
                        puVar26 = (uint *)0x0;
                        pbVar34 = pbVar34 + 5;
                        do {
                          puVar26 = (uint *)((int)puVar26 + 1);
                          uVar10 = *(ushort *)
                                    (*(int *)(iVar31 + ((int)(uint)pbVar34[-3] >> (uVar49 & 0xff)) *
                                                       4) + (uint)pbVar34[-4] * 2);
                          pbVar34[-3] = (byte)uVar10;
                          puVar35 = (uint *)(uint)(uVar10 >> 8);
                          pbVar34[-4] = (byte)(uVar10 >> 8);
                          pbVar34 = pbVar34 + 4;
                        } while (puVar15 != puVar26);
                        break;
                      case (uint *)0x6:
FUN_0c32266c:
                        if (puVar15 == (uint *)0x0) goto code_r0x0c3239ea;
                        puVar26 = (uint *)0x0;
                        pbVar34 = pbVar34 + 9;
                        do {
                          puVar26 = (uint *)((int)puVar26 + 1);
                          uVar9 = *(undefined2 *)
                                   (*(int *)(iVar31 + ((int)(uint)pbVar34[-7] >> (uVar49 & 0xff)) *
                                                      4) + (uint)pbVar34[-8] * 2);
                          pbVar34[-7] = (byte)uVar9;
                          pbVar34[-8] = (byte)((ushort)uVar9 >> 8);
                          uVar9 = *(undefined2 *)
                                   (*(int *)(iVar31 + ((int)(uint)pbVar34[-5] >> (uVar49 & 0xff)) *
                                                      4) + (uint)pbVar34[-6] * 2);
                          pbVar34[-5] = (byte)uVar9;
                          pbVar34[-6] = (byte)((ushort)uVar9 >> 8);
                          uVar10 = *(ushort *)
                                    (*(int *)(iVar31 + ((int)(uint)pbVar34[-3] >> (uVar49 & 0xff)) *
                                                       4) + (uint)pbVar34[-4] * 2);
                          pbVar34[-3] = (byte)uVar10;
                          puVar35 = (uint *)(uint)(uVar10 >> 8);
                          pbVar34[-4] = (byte)(uVar10 >> 8);
                          pbVar34 = pbVar34 + 8;
                        } while (puVar15 != puVar26);
                      }
                      goto code_r0x0c3226de;
                    }
FUN_0c321f78:
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    puStack_9c = (uint *)uVar55;
                    if (((~uVar47 & 0x40080) != 0) || ((*(byte *)((int)puStack_a0 + 8) & 0xfd) != 4)
                       ) goto LAB_0c321234;
                    pbVar34 = *(byte **)((int)puStack_9c + 0x150);
code_r0x0c321f94:
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    puStack_9c = (uint *)uVar55;
                    puVar35 = (uint *)0x0;
                    FUN_0c3287d8(puStack_a0,pbVar34 + 1);
                    uVar55 = CONCAT44(puStack_a0,puStack_9c);
                    uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                    if ((int)(uVar47 << 8) < 0) goto LAB_0c32145c;
joined_r0x0c32148e:
                    iVar31 = (int)((ulonglong)uVar55 >> 0x20);
                    if ((int)(uVar47 << 5) < 0) {
                      if (*(char *)(iVar31 + 9) == '\x10') {
                        uVar56 = CONCAT44(*(undefined4 *)((int)uVar55 + 0x150),uVar47);
LAB_0c3214a4:
                        puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                        puStack_9c = (uint *)uVar55;
                        pcVar22 = (char *)((ulonglong)uVar56 >> 0x20);
                        uVar47 = (uint)uVar56;
                        pcVar45 = pcVar22 + 1;
                        iVar31 = puStack_a0[1];
                        if (pcVar45 < pcVar45 + iVar31) {
                          puVar15 = (uint *)(2 - (int)pcVar45);
                          do {
                            bVar8 = *(byte *)((int)puVar15 + (int)pcVar22 * 2);
                            iVar19 = (int)pcVar22 * 2;
                            pcVar22 = pcVar22 + 1;
                            *pcVar22 = bVar8 + (char)((((uint)*(byte *)((3 - (int)pcVar45) + iVar19)
                                                       - (uint)bVar8) + 0x80) * 0xffff >> 0x18);
                          } while (pcVar45 + (iVar31 - 1U >> 1) != pcVar22);
                          uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                        }
                        puVar35 = (uint *)(uint)*(byte *)((int)puStack_a0 + 10);
                        *(undefined1 *)((int)puStack_a0 + 9) = 8;
                        *(byte *)((int)puStack_a0 + 0xb) = *(byte *)((int)puStack_a0 + 10) << 3;
                        puStack_a0[1] = (int)puVar35 * *puStack_a0;
                      }
                      goto joined_r0x0c3214f8;
                    }
                    puVar35 = (uint *)(uVar47 << 0x15);
                    if (-1 < (int)puVar35) goto joined_r0x0c3214f8;
                    puVar35 = (uint *)(uint)*(byte *)(iVar31 + 9);
                    puVar53 = *(undefined1 **)((int)uVar55 + 0x150);
                    if (puVar35 != (uint *)0x10) goto joined_r0x0c3214f8;
LAB_0c3215f8:
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    puStack_9c = (uint *)uVar55;
                    puVar27 = puVar53 + 1;
                    uVar49 = puStack_a0[1];
                    if (puVar27 < puVar27 + uVar49) {
                      iVar31 = -2 - (int)puVar53;
                      iVar19 = 1 - (int)puVar53;
                      do {
                        iVar23 = (int)puVar53 * 2;
                        puVar53 = puVar53 + 1;
                        *puVar53 = *(undefined1 *)(iVar19 + iVar23);
                      } while (puVar53 != puVar27 + ((uint)(puVar27 + uVar49 + iVar31) >> 1));
                      uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                    }
                    *(undefined1 *)((int)puStack_a0 + 9) = 8;
                    *(byte *)((int)puStack_a0 + 0xb) = *(byte *)((int)puStack_a0 + 10) << 3;
                    uVar49 = *puStack_a0;
                    puStack_a0[1] = uVar49 * *(byte *)((int)puStack_a0 + 10);
                    if (-1 < (int)(uVar47 << 0x19)) {
                      if ((int)(uVar47 << 0x16) < 0) goto LAB_0c321526;
                      goto LAB_0c321252;
                    }
                    iVar23 = *(int *)((int)puStack_9c + 0x150);
                    iVar19 = *(int *)((int)puStack_9c + 0x230);
                    iVar31 = *(int *)((int)puStack_9c + 0x234);
LAB_0c3220e0:
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    puVar35 = (uint *)(iVar23 + 1);
                    bVar8 = (byte)puStack_a0[2];
                    if (bVar8 == 2) {
                      if (iVar19 == 0) goto LAB_0c321506;
                      if (uVar49 != 0) {
                        iVar23 = iVar23 + 4;
                        puVar26 = puVar35;
                        do {
                          pbVar34 = (byte *)(iVar23 + -2);
                          pbVar24 = (byte *)(iVar23 + -3);
                          pbVar17 = (byte *)(iVar23 + -1);
                          iVar23 = iVar23 + 3;
                          puVar28 = (uint *)((int)puVar26 + 1);
                          *(byte *)puVar26 =
                               *(byte *)(iVar19 + (((int)(uint)*pbVar34 >> 3) << 5 |
                                                   ((int)(uint)*pbVar24 >> 3) << 10 |
                                                  (uint)(*pbVar17 >> 3)));
                          puVar26 = puVar28;
                        } while (puVar28 != (uint *)((int)puVar35 + uVar49));
                        goto LAB_0c3222e2;
                      }
LAB_0c3234ea:
                      puVar35 = (uint *)0x3;
                      pbVar24 = (byte *)0x801;
                      puStack_a0[1] = uVar49;
                      *(byte *)(puStack_a0 + 2) = 3;
                      ((byte *)((int)puStack_a0 + 10))[0] = 1;
                      ((byte *)((int)puStack_a0 + 10))[1] = 8;
                    }
                    else {
                      if (bVar8 == 6) {
                        if (iVar19 == 0) goto LAB_0c321506;
                        if (uVar49 == 0) goto LAB_0c3234ea;
                        iVar23 = iVar23 + 5;
                        puVar26 = puVar35;
                        do {
                          pbVar34 = (byte *)(iVar23 + -3);
                          pbVar24 = (byte *)(iVar23 + -4);
                          pbVar17 = (byte *)(iVar23 + -2);
                          iVar23 = iVar23 + 4;
                          puVar28 = (uint *)((int)puVar26 + 1);
                          *(byte *)puVar26 =
                               *(byte *)(iVar19 + (((int)(uint)*pbVar34 >> 3) << 5 |
                                                   ((int)(uint)*pbVar24 >> 3) << 10 |
                                                  (uint)(*pbVar17 >> 3)));
                          puVar26 = puVar28;
                        } while ((uint *)((int)puVar35 + uVar49) != puVar28);
LAB_0c3222e2:
                        bVar8 = *(byte *)((int)puStack_a0 + 9);
                        *(byte *)(puStack_a0 + 2) = 3;
                        *(byte *)((int)puStack_a0 + 0xb) = bVar8;
                        *(byte *)((int)puStack_a0 + 10) = 1;
                        if (bVar8 < 8) {
                          pbVar24 = (byte *)(uVar49 * bVar8 + 7 >> 3);
                        }
                        else {
                          pbVar24 = (byte *)(uVar49 * (bVar8 >> 3));
                        }
                        puStack_a0[1] = (uint)pbVar24;
                      }
                      else {
                        if (((bVar8 == 3) && (iVar31 != 0)) && (uVar49 != 0)) {
                          puVar28 = (uint *)(uVar49 + (int)puVar35);
                          puVar26 = puVar35;
                          do {
                            puVar35 = (uint *)((int)puVar26 + 1);
                            *(byte *)puVar26 = *(byte *)(iVar31 + (uint)(byte)*puVar26);
                            puVar26 = puVar35;
                          } while (puVar35 != puVar28);
                        }
LAB_0c321506:
                        puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                        pbVar24 = *(byte **)((int)puStack_a0 + 4);
                        puStack_a0 = puVar35;
                      }
                      puStack_9c = (uint *)uVar55;
                      puVar35 = puStack_a0;
                      if (pbVar24 != (byte *)0x0) goto code_r0x0c321510;
                    }
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    puStack_9c = (uint *)uVar55;
                    FUN_0c31bab8(puStack_9c,0x2cbf72d8);
                    uVar55 = CONCAT44(puStack_a0,puStack_9c);
                    iVar31 = extraout_r1_00;
LAB_0c323500:
                    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
                    puStack_9c = (uint *)uVar55;
                    pbVar34 = (byte *)((int)puVar35 * 3);
                    if (puVar35 != (uint *)0x0) {
                      pbVar17 = pbVar24 + 1;
                      pbVar29 = pbVar34 + iVar31 + -3;
                      do {
                        pbVar17 = pbVar17 + -1;
                        pbVar29[3] = *(byte *)((int)puVar15 + (uint)*pbVar17 * 3 + 2);
                        pbVar29[2] = *(byte *)((int)puVar15 + (uint)*pbVar17 * 3 + 1);
                        pbVar29[1] = *(byte *)((int)puVar15 + (uint)*pbVar17 * 3);
                        pbVar29 = pbVar29 + -3;
                      } while (pbVar17 != pbVar24 + (1 - (int)puVar35));
                    }
                    uVar47 = *(uint *)((int)puStack_9c + 0xa8);
                    *(byte **)((int)puStack_a0 + 4) = pbVar34;
                    *(undefined4 *)((int)puStack_a0 + 8) = 0x18030802;
                  } while( true );
                }
                if ((short)puVar15[0x5d] != 0) {
                  bVar54 = (int)puVar35 << 6 < 0;
                  if (bVar54) {
                    bVar8 = bVar8 | 4;
                  }
                  if (bVar54) {
                    *(byte *)((int)puVar15 + 0x19) = bVar8;
                  }
                }
                bVar8 = (byte)puVar15[6];
                if (7 < bVar8) {
                  ((byte *)((int)puVar15 + 0x16))[0] = 0;
                  ((byte *)((int)puVar15 + 0x16))[1] = 0;
                  goto LAB_0c320f8a;
                }
                *(byte *)(puVar15 + 6) = 8;
                ((byte *)((int)puVar15 + 0x16))[0] = 0;
                ((byte *)((int)puVar15 + 0x16))[1] = 0;
                if ((int)puVar35 << 0x18 < 0) goto LAB_0c321128;
LAB_0c321050:
                puVar15[10] = puVar15[0xc6];
              }
              else {
                bVar8 = (byte)puVar15[6];
LAB_0c320f8a:
                if ((int)puVar35 << 0x18 < 0) {
LAB_0c320f8e:
                  *(uint *)((int)puVar15 + 0xaa) = puVar15[100];
                  *(uint *)((int)puVar15 + 0xae) = puVar15[0x65];
                  *(short *)((int)puVar15 + 0xb2) = (short)puVar15[0x66];
                }
                uVar49 = puVar15[0xc6];
                puVar15[10] = uVar49;
                if (bVar8 == 0x10) {
                  bVar54 = (int)puVar35 << 5 < 0;
                  if (bVar54) {
                    uVar49 = 8;
                  }
                  if (bVar54) {
                    *(byte *)(puVar15 + 6) = (byte)uVar49;
                  }
                  iVar31 = (int)puVar35 << 0x15;
                  bVar54 = iVar31 < 0;
                  if (bVar54) {
                    iVar31 = 8;
                  }
                  if (bVar54) {
                    *(byte *)(puVar15 + 6) = (byte)iVar31;
                  }
                }
              }
              if ((int)puVar35 << 0x11 < 0) {
                *(byte *)((int)puVar15 + 0x19) = *(byte *)((int)puVar15 + 0x19) | 2;
              }
              if (((uint)puVar35 & 0x600000) == 0) {
                uVar49 = (uint)*(byte *)((int)puVar15 + 0x19);
                if (((-1 < (int)puVar35 << 0x19) || ((uVar49 & 0xfb) != 2)) || (puVar15[0x8c] == 0))
                goto LAB_0c321066;
                if ((byte)puVar15[6] != 8) goto LAB_0c32106e;
                uVar49 = 3;
                *(byte *)((int)puVar15 + 0x19) = 3;
                if (((uint)puVar35 & 0x200) != 0) goto LAB_0c320ff2;
LAB_0c32107e:
                if (uVar49 != 3) goto LAB_0c321086;
LAB_0c320ff2:
                *(byte *)((int)puVar15 + 0x1d) = 1;
                if (((uint)puVar35 & 0x40000) == 0) goto joined_r0x0c3210aa;
                uVar49 = 3;
LAB_0c320ffc:
                uVar49 = uVar49 & 0xfb;
                *(byte *)((int)puVar15 + 0x19) = (byte)uVar49;
                ((byte *)((int)puVar15 + 0x16))[0] = 0;
                ((byte *)((int)puVar15 + 0x16))[1] = 0;
LAB_0c321006:
                bVar8 = (byte)uVar49;
                if (((int)puVar35 << 0x10 < 0) && ((uVar49 & 0xfd) == 0)) {
                  *(byte *)((int)puVar15 + 0x1d) = *(byte *)((int)puVar15 + 0x1d) + 1;
                  bVar54 = (int)puVar35 << 7 < 0;
                  if (bVar54) {
                    bVar8 = bVar8 | 4;
                  }
                  if (bVar54) {
                    *(byte *)((int)puVar15 + 0x19) = bVar8;
                  }
                }
              }
              else {
                uVar49 = *(byte *)((int)puVar15 + 0x19) & 0xfffffffd;
                *(byte *)((int)puVar15 + 0x19) = (byte)uVar49;
LAB_0c321066:
                if ((((uint)puVar35 & 0x200) == 0) || ((byte)puVar15[6] != 8)) {
LAB_0c32106e:
                  if (((int)puVar35 << 0x1d < 0) && ((byte)puVar15[6] < 8)) {
                    *(byte *)(puVar15 + 6) = 8;
                  }
                  goto LAB_0c32107e;
                }
                if (uVar49 == 3) goto LAB_0c320ff2;
                *(byte *)(puVar15 + 6) = 0x10;
LAB_0c321086:
                if ((uVar49 & 2) == 0) {
                  bVar8 = 1;
                }
                else {
                  bVar8 = 3;
                }
                *(byte *)((int)puVar15 + 0x1d) = bVar8;
                if (((uint)puVar35 & 0x40000) != 0) goto LAB_0c320ffc;
                if (-1 < (int)(uVar49 << 0x1d)) goto LAB_0c321006;
                *(byte *)((int)puVar15 + 0x1d) = bVar8 + 1;
              }
joined_r0x0c3210aa:
              if ((int)puVar35 << 0xb < 0) {
                if ((byte)puVar15[0x27] != 0) {
                  *(byte *)(puVar15 + 6) = (byte)puVar15[0x27];
                }
                bVar8 = *(byte *)((int)puVar15 + 0x9d);
                if (bVar8 != 0) {
                  *(byte *)((int)puVar15 + 0x1d) = bVar8;
                  goto LAB_0c3210be;
                }
              }
              bVar8 = *(byte *)((int)puVar15 + 0x1d);
LAB_0c3210be:
              uVar49 = *puVar15;
              bVar8 = (byte)puVar15[6] * bVar8;
              *(byte *)((int)puVar15 + 0x1e) = bVar8;
              if (bVar8 < 8) {
                uVar47 = uVar49 * bVar8 + 7 >> 3;
                puVar15[3] = uVar47;
                puVar15[0x57] = uVar47;
                return uVar49;
              }
              uVar47 = uVar49 * (bVar8 >> 3);
              puVar15[3] = uVar47;
              puVar15[0x57] = uVar47;
              return uVar49;
            }
            uVar13 = *(undefined4 *)(&stack0x0000019c + iVar31);
            uVar12 = 100000;
          }
          iVar23 = FUN_0c31a998(uVar13);
          iVar32 = FUN_0c31a998(uVar12);
          if (iVar23 == 0) {
            if (iVar32 == 0) {
              uVar47 = 0;
              if ((((uint)*(ushort *)(&stack0x0000017a + iVar31) !=
                    (uint)*(ushort *)(&stack0x0000017c + iVar31)) ||
                  ((uint)*(ushort *)(&stack0x0000017e + iVar31) !=
                   (uint)*(ushort *)(&stack0x0000017a + iVar31))) ||
                 (uVar33 = (uint)*(ushort *)(&stack0x00000180 + iVar31),
                 uVar33 != *(ushort *)(&stack0x0000017e + iVar31))) goto LAB_0c3207e4;
LAB_0c320d96:
              uVar33 = uVar33 | uVar33 << 0x10;
            }
            else {
              uVar47 = FUN_0c31ab90(iVar19,*(undefined2 *)(&stack0x00000180 + iVar31),uVar12);
              uVar49 = (uint)*(ushort *)(&stack0x0000017a + iVar31);
              *(short *)(&stack0x00000180 + iVar31) = (short)uVar47;
              if (((uVar49 != *(ushort *)(&stack0x0000017c + iVar31)) ||
                  (*(ushort *)(&stack0x0000017e + iVar31) != uVar49)) ||
                 (uVar47 != *(ushort *)(&stack0x0000017e + iVar31))) goto LAB_0c320cd6;
LAB_0c320d54:
              uVar33 = uVar47 & 0xffff | uVar47 << 0x10;
            }
            uVar9 = *(undefined2 *)(&stack0x0000018a + iVar31);
            *(uint *)(&stack0x0000017a + iVar31) = uVar33;
            *(undefined2 *)(&stack0x00000188 + iVar31) = uVar9;
            *(uint *)(&stack0x00000184 + iVar31) = CONCAT22(uVar9,uVar9);
          }
          else {
            uVar47 = FUN_0c31ab90(iVar19,*(undefined2 *)(&stack0x00000180 + iVar31),uVar13);
            *(short *)(&stack0x0000018a + iVar31) = (short)uVar47;
            if (iVar32 == 0) {
              uVar49 = (uint)*(ushort *)(&stack0x0000017a + iVar31);
              if (((uVar49 == *(ushort *)(&stack0x0000017c + iVar31)) &&
                  (*(ushort *)(&stack0x0000017e + iVar31) == uVar49)) &&
                 (uVar33 = (uint)*(ushort *)(&stack0x00000180 + iVar31),
                 uVar33 == *(ushort *)(&stack0x0000017e + iVar31))) goto LAB_0c320d96;
            }
            else {
              uVar47 = FUN_0c31ab90(iVar19,*(undefined2 *)(&stack0x00000180 + iVar31),uVar12);
              uVar49 = (uint)*(ushort *)(&stack0x0000017a + iVar31);
              *(short *)(&stack0x00000180 + iVar31) = (short)uVar47;
              if (((uVar49 == *(ushort *)(&stack0x0000017c + iVar31)) &&
                  (*(ushort *)(&stack0x0000017e + iVar31) == uVar49)) &&
                 (uVar47 == *(ushort *)(&stack0x0000017e + iVar31))) goto LAB_0c320d54;
            }
            uVar9 = FUN_0c31ab90(iVar19,uVar49,uVar13);
            *(undefined2 *)(&stack0x00000184 + iVar31) = uVar9;
            uVar9 = FUN_0c31ab90(iVar19,*(undefined2 *)(&stack0x0000017c + iVar31),uVar13);
            *(undefined2 *)(&stack0x00000186 + iVar31) = uVar9;
            uVar47 = FUN_0c31ab90(iVar19,*(undefined2 *)(&stack0x0000017e + iVar31),uVar13);
            *(short *)(&stack0x00000188 + iVar31) = (short)uVar47;
            if (iVar32 != 0) {
              uVar49 = (uint)*(ushort *)(&stack0x0000017a + iVar31);
LAB_0c320cd6:
              uVar9 = FUN_0c31ab90(iVar19,uVar49,uVar12);
              *(undefined2 *)(&stack0x0000017a + iVar31) = uVar9;
              uVar9 = FUN_0c31ab90(iVar19,*(undefined2 *)(&stack0x0000017c + iVar31),uVar12);
              *(undefined2 *)(&stack0x0000017c + iVar31) = uVar9;
              uVar47 = FUN_0c31ab90(iVar19,*(undefined2 *)(&stack0x0000017e + iVar31),uVar12);
              *(short *)(&stack0x0000017e + iVar31) = (short)uVar47;
            }
          }
LAB_0c3207e4:
          uVar48 = *(uint *)(&stack0x00000090 + iVar31);
          (&stack0x00000170)[iVar31] = 1;
          goto LAB_0c3207ee;
        }
        if ((&stack0x00000163)[iVar31] != '\x03') {
          return uVar47;
        }
        uVar47 = uVar48 << 0x13;
        if ((-1 < (int)uVar47) || ((uVar48 & 0x600000) == 0)) {
          uVar10 = *(ushort *)(&stack0x00000154 + iVar31);
          pbVar34 = *(byte **)(&stack0x00000150 + iVar31);
          if (uVar10 != 0) {
            pbVar24 = pbVar34;
            do {
              pbVar17 = pbVar24 + 3;
              *pbVar24 = *(byte *)(*(int *)(&stack0x000001a0 + iVar31) + (uint)*pbVar24);
              uVar47 = *(uint *)(&stack0x000001a0 + iVar31);
              pbVar24[1] = *(byte *)(uVar47 + pbVar24[1]);
              pbVar24[2] = *(byte *)(*(int *)(&stack0x000001a0 + iVar31) + (uint)pbVar24[2]);
              pbVar24 = pbVar17;
            } while (pbVar17 != pbVar34 + (uint)uVar10 * 3);
            uVar48 = *(uint *)(&stack0x00000090 + iVar31);
          }
          uVar48 = uVar48 & 0xffffdfff;
          *(uint *)(&stack0x00000090 + iVar31) = uVar48;
          goto LAB_0c3207ee;
        }
        if ((uVar48 & 0x1008) != 8) {
          return uVar47;
        }
      }
      else {
        if ((uVar48 & 0x600000) != 0) {
          iVar23 = FUN_0c31a998(*(undefined4 *)(&stack0x00000300 + iVar31));
          if ((iVar23 != 0) ||
             (iVar23 = FUN_0c31a998(*(undefined4 *)(&stack0x0000019c + iVar31)), iVar23 != 0))
          goto LAB_0c320778;
          uVar48 = *(uint *)(&stack0x00000090 + iVar31);
          uVar47 = 0;
        }
        if ((int)(uVar48 << 0x18) < 0) {
          iVar23 = FUN_0c31a998(*(undefined4 *)(&stack0x00000300 + iVar31));
          if (((iVar23 != 0) ||
              (iVar23 = FUN_0c31a998(*(undefined4 *)(&stack0x0000019c + iVar31)), iVar23 != 0)) ||
             (((&stack0x00000170)[iVar31] == '\x03' &&
              (iVar23 = FUN_0c31a998(*(undefined4 *)(&stack0x00000174 + iVar31)), iVar23 != 0))))
          goto LAB_0c320778;
          uVar48 = *(uint *)(&stack0x00000090 + iVar31);
          uVar49 = uVar48 << 8;
          if ((int)uVar49 < 0) goto LAB_0c320690;
        }
        else {
          if (-1 < (int)(uVar48 << 8)) goto LAB_0c3207ee;
LAB_0c320690:
          iVar23 = FUN_0c31a998(*(undefined4 *)(&stack0x0000019c + iVar31));
          if (iVar23 != 0) goto LAB_0c320778;
          uVar48 = *(uint *)(&stack0x00000090 + iVar31);
        }
        uVar47 = 0;
        if ((int)(uVar48 << 0x18) < 0) {
          if ((&stack0x00000163)[iVar31] != '\x03') {
            return 0;
          }
          uVar47 = (uint)*(ushort *)(&stack0x0000015c + iVar31);
          pbVar34 = *(byte **)(&stack0x00000150 + iVar31);
          bVar8 = (&stack0x0000017a)[iVar31];
          bVar6 = (&stack0x0000017c)[iVar31];
          bVar7 = (&stack0x0000017e)[iVar31];
          if (uVar47 != 0) {
            uVar49 = 0;
            do {
              uVar33 = (uint)*(byte *)(*(int *)(&stack0x000001c4 + iVar31) + uVar49);
              if (uVar33 == 0) {
                *pbVar34 = bVar8;
                pbVar34[1] = bVar6;
                pbVar34[2] = bVar7;
              }
              else if (uVar33 != 0xff) {
                uVar33 = (0xff - uVar33) * (uint)bVar8 +
                         (int)(short)(ushort)*pbVar34 *
                         (int)(short)(ushort)*(byte *)(*(int *)(&stack0x000001c4 + iVar31) + uVar49)
                         + 0x80;
                *pbVar34 = (byte)((uVar33 * 0x10000 >> 0x18) + (uVar33 & 0xffff) >> 8);
                uVar33 = (0xff - (uint)*(byte *)(*(int *)(&stack0x000001c4 + iVar31) + uVar49)) *
                         (uint)bVar6 +
                         (int)(short)(ushort)pbVar34[1] *
                         (int)(short)(ushort)*(byte *)(*(int *)(&stack0x000001c4 + iVar31) + uVar49)
                         + 0x80;
                pbVar34[1] = (byte)((uVar33 * 0x10000 >> 0x18) + (uVar33 & 0xffff) >> 8);
                uVar33 = (0xff - (uint)*(byte *)(*(int *)(&stack0x000001c4 + iVar31) + uVar49)) *
                         (uint)bVar7 +
                         (int)(short)(ushort)pbVar34[2] *
                         (int)(short)(ushort)*(byte *)(*(int *)(&stack0x000001c4 + iVar31) + uVar49)
                         + 0x80;
                pbVar34[2] = (byte)((uVar33 * 0x10000 >> 0x18) + (uVar33 & 0xffff) >> 8);
              }
              uVar49 = uVar49 + 1;
              pbVar34 = pbVar34 + 3;
            } while (uVar47 != uVar49);
            uVar48 = *(uint *)(&stack0x00000090 + iVar31);
          }
          uVar48 = uVar48 & 0xffffff7f;
          *(uint *)(&stack0x00000090 + iVar31) = uVar48;
        }
LAB_0c3207ee:
        if ((uVar48 & 0x1008) != 8) {
          return uVar47;
        }
        if ((&stack0x00000163)[iVar31] != '\x03') {
          return uVar47;
        }
      }
      bVar8 = (&stack0x000001b8)[iVar31];
      uVar49 = (uint)*(ushort *)(&stack0x00000154 + iVar31);
      *(uint *)(&stack0x00000090 + iVar31) = uVar48 & 0xfffffff7;
      if (7 - bVar8 < 7) {
        if (uVar49 == 0) {
          return 0;
        }
        iVar23 = 0;
        iVar19 = uVar49 << 1;
        do {
          *(char *)(*(int *)(&stack0x00000150 + iVar31) + iVar23) =
               (char)((int)(uint)*(byte *)(*(int *)(&stack0x00000150 + iVar31) + iVar23) >>
                     (8 - bVar8 & 0xff));
          iVar23 = iVar23 + 3;
        } while (iVar23 != uVar49 * 3);
        uVar47 = (uint)(byte)(&stack0x000001b9)[iVar31];
        if (7 - uVar47 < 7) goto LAB_0c320a3a;
      }
      else {
        uVar47 = (uint)(byte)(&stack0x000001b9)[iVar31];
        if (6 < 7 - uVar47) {
          uVar47 = (uint)(byte)(&stack0x000001ba)[iVar31];
          if (6 < 7 - uVar47) {
            return uVar49;
          }
          if (uVar49 == 0) {
            return 0;
          }
          iVar19 = uVar49 << 1;
          goto LAB_0c320a64;
        }
        if (uVar49 == 0) {
          return 0;
        }
LAB_0c320a3a:
        iVar19 = uVar49 * 2;
        iVar23 = 0;
        do {
          iVar32 = *(int *)(&stack0x00000150 + iVar31) + iVar23;
          iVar23 = iVar23 + 3;
          *(char *)(iVar32 + 1) = (char)((int)(uint)*(byte *)(iVar32 + 1) >> (8 - uVar47 & 0xff));
        } while (iVar23 + uVar49 * -3 != 0);
      }
      uVar47 = (uint)(byte)(&stack0x000001ba)[iVar31];
      if (6 < 7 - uVar47) {
        return uVar49;
      }
LAB_0c320a64:
      uVar33 = 0;
      do {
        uVar48 = uVar33 + 3;
        *(char *)(uVar33 + *(int *)(&stack0x00000150 + iVar31) + 2) =
             (char)((int)(uint)*(byte *)(uVar33 + *(int *)(&stack0x00000150 + iVar31) + 2) >>
                   (8 - uVar47 & 0xff));
        uVar33 = uVar48;
      } while (uVar48 != uVar49 + iVar19);
      return uVar49 + iVar19;
    }
    pcVar22 = (char *)0x2cbf7168;
  }
  iVar31 = *(int *)(param_1 + 0xa4);
  if (iVar31 << 9 < 0) {
    if (*pcVar22 == '#') {
      if (pcVar22[1] == ' ') {
        pcVar22 = pcVar22 + 1;
      }
      else if (pcVar22[2] == ' ') {
        pcVar22 = pcVar22 + 2;
      }
      else if (pcVar22[3] == ' ') {
        pcVar22 = pcVar22 + 3;
      }
      else if (pcVar22[4] == ' ') {
        pcVar22 = pcVar22 + 4;
      }
      else if (pcVar22[5] == ' ') {
        pcVar22 = pcVar22 + 5;
      }
      else if (pcVar22[6] == ' ') {
        pcVar22 = pcVar22 + 6;
      }
      else if (pcVar22[7] == ' ') {
        pcVar22 = pcVar22 + 7;
      }
      else if (pcVar22[8] == ' ') {
        pcVar22 = pcVar22 + 8;
      }
      else if (pcVar22[9] == ' ') {
        pcVar22 = pcVar22 + 9;
      }
      else if (pcVar22[10] == ' ') {
        pcVar22 = pcVar22 + 10;
      }
      else if (pcVar22[0xb] == ' ') {
        pcVar22 = pcVar22 + 0xb;
      }
      else if (pcVar22[0xc] == ' ') {
        pcVar22 = pcVar22 + 0xc;
      }
      else if (pcVar22[0xd] == ' ') {
        pcVar22 = pcVar22 + 0xd;
      }
      else if (pcVar22[0xe] == ' ') {
        pcVar22 = pcVar22 + 0xe;
      }
      else {
        pcVar22 = pcVar22 + 0xf;
      }
    }
    if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31bbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar49 = (**(code **)(param_1 + 0x7c))(param_1,pcVar22);
      return uVar49;
    }
    uVar13 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar13,0x2cbf6854,pcVar22);
    iVar31 = FUN_0ca47eb0(2);
code_r0x0ca47a88:
    *(undefined1 **)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
    uVar49 = 10;
    FUN_0ca47e70(iVar31);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar19 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar31);
    if ((iVar19 < 1) ||
       (((int)((uint)*(byte *)(iVar31 + 0x7e) << 0x1d) < 0 &&
        (iVar19 = FUN_0ca47954(iVar31), iVar19 < 0)))) {
      uVar49 = 0xffffffff;
    }
    FUN_0ca47e80(iVar31);
    return uVar49;
  }
  uVar55 = FUN_0c31bab8();
  puVar53 = (undefined1 *)uVar55;
  unaff_r7 = apuStack_f0;
  unaff_r4 = *(undefined1 **)(iVar31 + 4);
  puStack_18 = &stack0xfffffff0;
  if (puVar53 != (undefined1 *)0x0) {
    FUN_0c31b4ac(*(undefined4 *)(puVar53 + 0x148),apuStack_f0,(int)((ulonglong)uVar55 >> 0x20));
    FUN_0c31bab8(puVar53);
    unaff_r4 = puVar53;
  }
  puVar53 = (undefined1 *)0xc31bcb1;
  uVar55 = FUN_0c31ba7c();
  UNRECOVERED_JUMPTABLE = (code *)(*(int *)((int)uVar55 + 0xa4) << 0xb);
  ppuVar46 = apuStack_f0;
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    unaff_r7 = &puStack_f8;
    in_lr = (undefined1 *)0xc31bcc5;
    puStack_f8 = (undefined1 *)apuStack_f0;
    puStack_f4 = puVar53;
    uVar55 = FUN_0c31bc90();
    pcVar22 = (char *)((ulonglong)uVar55 >> 0x20);
    iVar31 = (int)uVar55;
    uVar49 = *(uint *)(iVar31 + 0xa0) & 0x8000;
    if (*(int *)(iVar31 + 0xa4) << 0xb < 0) {
      if ((uVar49 == 0) || (uVar49 = *(uint *)(iVar31 + 0x148), uVar49 == 0)) {
        pcVar45 = pcVar22;
        if (iVar31 != 0) {
          if (*pcVar22 == '#') {
            if (pcVar22[1] == ' ') {
              pcVar45 = pcVar22 + 1;
            }
            else if (pcVar22[2] == ' ') {
              pcVar45 = pcVar22 + 2;
            }
            else if (pcVar22[3] == ' ') {
              pcVar45 = pcVar22 + 3;
            }
            else if (pcVar22[4] == ' ') {
              pcVar45 = pcVar22 + 4;
            }
            else if (pcVar22[5] == ' ') {
              pcVar45 = pcVar22 + 5;
            }
            else if (pcVar22[6] == ' ') {
              pcVar45 = pcVar22 + 6;
            }
            else if (pcVar22[7] == ' ') {
              pcVar45 = pcVar22 + 7;
            }
            else if (pcVar22[8] == ' ') {
              pcVar45 = pcVar22 + 8;
            }
            else if (pcVar22[9] == ' ') {
              pcVar45 = pcVar22 + 9;
            }
            else if (pcVar22[10] == ' ') {
              pcVar45 = pcVar22 + 10;
            }
            else if (pcVar22[0xb] == ' ') {
              pcVar45 = pcVar22 + 0xb;
            }
            else if (pcVar22[0xc] == ' ') {
              pcVar45 = pcVar22 + 0xc;
            }
            else if (pcVar22[0xd] == ' ') {
              pcVar45 = pcVar22 + 0xd;
            }
            else if (pcVar22[0xe] == ' ') {
              pcVar45 = pcVar22 + 0xe;
            }
            else {
              pcVar45 = pcVar22 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar31 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar49 = (*UNRECOVERED_JUMPTABLE)(iVar31,pcVar45);
            return uVar49;
          }
        }
        uVar13 = FUN_0ca47eb0(2,pcVar22,uVar49,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar13,0x2cbf6854,pcVar45);
        iVar31 = FUN_0ca47eb0(2);
        register0x00000054 = (BADSPACEBASE *)&puStack_f8;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar49 == 0) || (*(int *)(iVar31 + 0x148) == 0)) {
        FUN_0c31bab8(iVar31,pcVar22);
      }
      uVar55 = FUN_0c31bc90();
    }
    ppuVar46 = &puStack_f8;
    puVar53 = in_lr;
  }
  register0x00000054 = (BADSPACEBASE *)ppuVar46;
  uVar13 = (undefined4)((ulonglong)uVar55 >> 0x20);
  iVar31 = (int)uVar55;
  *(undefined1 **)((int)register0x00000054 + -4) = puVar53;
  *(undefined1 ***)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r4;
  ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xe8);
  if (iVar31 == 0) {
    uVar12 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar12,0x2cbf6854,uVar13);
    iVar31 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined1 **)((int)register0x00000054 + -0x10);
    unaff_r5 = *(undefined1 **)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 ***)((int)register0x00000054 + -8);
    in_lr = *(undefined1 **)((int)register0x00000054 + -4);
    goto code_r0x0ca47a88;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar31 + 0x148),(undefined1 **)((int)register0x00000054 + -0xe8),
               uVar13);
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar31 + 0x7c);
        ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      ppuVar46 = (undefined1 **)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar31 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar13 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar13,0x2cbf6854,ppuVar46);
    uVar13 = FUN_0ca47eb0(2);
    uVar49 = FUN_0ca47a88(10,uVar13);
    return uVar49;
  }
  uVar49 = (*UNRECOVERED_JUMPTABLE)(iVar31,ppuVar46);
  return uVar49;
code_r0x0c321510:
  uVar47 = *(uint *)((int)puStack_9c + 0xa8);
joined_r0x0c32124e:
  if (((int)(uVar47 << 0x16) < 0) && (*(char *)((int)((ulonglong)uVar55 >> 0x20) + 9) == '\b')) {
LAB_0c321526:
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    if (*(char *)((int)puStack_a0 + 8) != '\x03') {
      iVar31 = *(int *)((int)puStack_a0 + 4);
      puVar36 = (undefined2 *)(*(int *)((int)puStack_9c + 0x150) + iVar31 + 1);
      puVar25 = (undefined2 *)((int)puVar36 + iVar31);
      if (puVar36 < puVar25) {
        do {
          puVar36 = (undefined2 *)((int)puVar36 - 1);
          puVar25 = puVar25 + -1;
          *puVar25 = CONCAT11(*(undefined1 *)puVar36,*(undefined1 *)puVar36);
        } while (puVar36 < puVar25);
        iVar31 = *(int *)((int)puStack_a0 + 4);
        uVar47 = *(uint *)((int)puStack_9c + 0xa8);
      }
      *(int *)((int)puStack_a0 + 4) = iVar31 << 1;
      *(char *)((int)puStack_a0 + 0xb) = *(char *)((int)puStack_a0 + 10) << 4;
      *(undefined1 *)((int)puStack_a0 + 9) = 0x10;
    }
  }
LAB_0c321252:
  puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
  puStack_9c = (uint *)uVar55;
  puVar15 = puStack_9c;
  if (((int)(uVar47 << 0x11) < 0) && (*(int *)((int)puStack_9c + 0xa0) << 0x14 < 0)) {
    FUN_0c31f7d8(puStack_a0,*(int *)((int)puStack_9c + 0x150) + 1);
    uVar55 = CONCAT44(puStack_a0,puStack_9c);
    uVar47 = *(uint *)((int)puVar15 + 0xa8);
    if (-1 < (int)(uVar47 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    puVar15 = puStack_9c;
    FUN_0c3286a4(puStack_a0,*(int *)((int)puStack_9c + 0x150) + 1);
    uVar55 = CONCAT44(puStack_a0,puStack_9c);
    uVar47 = *(uint *)((int)puVar15 + 0xa8);
    if ((int)(uVar47 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
    iVar19 = (int)((ulonglong)uVar55 >> 0x20);
    if (-1 < (int)(uVar47 << 0x1c)) goto LAB_0c321264;
    bVar8 = *(byte *)(iVar19 + 8);
    iVar31 = *(int *)((int)uVar55 + 0x150);
    puVar42 = (ushort *)(iVar31 + 1);
    if (bVar8 == 3) {
      if ((int)(uVar47 << 0x1d) < 0) {
        uVar49 = (uint)*(byte *)(iVar19 + 9);
        goto LAB_0c321820;
      }
      goto LAB_0c32164c;
    }
    uVar49 = (uint)*(byte *)(iVar19 + 9);
    if ((bVar8 & 2) != 0) goto LAB_0c321a5a;
LAB_0c3213b6:
    puStack_9c = (uint *)uVar55;
    iVar23 = 2;
    auStack_98[0] = uVar49 - *(byte *)((int)puStack_9c + 0x1d8);
    iVar32 = 1;
    iVar19 = iVar32;
    if ((bVar8 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
    if ((0 < (int)auStack_98[0]) && ((int)auStack_98[0] < (int)uVar49)) {
      if (iVar19 != 1) {
        iVar23 = 3;
LAB_0c3213e6:
        if (0 < (int)auStack_98[1]) {
          bVar54 = true;
          goto LAB_0c3213f0;
        }
        auStack_98[1] = 0;
        if (iVar23 != 2) {
          bVar54 = true;
          goto LAB_0c321ac2;
        }
LAB_0c323124:
        iVar19 = 2;
      }
      goto LAB_0c321426;
    }
    auStack_98[0] = 0;
    if (iVar19 != 1) {
      iVar23 = 3;
LAB_0c321ab0:
      auStack_98[0] = 0;
      bVar54 = false;
      if ((int)auStack_98[1] < 1) {
        auStack_98[1] = 0;
        if (iVar23 != 2) goto LAB_0c321ac2;
        goto LAB_0c321aee;
      }
LAB_0c3213f0:
      if ((int)auStack_98[1] < (int)uVar49) {
        if (iVar23 == 2) goto LAB_0c323124;
        if (0 < (int)auStack_98[2]) {
          bVar54 = true;
          goto LAB_0c321408;
        }
        auStack_98[2] = 0;
        if (iVar23 != 4) goto LAB_0c323180;
        bVar54 = true;
        goto LAB_0c321ad6;
      }
      auStack_98[1] = 0;
      if (iVar23 != 2) goto LAB_0c321ac2;
      iVar19 = 2;
      goto LAB_0c321ae8;
    }
LAB_0c321aee:
    puStack_9c = (uint *)uVar55;
    iVar19 = *(int *)((int)puStack_9c + 0xa8);
    if (iVar19 << 0x1d < 0) {
      puVar42 = (ushort *)(iVar31 + 1);
      goto LAB_0c321820;
    }
  }
  else {
    if ((int)(uVar47 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
    if (-1 < (int)(uVar47 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    iVar31 = *(int *)((int)puStack_9c + 0x150);
    iVar19 = *puStack_a0;
    puVar42 = (ushort *)(iVar31 + 1);
    if ((char)puStack_a0[2] != '\x06') {
      if ((char)puStack_a0[2] != '\x04') goto joined_r0x0c32138c;
      uVar49 = (uint)*(byte *)((int)puStack_a0 + 9);
      pbVar34 = (byte *)((int)puVar42 + puStack_a0[1]);
      if (uVar49 == 8) {
        if (iVar19 != 0) {
          iVar31 = 0;
          do {
            iVar31 = iVar31 + 1;
            pbVar34[-1] = ~pbVar34[-1];
            pbVar34 = pbVar34 + -2;
          } while (iVar19 != iVar31);
          goto LAB_0c321384;
        }
      }
      else if (iVar19 != 0) {
        iVar31 = 0;
        do {
          iVar31 = iVar31 + 1;
          pbVar34[-2] = ~pbVar34[-2];
          pbVar34[-1] = ~pbVar34[-1];
          pbVar34 = pbVar34 + -4;
        } while (iVar19 != iVar31);
        goto LAB_0c321384;
      }
      if ((int)(uVar47 << 0x1c) < 0) {
        bVar8 = 4;
        goto LAB_0c3213b6;
      }
      goto LAB_0c321264;
    }
    uVar49 = (uint)*(byte *)((int)puStack_a0 + 9);
    pbVar34 = (byte *)(puStack_a0[1] + (int)puVar42);
    if (uVar49 != 8) {
      if (iVar19 == 0) goto LAB_0c321a54;
      iVar31 = 0;
      do {
        iVar31 = iVar31 + 1;
        pbVar34[-2] = ~pbVar34[-2];
        pbVar34[-1] = ~pbVar34[-1];
        pbVar34 = pbVar34 + -8;
      } while (iVar19 != iVar31);
LAB_0c321384:
      uVar47 = *(uint *)((int)puStack_9c + 0xa8);
      goto joined_r0x0c32138c;
    }
    if (iVar19 != 0) {
      iVar31 = 0;
      do {
        iVar31 = iVar31 + 1;
        pbVar34[-1] = ~pbVar34[-1];
        pbVar34 = pbVar34 + -4;
      } while (iVar19 != iVar31);
      goto LAB_0c321384;
    }
LAB_0c321a54:
    bVar8 = 6;
    if (-1 < (int)(uVar47 << 0x1c)) goto LAB_0c321264;
LAB_0c321a5a:
    puStack_9c = (uint *)uVar55;
    iVar23 = 4;
    auStack_98[1] = uVar49 - *(byte *)((int)puStack_9c + 0x1d6);
    auStack_98[2] = uVar49 - *(byte *)((int)puStack_9c + 0x1d7);
    iVar19 = 3;
    iVar32 = 3;
    auStack_98[0] = uVar49 - *(byte *)((int)puStack_9c + 0x1d5);
    if ((bVar8 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
    puStack_9c = (uint *)uVar55;
    auStack_98[iVar32] = uVar49 - *(byte *)((int)puStack_9c + 0x1d9);
    if (0 < (int)auStack_98[0]) {
      if ((int)auStack_98[0] < (int)uVar49) goto LAB_0c3213e6;
      auStack_98[0] = 0;
      goto LAB_0c321ab0;
    }
    bVar54 = false;
    auStack_98[0] = 0;
    if (0 < (int)auStack_98[1]) goto LAB_0c3213f0;
    auStack_98[1] = 0;
    if (iVar23 == 2) goto LAB_0c321aee;
    iVar23 = 4;
LAB_0c321ac2:
    auStack_98[1] = 0;
    if ((int)auStack_98[2] < 1) {
LAB_0c321aca:
      auStack_98[2] = 0;
      if (iVar23 == 4) {
LAB_0c321ad6:
        auStack_98[2] = 0;
        if ((0 < (int)auStack_98[3]) && ((int)auStack_98[3] < (int)uVar49)) goto LAB_0c321424;
        auStack_98[3] = 0;
        iVar19 = 4;
      }
      else {
        iVar19 = 3;
      }
LAB_0c321ae8:
      if (!bVar54) goto LAB_0c321aee;
    }
    else {
LAB_0c321408:
      if ((int)uVar49 <= (int)auStack_98[2]) goto LAB_0c321aca;
      if (iVar23 != 4) {
LAB_0c323180:
        iVar19 = 3;
        goto LAB_0c321426;
      }
      if (((int)auStack_98[3] < 1) || ((int)uVar49 <= (int)auStack_98[3])) {
        auStack_98[3] = 0;
      }
LAB_0c321424:
      iVar19 = 4;
    }
LAB_0c321426:
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    switch(uVar49) {
    case 2:
      puVar52 = (ushort *)(*(int *)((int)puStack_a0 + 4) + (int)puVar42);
      if (puVar42 < puVar52) {
        do {
          puVar44 = (ushort *)((int)puVar42 + 1);
          *(byte *)puVar42 = (byte)*puVar42 >> 1 & 0x55;
          puVar42 = puVar44;
        } while (puVar52 != puVar44);
      }
      break;
    case 4:
      iVar31 = 0xf >> (auStack_98[0] & 0xff);
      puVar52 = (ushort *)(*(int *)((int)puStack_a0 + 4) + (int)puVar42);
      if (puVar42 < puVar52) {
        do {
          puVar44 = (ushort *)((int)puVar42 + 1);
          *(byte *)puVar42 =
               (byte)((int)(uint)(byte)*puVar42 >> (auStack_98[0] & 0xff)) &
               (char)iVar31 + (char)(iVar31 << 4);
          puVar42 = puVar44;
        } while (puVar52 != puVar44);
      }
      break;
    case 8:
      puVar52 = (ushort *)((int)puVar42 + *(int *)((int)puStack_a0 + 4));
      if (puVar42 < puVar52) {
        iVar31 = 0;
        pbVar34 = (byte *)((int)puVar42 + -1);
        do {
          puVar15 = auStack_98 + iVar31;
          pbVar34 = pbVar34 + 1;
          iVar31 = iVar31 + 1;
          if (iVar19 <= iVar31) {
            iVar31 = 0;
          }
          *pbVar34 = (byte)((int)(uint)*pbVar34 >> (*puVar15 & 0xff));
        } while ((byte *)((int)puVar52 + -1) != pbVar34);
      }
      break;
    case 0x10:
      puVar52 = (ushort *)((int)puVar42 + *(int *)((int)puStack_a0 + 4));
      if (puVar42 < puVar52) {
        iVar31 = 0;
        do {
          iVar23 = (int)((*puVar42 & 0xff) << 8 | (uint)(*puVar42 >> 8)) >>
                   (auStack_98[iVar31] & 0xff);
          puVar44 = puVar42 + 1;
          *(byte *)puVar42 = (byte)((uint)iVar23 >> 8);
          iVar31 = iVar31 + 1;
          if (iVar19 <= iVar31) {
            iVar31 = 0;
          }
          *(byte *)((int)puVar42 + 1) = (byte)iVar23;
          puVar42 = puVar44;
        } while (puVar44 < puVar52);
      }
    }
    uVar47 = *(uint *)((int)puStack_9c + 0xa8);
LAB_0c321264:
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    if ((int)(uVar47 << 0x1d) < 0) {
      iVar31 = *(int *)((int)puStack_9c + 0x150);
      uVar49 = (uint)*(byte *)((int)puStack_a0 + 9);
      puVar42 = (ushort *)(iVar31 + 1);
LAB_0c321820:
      puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
      if (uVar49 < 8) {
        uVar47 = *puStack_a0;
        if (uVar49 == 2) {
          pbVar34 = (byte *)((int)puVar42 + (uVar47 - 1 >> 2));
          uVar49 = (-4 - uVar47) * 2 & 6;
          if (uVar47 != 0) {
            pbVar24 = (byte *)(iVar31 + uVar47 + 1);
            do {
              pbVar24 = pbVar24 + -1;
              *pbVar24 = (byte)((int)(uint)*pbVar34 >> (uVar49 & 0xff)) & 3;
              if (uVar49 == 6) {
                uVar49 = 0;
                pbVar34 = pbVar34 + -1;
              }
              else {
                uVar49 = uVar49 + 2;
              }
            } while ((byte *)((1 - uVar47) + iVar31 + uVar47) != pbVar24);
          }
        }
        else if (uVar49 == 4) {
          pbVar34 = (byte *)((int)puVar42 + (uVar47 - 1 >> 1));
          iVar19 = (uVar47 & 1) << 2;
          if (uVar47 != 0) {
            pbVar24 = (byte *)(iVar31 + uVar47 + 1);
            do {
              pbVar24 = pbVar24 + -1;
              *pbVar24 = (byte)((int)(uint)*pbVar34 >> iVar19) & 0xf;
              if (iVar19 == 0) {
                iVar19 = 4;
              }
              else {
                iVar19 = 0;
                pbVar34 = pbVar34 + -1;
              }
            } while (pbVar24 != (byte *)((1 - uVar47) + iVar31 + uVar47));
          }
        }
        else if (uVar49 == 1) {
          pbVar34 = (byte *)((int)puVar42 + (uVar47 - 1 >> 3));
          uVar49 = -uVar47 & 7;
          if (uVar47 != 0) {
            pbVar24 = (byte *)(iVar31 + uVar47 + 1);
            do {
              pbVar24 = pbVar24 + -1;
              *pbVar24 = (byte)((int)(uint)*pbVar34 >> (uVar49 & 0xff)) & 1;
              if (uVar49 == 7) {
                uVar49 = 0;
                pbVar34 = pbVar34 + -1;
              }
              else {
                uVar49 = uVar49 + 1;
              }
            } while (pbVar24 != (byte *)((1 - uVar47) + iVar31 + uVar47));
          }
        }
        *(undefined1 *)((int)puStack_a0 + 9) = 8;
        *(byte *)((int)puStack_a0 + 0xb) = *(byte *)((int)puStack_a0 + 10) << 3;
        puStack_a0[1] = *(byte *)((int)puStack_a0 + 10) * uVar47;
      }
    }
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    if (*(char *)((int)puStack_a0 + 8) == '\x03') {
LAB_0c32164c:
      puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
      puStack_9c = (uint *)uVar55;
      puVar15 = puStack_9c;
      if (*(int *)((int)puStack_9c + 0x170) < 0) {
        iVar19 = *(int *)((int)puStack_9c + 0xa8);
      }
      else {
        FUN_0c328a34(puStack_9c,puStack_a0);
        uVar55 = CONCAT44(puStack_a0,puStack_9c);
        iVar19 = *(int *)((int)puVar15 + 0xa8);
      }
    }
    else {
      iVar19 = *(int *)((int)puStack_9c + 0xa8);
    }
  }
  if (iVar19 << 0x1f < 0) {
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    puVar15 = puStack_9c;
    FUN_0c3289a8(puStack_9c,puStack_a0,*(int *)((int)puStack_9c + 0x150) + 1);
    uVar55 = CONCAT44(puStack_a0,puStack_9c);
    iVar19 = *(int *)((int)puVar15 + 0xa8);
  }
  if (iVar19 << 0xf < 0) {
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    puVar15 = puStack_9c;
    FUN_0c328790(puStack_a0,*(int *)((int)puStack_9c + 0x150) + 1);
    uVar55 = CONCAT44(puStack_a0,puStack_9c);
    iVar19 = *(int *)((int)puVar15 + 0xa8);
  }
  puVar15 = (uint *)((ulonglong)uVar55 >> 0x20);
  iVar31 = (int)uVar55;
  if (iVar19 << 0x10 < 0) {
    iVar23 = *(int *)(iVar31 + 0x150);
    uVar47 = *(uint *)(iVar31 + 0xa4);
    uVar49 = *puVar15;
    puVar53 = (undefined1 *)(iVar23 + 1);
    uVar4 = (undefined1)*(undefined2 *)(iVar31 + 0x186);
    uVar40 = (undefined1)((ushort)*(undefined2 *)(iVar31 + 0x186) >> 8);
    if ((char)puVar15[2] == '\0') {
      if (*(char *)((int)puVar15 + 9) == '\b') {
        puVar27 = puVar53 + uVar49;
        puVar43 = puVar53 + uVar49 * 2;
        if ((uVar47 & 0x80) == 0) {
          if (uVar49 != 0) {
            do {
              puVar27 = puVar27 + -1;
              puVar43[-1] = *puVar27;
              puVar43 = puVar43 + -2;
              *puVar43 = uVar4;
            } while (puVar53 != puVar27);
            iVar19 = *(int *)(iVar31 + 0xa8);
          }
          puVar15[1] = uVar49 << 1;
          *(undefined2 *)((int)puVar15 + 10) = 0x1002;
        }
        else {
          if (1 < uVar49) {
            puVar53 = puVar43;
            do {
              puVar53[-1] = uVar4;
              puVar27 = puVar27 + -1;
              puVar53 = puVar53 + -2;
              *puVar53 = *puVar27;
            } while (puVar27 != (undefined1 *)(iVar23 + 2));
            puVar43 = puVar43 + uVar49 * -2 + 2;
          }
          uVar9 = 0x1002;
          puVar43[-1] = uVar4;
          uVar49 = uVar49 << 1;
LAB_0c322166:
          puVar15[1] = uVar49;
          iVar19 = *(int *)(iVar31 + 0xa8);
          *(undefined2 *)((int)puVar15 + 10) = uVar9;
        }
      }
      else {
        if (*(char *)((int)puVar15 + 9) != '\x10') goto LAB_0c321294;
        puVar27 = puVar53 + uVar49 * 2;
        puVar53 = puVar53 + uVar49 * 4;
        if ((uVar47 & 0x80) == 0) {
          if (uVar49 != 0) {
            uVar47 = 0;
            do {
              uVar47 = uVar47 + 1;
              puVar53[-1] = puVar27[-1];
              puVar27 = puVar27 + -2;
              puVar53[-2] = *puVar27;
              puVar53[-3] = uVar4;
              puVar53 = puVar53 + -4;
              *puVar53 = uVar40;
            } while (uVar49 != uVar47);
            iVar19 = *(int *)(iVar31 + 0xa8);
          }
          puVar15[1] = uVar49 << 2;
          *(undefined2 *)((int)puVar15 + 10) = 0x2002;
        }
        else {
          if (1 < uVar49) {
            uVar47 = 1;
            puVar43 = puVar53;
            do {
              puVar43[-1] = uVar4;
              puVar43[-2] = uVar40;
              uVar47 = uVar47 + 1;
              puVar43[-3] = puVar27[-1];
              puVar27 = puVar27 + -2;
              puVar43 = puVar43 + -4;
              *puVar43 = *puVar27;
            } while (uVar49 != uVar47);
            puVar53 = puVar53 + uVar49 * -4 + 4;
          }
          uVar9 = 0x2002;
          puVar53[-1] = uVar4;
          puVar53[-2] = uVar40;
          uVar49 = uVar49 << 2;
LAB_0c321720:
          puVar15[1] = uVar49;
          iVar19 = *(int *)(iVar31 + 0xa8);
          *(undefined2 *)((int)puVar15 + 10) = uVar9;
        }
      }
    }
    else if ((char)puVar15[2] == '\x02') {
      if (*(char *)((int)puVar15 + 9) == '\b') {
        puVar53 = puVar53 + uVar49 * 3;
        puVar27 = puVar53 + uVar49;
        if ((uVar47 & 0x80) != 0) {
          if (1 < uVar49) {
            puVar16 = puVar53 + uVar49 * -3 + 3;
            puVar43 = puVar27;
            do {
              puVar43[-1] = uVar4;
              puVar43[-2] = puVar53[-1];
              puVar43[-3] = puVar53[-2];
              puVar53 = puVar53 + -3;
              puVar43 = puVar43 + -4;
              *puVar43 = *puVar53;
            } while (puVar53 != puVar16);
            puVar27 = puVar27 + uVar49 * -4 + 4;
          }
          puVar27[-1] = uVar4;
          uVar9 = 0x2004;
          uVar49 = uVar49 << 2;
          goto LAB_0c322166;
        }
        if (uVar49 != 0) {
          puVar43 = puVar53 + uVar49 * -3;
          do {
            puVar27[-1] = puVar53[-1];
            puVar27[-2] = puVar53[-2];
            puVar53 = puVar53 + -3;
            puVar27[-3] = *puVar53;
            puVar27 = puVar27 + -4;
            *puVar27 = uVar4;
          } while (puVar43 != puVar53);
          iVar19 = *(int *)(iVar31 + 0xa8);
        }
        puVar15[1] = uVar49 << 2;
        *(undefined2 *)((int)puVar15 + 10) = 0x2004;
      }
      else {
        if (*(char *)((int)puVar15 + 9) != '\x10') goto LAB_0c321294;
        puVar53 = puVar53 + uVar49 * 6;
        puVar27 = puVar53 + uVar49 * 2;
        if ((uVar47 & 0x80) != 0) {
          if (1 < uVar49) {
            uVar47 = 1;
            puVar43 = puVar27;
            do {
              puVar43[-1] = uVar4;
              puVar43[-2] = uVar40;
              uVar47 = uVar47 + 1;
              puVar43[-3] = puVar53[-1];
              puVar43[-4] = puVar53[-2];
              puVar43[-5] = puVar53[-3];
              puVar43[-6] = puVar53[-4];
              puVar43[-7] = puVar53[-5];
              puVar53 = puVar53 + -6;
              puVar43 = puVar43 + -8;
              *puVar43 = *puVar53;
            } while (uVar49 != uVar47);
            puVar27 = puVar27 + uVar49 * -8 + 8;
          }
          puVar27[-1] = uVar4;
          puVar27[-2] = uVar40;
          uVar9 = 0x4004;
          uVar49 = uVar49 << 3;
          goto LAB_0c321720;
        }
        if (uVar49 != 0) {
          uVar47 = 0;
          do {
            uVar47 = uVar47 + 1;
            puVar27[-1] = puVar53[-1];
            puVar27[-2] = puVar53[-2];
            puVar27[-3] = puVar53[-3];
            puVar27[-4] = puVar53[-4];
            puVar27[-5] = puVar53[-5];
            puVar53 = puVar53 + -6;
            uVar3 = *puVar53;
            puVar27[-7] = uVar4;
            puVar27[-6] = uVar3;
            puVar27 = puVar27 + -8;
            *puVar27 = uVar40;
          } while (uVar49 != uVar47);
          iVar19 = *(int *)(iVar31 + 0xa8);
        }
        puVar15[1] = uVar49 << 3;
        *(undefined2 *)((int)puVar15 + 10) = 0x4004;
      }
    }
  }
  if (iVar19 << 0xe < 0) {
    uVar49 = *puVar15;
    iVar23 = *(int *)(iVar31 + 0x150) + 1;
    if ((char)puVar15[2] == '\x06') {
      puVar41 = (undefined4 *)(iVar23 + puVar15[1]);
      if (*(char *)((int)puVar15 + 9) == '\b') {
        if (uVar49 == 0) goto LAB_0c321294;
        uVar47 = 0;
        do {
          puVar53 = (undefined1 *)((int)puVar41 + -1);
          puVar27 = (undefined1 *)((int)puVar41 + -3);
          puVar43 = (undefined1 *)((int)puVar41 + -2);
          puVar41 = puVar41 + -1;
          uVar47 = uVar47 + 1;
          *puVar41 = CONCAT13(*puVar43,CONCAT12(*puVar27,CONCAT11(*(undefined1 *)puVar41,*puVar53)))
          ;
        } while (uVar49 != uVar47);
      }
      else {
        if (uVar49 == 0) goto LAB_0c321294;
        uVar47 = 0;
        do {
          uVar47 = uVar47 + 1;
          puVar1 = puVar41 + -2;
          *puVar1 = CONCAT13(*(undefined1 *)((int)puVar41 + -7),
                             CONCAT12(*(undefined1 *)puVar1,*(undefined2 *)((int)puVar41 + -2)));
          puVar41[-1] = *(undefined4 *)((int)puVar41 + -6);
          puVar41 = puVar1;
        } while (uVar49 != uVar47);
      }
    }
    else {
      if ((char)puVar15[2] != '\x04') goto LAB_0c321294;
      puVar41 = (undefined4 *)(iVar23 + puVar15[1]);
      if (*(char *)((int)puVar15 + 9) == '\b') {
        if (uVar49 == 0) goto LAB_0c321294;
        uVar47 = 0;
        do {
          uVar40 = *(undefined1 *)((int)puVar41 + -1);
          uVar47 = uVar47 + 1;
          *(undefined1 *)((int)puVar41 + -1) = *(undefined1 *)((int)puVar41 + -2);
          puVar41 = (undefined4 *)((int)puVar41 + -2);
          *(undefined1 *)puVar41 = uVar40;
        } while (uVar49 != uVar47);
      }
      else {
        if (uVar49 == 0) goto LAB_0c321294;
        uVar47 = 0;
        do {
          puVar36 = (undefined2 *)((int)puVar41 + -2);
          puVar53 = (undefined1 *)((int)puVar41 + -3);
          puVar41 = puVar41 + -1;
          uVar47 = uVar47 + 1;
          *puVar41 = CONCAT13(*puVar53,CONCAT12(*(undefined1 *)puVar41,*puVar36));
        } while (uVar49 != uVar47);
      }
    }
    iVar19 = *(int *)(iVar31 + 0xa8);
  }
LAB_0c321294:
  if (iVar19 << 0x1b < 0) {
LAB_0c321774:
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    puVar15 = puStack_9c;
    FUN_0c328754(puStack_a0,*(int *)((int)puStack_9c + 0x150) + 1);
    uVar55 = CONCAT44(puStack_a0,puStack_9c);
    iVar19 = *(int *)((int)puVar15 + 0xa8);
  }
  puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
  puStack_9c = (uint *)uVar55;
  puVar15 = (uint *)(iVar19 << 0xb);
  if ((int)puVar15 < 0) {
    puVar15 = puStack_9c;
    if (*(code **)((int)puStack_9c + 0x90) != (code *)0x0) {
      puVar15 = (uint *)(**(code **)((int)puStack_9c + 0x90))
                                  (puStack_9c,puStack_a0,*(int *)((int)puStack_9c + 0x150) + 1);
      uVar55 = CONCAT44(puStack_a0,puStack_9c);
    }
    puStack_a0 = (uint *)((ulonglong)uVar55 >> 0x20);
    puStack_9c = (uint *)uVar55;
    cVar2 = *(char *)((int)puStack_9c + 0x9c);
    if (cVar2 == '\0') {
      cVar2 = *(char *)((int)puStack_a0 + 9);
    }
    else {
      *(char *)((int)puStack_a0 + 9) = cVar2;
    }
    cVar30 = *(char *)((int)puStack_9c + 0x9d);
    if (cVar30 == '\0') {
      cVar30 = *(char *)((int)puStack_a0 + 10);
    }
    else {
      *(char *)((int)puStack_a0 + 10) = cVar30;
    }
    bVar8 = cVar2 * cVar30;
    *(byte *)((int)puStack_a0 + 0xb) = bVar8;
    if (bVar8 < 8) {
      uVar49 = *puStack_a0 * (uint)bVar8 + 7 >> 3;
    }
    else {
      uVar49 = *puStack_a0 * (uint)(bVar8 >> 3);
    }
    puStack_a0[1] = uVar49;
  }
  return (uint)puVar15;
}


