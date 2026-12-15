// FUN_0c3204f4 @ 0xc3204f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c3204f4(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  short sVar5;
  ushort uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint *puVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  ushort *puVar21;
  byte bVar22;
  short sVar23;
  int iVar24;
  uint *puVar25;
  byte *pbVar26;
  undefined2 *puVar27;
  uint *puVar28;
  undefined1 *puVar29;
  int extraout_r1;
  uint *puVar30;
  uint extraout_r1_00;
  byte *pbVar31;
  uint extraout_r1_01;
  int iVar32;
  uint uVar33;
  byte *pbVar34;
  uint *puVar35;
  uint *puVar36;
  undefined2 *puVar37;
  uint *puVar38;
  uint *puVar39;
  uint *puVar40;
  undefined1 uVar41;
  uint uVar42;
  int iVar43;
  char *pcVar44;
  undefined4 *puVar45;
  ushort *puVar46;
  undefined1 *puVar47;
  ushort *puVar48;
  uint uVar49;
  uint unaff_r6;
  undefined4 uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  bool bVar55;
  undefined8 uVar56;
  uint auStack_80 [5];
  undefined4 uStack_6c;
  int iStack_68;
  uint uStack_64;
  uint *puStack_60;
  uint uStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  byte *pbStack_34;
  undefined4 auStack_2c [2];
  
  iVar24 = *(int *)(param_1 + 0x318);
  iVar32 = *(int *)(param_1 + 0x1b4);
  if (iVar24 == 0) {
    if (iVar32 == 0) {
      uVar14 = 100000;
      *(undefined4 *)(param_1 + 0x318) = 100000;
      *(undefined4 *)(param_1 + 0x1b4) = 100000;
      *(ushort *)(param_1 + 0x362) = *(ushort *)(param_1 + 0x362) | 1;
    }
    else {
      uVar50 = FUN_0c31a040(iVar32);
      uVar14 = *(undefined4 *)(param_1 + 0x1b4);
      *(undefined4 *)(param_1 + 0x318) = uVar50;
      *(ushort *)(param_1 + 0x362) = *(ushort *)(param_1 + 0x362) | 1;
    }
LAB_0c320524:
    uVar42 = *(uint *)(param_1 + 0xa8) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = uVar42;
  }
  else {
    if (iVar32 == 0) {
      uVar14 = FUN_0c31a040(iVar24);
      *(undefined4 *)(param_1 + 0x1b4) = uVar14;
      *(ushort *)(param_1 + 0x362) = *(ushort *)(param_1 + 0x362) | 1;
      goto LAB_0c320524;
    }
    iVar24 = FUN_0c319f98(auStack_2c,iVar24,iVar32,100000);
    if ((iVar24 != 0) && (iVar24 = FUN_0c31a998(auStack_2c[0]), iVar24 == 0)) {
      uVar14 = *(undefined4 *)(param_1 + 0x1b4);
      *(ushort *)(param_1 + 0x362) = *(ushort *)(param_1 + 0x362) | 1;
      goto LAB_0c320524;
    }
    uVar42 = *(uint *)(param_1 + 0xa8) | 0x2000;
    uVar14 = *(undefined4 *)(param_1 + 0x1b4);
    *(ushort *)(param_1 + 0x362) = *(ushort *)(param_1 + 0x362) | 1;
    *(uint *)(param_1 + 0xa8) = uVar42;
  }
  if ((uVar42 & 0x40080) == 0x40000) {
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = uVar42 & 0xfd7ffeff;
    *(undefined2 *)(param_1 + 0x174) = 0;
  }
  iVar24 = FUN_0c31a998(uVar14);
  uVar42 = *(uint *)(param_1 + 0xa8);
  if (iVar24 == 0) {
    uVar42 = uVar42 & 0xff7fffff;
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = uVar42;
  }
  if ((uVar42 & 0x600000) != 0) {
    FUN_0c319880(param_1);
    uVar42 = *(uint *)(param_1 + 0xa8);
  }
  uVar33 = (uint)*(byte *)(param_1 + 0x17b);
  if ((int)(uVar42 << 0x17) < 0) {
    if (-1 < (int)(uVar33 << 0x1e)) {
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x800;
    }
  }
  else if ((((uVar42 & 0x4080) == 0x4080) &&
           (*(short *)(param_1 + 0x194) == *(short *)(param_1 + 0x192))) &&
          (*(short *)(param_1 + 0x196) == *(short *)(param_1 + 0x194))) {
    *(short *)(param_1 + 0x198) = *(short *)(param_1 + 0x196);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x800;
  }
  uVar15 = (uint)*(ushort *)(param_1 + 0x174);
  uVar49 = uVar42;
  if (uVar33 == 3) {
    if (uVar15 != 0) {
      puVar36 = *(uint **)(param_1 + 0x1dc);
      unaff_r6 = 0;
      puVar16 = puVar36;
      do {
        puVar35 = (uint *)((int)puVar16 + 1);
        if ((char)*puVar16 != -1) {
          if ((char)*puVar16 != '\0') goto LAB_0c3208fc;
          unaff_r6 = 1;
        }
        puVar16 = puVar35;
      } while ((uint *)(uVar15 + (int)puVar36) != puVar35);
      *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
      uVar49 = uVar42 & 0xff7fffff;
      *(uint *)(param_1 + 0xa8) = uVar49;
      if (unaff_r6 == 0) goto LAB_0c320a8c;
LAB_0c3208fc:
      if ((uVar49 & 0x1100) == 0x1100) {
        iVar24 = (uint)*(byte *)(param_1 + 400) * 3;
        iVar32 = *(int *)(param_1 + 0x168) + iVar24;
        unaff_r6 = uVar49 << 0xc;
        *(ushort *)(param_1 + 0x192) = (ushort)*(byte *)(*(int *)(param_1 + 0x168) + iVar24);
        *(ushort *)(param_1 + 0x194) = (ushort)*(byte *)(iVar32 + 1);
        *(ushort *)(param_1 + 0x196) = (ushort)*(byte *)(iVar32 + 2);
        if (((int)unaff_r6 < 0) && ((uVar49 & 0x2000000) == 0)) {
          if (uVar15 - 1 < 3) {
            uVar42 = 0;
LAB_0c32095a:
            uVar33 = uVar42 + 1;
            *(byte *)((int)puVar36 + uVar42) = ~*(byte *)((int)puVar36 + uVar42);
            if (uVar33 < uVar15) {
              uVar42 = uVar42 + 2;
              *(byte *)((int)puVar36 + uVar33) = ~*(byte *)((int)puVar36 + uVar33);
              if (uVar42 < uVar15) {
                *(byte *)((int)puVar36 + uVar42) = ~*(byte *)((int)puVar36 + uVar42);
              }
            }
          }
          else {
            uVar33 = (uint)(*(ushort *)(param_1 + 0x174) >> 2);
            uVar42 = uVar33 * 4;
            puVar16 = puVar36;
            do {
              puVar35 = puVar16 + 1;
              *puVar16 = ~*puVar16;
              puVar16 = puVar35;
            } while (puVar35 != puVar36 + uVar33);
            if (uVar15 != uVar42) goto LAB_0c32095a;
          }
          uVar49 = *(uint *)(param_1 + 0xa8);
        }
      }
      goto LAB_0c32064a;
    }
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
LAB_0c320a8c:
    uVar49 = uVar42 & 0xff7ffe7f;
    *(uint *)(param_1 + 0xa8) = uVar49;
LAB_0c320656:
    if ((((uVar49 & 0x4000400) != 0) && ((uVar49 & 0x180) == 0x80)) &&
       (*(char *)(param_1 + 0x17c) == '\x10')) {
      *(short *)(param_1 + 0x192) = *(short *)(param_1 + 0x192) * 0x101;
      *(short *)(param_1 + 0x194) = *(short *)(param_1 + 0x194) * 0x101;
      *(short *)(param_1 + 0x196) = *(short *)(param_1 + 0x196) * 0x101;
      *(short *)(param_1 + 0x198) = *(short *)(param_1 + 0x198) * 0x101;
    }
  }
  else {
    if ((int)(uVar33 << 0x1d) < 0) {
LAB_0c32063e:
      if (((uVar49 & 0x1100) == 0x1100) && (-1 < (int)(uVar33 << 0x1e))) {
        cVar2 = *(char *)(param_1 + 0x17c);
        uVar42 = (uint)*(ushort *)(param_1 + 0x198);
        sVar23 = *(short *)(param_1 + 0x1e8);
        if (cVar2 == '\x02') {
          sVar23 = sVar23 * 0x55;
          uVar42 = uVar42 * 0x55 & 0xffff;
        }
        else if (cVar2 == '\x04') {
          sVar23 = sVar23 * 0x11;
          uVar42 = uVar42 * 0x11 & 0xffff;
        }
        else if (cVar2 == '\x01') {
          sVar23 = sVar23 * 0xff;
          uVar42 = uVar42 * 0xff & 0xffff;
        }
        *(short *)(param_1 + 0x196) = (short)uVar42;
        *(uint *)(param_1 + 0x192) = uVar42 | uVar42 << 0x10;
        if ((uVar49 & 0x2000000) == 0) {
          *(short *)(param_1 + 0x1e6) = sVar23;
          *(uint *)(param_1 + 0x1e2) = CONCAT22(sVar23,sVar23);
        }
      }
LAB_0c32064a:
      if (((uVar49 & 0x380) == 0x280) && (*(char *)(param_1 + 0x17c) != '\x10')) {
        unaff_r6 = 0x807f;
        *(short *)(param_1 + 0x192) =
             (short)((uint)*(ushort *)(param_1 + 0x192) * 0xff + 0x807f >> 0x10);
        *(short *)(param_1 + 0x194) =
             (short)((uint)*(ushort *)(param_1 + 0x194) * 0xff + 0x807f >> 0x10);
        *(short *)(param_1 + 0x196) =
             (short)((uint)*(ushort *)(param_1 + 0x196) * 0xff + 0x807f >> 0x10);
        *(short *)(param_1 + 0x198) =
             (short)((uint)*(ushort *)(param_1 + 0x198) * 0xff + 0x807f >> 0x10);
      }
      goto LAB_0c320656;
    }
    uVar49 = uVar42 & 0xff7fffff;
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xffffdfff;
    *(uint *)(param_1 + 0xa8) = uVar49;
    if (uVar15 != 0) goto LAB_0c32063e;
    uVar49 = uVar42 & 0xff7ffe7f;
    *(uint *)(param_1 + 0xa8) = uVar49;
  }
  *(undefined4 *)(param_1 + 0x19e) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(param_1 + 0x19a) = *(undefined4 *)(param_1 + 400);
  *(undefined2 *)(param_1 + 0x1a2) = *(undefined2 *)(param_1 + 0x198);
  if ((int)(uVar49 << 0x12) < 0) {
LAB_0c320778:
    FUN_0c31ad88(param_1,*(undefined1 *)(param_1 + 0x17c));
    uVar49 = *(uint *)(param_1 + 0xa8);
    iVar24 = uVar49 * 0x1000000;
    if (iVar24 < 0) {
      if ((uVar49 & 0x600000) != 0) {
        FUN_0c31b824(param_1,0x2cbf71e8);
      }
      uVar42 = (uint)*(byte *)(param_1 + 0x188);
      if (*(char *)(param_1 + 0x17b) == '\x03') {
        pbStack_34 = *(byte **)(param_1 + 0x168);
        uVar33 = (uint)*(ushort *)(param_1 + 0x16c);
        if (uVar42 == 2) {
          iVar24 = *(int *)(param_1 + 0x1b8);
          iVar32 = *(int *)(param_1 + 0x1c4);
          bVar7 = *(byte *)(iVar24 + (uint)*(ushort *)(param_1 + 0x192));
          uVar11 = (ushort)*(byte *)(iVar32 + (uint)*(ushort *)(param_1 + 0x192));
          bVar9 = *(byte *)(iVar24 + (uint)*(ushort *)(param_1 + 0x194));
          uVar12 = (ushort)*(byte *)(iVar32 + (uint)*(ushort *)(param_1 + 0x194));
          bVar8 = *(byte *)(iVar24 + (uint)*(ushort *)(param_1 + 0x196));
          uVar13 = (ushort)*(byte *)(iVar32 + (uint)*(ushort *)(param_1 + 0x196));
        }
        else {
          if (uVar42 == 1) {
            uVar14 = *(undefined4 *)(param_1 + 0x1b4);
            uVar50 = 100000;
          }
          else if (uVar42 == 3) {
            uVar14 = FUN_0c31a040(*(undefined4 *)(param_1 + 0x18c));
            uVar50 = FUN_0c31a9b8(*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0x1b4))
            ;
          }
          else {
            uVar50 = 100000;
            uVar14 = 100000;
          }
          iVar24 = FUN_0c31a998(uVar50);
          if (iVar24 == 0) {
            bVar7 = *(byte *)(param_1 + 0x192);
            bVar9 = *(byte *)(param_1 + 0x194);
            bVar8 = *(byte *)(param_1 + 0x196);
          }
          else {
            bVar7 = FUN_0c31aa50(*(undefined2 *)(param_1 + 0x192),uVar50);
            bVar9 = FUN_0c31aa50(*(undefined2 *)(param_1 + 0x194),uVar50);
            bVar8 = FUN_0c31aa50(*(undefined2 *)(param_1 + 0x196),uVar50);
          }
          iVar24 = FUN_0c31a998(uVar14);
          if (iVar24 == 0) {
            uVar11 = (ushort)*(byte *)(param_1 + 0x192);
            uVar12 = (ushort)*(byte *)(param_1 + 0x194);
            uVar13 = (ushort)*(byte *)(param_1 + 0x196);
          }
          else {
            uVar11 = FUN_0c31aa50(*(undefined2 *)(param_1 + 0x192),uVar14);
            uVar12 = FUN_0c31aa50(*(undefined2 *)(param_1 + 0x194),uVar14);
            uVar13 = FUN_0c31aa50(*(undefined2 *)(param_1 + 0x196),uVar14);
          }
        }
        if (uVar33 != 0) {
          uVar42 = 0;
          do {
            while (((int)uVar42 < (int)(uint)*(ushort *)(param_1 + 0x174) &&
                   (bVar22 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar42), bVar22 != 0xff))) {
              if (bVar22 == 0) {
                *pbStack_34 = bVar7;
                pbStack_34[1] = bVar9;
                bVar22 = bVar8;
              }
              else {
                uVar49 = (int)(short)(0xff - (ushort)bVar22) * (int)(short)uVar11 +
                         (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x1c4) + (uint)*pbStack_34
                                                      ) * (int)(short)(ushort)bVar22 + 0x80;
                *pbStack_34 = *(byte *)(*(int *)(param_1 + 0x1c0) +
                                       (((uVar49 * 0x10000 >> 0x18) + (uVar49 & 0xffff)) * 0x10000
                                       >> 0x18));
                bVar22 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar42);
                uVar49 = (int)(short)(0xff - (ushort)bVar22) * (int)(short)uVar12 +
                         (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x1c4) +
                                                      (uint)pbStack_34[1]) *
                         (int)(short)(ushort)bVar22 + 0x80;
                pbStack_34[1] =
                     *(byte *)(*(int *)(param_1 + 0x1c0) +
                              (((uVar49 * 0x10000 >> 0x18) + (uVar49 & 0xffff)) * 0x10000 >> 0x18));
                bVar22 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar42);
                uVar49 = (int)(short)(0xff - (ushort)bVar22) * (int)(short)uVar13 +
                         (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x1c4) +
                                                      (uint)pbStack_34[2]) *
                         (int)(short)(ushort)bVar22 + 0x80;
                bVar22 = *(byte *)(*(int *)(param_1 + 0x1c0) +
                                  (((uVar49 * 0x10000 >> 0x18) + (uVar49 & 0xffff)) * 0x10000 >>
                                  0x18));
              }
              uVar42 = uVar42 + 1;
              pbStack_34[2] = bVar22;
              pbStack_34 = pbStack_34 + 3;
              if (uVar33 == uVar42) goto LAB_0c320c46;
            }
            uVar42 = uVar42 + 1;
            *pbStack_34 = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)*pbStack_34);
            pbStack_34[1] = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)pbStack_34[1]);
            pbStack_34[2] = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)pbStack_34[2]);
            pbStack_34 = pbStack_34 + 3;
          } while (uVar33 != uVar42);
        }
LAB_0c320c46:
        uVar49 = *(uint *)(param_1 + 0xa8) & 0xffffdf7f;
        *(uint *)(param_1 + 0xa8) = uVar49;
        goto LAB_0c3207ee;
      }
      if (uVar42 == 2) {
        uVar14 = FUN_0c31a040(*(undefined4 *)(param_1 + 0x318));
        uVar50 = FUN_0c31a9b8(*(undefined4 *)(param_1 + 0x318),*(undefined4 *)(param_1 + 0x1b4));
      }
      else if (uVar42 == 3) {
        uVar14 = FUN_0c31a040(*(undefined4 *)(param_1 + 0x18c));
        uVar50 = FUN_0c31a9b8(*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0x1b4));
      }
      else {
        if (uVar42 != 1) {
          uVar14 = 0xc320f6d;
          puVar16 = (uint *)FUN_0c31bab8(param_1,0x2cbf7220);
          *(char *)(iVar24 + 7) = (char)puVar16;
          *(short *)(param_1 + 0x34) = (short)puVar16;
          *(char *)(param_1 + 8) = (char)puVar16;
          puVar36 = (uint *)puVar16[0x2a];
          if ((int)puVar36 << 0x13 < 0) {
            bVar9 = *(byte *)((int)puVar16 + 0x19);
            if (bVar9 == 3) {
              if ((short)puVar16[0x5d] == 0) {
                uVar50 = 2;
              }
              else {
                uVar50 = 6;
              }
              *(byte *)(puVar16 + 6) = 8;
              uVar33 = puVar16[0x5a];
              ((byte *)((int)puVar16 + 0x16))[0] = 0;
              ((byte *)((int)puVar16 + 0x16))[1] = 0;
              *(byte *)((int)puVar16 + 0x19) = (byte)uVar50;
              if (uVar33 != 0) {
                if (-1 < (int)puVar36 << 0x18) goto LAB_0c321050;
LAB_0c321128:
                bVar9 = 8;
                goto LAB_0c320f8e;
              }
              uStack_48 = uVar42;
              iStack_44 = param_1;
              puStack_40 = auStack_38;
              uStack_3c = uVar14;
              uVar56 = FUN_0c31bab8(puVar16,0x2cbf7240);
              puVar25 = (uint *)((ulonglong)uVar56 >> 0x20);
              puVar35 = (uint *)uVar56;
              *(byte *)((int)puVar35 + 9) = (byte)uVar56;
              puStack_60 = &uStack_48;
              uStack_64 = unaff_r6;
              iStack_68 = iVar24;
              uStack_6c = uVar50;
              uVar42 = puVar35[0x54];
              if (uVar42 == 0) {
                FUN_0c31bab8(puVar35,0x2cbf7264);
                uVar42 = extraout_r1_01;
LAB_0c323a2a:
                pbVar34 = (byte *)(uVar42 + (int)puVar36);
LAB_0c3233f6:
                uVar33 = unaff_r6 & 0xff;
                puVar18 = (undefined1 *)(uVar42 + (int)puVar36 * 2);
                if (puVar36 == (uint *)0x0) {
LAB_0c322f26:
                  pbVar34 = (byte *)0x4;
                  uVar42 = 0x10;
                  uVar33 = puVar35[0x2a];
                  *(byte *)(puVar25 + 2) = 4;
                  ((byte *)((int)puVar25 + 10))[0] = 2;
                  ((byte *)((int)puVar25 + 10))[1] = 0x10;
LAB_0c322f3a:
                  uVar42 = (int)puVar36 * (uVar42 >> 3);
                }
                else {
                  iVar24 = 1 - (int)puVar36;
LAB_0c321b96:
                  pbVar26 = pbVar34 + 1;
                  puVar16 = (uint *)0xff;
                  do {
                    pbVar26 = pbVar26 + -1;
                    if (uVar33 == *pbVar26) {
                      *puVar18 = 0;
                    }
                    else {
                      *puVar18 = 0xff;
                    }
                    puVar18[-1] = *pbVar26;
                    puVar18 = puVar18 + -2;
                  } while (pbVar26 != pbVar34 + iVar24);
LAB_0c321bbc:
                  uVar49 = (uint)*(byte *)((int)puVar25 + 9);
                  uVar33 = puVar35[0x2a];
LAB_0c321bc6:
                  pbVar34 = (byte *)0x2;
                  uVar42 = uVar49 << 1 & 0xff;
                  *(byte *)((int)puVar25 + 0xb) = (byte)(uVar49 << 1);
                  *(byte *)((int)puVar25 + 10) = 2;
                  *(byte *)(puVar25 + 2) = 4;
                  if (7 < uVar42) goto LAB_0c322f3a;
                  uVar42 = (int)puVar36 * uVar42 + 7 >> 3;
                }
                puVar25[1] = uVar42;
joined_r0x0c321bf0:
                if ((uVar33 & 0x40080) != 0x40000) goto LAB_0c321214;
              }
              else {
                if ((puVar35[0x29] & 0x4040) == 0x4000) {
                  uVar56 = FUN_0c31bab8(puVar35,0x2cbf7274);
                  goto LAB_0c3214a4;
                }
                uVar33 = puVar35[0x2a];
                pbVar34 = (byte *)(uVar33 << 0x13);
                if ((int)pbVar34 < 0) {
                  pbVar34 = (byte *)(uint)(ushort)puVar35[0x5d];
                  bVar9 = (byte)puVar25[2];
                  puVar36 = (uint *)*puVar25;
                  if (bVar9 == 3) {
                    bVar9 = *(byte *)((int)puVar25 + 9);
                    puVar16 = (uint *)puVar35[0x5a];
                    uVar49 = puVar35[0x77];
                    if (bVar9 < 8) {
                      if (bVar9 == 2) {
                        pbVar26 = (byte *)(uVar42 + ((uint)((int)puVar36 + -1) >> 2) + 1);
                        uVar33 = (-(int)puVar36 & 3U) << 1;
                        if (puVar36 != (uint *)0x0) {
                          pbVar20 = (byte *)((int)puVar36 + uVar42 + 1);
                          do {
                            pbVar20 = pbVar20 + -1;
                            *pbVar20 = (byte)((int)(uint)*pbVar26 >> (uVar33 & 0xff)) & 3;
                            if (uVar33 == 6) {
                              uVar33 = 0;
                              pbVar26 = pbVar26 + -1;
                            }
                            else {
                              uVar33 = uVar33 + 2;
                            }
                          } while (pbVar20 != (byte *)(uVar42 + 1));
                        }
                      }
                      else if (bVar9 == 4) {
                        pbVar26 = (byte *)(uVar42 + ((uint)((int)puVar36 + -1) >> 1) + 1);
                        uVar33 = ((uint)puVar36 & 1) << 2;
                        if (puVar36 != (uint *)0x0) {
                          pbVar20 = (byte *)((int)puVar36 + uVar42 + 1);
                          do {
                            pbVar20 = pbVar20 + -1;
                            *pbVar20 = (byte)((int)(uint)*pbVar26 >> (uVar33 & 0xff)) & 0xf;
                            if (uVar33 == 4) {
                              uVar33 = 0;
                              pbVar26 = pbVar26 + -1;
                            }
                            else {
                              uVar33 = uVar33 + 4;
                            }
                          } while (pbVar20 != (byte *)(uVar42 + 1));
                        }
                      }
                      else if (bVar9 == 1) {
                        pbVar26 = (byte *)(uVar42 + ((uint)((int)puVar36 + -1) >> 3) + 1);
                        uVar33 = ~(uint)((int)puVar36 + 7) & 7;
                        if (puVar36 != (uint *)0x0) {
                          pbVar20 = (byte *)((int)puVar36 + uVar42 + 1);
                          do {
                            pbVar20 = pbVar20 + -1;
                            *pbVar20 = (byte)((int)(uint)*pbVar26 >> (uVar33 & 0xff)) & 1;
                            if (uVar33 == 7) {
                              uVar33 = 0;
                              pbVar26 = pbVar26 + -1;
                            }
                            else {
                              uVar33 = uVar33 + 1;
                            }
                          } while (pbVar20 != (byte *)(uVar42 + 1));
                        }
                      }
                      puVar25[1] = (uint)puVar36;
                      *(byte *)((int)puVar25 + 9) = 8;
                      *(byte *)((int)puVar25 + 0xb) = 8;
                    }
                    else if (bVar9 != 8) goto LAB_0c321208;
                    pbVar26 = (byte *)(uVar42 + (int)puVar36);
                    if (pbVar34 == (byte *)0x0) goto LAB_0c323500;
                    if (puVar36 != (uint *)0x0) {
                      pbVar20 = pbVar26 + 1;
                      iVar24 = uVar42 + ((int)puVar36 * 4 - 4U);
                      do {
                        pbVar20 = pbVar20 + -1;
                        if ((byte *)(uint)*pbVar20 < pbVar34) {
                          bVar9 = ((byte *)(uint)*pbVar20)[uVar49];
                        }
                        else {
                          bVar9 = 0xff;
                        }
                        *(byte *)(iVar24 + 4) = bVar9;
                        *(byte *)(iVar24 + 3) = *(byte *)((int)puVar16 + (uint)*pbVar20 * 3 + 2);
                        *(byte *)(iVar24 + 2) = *(byte *)((int)puVar16 + (uint)*pbVar20 * 3 + 1);
                        *(byte *)(iVar24 + 1) = *(byte *)((int)puVar16 + (uint)*pbVar20 * 3);
                        iVar24 = iVar24 + -4;
                      } while (pbVar20 != pbVar26 + (1 - (int)puVar36));
                    }
                    uVar33 = puVar35[0x2a];
                    puVar25[1] = (int)puVar36 * 4;
                    puVar25[2] = 0x20040806;
                  }
                  else {
                    if ((pbVar34 == (byte *)0x0) || (-1 < (int)(uVar33 << 6))) {
                      if (bVar9 == 0) {
                        bVar9 = *(byte *)((int)puVar25 + 9);
                        if (7 < bVar9) goto LAB_0c321214;
                        if (bVar9 == 2) {
                          pbVar34 = (byte *)(uVar42 + ((uint)((int)puVar36 + -1) >> 2) + 1);
                          puVar16 = (uint *)((-(int)puVar36 & 3U) << 1);
                          if (puVar36 != (uint *)0x0) {
                            pbVar26 = (byte *)((int)puVar36 + uVar42 + 1);
                            do {
                              pbVar26 = pbVar26 + -1;
                              *pbVar26 = ((byte)((int)(uint)*pbVar34 >> ((uint)puVar16 & 0xff)) & 3)
                                         * 'U';
                              if (puVar16 == (uint *)0x6) {
                                puVar16 = (uint *)0x0;
                                pbVar34 = pbVar34 + -1;
                              }
                              else {
                                puVar16 = (uint *)((int)puVar16 + 2);
                              }
                            } while ((byte *)(uVar42 + 1) != pbVar26);
LAB_0c3211f8:
                            uVar33 = puVar35[0x2a];
                          }
                        }
                        else if (bVar9 == 4) {
                          puVar16 = (uint *)(uVar42 + ((uint)((int)puVar36 + -1) >> 1) + 1);
                          pbVar34 = (byte *)(((uint)puVar36 & 1) << 2);
                          if (puVar36 != (uint *)0x0) {
                            pbVar26 = (byte *)((int)puVar36 + uVar42 + 1);
                            do {
                              uVar33 = (int)(uint)(byte)*puVar16 >> (int)pbVar34 & 0xf;
                              pbVar26 = pbVar26 + -1;
                              *pbVar26 = (char)uVar33 + (char)(uVar33 << 4);
                              if (pbVar34 == (byte *)0x0) {
                                pbVar34 = (byte *)0x4;
                              }
                              else {
                                pbVar34 = (byte *)0x0;
                                puVar16 = (uint *)((int)puVar16 + -1);
                              }
                            } while ((byte *)(uVar42 + 1) != pbVar26);
                            goto LAB_0c3211f8;
                          }
                        }
                        else if (bVar9 == 1) {
                          puVar16 = (uint *)(uVar42 + ((uint)((int)puVar36 + -1) >> 3) + 1);
                          pbVar34 = (byte *)(~(uint)((int)puVar36 + 7) & 7);
                          if (puVar36 != (uint *)0x0) {
                            pbVar26 = (byte *)((int)puVar36 + uVar42 + 1);
                            do {
                              pbVar26 = pbVar26 + -1;
                              *pbVar26 = (byte)((((int)(uint)(byte)*puVar16 >>
                                                 ((uint)pbVar34 & 0xff)) << 0x1f) >> 0x1f);
                              if (pbVar34 == (byte *)0x7) {
                                pbVar34 = (byte *)0x0;
                                puVar16 = (uint *)((int)puVar16 + -1);
                              }
                              else {
                                pbVar34 = pbVar34 + 1;
                              }
                            } while ((byte *)(uVar42 + 1) != pbVar26);
                            goto LAB_0c3211f8;
                          }
                        }
                        puVar25[1] = (uint)puVar36;
                        *(byte *)((int)puVar25 + 9) = 8;
                        *(byte *)((int)puVar25 + 0xb) = 8;
                      }
                      goto LAB_0c321208;
                    }
                    if (bVar9 == 0) {
                      unaff_r6 = (uint)(ushort)puVar35[0x7a];
                      uVar49 = (uint)*(byte *)((int)puVar25 + 9);
                      if (uVar49 < 8) {
                        pbVar34 = (byte *)(uVar42 + (int)puVar36);
                        if (uVar49 == 2) {
                          uVar33 = (unaff_r6 & 3) * 0x55;
                          pbVar26 = (byte *)(uVar42 + ((uint)((int)puVar36 + -1) >> 2) + 1);
                          puVar16 = (uint *)((-(int)puVar36 & 3U) << 1);
                          if (puVar36 == (uint *)0x0) {
LAB_0c322f20:
                            *(byte *)((int)puVar25 + 9) = 8;
                            goto LAB_0c322f26;
                          }
                          pbVar20 = pbVar34 + 1;
                          iVar24 = 1 - (int)puVar36;
                          do {
                            pbVar20 = pbVar20 + -1;
                            *pbVar20 = ((byte)((int)(uint)*pbVar26 >> ((uint)puVar16 & 0xff)) & 3) *
                                       'U';
                            if (puVar16 == (uint *)0x6) {
                              puVar16 = (uint *)0x0;
                              pbVar26 = pbVar26 + -1;
                            }
                            else {
                              puVar16 = (uint *)((int)puVar16 + 2);
                            }
                          } while (pbVar20 != pbVar34 + iVar24);
                        }
                        else if (uVar49 == 4) {
                          uVar33 = (unaff_r6 & 0xf) * 0x11;
                          pbVar26 = (byte *)(uVar42 + ((uint)((int)puVar36 + -1) >> 1) + 1);
                          puVar16 = (uint *)(((uint)puVar36 & 1) << 2);
                          if (puVar36 == (uint *)0x0) goto LAB_0c322f20;
                          pbVar20 = pbVar34 + 1;
                          iVar24 = 1 - (int)puVar36;
                          do {
                            uVar49 = (int)(uint)*pbVar26 >> (int)puVar16 & 0xf;
                            pbVar20 = pbVar20 + -1;
                            *pbVar20 = (char)uVar49 + (char)(uVar49 << 4);
                            if (puVar16 == (uint *)0x0) {
                              puVar16 = (uint *)0x4;
                            }
                            else {
                              puVar16 = (uint *)0x0;
                              pbVar26 = pbVar26 + -1;
                            }
                          } while (pbVar20 != pbVar34 + iVar24);
                        }
                        else {
                          if (uVar49 != 1) {
                            puVar25[1] = (uint)puVar36;
                            *(byte *)((int)puVar25 + 9) = 8;
                            *(byte *)((int)puVar25 + 0xb) = 8;
                            goto LAB_0c3233f6;
                          }
                          uVar33 = (unaff_r6 & 1) * 0xff;
                          pbVar26 = (byte *)(uVar42 + ((uint)((int)puVar36 + -1) >> 3) + 1);
                          puVar16 = (uint *)(~(uint)((int)puVar36 + 7) & 7);
                          if (puVar36 == (uint *)0x0) goto LAB_0c322f20;
                          pbVar20 = pbVar34 + 1;
                          iVar24 = 1 - (int)puVar36;
                          do {
                            pbVar20 = pbVar20 + -1;
                            *pbVar20 = (byte)((((int)(uint)*pbVar26 >> ((uint)puVar16 & 0xff)) <<
                                              0x1f) >> 0x1f);
                            if (puVar16 == (uint *)0x7) {
                              puVar16 = (uint *)0x0;
                              pbVar26 = pbVar26 + -1;
                            }
                            else {
                              puVar16 = (uint *)((int)puVar16 + 1);
                            }
                          } while (pbVar20 != pbVar34 + iVar24);
                        }
                        puVar18 = (undefined1 *)(uVar42 + (int)puVar36 * 2);
                        puVar25[1] = (uint)puVar36;
                        *(byte *)((int)puVar25 + 9) = 8;
                        *(byte *)((int)puVar25 + 0xb) = 8;
                        goto LAB_0c321b96;
                      }
                      if (uVar49 == 8) goto LAB_0c323a2a;
                      if (uVar49 == 0x10) {
                        puVar16 = (uint *)(uint)(ushort)((ushort)puVar35[0x7a] >> 8);
                        if (puVar36 == (uint *)0x0) {
                          pbVar34 = (byte *)0x4;
                          uVar42 = 0x20;
                          *(byte *)(puVar25 + 2) = 4;
                          ((byte *)((int)puVar25 + 10))[0] = 2;
                          ((byte *)((int)puVar25 + 10))[1] = 0x20;
                          goto LAB_0c322f3a;
                        }
                        iVar24 = puVar25[1] * 2 + -4 + uVar42;
                        puVar28 = (uint *)0x0;
                        iVar32 = uVar42 + (puVar25[1] - 2);
                        do {
                          if (puVar16 == (uint *)(uint)*(byte *)(iVar32 + 1)) {
                            iVar43 = (uint)*(byte *)(iVar32 + 2) - (unaff_r6 & 0xff);
                            if (iVar43 != 0) {
                              iVar43 = -1;
                            }
                            uVar41 = (undefined1)iVar43;
                          }
                          else {
                            uVar41 = 0xff;
                          }
                          *(undefined1 *)(iVar24 + 3) = uVar41;
                          *(undefined1 *)(iVar24 + 4) = uVar41;
                          puVar28 = (uint *)((int)puVar28 + 1);
                          *(undefined1 *)(iVar24 + 2) = *(undefined1 *)(iVar32 + 2);
                          *(undefined1 *)(iVar24 + 1) = *(undefined1 *)(iVar32 + 1);
                          iVar32 = iVar32 + -2;
                          iVar24 = iVar24 + -4;
                        } while (puVar28 != puVar36);
                        goto LAB_0c321bbc;
                      }
                      goto LAB_0c321bc6;
                    }
                    if (bVar9 != 2) goto LAB_0c321208;
                    uVar49 = (uint)*(byte *)((int)puVar25 + 9);
                    if (uVar49 == 8) {
                      uVar15 = puVar25[1];
                      puVar16 = (uint *)(uint)(byte)puVar35[0x79];
                      bVar9 = *(byte *)((int)puVar35 + 0x1e2);
                      bVar7 = *(byte *)((int)puVar35 + 0x1e6);
                      if (puVar36 != (uint *)0x0) {
                        iVar24 = uVar42 + (int)puVar36 * 4 + -4;
                        iVar32 = uVar42 + uVar15 + -3;
                        do {
                          if ((*(byte *)(iVar32 + 1) == bVar9) &&
                             ((uint *)(uint)*(byte *)(iVar32 + 2) == puVar16)) {
                            iVar43 = (uint)*(byte *)(iVar32 + 3) - (uint)bVar7;
                            if (iVar43 != 0) {
                              iVar43 = -1;
                            }
                            uVar41 = (undefined1)iVar43;
                          }
                          else {
                            uVar41 = 0xff;
                          }
                          *(undefined1 *)(iVar24 + 4) = uVar41;
                          iVar43 = iVar32 + -3;
                          *(undefined1 *)(iVar24 + 3) = *(undefined1 *)(iVar32 + 3);
                          *(undefined1 *)(iVar24 + 2) = *(undefined1 *)(iVar32 + 2);
                          *(undefined1 *)(iVar24 + 1) = *(undefined1 *)(iVar32 + 1);
                          iVar24 = iVar24 + -4;
                          iVar32 = iVar43;
                        } while (iVar43 != uVar42 + uVar15 + (int)puVar36 * -3 + -3);
                        goto LAB_0c323770;
                      }
LAB_0c3234d0:
                      uVar42 = uVar49 << 2 & 0xff;
                      *(byte *)((int)puVar25 + 0xb) = (byte)(uVar49 << 2);
                      *(byte *)((int)puVar25 + 10) = 4;
                      *(byte *)(puVar25 + 2) = 6;
LAB_0c3234e0:
                      uVar42 = (int)puVar36 * (uVar42 >> 3);
                    }
                    else {
                      if (uVar49 == 0x10) {
                        uVar13 = *(ushort *)((int)puVar35 + 0x1e6);
                        uVar11 = *(ushort *)((int)puVar35 + 0x1e2);
                        uVar15 = puVar35[0x79];
                        uVar12 = uVar13 >> 8;
                        puVar16 = (uint *)puVar25[1];
                        uVar6 = uVar11 >> 8;
                        if (puVar36 == (uint *)0x0) goto LAB_0c3234d0;
                        puVar28 = (uint *)0x0;
                        pbVar34 = (byte *)((int)puVar16 + (uVar42 - 6));
                        puVar46 = (ushort *)(uVar42 + (int)puVar36 * 8 + -1);
                        do {
                          uVar42 = (uint)pbVar34[6] - (uint)(byte)uVar13;
                          if (uVar42 != 0) {
                            uVar42 = 1;
                          }
                          if (uVar12 != pbVar34[5]) {
                            uVar42 = 0;
                          }
                          puVar16 = (uint *)(uint)(uVar6 == pbVar34[1]);
                          if ((byte)uVar11 == pbVar34[2]) {
                            puVar30 = (uint *)0x0;
                            puVar38 = puVar16;
                          }
                          else {
                            puVar38 = (uint *)0x0;
                            puVar30 = puVar16;
                          }
                          if (uVar6 != pbVar34[1]) {
                            puVar30 = (uint *)0x1;
                          }
                          if ((ushort)((ushort)uVar15 >> 8) == (ushort)pbVar34[3]) {
                            puVar40 = (uint *)0x0;
                            puVar39 = puVar38;
                          }
                          else {
                            puVar39 = (uint *)0x0;
                            puVar40 = puVar38;
                          }
                          if ((byte)(ushort)uVar15 == pbVar34[4]) {
                            puVar16 = (uint *)0x0;
                            puVar38 = puVar39;
                          }
                          else {
                            puVar38 = (uint *)0x0;
                            puVar16 = puVar39;
                          }
                          puVar39 = puVar38;
                          if (uVar12 == pbVar34[5]) {
                            puVar39 = (uint *)0x0;
                          }
                          uVar42 = -((uint)puVar40 | (uint)puVar30 | (uint)puVar16 | (uint)puVar39 |
                                    (uint)puVar38 & uVar42) & 0xff;
                          *puVar46 = (ushort)uVar42 | (ushort)(uVar42 << 8);
                          puVar28 = (uint *)((int)puVar28 + 1);
                          *(byte *)((int)puVar46 + -1) = pbVar34[6];
                          *(byte *)(puVar46 + -1) = pbVar34[5];
                          *(byte *)((int)puVar46 + -3) = pbVar34[4];
                          *(byte *)(puVar46 + -2) = pbVar34[3];
                          *(byte *)((int)puVar46 + -5) = pbVar34[2];
                          *(byte *)(puVar46 + -3) = pbVar34[1];
                          pbVar34 = pbVar34 + -6;
                          puVar46 = puVar46 + -4;
                        } while (puVar28 != puVar36);
LAB_0c323770:
                        uVar49 = (uint)*(byte *)((int)puVar25 + 9);
                        uVar33 = puVar35[0x2a];
                      }
                      uVar42 = uVar49 << 2 & 0xff;
                      *(byte *)((int)puVar25 + 0xb) = (byte)(uVar49 << 2);
                      *(byte *)((int)puVar25 + 10) = 4;
                      *(byte *)(puVar25 + 2) = 6;
                      if (7 < uVar42) goto LAB_0c3234e0;
                      uVar42 = (int)puVar36 * uVar42 + 7 >> 3;
                    }
                    pbVar34 = (byte *)0x4;
                    puVar25[1] = uVar42;
                  }
                  goto joined_r0x0c321bf0;
                }
LAB_0c321208:
                if (((uVar33 & 0x40080) != 0x40000) || ((puVar25[2] & 0xfd) != 4))
                goto LAB_0c321214;
              }
              FUN_0c3287d8(puVar25,puVar35[0x54] + 1,0);
              uVar33 = puVar35[0x2a];
LAB_0c321214:
              do {
                if ((uVar33 & 0x600000) != 0) {
                  iVar24 = FUN_0c31fb6c(puVar35,puVar25,puVar35[0x54] + 1);
                  if (iVar24 == 0) {
                    uVar33 = puVar35[0x2a];
                  }
                  else {
                    uVar33 = puVar35[0x2a];
                    *(byte *)(puVar35 + 0x9d) = 1;
                    uVar42 = uVar33 & 0x600000;
                    if (uVar42 == 0x400000) {
                      FUN_0c31b824(puVar35,0x2cbf7288);
                      uVar33 = puVar35[0x2a];
                      uVar42 = uVar33 & 0x600000;
                    }
                    if (uVar42 == 0x200000) {
                      bVar9 = FUN_0c31bab8(puVar35,0x2cbf7288);
                      pbVar34[10] = bVar9;
                      *(byte *)(extraout_r1 + 10) = bVar9;
                      goto LAB_0c321774;
                    }
                  }
                }
                if (((int)(uVar33 << 0x11) < 0) && (-1 < (int)(puVar35[0x28] << 0x14))) {
                  FUN_0c31f7d8(puVar25,puVar35[0x54] + 1);
                  uVar33 = puVar35[0x2a];
                  puVar36 = (uint *)(uVar33 << 0x18);
                  if (-1 < (int)puVar36) goto LAB_0c321228;
LAB_0c32159a:
                  uVar42 = puVar35[0x70];
                  puVar28 = (uint *)puVar35[0x54];
                  uVar53 = puVar35[0x72];
                  uVar49 = puVar35[0x73];
                  puVar16 = (uint *)puVar35[0x6e];
                  uVar51 = puVar35[0x71];
                  uVar54 = puVar35[0x6f];
                  uVar52 = puVar35[0x6c];
                  puVar36 = (uint *)*puVar25;
                  puVar46 = (ushort *)((int)puVar28 + 1);
                  uVar15 = puVar35[0x29] & 0x2000;
                  switch((byte)puVar25[2]) {
                  case 0:
                    switch(*(byte *)((int)puVar25 + 9)) {
                    case 1:
                      if (puVar36 != (uint *)0x0) {
                        puVar28 = (uint *)0x0;
                        uVar42 = 7;
                        puVar16 = (uint *)(uint)(ushort)puVar35[0x7a];
                        do {
                          if ((uint *)((int)(uint)(byte)*puVar46 >> (uVar42 & 0xff) & 1U) == puVar16
                             ) {
                            *(byte *)puVar46 =
                                 (byte)(0x7f7f >> (7 - uVar42 & 0xff)) & (byte)*puVar46 |
                                 (char)(short)puVar35[0x66] << (uVar42 & 0xff);
                          }
                          if (uVar42 == 0) {
                            uVar42 = 7;
                            puVar46 = (ushort *)((int)puVar46 + 1);
                          }
                          else {
                            uVar42 = uVar42 - 1;
                          }
                          puVar28 = (uint *)((int)puVar28 + 1);
                        } while (puVar36 != puVar28);
                        goto code_r0x0c3218da;
                      }
                      break;
                    case 2:
                      if (puVar16 == (uint *)0x0) {
                        if (puVar36 != (uint *)0x0) {
                          uVar33 = 6;
                          uVar42 = puVar35[0x7a];
                          puVar16 = (uint *)0x0;
                          do {
                            if (((int)(uint)(byte)*puVar46 >> (uVar33 & 0xff) & 3U) ==
                                (uint)(ushort)uVar42) {
                              *(byte *)puVar46 =
                                   (char)(short)puVar35[0x66] << (uVar33 & 0xff) |
                                   (byte)*puVar46 & (byte)(0x3f3f >> (6 - uVar33 & 0xff));
                            }
                            if (uVar33 == 0) {
                              uVar33 = 6;
                              puVar46 = (ushort *)((int)puVar46 + 1);
                            }
                            else {
                              uVar33 = uVar33 - 2;
                            }
                            puVar16 = (uint *)((int)puVar16 + 1);
                          } while (puVar36 != puVar16);
                          goto code_r0x0c3218da;
                        }
                        break;
                      }
                      if (puVar36 == (uint *)0x0) break;
                      puVar28 = (uint *)0x0;
                      uVar33 = 6;
                      uVar42 = puVar35[0x7a];
                      do {
                        uVar49 = (int)(uint)(byte)*puVar46 >> (uVar33 & 0xff) & 3;
                        if (uVar49 == (ushort)uVar42) {
                          bVar9 = (char)(short)puVar35[0x66] << (uVar33 & 0xff);
                        }
                        else {
                          bVar9 = (*(byte *)((int)puVar16 + uVar49 * 0x55) >> 6) << (uVar33 & 0xff);
                        }
                        *(byte *)puVar46 =
                             bVar9 | (byte)(0x3f3f >> (6 - uVar33 & 0xff)) & (byte)*puVar46;
                        if (uVar33 == 0) {
                          uVar33 = 6;
                          puVar46 = (ushort *)((int)puVar46 + 1);
                        }
                        else {
                          uVar33 = uVar33 - 2;
                        }
                        puVar28 = (uint *)((int)puVar28 + 1);
                      } while (puVar36 != puVar28);
code_r0x0c3218da:
                      uVar33 = puVar35[0x2a];
                      if ((uVar33 & 0x602000) == 0x2000) {
                        if (-1 < (int)(uVar33 << 0x18)) goto LAB_0c3218f2;
                        goto code_r0x0c321f66;
                      }
                      goto FUN_0c321f78;
                    case 4:
                      if (puVar16 == (uint *)0x0) {
                        if (puVar36 != (uint *)0x0) {
                          uVar33 = 4;
                          uVar42 = puVar35[0x7a];
                          puVar16 = (uint *)0x0;
                          do {
                            if (((int)(uint)(byte)*puVar46 >> (uVar33 & 0xff) & 0xfU) ==
                                (uint)(ushort)uVar42) {
                              *(byte *)puVar46 =
                                   (byte)(0xf0f >> (4 - uVar33 & 0xff)) & (byte)*puVar46 |
                                   (char)(short)puVar35[0x66] << (uVar33 & 0xff);
                            }
                            if (uVar33 == 0) {
                              uVar33 = 4;
                              puVar46 = (ushort *)((int)puVar46 + 1);
                            }
                            else {
                              uVar33 = uVar33 - 4;
                            }
                            puVar16 = (uint *)((int)puVar16 + 1);
                          } while (puVar36 != puVar16);
                          goto code_r0x0c3218da;
                        }
                      }
                      else if (puVar36 != (uint *)0x0) {
                        puVar28 = (uint *)0x0;
                        uVar33 = 4;
                        uVar42 = puVar35[0x7a];
                        do {
                          uVar49 = (int)(uint)(byte)*puVar46 >> (uVar33 & 0xff) & 0xf;
                          if (uVar49 == (ushort)uVar42) {
                            uVar49 = (uint)(ushort)puVar35[0x66];
                          }
                          else {
                            uVar49 = (uint)(*(byte *)((int)puVar16 + uVar49 * 0x11) >> 4);
                          }
                          *(byte *)puVar46 =
                               (byte)(uVar49 << (uVar33 & 0xff)) |
                               (byte)(0xf0f >> (4 - uVar33 & 0xff)) & (byte)*puVar46;
                          if (uVar33 == 0) {
                            uVar33 = 4;
                            puVar46 = (ushort *)((int)puVar46 + 1);
                          }
                          else {
                            uVar33 = uVar33 - 4;
                          }
                          puVar28 = (uint *)((int)puVar28 + 1);
                        } while (puVar36 != puVar28);
                        goto code_r0x0c3218da;
                      }
                      break;
                    case 8:
                      if (puVar16 == (uint *)0x0) {
                        if (puVar36 != (uint *)0x0) {
                          puVar36 = (uint *)((int)puVar36 + (int)puVar28);
                          uVar42 = puVar35[0x7a];
                          do {
                            puVar28 = (uint *)((int)puVar28 + 1);
                            if ((ushort)*(byte *)puVar28 == (ushort)uVar42) {
                              *(byte *)puVar28 = (byte)(short)puVar35[0x66];
                            }
                          } while (puVar28 != puVar36);
                          goto code_r0x0c3218da;
                        }
                      }
                      else if (puVar36 != (uint *)0x0) {
                        puVar36 = (uint *)((int)puVar36 + (int)puVar28);
                        uVar42 = puVar35[0x7a];
                        do {
                          while( true ) {
                            puVar28 = (uint *)((int)puVar28 + 1);
                            if ((uint)*(byte *)puVar28 == (uint)(ushort)uVar42) break;
                            *(byte *)puVar28 = *(byte *)((int)puVar16 + (uint)*(byte *)puVar28);
                            if (puVar36 == puVar28) goto code_r0x0c3218da;
                          }
                          *(byte *)puVar28 = (byte)(short)puVar35[0x66];
                        } while (puVar36 != puVar28);
                        goto code_r0x0c3218da;
                      }
                      break;
                    case 0x10:
                      if (uVar54 == 0) {
                        if (puVar36 != (uint *)0x0) {
                          puVar16 = (uint *)(uint)(ushort)puVar35[0x7a];
                          puVar28 = (uint *)0x0;
                          puVar21 = puVar46;
                          do {
                            if ((uint *)((*puVar21 & 0xff) << 8 | (uint)(*puVar21 >> 8)) == puVar16)
                            {
                              uVar42 = puVar35[0x66];
                              *(byte *)(puVar46 + (int)puVar28) = (byte)((ushort)(short)uVar42 >> 8)
                              ;
                              *(byte *)((int)puVar21 + 1) = (byte)(short)uVar42;
                            }
                            puVar28 = (uint *)((int)puVar28 + 1);
                            puVar21 = puVar21 + 1;
                          } while (puVar36 != puVar28);
                          goto code_r0x0c3218da;
                        }
                      }
                      else if (puVar36 != (uint *)0x0) {
                        pbVar34 = (byte *)((int)puVar28 + 3);
                        puVar28 = (uint *)0x0;
                        uVar42 = puVar35[0x7a];
                        do {
                          if (((*(ushort *)(pbVar34 + -2) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar34 + -2) >> 8)) == (uint)(ushort)uVar42) {
                            uVar10 = (undefined2)puVar35[0x66];
                          }
                          else {
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar54 + ((int)(uint)pbVar34[-1] >> (uVar52 & 0xff))
                                                         * 4) + (uint)pbVar34[-2] * 2);
                          }
                          puVar28 = (uint *)((int)puVar28 + 1);
                          pbVar34[-1] = (byte)uVar10;
                          pbVar34[-2] = (byte)((ushort)uVar10 >> 8);
                          pbVar34 = pbVar34 + 2;
                        } while (puVar36 != puVar28);
                        goto code_r0x0c3218da;
                      }
                    }
                    break;
                  case 2:
                    if (*(byte *)((int)puVar25 + 9) == 8) {
                      if (puVar16 == (uint *)0x0) {
                        if (puVar36 != (uint *)0x0) {
                          uVar13 = *(ushort *)((int)puVar35 + 0x1e2);
                          puVar30 = (uint *)((int)puVar28 + (int)puVar36 * 3);
                          do {
                            puVar36 = (uint *)(uint)*(byte *)((int)puVar28 + 1);
                            if (((puVar36 == (uint *)(uint)uVar13) &&
                                (puVar36 = (uint *)(uint)(ushort)puVar35[0x79],
                                (uint *)(uint)*(byte *)((int)puVar28 + 2) == puVar36)) &&
                               (puVar36 = (uint *)(uint)*(ushort *)((int)puVar35 + 0x1e6),
                               (uint *)(uint)*(byte *)((int)puVar28 + 3) == puVar36)) {
                              *(byte *)((int)puVar28 + 1) =
                                   (byte)*(undefined2 *)((int)puVar35 + 0x192);
                              *(byte *)((int)puVar28 + 2) = (byte)(short)puVar35[0x65];
                              puVar36 = (uint *)(uint)*(ushort *)((int)puVar35 + 0x196);
                              *(byte *)((int)puVar28 + 3) = (byte)*(ushort *)((int)puVar35 + 0x196);
                            }
                            puVar28 = (uint *)((int)puVar28 + 3);
                          } while (puVar28 != puVar30);
                          goto code_r0x0c3218da;
                        }
                      }
                      else if (puVar36 != (uint *)0x0) {
                        uVar13 = *(ushort *)((int)puVar35 + 0x1e2);
                        puVar30 = (uint *)((int)puVar28 + (int)puVar36 * 3);
                        do {
                          if ((((uint)*(byte *)((int)puVar28 + 1) == (uint)uVar13) &&
                              ((uint)(ushort)puVar35[0x79] == (uint)*(byte *)((int)puVar28 + 2))) &&
                             ((uint)*(ushort *)((int)puVar35 + 0x1e6) ==
                              (uint)*(byte *)((int)puVar28 + 3))) {
                            *(byte *)((int)puVar28 + 1) =
                                 (byte)*(undefined2 *)((int)puVar35 + 0x192);
                            *(byte *)((int)puVar28 + 2) = (byte)(short)puVar35[0x65];
                            bVar9 = *(byte *)((int)puVar35 + 0x196);
                          }
                          else {
                            *(byte *)((int)puVar28 + 1) =
                                 *(byte *)((int)puVar16 + (uint)*(byte *)((int)puVar28 + 1));
                            *(byte *)((int)puVar28 + 2) =
                                 *(byte *)((int)puVar16 + (uint)*(byte *)((int)puVar28 + 2));
                            bVar9 = *(byte *)((int)puVar16 + (uint)*(byte *)((int)puVar28 + 3));
                          }
                          puVar36 = (uint *)(uint)bVar9;
                          puVar28 = (uint *)((int)puVar28 + 3);
                          *(byte *)puVar28 = bVar9;
                        } while (puVar30 != puVar28);
                        goto code_r0x0c3218da;
                      }
                    }
                    else if (uVar54 == 0) {
                      if (puVar36 != (uint *)0x0) {
                        puVar16 = (uint *)(uint)*(ushort *)((int)puVar35 + 0x1e2);
                        puVar28 = (uint *)0x0;
                        do {
                          if ((((uint *)((*puVar46 & 0xff) << 8 | (uint)(*puVar46 >> 8)) == puVar16)
                              && (((puVar46[1] & 0xff) << 8 | (uint)(puVar46[1] >> 8)) ==
                                  (uint)(ushort)puVar35[0x79])) &&
                             (((puVar46[2] & 0xff) << 8 | (uint)(puVar46[2] >> 8)) ==
                              (uint)*(ushort *)((int)puVar35 + 0x1e6))) {
                            uVar10 = *(undefined2 *)((int)puVar35 + 0x192);
                            *(byte *)((int)puVar46 + 1) = (byte)uVar10;
                            *(byte *)puVar46 = (byte)((ushort)uVar10 >> 8);
                            uVar42 = puVar35[0x65];
                            *(byte *)((int)puVar46 + 3) = (byte)(short)uVar42;
                            *(byte *)(puVar46 + 1) = (byte)((ushort)(short)uVar42 >> 8);
                            uVar10 = *(undefined2 *)((int)puVar35 + 0x196);
                            *(byte *)((int)puVar46 + 5) = (byte)uVar10;
                            *(byte *)(puVar46 + 2) = (byte)((ushort)uVar10 >> 8);
                          }
                          puVar28 = (uint *)((int)puVar28 + 1);
                          puVar46 = puVar46 + 3;
                        } while (puVar36 != puVar28);
                        goto code_r0x0c3218da;
                      }
                    }
                    else if (puVar36 != (uint *)0x0) {
                      pbVar34 = (byte *)((int)puVar28 + 7);
                      puVar28 = (uint *)0x0;
                      uVar13 = *(ushort *)((int)puVar35 + 0x1e2);
                      do {
                        puVar16 = (uint *)(uint)pbVar34[-4];
                        if (((((*(ushort *)(pbVar34 + -6) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar34 + -6) >> 8)) == (uint)uVar13) &&
                            (((*(ushort *)(pbVar34 + -4) & 0xff) << 8 |
                             (uint)(*(ushort *)(pbVar34 + -4) >> 8)) == (uint)(ushort)puVar35[0x79])
                            ) && (((*(ushort *)(pbVar34 + -2) & 0xff) << 8 |
                                  (uint)(*(ushort *)(pbVar34 + -2) >> 8)) ==
                                  (uint)*(ushort *)((int)puVar35 + 0x1e6))) {
                          uVar10 = *(undefined2 *)((int)puVar35 + 0x192);
                          pbVar34[-5] = (byte)uVar10;
                          pbVar34[-6] = (byte)((ushort)uVar10 >> 8);
                          uVar42 = puVar35[0x65];
                          pbVar34[-3] = (byte)(short)uVar42;
                          pbVar34[-4] = (byte)((ushort)(short)uVar42 >> 8);
                          bVar7 = (byte)((ushort)*(undefined2 *)((int)puVar35 + 0x196) >> 8);
                          bVar9 = (byte)*(undefined2 *)((int)puVar35 + 0x196);
                        }
                        else {
                          uVar10 = *(undefined2 *)
                                    (*(int *)(uVar54 + ((int)(uint)pbVar34[-5] >> (uVar52 & 0xff)) *
                                                       4) + (uint)pbVar34[-6] * 2);
                          pbVar34[-5] = (byte)uVar10;
                          pbVar34[-6] = (byte)((ushort)uVar10 >> 8);
                          uVar10 = *(undefined2 *)
                                    (*(int *)(uVar54 + ((int)(uint)pbVar34[-3] >> (uVar52 & 0xff)) *
                                                       4) + (int)puVar16 * 2);
                          pbVar34[-3] = (byte)uVar10;
                          pbVar34[-4] = (byte)((ushort)uVar10 >> 8);
                          uVar10 = *(undefined2 *)
                                    (*(int *)(uVar54 + ((int)(uint)pbVar34[-1] >> (uVar52 & 0xff)) *
                                                       4) + (uint)pbVar34[-2] * 2);
                          bVar7 = (byte)((ushort)uVar10 >> 8);
                          bVar9 = (byte)uVar10;
                        }
                        pbVar34[-1] = bVar9;
                        puVar28 = (uint *)((int)puVar28 + 1);
                        pbVar34[-2] = bVar7;
                        pbVar34 = pbVar34 + 6;
                      } while (puVar36 != puVar28);
                      goto code_r0x0c3218da;
                    }
                    break;
                  case 4:
                    if (*(byte *)((int)puVar25 + 9) == 8) {
                      if (((uVar51 == 0) || (uVar42 == 0)) || (puVar16 == (uint *)0x0)) {
                        if (puVar36 != (uint *)0x0) {
                          puVar30 = (uint *)0x0;
                          pbVar34 = (byte *)((int)puVar28 + 3);
                          do {
                            uVar42 = (uint)pbVar34[-1];
                            if (uVar42 == 0) {
                              pbVar34[-2] = (byte)(short)puVar35[0x66];
                            }
                            else if (uVar42 != 0xff) {
                              uVar42 = (int)(short)puVar35[0x66] * (0xff - uVar42) +
                                       (int)(short)(ushort)pbVar34[-2] *
                                       (int)(short)(ushort)pbVar34[-1] + 0x80;
                              pbVar34[-2] = (byte)((uVar42 * 0x10000 >> 0x18) + (uVar42 & 0xffff) >>
                                                  8);
                            }
                            puVar30 = (uint *)((int)puVar30 + 1);
                            pbVar34 = pbVar34 + 2;
                          } while (puVar36 != puVar30);
                          goto code_r0x0c3218da;
                        }
                      }
                      else if (puVar36 != (uint *)0x0) {
                        if (uVar15 == 0) {
                          pbVar34 = (byte *)((int)puVar28 + 3);
                          puVar28 = (uint *)0x0;
                          do {
                            uVar33 = (uint)pbVar34[-1];
                            if (uVar33 == 0xff) {
                              bVar9 = *(byte *)((int)puVar16 + (uint)pbVar34[-2]);
                            }
                            else if (uVar33 == 0) {
                              bVar9 = (byte)puVar35[0x66];
                            }
                            else {
                              uVar33 = *(byte *)(uVar51 + pbVar34[-2]) * uVar33 +
                                       (int)*(short *)((int)puVar35 + 0x1a2) *
                                       (int)(short)(0xff - (ushort)pbVar34[-1]) + 0x80;
                              bVar9 = *(byte *)(uVar42 + (((uVar33 * 0x10000 >> 0x18) +
                                                          (uVar33 & 0xffff)) * 0x10000 >> 0x18));
                            }
                            puVar28 = (uint *)((int)puVar28 + 1);
                            pbVar34[-2] = bVar9;
                            pbVar34 = pbVar34 + 2;
                          } while (puVar36 != puVar28);
                        }
                        else {
                          pbVar34 = (byte *)((int)puVar28 + 3);
                          puVar28 = (uint *)0x0;
                          do {
                            uVar42 = (uint)pbVar34[-1];
                            if (uVar42 == 0xff) {
                              bVar9 = *(byte *)((int)puVar16 + (uint)pbVar34[-2]);
                            }
                            else if (uVar42 == 0) {
                              bVar9 = (byte)puVar35[0x66];
                            }
                            else {
                              uVar42 = *(byte *)(uVar51 + pbVar34[-2]) * uVar42 +
                                       (int)*(short *)((int)puVar35 + 0x1a2) *
                                       (int)(short)(0xff - (ushort)pbVar34[-1]) + 0x80;
                              bVar9 = (byte)((uVar42 * 0x10000 >> 0x18) + (uVar42 & 0xffff) >> 8);
                            }
                            puVar28 = (uint *)((int)puVar28 + 1);
                            pbVar34[-2] = bVar9;
                            pbVar34 = pbVar34 + 2;
                          } while (puVar36 != puVar28);
                        }
                        goto code_r0x0c3218da;
                      }
                    }
                    else if (((uVar54 == 0) || (uVar53 == 0)) || (uVar49 == 0)) {
                      if (puVar36 != (uint *)0x0) {
                        puVar30 = (uint *)0x0;
                        puVar16 = (uint *)0xffff;
                        pbVar34 = (byte *)((int)puVar28 + 5);
                        do {
                          uVar42 = (uint)*(ushort *)(pbVar34 + -2);
                          if (uVar42 == 0) {
                            uVar42 = puVar35[0x66];
                            pbVar34[-3] = (byte)(short)uVar42;
                            pbVar34[-4] = (byte)((ushort)(short)uVar42 >> 8);
                          }
                          else if (uVar42 != 0xffff) {
                            uVar42 = (uVar42 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                            uVar42 = (0xffff - uVar42) * (uint)(ushort)puVar35[0x66] +
                                     uVar42 * ((*(ushort *)(pbVar34 + -4) & 0xff) << 8 |
                                              (uint)(*(ushort *)(pbVar34 + -4) >> 8)) + 0x8000;
                            iVar24 = uVar42 + (uVar42 >> 0x10);
                            pbVar34[-3] = (byte)((uint)iVar24 >> 0x10);
                            pbVar34[-4] = (byte)((uint)iVar24 >> 0x18);
                          }
                          puVar30 = (uint *)((int)puVar30 + 1);
                          pbVar34 = pbVar34 + 4;
                        } while (puVar36 != puVar30);
                        goto code_r0x0c3218da;
                      }
                    }
                    else if (puVar36 != (uint *)0x0) {
                      pbVar34 = (byte *)((int)puVar28 + 5);
                      if (uVar15 == 0) {
                        puVar16 = (uint *)0xffff;
                        puVar28 = (uint *)0x0;
                        do {
                          uVar42 = (uint)*(ushort *)(pbVar34 + -2);
                          if (uVar42 == 0xffff) {
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar54 + ((int)(uint)pbVar34[-3] >> (uVar52 & 0xff))
                                                         * 4) + (uint)pbVar34[-4] * 2);
                            bVar7 = (byte)((ushort)uVar10 >> 8);
                            bVar9 = (byte)uVar10;
                          }
                          else if (uVar42 == 0) {
                            bVar7 = (byte)((ushort)(short)puVar35[0x66] >> 8);
                            bVar9 = (byte)(short)puVar35[0x66];
                          }
                          else {
                            uVar42 = (uVar42 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                            uVar42 = uVar42 * *(ushort *)
                                               (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >>
                                                                  (uVar52 & 0xff)) * 4) +
                                               (uint)pbVar34[-4] * 2) +
                                     (0xffff - uVar42) * (uint)*(ushort *)((int)puVar35 + 0x1a2) +
                                     0x8000;
                            uVar42 = uVar42 + (uVar42 >> 0x10);
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar53 + ((int)(uVar42 * 0x100 >> 0x18) >>
                                                         (uVar52 & 0xff)) * 4) +
                                      (uVar42 >> 0x18) * 2);
                            bVar7 = (byte)((ushort)uVar10 >> 8);
                            bVar9 = (byte)uVar10;
                          }
                          puVar28 = (uint *)((int)puVar28 + 1);
                          pbVar34[-4] = bVar7;
                          pbVar34[-3] = bVar9;
                          pbVar34 = pbVar34 + 4;
                        } while (puVar36 != puVar28);
                      }
                      else {
                        puVar28 = (uint *)0x0;
                        do {
                          uVar42 = (uint)*(ushort *)(pbVar34 + -2);
                          if (uVar42 == 0xffff) {
                            uVar13 = *(ushort *)
                                      (*(int *)(uVar54 + ((int)(uint)pbVar34[-3] >> (uVar52 & 0xff))
                                                         * 4) + (uint)pbVar34[-4] * 2);
                            puVar16 = (uint *)(uint)(uVar13 >> 8);
                            bVar9 = (byte)uVar13;
                          }
                          else if (uVar42 == 0) {
                            puVar16 = (uint *)(uint)(ushort)((ushort)puVar35[0x66] >> 8);
                            bVar9 = (byte)(ushort)puVar35[0x66];
                          }
                          else {
                            uVar42 = (uVar42 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                            uVar42 = uVar42 * *(ushort *)
                                               (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >>
                                                                  (uVar52 & 0xff)) * 4) +
                                               (uint)pbVar34[-4] * 2) +
                                     (0xffff - uVar42) * (uint)*(ushort *)((int)puVar35 + 0x1a2) +
                                     0x8000;
                            uVar42 = uVar42 + (uVar42 >> 0x10);
                            puVar16 = (uint *)(uVar42 >> 0x18);
                            bVar9 = (byte)(uVar42 >> 0x10);
                          }
                          puVar28 = (uint *)((int)puVar28 + 1);
                          pbVar34[-4] = (byte)puVar16;
                          pbVar34[-3] = bVar9;
                          pbVar34 = pbVar34 + 4;
                        } while (puVar36 != puVar28);
                      }
                      goto code_r0x0c3218da;
                    }
                    break;
                  case 6:
                    if (*(byte *)((int)puVar25 + 9) == 8) {
                      if (((uVar51 == 0) || (uVar42 == 0)) || (puVar16 == (uint *)0x0)) {
                        if (puVar36 != (uint *)0x0) {
                          puVar30 = (uint *)0x0;
                          pbVar34 = (byte *)((int)puVar28 + 5);
                          do {
                            bVar9 = pbVar34[-1];
                            if (bVar9 == 0) {
                              pbVar34[-4] = (byte)*(undefined2 *)((int)puVar35 + 0x192);
                              pbVar34[-3] = (byte)(short)puVar35[0x65];
                              pbVar34[-2] = (byte)*(undefined2 *)((int)puVar35 + 0x196);
                            }
                            else if (bVar9 != 0xff) {
                              sVar23 = 0xff - (ushort)bVar9;
                              uVar49 = (int)*(short *)((int)puVar35 + 0x192) * (int)sVar23 +
                                       (int)(short)(ushort)pbVar34[-4] * (int)(short)(ushort)bVar9 +
                                       0x80;
                              uVar33 = (int)(short)puVar35[0x65] * (int)sVar23 +
                                       (int)(short)(ushort)pbVar34[-3] * (int)(short)(ushort)bVar9 +
                                       0x80;
                              uVar42 = (int)*(short *)((int)puVar35 + 0x196) * (int)sVar23 +
                                       (int)(short)(ushort)pbVar34[-2] * (int)(short)(ushort)bVar9 +
                                       0x80;
                              puVar16 = (uint *)(uVar49 * 0x10000 >> 0x18);
                              pbVar34[-4] = (byte)((uint)((int)puVar16 + (uVar49 & 0xffff)) >> 8);
                              pbVar34[-3] = (byte)((uVar33 * 0x10000 >> 0x18) + (uVar33 & 0xffff) >>
                                                  8);
                              pbVar34[-2] = (byte)((uVar42 * 0x10000 >> 0x18) + (uVar42 & 0xffff) >>
                                                  8);
                            }
                            puVar30 = (uint *)((int)puVar30 + 1);
                            pbVar34 = pbVar34 + 4;
                          } while (puVar36 != puVar30);
                          goto code_r0x0c3218da;
                        }
                      }
                      else if (puVar36 != (uint *)0x0) {
                        if (uVar15 == 0) {
                          pbVar34 = (byte *)((int)puVar28 + 5);
                          puVar28 = (uint *)0x0;
                          do {
                            uVar33 = (uint)pbVar34[-1];
                            if (uVar33 == 0xff) {
                              pbVar34[-4] = *(byte *)((int)puVar16 + (uint)pbVar34[-4]);
                              pbVar34[-3] = *(byte *)((int)puVar16 + (uint)pbVar34[-3]);
                              bVar9 = *(byte *)((int)puVar16 + (uint)pbVar34[-2]);
                            }
                            else if (uVar33 == 0) {
                              pbVar34[-4] = (byte)*(undefined2 *)((int)puVar35 + 0x192);
                              pbVar34[-3] = (byte)(short)puVar35[0x65];
                              bVar9 = *(byte *)((int)puVar35 + 0x196);
                            }
                            else {
                              sVar5 = 0xff - (ushort)pbVar34[-1];
                              uVar49 = *(byte *)(uVar51 + pbVar34[-4]) * uVar33 +
                                       (int)(short)puVar35[0x67] * (int)sVar5 + 0x80;
                              sVar23 = *(short *)((int)puVar35 + 0x19e);
                              pbVar34[-4] = *(byte *)(uVar42 + (((uVar49 * 0x10000 >> 0x18) +
                                                                (uVar49 & 0xffff)) * 0x10000 >> 0x18
                                                               ));
                              uVar15 = *(byte *)(uVar51 + pbVar34[-3]) * uVar33 +
                                       (int)sVar23 * (int)sVar5 + 0x80;
                              uVar49 = puVar35[0x68];
                              pbVar34[-3] = *(byte *)(uVar42 + (((uVar15 * 0x10000 >> 0x18) +
                                                                (uVar15 & 0xffff)) * 0x10000 >> 0x18
                                                               ));
                              uVar33 = *(byte *)(uVar51 + pbVar34[-2]) * uVar33 +
                                       (int)(short)uVar49 * (int)sVar5 + 0x80;
                              bVar9 = *(byte *)(uVar42 + (((uVar33 * 0x10000 >> 0x18) +
                                                          (uVar33 & 0xffff)) * 0x10000 >> 0x18));
                            }
                            puVar28 = (uint *)((int)puVar28 + 1);
                            pbVar34[-2] = bVar9;
                            pbVar34 = pbVar34 + 4;
                          } while (puVar36 != puVar28);
                        }
                        else {
                          pbVar34 = (byte *)((int)puVar28 + 5);
                          puVar28 = (uint *)0x0;
                          do {
                            uVar42 = (uint)pbVar34[-1];
                            if (uVar42 == 0xff) {
                              pbVar34[-4] = *(byte *)((int)puVar16 + (uint)pbVar34[-4]);
                              pbVar34[-3] = *(byte *)((int)puVar16 + (uint)pbVar34[-3]);
                              bVar9 = *(byte *)((int)puVar16 + (uint)pbVar34[-2]);
                            }
                            else if (uVar42 == 0) {
                              pbVar34[-4] = (byte)*(undefined2 *)((int)puVar35 + 0x192);
                              pbVar34[-3] = (byte)(short)puVar35[0x65];
                              bVar9 = *(byte *)((int)puVar35 + 0x196);
                            }
                            else {
                              sVar5 = 0xff - (ushort)pbVar34[-1];
                              uVar33 = *(byte *)(uVar51 + pbVar34[-4]) * uVar42 +
                                       (int)(short)puVar35[0x67] * (int)sVar5 + 0x80;
                              sVar23 = *(short *)((int)puVar35 + 0x19e);
                              pbVar34[-4] = (byte)((uVar33 * 0x10000 >> 0x18) + (uVar33 & 0xffff) >>
                                                  8);
                              uVar49 = *(byte *)(uVar51 + pbVar34[-3]) * uVar42 +
                                       (int)sVar23 * (int)sVar5 + 0x80;
                              uVar33 = puVar35[0x68];
                              pbVar34[-3] = (byte)((uVar49 * 0x10000 >> 0x18) + (uVar49 & 0xffff) >>
                                                  8);
                              uVar42 = *(byte *)(uVar51 + pbVar34[-2]) * uVar42 +
                                       (int)(short)uVar33 * (int)sVar5 + 0x80;
                              bVar9 = (byte)((uVar42 * 0x10000 >> 0x18) + (uVar42 & 0xffff) >> 8);
                            }
                            puVar28 = (uint *)((int)puVar28 + 1);
                            pbVar34[-2] = bVar9;
                            pbVar34 = pbVar34 + 4;
                          } while (puVar36 != puVar28);
                        }
                        goto code_r0x0c3218da;
                      }
                    }
                    else if (((uVar54 == 0) || (uVar53 == 0)) || (uVar49 == 0)) {
                      if (puVar36 != (uint *)0x0) {
                        puVar30 = (uint *)0x0;
                        puVar16 = (uint *)0xffff;
                        pbVar34 = (byte *)((int)puVar28 + 9);
                        do {
                          uVar42 = (uint)*(ushort *)(pbVar34 + -2);
                          if (uVar42 == 0) {
                            uVar10 = *(undefined2 *)((int)puVar35 + 0x192);
                            pbVar34[-7] = (byte)uVar10;
                            pbVar34[-8] = (byte)((ushort)uVar10 >> 8);
                            uVar42 = puVar35[0x65];
                            pbVar34[-5] = (byte)(short)uVar42;
                            pbVar34[-6] = (byte)((ushort)(short)uVar42 >> 8);
                            uVar10 = *(undefined2 *)((int)puVar35 + 0x196);
                            pbVar34[-3] = (byte)uVar10;
                            pbVar34[-4] = (byte)((ushort)uVar10 >> 8);
                          }
                          else if (uVar42 != 0xffff) {
                            uVar42 = (uVar42 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                            iVar24 = 0xffff - uVar42;
                            uVar33 = iVar24 * (uint)*(ushort *)((int)puVar35 + 0x192) +
                                     uVar42 * ((*(ushort *)(pbVar34 + -8) & 0xff) << 8 |
                                              (uint)(*(ushort *)(pbVar34 + -8) >> 8)) + 0x8000;
                            uVar49 = iVar24 * (uint)(ushort)puVar35[0x65] +
                                     uVar42 * ((*(ushort *)(pbVar34 + -6) & 0xff) << 8 |
                                              (uint)(*(ushort *)(pbVar34 + -6) >> 8)) + 0x8000;
                            iVar32 = uVar33 + (uVar33 >> 0x10);
                            uVar42 = iVar24 * (uint)*(ushort *)((int)puVar35 + 0x196) +
                                     uVar42 * ((*(ushort *)(pbVar34 + -4) & 0xff) << 8 |
                                              (uint)(*(ushort *)(pbVar34 + -4) >> 8)) + 0x8000;
                            iVar43 = uVar49 + (uVar49 >> 0x10);
                            iVar24 = uVar42 + (uVar42 >> 0x10);
                            pbVar34[-8] = (byte)((uint)iVar32 >> 0x18);
                            pbVar34[-5] = (byte)((uint)iVar43 >> 0x10);
                            pbVar34[-7] = (byte)((uint)iVar32 >> 0x10);
                            pbVar34[-6] = (byte)((uint)iVar43 >> 0x18);
                            pbVar34[-3] = (byte)((uint)iVar24 >> 0x10);
                            pbVar34[-4] = (byte)((uint)iVar24 >> 0x18);
                          }
                          puVar30 = (uint *)((int)puVar30 + 1);
                          pbVar34 = pbVar34 + 8;
                        } while (puVar36 != puVar30);
                        goto code_r0x0c3218da;
                      }
                    }
                    else if (puVar36 != (uint *)0x0) {
                      pbVar34 = (byte *)((int)puVar28 + 9);
                      if (uVar15 == 0) {
                        puVar28 = (uint *)0x0;
                        do {
                          uVar42 = (uint)*(ushort *)(pbVar34 + -2);
                          if (uVar42 == 0xffff) {
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar54 + ((int)(uint)pbVar34[-7] >> (uVar52 & 0xff))
                                                         * 4) + (uint)pbVar34[-8] * 2);
                            pbVar34[-7] = (byte)uVar10;
                            pbVar34[-8] = (byte)((ushort)uVar10 >> 8);
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar54 + ((int)(uint)pbVar34[-5] >> (uVar52 & 0xff))
                                                         * 4) + (uint)pbVar34[-6] * 2);
                            pbVar34[-5] = (byte)uVar10;
                            pbVar34[-6] = (byte)((ushort)uVar10 >> 8);
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar54 + ((int)(uint)pbVar34[-3] >> (uVar52 & 0xff))
                                                         * 4) + (uint)pbVar34[-4] * 2);
                            bVar7 = (byte)((ushort)uVar10 >> 8);
                            bVar9 = (byte)uVar10;
                          }
                          else if (uVar42 == 0) {
                            uVar10 = *(undefined2 *)((int)puVar35 + 0x192);
                            pbVar34[-7] = (byte)uVar10;
                            pbVar34[-8] = (byte)((ushort)uVar10 >> 8);
                            uVar42 = puVar35[0x65];
                            pbVar34[-5] = (byte)(short)uVar42;
                            pbVar34[-6] = (byte)((ushort)(short)uVar42 >> 8);
                            bVar7 = (byte)((ushort)*(undefined2 *)((int)puVar35 + 0x196) >> 8);
                            bVar9 = (byte)*(undefined2 *)((int)puVar35 + 0x196);
                          }
                          else {
                            uVar33 = (uVar42 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                            iVar24 = 0xffff - uVar33;
                            uVar42 = uVar33 * *(ushort *)
                                               (*(int *)(uVar49 + ((int)(uint)pbVar34[-7] >>
                                                                  (uVar52 & 0xff)) * 4) +
                                               (uint)pbVar34[-8] * 2) +
                                     iVar24 * (uint)(ushort)puVar35[0x67] + 0x8000;
                            uVar42 = uVar42 + (uVar42 >> 0x10);
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar53 + ((int)(uVar42 * 0x100 >> 0x18) >>
                                                         (uVar52 & 0xff)) * 4) +
                                      (uVar42 >> 0x18) * 2);
                            pbVar34[-7] = (byte)uVar10;
                            pbVar34[-8] = (byte)((ushort)uVar10 >> 8);
                            uVar42 = uVar33 * *(ushort *)
                                               (*(int *)(uVar49 + ((int)(uint)pbVar34[-5] >>
                                                                  (uVar52 & 0xff)) * 4) +
                                               (uint)pbVar34[-6] * 2) +
                                     iVar24 * (uint)*(ushort *)((int)puVar35 + 0x19e) + 0x8000;
                            uVar42 = uVar42 + (uVar42 >> 0x10);
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar53 + ((int)(uVar42 * 0x100 >> 0x18) >>
                                                         (uVar52 & 0xff)) * 4) +
                                      (uVar42 >> 0x18) * 2);
                            pbVar34[-5] = (byte)uVar10;
                            pbVar34[-6] = (byte)((ushort)uVar10 >> 8);
                            puVar16 = (uint *)(uint)*(ushort *)
                                                     (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >>
                                                                        (uVar52 & 0xff)) * 4) +
                                                     (uint)pbVar34[-4] * 2);
                            uVar42 = uVar33 * (int)puVar16 +
                                     iVar24 * (uint)(ushort)puVar35[0x68] + 0x8000;
                            uVar42 = uVar42 + (uVar42 >> 0x10);
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar53 + ((int)(uVar42 * 0x100 >> 0x18) >>
                                                         (uVar52 & 0xff)) * 4) +
                                      (uVar42 >> 0x18) * 2);
                            bVar7 = (byte)((ushort)uVar10 >> 8);
                            bVar9 = (byte)uVar10;
                          }
                          puVar28 = (uint *)((int)puVar28 + 1);
                          pbVar34[-4] = bVar7;
                          pbVar34[-3] = bVar9;
                          pbVar34 = pbVar34 + 8;
                        } while (puVar36 != puVar28);
                      }
                      else {
                        puVar16 = (uint *)0x0;
                        do {
                          uVar42 = (uint)*(ushort *)(pbVar34 + -2);
                          if (uVar42 == 0xffff) {
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar54 + ((int)(uint)pbVar34[-7] >> (uVar52 & 0xff))
                                                         * 4) + (uint)pbVar34[-8] * 2);
                            pbVar34[-7] = (byte)uVar10;
                            pbVar34[-8] = (byte)((ushort)uVar10 >> 8);
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar54 + ((int)(uint)pbVar34[-5] >> (uVar52 & 0xff))
                                                         * 4) + (uint)pbVar34[-6] * 2);
                            pbVar34[-5] = (byte)uVar10;
                            pbVar34[-6] = (byte)((ushort)uVar10 >> 8);
                            uVar10 = *(undefined2 *)
                                      (*(int *)(uVar54 + ((int)(uint)pbVar34[-3] >> (uVar52 & 0xff))
                                                         * 4) + (uint)pbVar34[-4] * 2);
                            bVar7 = (byte)((ushort)uVar10 >> 8);
                            bVar9 = (byte)uVar10;
                          }
                          else if (uVar42 == 0) {
                            uVar10 = *(undefined2 *)((int)puVar35 + 0x192);
                            pbVar34[-7] = (byte)uVar10;
                            pbVar34[-8] = (byte)((ushort)uVar10 >> 8);
                            uVar42 = puVar35[0x65];
                            pbVar34[-5] = (byte)(short)uVar42;
                            pbVar34[-6] = (byte)((ushort)(short)uVar42 >> 8);
                            bVar7 = (byte)((ushort)*(undefined2 *)((int)puVar35 + 0x196) >> 8);
                            bVar9 = (byte)*(undefined2 *)((int)puVar35 + 0x196);
                          }
                          else {
                            uVar15 = (uVar42 & 0xff) << 8 | (uint)(*(ushort *)(pbVar34 + -2) >> 8);
                            iVar32 = 0xffff - uVar15;
                            uVar42 = uVar15 * *(ushort *)
                                               (*(int *)(uVar49 + ((int)(uint)pbVar34[-7] >>
                                                                  (uVar52 & 0xff)) * 4) +
                                               (uint)pbVar34[-8] * 2) +
                                     iVar32 * (uint)(ushort)puVar35[0x67] + 0x8000;
                            uVar13 = *(ushort *)((int)puVar35 + 0x19e);
                            iVar24 = uVar42 + (uVar42 >> 0x10);
                            pbVar34[-7] = (byte)((uint)iVar24 >> 0x10);
                            pbVar34[-8] = (byte)((uint)iVar24 >> 0x18);
                            uVar33 = uVar15 * *(ushort *)
                                               (*(int *)(uVar49 + ((int)(uint)pbVar34[-5] >>
                                                                  (uVar52 & 0xff)) * 4) +
                                               (uint)pbVar34[-6] * 2) +
                                     iVar32 * (uint)uVar13 + 0x8000;
                            uVar42 = puVar35[0x68];
                            iVar24 = uVar33 + (uVar33 >> 0x10);
                            pbVar34[-5] = (byte)((uint)iVar24 >> 0x10);
                            pbVar34[-6] = (byte)((uint)iVar24 >> 0x18);
                            uVar42 = uVar15 * *(ushort *)
                                               (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >>
                                                                  (uVar52 & 0xff)) * 4) +
                                               (uint)pbVar34[-4] * 2) +
                                     iVar32 * (uint)(ushort)uVar42 + 0x8000;
                            iVar24 = uVar42 + (uVar42 >> 0x10);
                            bVar7 = (byte)((uint)iVar24 >> 0x18);
                            bVar9 = (byte)((uint)iVar24 >> 0x10);
                          }
                          puVar16 = (uint *)((int)puVar16 + 1);
                          pbVar34[-4] = bVar7;
                          pbVar34[-3] = bVar9;
                          pbVar34 = pbVar34 + 8;
                        } while (puVar36 != puVar16);
                      }
                      goto code_r0x0c3218da;
                    }
                  }
                  if ((uVar33 & 0x602000) == 0x2000) {
code_r0x0c321f66:
                    puVar36 = puVar35;
                    if (((short)puVar35[0x5d] == 0) &&
                       (uVar42 = (uint)*(byte *)((int)puVar35 + 0x17b), -1 < (int)(uVar42 << 0x1d)))
                    goto LAB_0c3218f8;
                  }
                  goto FUN_0c321f78;
                }
                puVar36 = (uint *)(uVar33 << 0x18);
                if ((int)puVar36 < 0) goto LAB_0c32159a;
LAB_0c321228:
                if ((uVar33 & 0x602000) != 0x2000) {
LAB_0c321234:
                  if (-1 < (int)(uVar33 << 8)) goto joined_r0x0c32148e;
LAB_0c32145c:
                  bVar9 = (byte)puVar25[2];
                  if (-1 < (int)((uint)bVar9 << 0x1d)) goto joined_r0x0c32148e;
                  puVar18 = (undefined1 *)puVar35[0x54];
                  uVar56 = CONCAT44(puVar18,uVar33);
                  puVar36 = (uint *)*puVar25;
                  if (*(byte *)((int)puVar25 + 9) == 8) {
                    uVar42 = puVar35[0x70];
                    if (uVar42 == 0) goto LAB_0c32147e;
                    if ((bVar9 & 2) == 0) {
                      puVar16 = (uint *)0x2;
                    }
                    else {
                      puVar16 = (uint *)0x4;
                    }
                    if (puVar36 != (uint *)0x0) {
                      pbVar34 = (byte *)0x0;
                      do {
                        puVar36 = (uint *)((int)puVar36 + -1);
                        (puVar18 + (int)puVar16)[(int)pbVar34] =
                             *(undefined1 *)(uVar42 + (byte)(puVar18 + (int)puVar16)[(int)pbVar34]);
                        pbVar34 = pbVar34 + (int)puVar16;
                      } while (puVar36 != (uint *)0x0);
                      puVar36 = (uint *)0x0;
                      goto LAB_0c32237a;
                    }
                    goto joined_r0x0c32148e;
                  }
                  if ((*(byte *)((int)puVar25 + 9) != 0x10) ||
                     (puVar16 = (uint *)puVar35[0x72], puVar16 == (uint *)0x0)) {
LAB_0c32147e:
                    FUN_0c31b824(puVar35,0x2cbf72b0);
                    uVar33 = puVar35[0x2a];
                    goto joined_r0x0c32148e;
                  }
                  if ((bVar9 & 2) == 0) {
                    iVar24 = 3;
                    iVar32 = 4;
                  }
                  else {
                    iVar24 = 7;
                    iVar32 = 8;
                  }
                  uVar42 = puVar35[0x6c];
                  puVar29 = puVar18 + iVar24;
                  if (puVar36 != (uint *)0x0) {
                    puVar18 = puVar29 + 1;
                    do {
                      puVar36 = (uint *)((int)puVar36 + -1);
                      uVar10 = *(undefined2 *)
                                (puVar16[(int)(uint)(byte)puVar29[1] >> (uVar42 & 0xff)] +
                                (uint)(byte)puVar18[-1] * 2);
                      puVar18[-1] = (char)((ushort)uVar10 >> 8);
                      puVar29[1] = (char)uVar10;
                      puVar18 = puVar18 + iVar32;
                      puVar29 = puVar29 + iVar32;
                    } while (puVar36 != (uint *)0x0);
LAB_0c32237a:
                    uVar33 = puVar35[0x2a];
                    goto joined_r0x0c32148e;
                  }
                  if ((int)(uVar33 << 5) < 0) goto LAB_0c3214a4;
                  if ((int)(uVar33 << 0x15) < 0) goto LAB_0c3215f8;
joined_r0x0c3214f8:
                  if ((int)(uVar33 << 0x19) < 0) {
                    if (*(byte *)((int)puVar25 + 9) == 8) {
                      uVar33 = puVar35[0x54];
                      uVar42 = puVar35[0x8c];
                      uVar15 = puVar35[0x8d];
                      uVar49 = *puVar25;
                      goto LAB_0c3220e0;
                    }
                    goto LAB_0c321506;
                  }
                  goto joined_r0x0c32124e;
                }
LAB_0c3218f2:
                uVar42 = (uint)*(byte *)((int)puVar35 + 0x17b);
LAB_0c3218f8:
                if (uVar42 == 3) goto FUN_0c321f78;
                bVar9 = *(byte *)((int)puVar25 + 9);
                pbVar34 = (byte *)puVar35[0x54];
                puVar36 = (uint *)puVar35[0x6e];
                uVar49 = puVar35[0x6f];
                puVar16 = (uint *)*puVar25;
                uVar42 = puVar35[0x6c];
                if (bVar9 < 9) {
                  if (puVar36 == (uint *)0x0) goto FUN_0c321f78;
                  pbVar26 = pbVar34 + 1;
                  switch((byte)puVar25[2]) {
                  case 0:
                    if (bVar9 == 2) {
                      if (puVar16 == (uint *)0x0) goto FUN_0c321f78;
                      puVar28 = (uint *)0x0;
                      pbVar20 = pbVar26;
                      do {
                        uVar33 = (uint)*pbVar20;
                        puVar28 = puVar28 + 1;
                        uVar15 = uVar33 & 0xc0;
                        *pbVar20 = *(byte *)((int)puVar36 +
                                            ((int)uVar15 >> 4 | uVar15 >> 2 | uVar15 | uVar15 >> 6))
                                   & 0xc0 | *(byte *)((int)puVar36 +
                                                     ((uVar33 << 0x1a) >> 0x1e |
                                                      (uVar33 & 0x30) >> 2 | (uVar33 & 0x30) * 5))
                                            >> 2 & 0x30 |
                                   *(byte *)((int)puVar36 + (uVar33 & 3) * 0x55) >> 6 |
                                   *(byte *)((int)puVar36 +
                                            ((uVar33 << 0x1c) >> 0x1e | uVar33 & 0xc |
                                            (uVar33 & 0xc) * 0x14)) >> 4 & 0xc;
                        pbVar20 = pbVar20 + 1;
                      } while (puVar28 < puVar16);
                      bVar9 = *(byte *)((int)puVar25 + 9);
                      if (bVar9 == 4) {
code_r0x0c323986:
                        puVar28 = (uint *)0x0;
                        do {
                          bVar9 = *pbVar26;
                          puVar28 = (uint *)((int)puVar28 + 2);
                          *pbVar26 = *(byte *)((int)puVar36 + (bVar9 & 0xf0 | (uint)(bVar9 >> 4))) &
                                     0xf0 | *(byte *)((int)puVar36 + (bVar9 & 0xf) * 0x11) >> 4;
                          pbVar26 = pbVar26 + 1;
                        } while (puVar28 < puVar16);
                      }
                      else {
                        if (bVar9 == 8) goto code_r0x0c3235b6;
                        if (bVar9 == 0x10) goto code_r0x0c32284c;
                      }
                    }
                    else if (bVar9 == 4) {
                      if (puVar16 != (uint *)0x0) goto code_r0x0c323986;
                    }
                    else if ((bVar9 == 8) && (puVar16 != (uint *)0x0)) {
code_r0x0c3235b6:
                      puVar16 = (uint *)((int)puVar16 + 1);
                      do {
                        pbVar20 = pbVar26 + 1;
                        *pbVar26 = *(byte *)((int)puVar36 + (uint)*pbVar26);
                        pbVar26 = pbVar20;
                      } while (pbVar34 + (int)puVar16 != pbVar20);
                    }
                    break;
                  default:
                    goto FUN_0c321f78;
                  case 2:
                    if (bVar9 != 8) goto FUN_0c32272c;
                    if (puVar16 == (uint *)0x0) goto LAB_0c321234;
                    puVar16 = (uint *)((int)puVar16 * 3);
                    pbVar26 = pbVar34 + (int)puVar16;
                    do {
                      pbVar34[1] = *(byte *)((int)puVar36 + (uint)pbVar34[1]);
                      pbVar34[2] = *(byte *)((int)puVar36 + (uint)pbVar34[2]);
                      pbVar20 = pbVar34 + 3;
                      pbVar34 = pbVar34 + 3;
                      *pbVar34 = *(byte *)((int)puVar36 + (uint)*pbVar20);
                    } while (pbVar26 != pbVar34);
                    break;
                  case 4:
                    if (bVar9 != 8) goto FUN_0c3226ee;
                    if (puVar16 != (uint *)0x0) {
                      puVar28 = (uint *)0x0;
                      do {
                        pbVar26[(int)puVar28 * 2] =
                             *(byte *)((int)puVar36 + (uint)pbVar26[(int)puVar28 * 2]);
                        puVar28 = (uint *)((int)puVar28 + 1);
                      } while (puVar16 != puVar28);
                      break;
                    }
code_r0x0c3239ea:
                    if ((~uVar33 & 0x40080) != 0) goto LAB_0c321234;
                    goto code_r0x0c321f94;
                  case 6:
                    if (bVar9 != 8) goto FUN_0c32266c;
                    if (puVar16 == (uint *)0x0) goto code_r0x0c3239ea;
                    puVar28 = (uint *)0x0;
                    pbVar34 = pbVar34 + 5;
                    do {
                      puVar28 = (uint *)((int)puVar28 + 1);
                      pbVar34[-4] = *(byte *)((int)puVar36 + (uint)pbVar34[-4]);
                      pbVar34[-3] = *(byte *)((int)puVar36 + (uint)pbVar34[-3]);
                      pbVar34[-2] = *(byte *)((int)puVar36 + (uint)pbVar34[-2]);
                      pbVar34 = pbVar34 + 4;
                    } while (puVar16 != puVar28);
                  }
code_r0x0c3226de:
                  uVar33 = puVar35[0x2a];
                }
                else if ((bVar9 == 0x10) && (uVar49 != 0)) {
                  puVar36 = (uint *)(uint)(byte)puVar25[2];
                  switch(puVar36) {
                  case (uint *)0x0:
                    if (puVar16 != (uint *)0x0) {
code_r0x0c32284c:
                      puVar28 = (uint *)0x0;
                      pbVar34 = pbVar34 + 3;
                      do {
                        puVar28 = (uint *)((int)puVar28 + 1);
                        uVar13 = *(ushort *)
                                  (*(int *)(uVar49 + ((int)(uint)pbVar34[-1] >> (uVar42 & 0xff)) * 4
                                           ) + (uint)pbVar34[-2] * 2);
                        pbVar34[-1] = (byte)uVar13;
                        puVar36 = (uint *)(uint)(uVar13 >> 8);
                        pbVar34[-2] = (byte)(uVar13 >> 8);
                        pbVar34 = pbVar34 + 2;
                      } while (puVar16 != puVar28);
                    }
                    break;
                  default:
                    goto FUN_0c321f78;
                  case (uint *)0x2:
FUN_0c32272c:
                    if (puVar16 == (uint *)0x0) goto LAB_0c321234;
                    puVar28 = (uint *)0x0;
                    pbVar34 = pbVar34 + 7;
                    do {
                      puVar28 = (uint *)((int)puVar28 + 1);
                      uVar10 = *(undefined2 *)
                                (*(int *)(uVar49 + ((int)(uint)pbVar34[-5] >> (uVar42 & 0xff)) * 4)
                                + (uint)pbVar34[-6] * 2);
                      pbVar34[-5] = (byte)uVar10;
                      pbVar34[-6] = (byte)((ushort)uVar10 >> 8);
                      uVar10 = *(undefined2 *)
                                (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >> (uVar42 & 0xff)) * 4)
                                + (uint)pbVar34[-4] * 2);
                      pbVar34[-3] = (byte)uVar10;
                      pbVar34[-4] = (byte)((ushort)uVar10 >> 8);
                      uVar13 = *(ushort *)
                                (*(int *)(uVar49 + ((int)(uint)pbVar34[-1] >> (uVar42 & 0xff)) * 4)
                                + (uint)pbVar34[-2] * 2);
                      pbVar34[-1] = (byte)uVar13;
                      puVar36 = (uint *)(uint)(uVar13 >> 8);
                      pbVar34[-2] = (byte)(uVar13 >> 8);
                      pbVar34 = pbVar34 + 6;
                    } while (puVar16 != puVar28);
                    break;
                  case (uint *)0x4:
FUN_0c3226ee:
                    if (puVar16 == (uint *)0x0) goto code_r0x0c3239ea;
                    puVar28 = (uint *)0x0;
                    pbVar34 = pbVar34 + 5;
                    do {
                      puVar28 = (uint *)((int)puVar28 + 1);
                      uVar13 = *(ushort *)
                                (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >> (uVar42 & 0xff)) * 4)
                                + (uint)pbVar34[-4] * 2);
                      pbVar34[-3] = (byte)uVar13;
                      puVar36 = (uint *)(uint)(uVar13 >> 8);
                      pbVar34[-4] = (byte)(uVar13 >> 8);
                      pbVar34 = pbVar34 + 4;
                    } while (puVar16 != puVar28);
                    break;
                  case (uint *)0x6:
FUN_0c32266c:
                    if (puVar16 == (uint *)0x0) goto code_r0x0c3239ea;
                    puVar28 = (uint *)0x0;
                    pbVar34 = pbVar34 + 9;
                    do {
                      puVar28 = (uint *)((int)puVar28 + 1);
                      uVar10 = *(undefined2 *)
                                (*(int *)(uVar49 + ((int)(uint)pbVar34[-7] >> (uVar42 & 0xff)) * 4)
                                + (uint)pbVar34[-8] * 2);
                      pbVar34[-7] = (byte)uVar10;
                      pbVar34[-8] = (byte)((ushort)uVar10 >> 8);
                      uVar10 = *(undefined2 *)
                                (*(int *)(uVar49 + ((int)(uint)pbVar34[-5] >> (uVar42 & 0xff)) * 4)
                                + (uint)pbVar34[-6] * 2);
                      pbVar34[-5] = (byte)uVar10;
                      pbVar34[-6] = (byte)((ushort)uVar10 >> 8);
                      uVar13 = *(ushort *)
                                (*(int *)(uVar49 + ((int)(uint)pbVar34[-3] >> (uVar42 & 0xff)) * 4)
                                + (uint)pbVar34[-4] * 2);
                      pbVar34[-3] = (byte)uVar13;
                      puVar36 = (uint *)(uint)(uVar13 >> 8);
                      pbVar34[-4] = (byte)(uVar13 >> 8);
                      pbVar34 = pbVar34 + 8;
                    } while (puVar16 != puVar28);
                  }
                  goto code_r0x0c3226de;
                }
FUN_0c321f78:
                if (((~uVar33 & 0x40080) != 0) || ((puVar25[2] & 0xfd) != 4)) goto LAB_0c321234;
                pbVar34 = (byte *)puVar35[0x54];
code_r0x0c321f94:
                puVar36 = (uint *)0x0;
                FUN_0c3287d8(puVar25,pbVar34 + 1);
                uVar33 = puVar35[0x2a];
                if ((int)(uVar33 << 8) < 0) goto LAB_0c32145c;
joined_r0x0c32148e:
                if ((int)(uVar33 << 5) < 0) {
                  if (*(byte *)((int)puVar25 + 9) == 0x10) {
                    uVar56 = CONCAT44(puVar35[0x54],uVar33);
LAB_0c3214a4:
                    pcVar17 = (char *)((ulonglong)uVar56 >> 0x20);
                    uVar33 = (uint)uVar56;
                    pcVar44 = pcVar17 + 1;
                    uVar42 = puVar25[1];
                    if (pcVar44 < pcVar44 + uVar42) {
                      puVar16 = (uint *)(2 - (int)pcVar44);
                      do {
                        bVar9 = *(byte *)((int)puVar16 + (int)pcVar17 * 2);
                        iVar24 = (int)pcVar17 * 2;
                        pcVar17 = pcVar17 + 1;
                        *pcVar17 = bVar9 + (char)((((uint)*(byte *)((3 - (int)pcVar44) + iVar24) -
                                                   (uint)bVar9) + 0x80) * 0xffff >> 0x18);
                      } while (pcVar44 + (uVar42 - 1 >> 1) != pcVar17);
                      uVar33 = puVar35[0x2a];
                    }
                    puVar36 = (uint *)(uint)*(byte *)((int)puVar25 + 10);
                    *(byte *)((int)puVar25 + 9) = 8;
                    *(byte *)((int)puVar25 + 0xb) = *(byte *)((int)puVar25 + 10) << 3;
                    puVar25[1] = (int)puVar36 * *puVar25;
                  }
                  goto joined_r0x0c3214f8;
                }
                puVar36 = (uint *)(uVar33 << 0x15);
                if (-1 < (int)puVar36) goto joined_r0x0c3214f8;
                puVar36 = (uint *)(uint)*(byte *)((int)puVar25 + 9);
                puVar18 = (undefined1 *)puVar35[0x54];
                if (puVar36 != (uint *)0x10) goto joined_r0x0c3214f8;
LAB_0c3215f8:
                puVar29 = puVar18 + 1;
                uVar42 = puVar25[1];
                if (puVar29 < puVar29 + uVar42) {
                  iVar24 = -2 - (int)puVar18;
                  iVar32 = 1 - (int)puVar18;
                  do {
                    iVar43 = (int)puVar18 * 2;
                    puVar18 = puVar18 + 1;
                    *puVar18 = *(undefined1 *)(iVar32 + iVar43);
                  } while (puVar18 != puVar29 + ((uint)(puVar29 + uVar42 + iVar24) >> 1));
                  uVar33 = puVar35[0x2a];
                }
                *(byte *)((int)puVar25 + 9) = 8;
                *(byte *)((int)puVar25 + 0xb) = *(byte *)((int)puVar25 + 10) << 3;
                uVar49 = *puVar25;
                puVar25[1] = uVar49 * *(byte *)((int)puVar25 + 10);
                if (-1 < (int)(uVar33 << 0x19)) {
                  if ((int)(uVar33 << 0x16) < 0) goto LAB_0c321526;
                  goto LAB_0c321252;
                }
                uVar33 = puVar35[0x54];
                uVar42 = puVar35[0x8c];
                uVar15 = puVar35[0x8d];
LAB_0c3220e0:
                puVar36 = (uint *)(uVar33 + 1);
                bVar9 = (byte)puVar25[2];
                if (bVar9 == 2) {
                  if (uVar42 == 0) goto LAB_0c321506;
                  if (uVar49 != 0) {
                    iVar24 = uVar33 + 4;
                    puVar28 = puVar36;
                    do {
                      pbVar34 = (byte *)(iVar24 + -2);
                      pbVar26 = (byte *)(iVar24 + -3);
                      pbVar20 = (byte *)(iVar24 + -1);
                      iVar24 = iVar24 + 3;
                      puVar30 = (uint *)((int)puVar28 + 1);
                      *(byte *)puVar28 =
                           *(byte *)(uVar42 + (((int)(uint)*pbVar34 >> 3) << 5 |
                                               ((int)(uint)*pbVar26 >> 3) << 10 |
                                              (uint)(*pbVar20 >> 3)));
                      puVar28 = puVar30;
                    } while (puVar30 != (uint *)((int)puVar36 + uVar49));
                    goto LAB_0c3222e2;
                  }
LAB_0c3234ea:
                  puVar36 = (uint *)0x3;
                  pbVar26 = (byte *)0x801;
                  puVar25[1] = uVar49;
                  *(byte *)(puVar25 + 2) = 3;
                  ((byte *)((int)puVar25 + 10))[0] = 1;
                  ((byte *)((int)puVar25 + 10))[1] = 8;
                }
                else {
                  if (bVar9 == 6) {
                    if (uVar42 == 0) goto LAB_0c321506;
                    if (uVar49 == 0) goto LAB_0c3234ea;
                    iVar24 = uVar33 + 5;
                    puVar28 = puVar36;
                    do {
                      pbVar34 = (byte *)(iVar24 + -3);
                      pbVar26 = (byte *)(iVar24 + -4);
                      pbVar20 = (byte *)(iVar24 + -2);
                      iVar24 = iVar24 + 4;
                      puVar30 = (uint *)((int)puVar28 + 1);
                      *(byte *)puVar28 =
                           *(byte *)(uVar42 + (((int)(uint)*pbVar34 >> 3) << 5 |
                                               ((int)(uint)*pbVar26 >> 3) << 10 |
                                              (uint)(*pbVar20 >> 3)));
                      puVar28 = puVar30;
                    } while ((uint *)((int)puVar36 + uVar49) != puVar30);
LAB_0c3222e2:
                    bVar9 = *(byte *)((int)puVar25 + 9);
                    *(byte *)(puVar25 + 2) = 3;
                    *(byte *)((int)puVar25 + 0xb) = bVar9;
                    *(byte *)((int)puVar25 + 10) = 1;
                    if (bVar9 < 8) {
                      pbVar26 = (byte *)(uVar49 * bVar9 + 7 >> 3);
                    }
                    else {
                      pbVar26 = (byte *)(uVar49 * (bVar9 >> 3));
                    }
                    puVar25[1] = (uint)pbVar26;
                    puVar36 = puVar25;
                  }
                  else {
                    if (((bVar9 == 3) && (uVar15 != 0)) && (uVar49 != 0)) {
                      puVar30 = (uint *)(uVar49 + (int)puVar36);
                      puVar28 = puVar36;
                      do {
                        puVar36 = (uint *)((int)puVar28 + 1);
                        *(byte *)puVar28 = *(byte *)(uVar15 + (byte)*puVar28);
                        puVar28 = puVar36;
                      } while (puVar36 != puVar30);
                    }
LAB_0c321506:
                    pbVar26 = (byte *)puVar25[1];
                  }
                  if (pbVar26 != (byte *)0x0) goto code_r0x0c321510;
                }
                FUN_0c31bab8(puVar35,0x2cbf72d8);
                uVar42 = extraout_r1_00;
LAB_0c323500:
                pbVar34 = (byte *)((int)puVar36 * 3);
                if (puVar36 != (uint *)0x0) {
                  pbVar20 = pbVar26 + 1;
                  pbVar31 = pbVar34 + (uVar42 - 3);
                  do {
                    pbVar20 = pbVar20 + -1;
                    pbVar31[3] = *(byte *)((int)puVar16 + (uint)*pbVar20 * 3 + 2);
                    pbVar31[2] = *(byte *)((int)puVar16 + (uint)*pbVar20 * 3 + 1);
                    pbVar31[1] = *(byte *)((int)puVar16 + (uint)*pbVar20 * 3);
                    pbVar31 = pbVar31 + -3;
                  } while (pbVar20 != pbVar26 + (1 - (int)puVar36));
                }
                uVar33 = puVar35[0x2a];
                puVar25[1] = (uint)pbVar34;
                puVar25[2] = 0x18030802;
              } while( true );
            }
            if ((short)puVar16[0x5d] != 0) {
              bVar55 = (int)puVar36 << 6 < 0;
              if (bVar55) {
                bVar9 = bVar9 | 4;
              }
              if (bVar55) {
                *(byte *)((int)puVar16 + 0x19) = bVar9;
              }
            }
            bVar9 = (byte)puVar16[6];
            if (7 < bVar9) {
              ((byte *)((int)puVar16 + 0x16))[0] = 0;
              ((byte *)((int)puVar16 + 0x16))[1] = 0;
              goto LAB_0c320f8a;
            }
            *(byte *)(puVar16 + 6) = 8;
            ((byte *)((int)puVar16 + 0x16))[0] = 0;
            ((byte *)((int)puVar16 + 0x16))[1] = 0;
            if ((int)puVar36 << 0x18 < 0) goto LAB_0c321128;
LAB_0c321050:
            puVar16[10] = puVar16[0xc6];
          }
          else {
            bVar9 = (byte)puVar16[6];
LAB_0c320f8a:
            if ((int)puVar36 << 0x18 < 0) {
LAB_0c320f8e:
              *(uint *)((int)puVar16 + 0xaa) = puVar16[100];
              *(uint *)((int)puVar16 + 0xae) = puVar16[0x65];
              *(short *)((int)puVar16 + 0xb2) = (short)puVar16[0x66];
            }
            uVar42 = puVar16[0xc6];
            puVar16[10] = uVar42;
            if (bVar9 == 0x10) {
              bVar55 = (int)puVar36 << 5 < 0;
              if (bVar55) {
                uVar42 = 8;
              }
              if (bVar55) {
                *(byte *)(puVar16 + 6) = (byte)uVar42;
              }
              iVar24 = (int)puVar36 << 0x15;
              bVar55 = iVar24 < 0;
              if (bVar55) {
                iVar24 = 8;
              }
              if (bVar55) {
                *(byte *)(puVar16 + 6) = (byte)iVar24;
              }
            }
          }
          if ((int)puVar36 << 0x11 < 0) {
            *(byte *)((int)puVar16 + 0x19) = *(byte *)((int)puVar16 + 0x19) | 2;
          }
          if (((uint)puVar36 & 0x600000) == 0) {
            uVar42 = (uint)*(byte *)((int)puVar16 + 0x19);
            if (((-1 < (int)puVar36 << 0x19) || ((uVar42 & 0xfb) != 2)) || (puVar16[0x8c] == 0))
            goto LAB_0c321066;
            if ((byte)puVar16[6] != 8) goto LAB_0c32106e;
            uVar42 = 3;
            *(byte *)((int)puVar16 + 0x19) = 3;
            if (((uint)puVar36 & 0x200) != 0) goto LAB_0c320ff2;
LAB_0c32107e:
            if (uVar42 != 3) goto LAB_0c321086;
LAB_0c320ff2:
            *(byte *)((int)puVar16 + 0x1d) = 1;
            if (((uint)puVar36 & 0x40000) == 0) goto joined_r0x0c3210aa;
            uVar42 = 3;
LAB_0c320ffc:
            uVar42 = uVar42 & 0xfb;
            *(byte *)((int)puVar16 + 0x19) = (byte)uVar42;
            ((byte *)((int)puVar16 + 0x16))[0] = 0;
            ((byte *)((int)puVar16 + 0x16))[1] = 0;
LAB_0c321006:
            bVar9 = (byte)uVar42;
            if (((int)puVar36 << 0x10 < 0) && ((uVar42 & 0xfd) == 0)) {
              *(byte *)((int)puVar16 + 0x1d) = *(byte *)((int)puVar16 + 0x1d) + 1;
              bVar55 = (int)puVar36 << 7 < 0;
              if (bVar55) {
                bVar9 = bVar9 | 4;
              }
              if (bVar55) {
                *(byte *)((int)puVar16 + 0x19) = bVar9;
              }
            }
          }
          else {
            uVar42 = *(byte *)((int)puVar16 + 0x19) & 0xfffffffd;
            *(byte *)((int)puVar16 + 0x19) = (byte)uVar42;
LAB_0c321066:
            if ((((uint)puVar36 & 0x200) == 0) || ((byte)puVar16[6] != 8)) {
LAB_0c32106e:
              if (((int)puVar36 << 0x1d < 0) && ((byte)puVar16[6] < 8)) {
                *(byte *)(puVar16 + 6) = 8;
              }
              goto LAB_0c32107e;
            }
            if (uVar42 == 3) goto LAB_0c320ff2;
            *(byte *)(puVar16 + 6) = 0x10;
LAB_0c321086:
            if ((uVar42 & 2) == 0) {
              bVar9 = 1;
            }
            else {
              bVar9 = 3;
            }
            *(byte *)((int)puVar16 + 0x1d) = bVar9;
            if (((uint)puVar36 & 0x40000) != 0) goto LAB_0c320ffc;
            if (-1 < (int)(uVar42 << 0x1d)) goto LAB_0c321006;
            *(byte *)((int)puVar16 + 0x1d) = bVar9 + 1;
          }
joined_r0x0c3210aa:
          if ((int)puVar36 << 0xb < 0) {
            if ((byte)puVar16[0x27] != 0) {
              *(byte *)(puVar16 + 6) = (byte)puVar16[0x27];
            }
            bVar9 = *(byte *)((int)puVar16 + 0x9d);
            if (bVar9 != 0) {
              *(byte *)((int)puVar16 + 0x1d) = bVar9;
              goto LAB_0c3210be;
            }
          }
          bVar9 = *(byte *)((int)puVar16 + 0x1d);
LAB_0c3210be:
          bVar9 = (byte)puVar16[6] * bVar9;
          *(byte *)((int)puVar16 + 0x1e) = bVar9;
          if (bVar9 < 8) {
            uVar42 = *puVar16 * (uint)bVar9 + 7 >> 3;
            puVar16[3] = uVar42;
            puVar16[0x57] = uVar42;
            return;
          }
          uVar42 = *puVar16 * (uint)(bVar9 >> 3);
          puVar16[3] = uVar42;
          puVar16[0x57] = uVar42;
          return;
        }
        uVar14 = *(undefined4 *)(param_1 + 0x1b4);
        uVar50 = 100000;
      }
      iVar24 = FUN_0c31a998(uVar14);
      iVar32 = FUN_0c31a998(uVar50);
      if (iVar24 == 0) {
        if (iVar32 == 0) {
          if ((((uint)*(ushort *)(param_1 + 0x192) != (uint)*(ushort *)(param_1 + 0x194)) ||
              ((uint)*(ushort *)(param_1 + 0x196) != (uint)*(ushort *)(param_1 + 0x192))) ||
             (uVar42 = (uint)*(ushort *)(param_1 + 0x198), uVar42 != *(ushort *)(param_1 + 0x196)))
          goto LAB_0c3207e4;
LAB_0c320d96:
          uVar42 = uVar42 | uVar42 << 0x10;
        }
        else {
          uVar42 = FUN_0c31ab90(param_1,*(undefined2 *)(param_1 + 0x198),uVar50);
          uVar33 = (uint)*(ushort *)(param_1 + 0x192);
          *(short *)(param_1 + 0x198) = (short)uVar42;
          if (((uVar33 != *(ushort *)(param_1 + 0x194)) || (*(ushort *)(param_1 + 0x196) != uVar33))
             || (uVar42 != *(ushort *)(param_1 + 0x196))) goto LAB_0c320cd6;
LAB_0c320d54:
          uVar42 = uVar42 & 0xffff | uVar42 << 0x10;
        }
        uVar10 = *(undefined2 *)(param_1 + 0x1a2);
        *(uint *)(param_1 + 0x192) = uVar42;
        *(undefined2 *)(param_1 + 0x1a0) = uVar10;
        *(uint *)(param_1 + 0x19c) = CONCAT22(uVar10,uVar10);
      }
      else {
        uVar10 = FUN_0c31ab90(param_1,*(undefined2 *)(param_1 + 0x198),uVar14);
        *(undefined2 *)(param_1 + 0x1a2) = uVar10;
        if (iVar32 == 0) {
          uVar33 = (uint)*(ushort *)(param_1 + 0x192);
          if (((uVar33 == *(ushort *)(param_1 + 0x194)) && (*(ushort *)(param_1 + 0x196) == uVar33))
             && (uVar42 = (uint)*(ushort *)(param_1 + 0x198), uVar42 == *(ushort *)(param_1 + 0x196)
                )) goto LAB_0c320d96;
        }
        else {
          uVar42 = FUN_0c31ab90(param_1,*(undefined2 *)(param_1 + 0x198),uVar50);
          uVar33 = (uint)*(ushort *)(param_1 + 0x192);
          *(short *)(param_1 + 0x198) = (short)uVar42;
          if (((uVar33 == *(ushort *)(param_1 + 0x194)) && (*(ushort *)(param_1 + 0x196) == uVar33))
             && (uVar42 == *(ushort *)(param_1 + 0x196))) goto LAB_0c320d54;
        }
        uVar10 = FUN_0c31ab90(param_1,uVar33,uVar14);
        *(undefined2 *)(param_1 + 0x19c) = uVar10;
        uVar10 = FUN_0c31ab90(param_1,*(undefined2 *)(param_1 + 0x194),uVar14);
        *(undefined2 *)(param_1 + 0x19e) = uVar10;
        uVar10 = FUN_0c31ab90(param_1,*(undefined2 *)(param_1 + 0x196),uVar14);
        *(undefined2 *)(param_1 + 0x1a0) = uVar10;
        if (iVar32 != 0) {
          uVar33 = (uint)*(ushort *)(param_1 + 0x192);
LAB_0c320cd6:
          uVar10 = FUN_0c31ab90(param_1,uVar33,uVar50);
          *(undefined2 *)(param_1 + 0x192) = uVar10;
          uVar10 = FUN_0c31ab90(param_1,*(undefined2 *)(param_1 + 0x194),uVar50);
          *(undefined2 *)(param_1 + 0x194) = uVar10;
          uVar10 = FUN_0c31ab90(param_1,*(undefined2 *)(param_1 + 0x196),uVar50);
          *(undefined2 *)(param_1 + 0x196) = uVar10;
        }
      }
LAB_0c3207e4:
      uVar49 = *(uint *)(param_1 + 0xa8);
      *(undefined1 *)(param_1 + 0x188) = 1;
      goto LAB_0c3207ee;
    }
    if (*(char *)(param_1 + 0x17b) != '\x03') {
      return;
    }
    if ((-1 < (int)(uVar49 << 0x13)) || ((uVar49 & 0x600000) == 0)) {
      uVar13 = *(ushort *)(param_1 + 0x16c);
      pbVar34 = *(byte **)(param_1 + 0x168);
      if (uVar13 != 0) {
        pbVar26 = pbVar34;
        do {
          pbVar20 = pbVar26 + 3;
          *pbVar26 = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)*pbVar26);
          pbVar26[1] = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)pbVar26[1]);
          pbVar26[2] = *(byte *)(*(int *)(param_1 + 0x1b8) + (uint)pbVar26[2]);
          pbVar26 = pbVar20;
        } while (pbVar20 != pbVar34 + (uint)uVar13 * 3);
        uVar49 = *(uint *)(param_1 + 0xa8);
      }
      uVar49 = uVar49 & 0xffffdfff;
      *(uint *)(param_1 + 0xa8) = uVar49;
      goto LAB_0c3207ee;
    }
    if ((uVar49 & 0x1008) != 8) {
      return;
    }
  }
  else {
    if ((uVar49 & 0x600000) != 0) {
      iVar24 = FUN_0c31a998(*(undefined4 *)(param_1 + 0x318));
      if ((iVar24 != 0) || (iVar24 = FUN_0c31a998(*(undefined4 *)(param_1 + 0x1b4)), iVar24 != 0))
      goto LAB_0c320778;
      uVar49 = *(uint *)(param_1 + 0xa8);
    }
    if ((int)(uVar49 << 0x18) < 0) {
      iVar24 = FUN_0c31a998(*(undefined4 *)(param_1 + 0x318));
      if (((iVar24 != 0) || (iVar24 = FUN_0c31a998(*(undefined4 *)(param_1 + 0x1b4)), iVar24 != 0))
         || ((*(char *)(param_1 + 0x188) == '\x03' &&
             (iVar24 = FUN_0c31a998(*(undefined4 *)(param_1 + 0x18c)), iVar24 != 0))))
      goto LAB_0c320778;
      uVar49 = *(uint *)(param_1 + 0xa8);
      unaff_r6 = uVar49 << 8;
      if ((int)unaff_r6 < 0) goto LAB_0c320690;
    }
    else {
      if (-1 < (int)(uVar49 << 8)) goto LAB_0c3207ee;
LAB_0c320690:
      iVar24 = FUN_0c31a998(*(undefined4 *)(param_1 + 0x1b4));
      if (iVar24 != 0) goto LAB_0c320778;
      uVar49 = *(uint *)(param_1 + 0xa8);
    }
    if ((int)(uVar49 << 0x18) < 0) {
      if (*(char *)(param_1 + 0x17b) != '\x03') {
        return;
      }
      uVar13 = *(ushort *)(param_1 + 0x174);
      pbVar34 = *(byte **)(param_1 + 0x168);
      bVar9 = *(byte *)(param_1 + 0x192);
      bVar7 = *(byte *)(param_1 + 0x194);
      bVar8 = *(byte *)(param_1 + 0x196);
      if (uVar13 != 0) {
        uVar42 = 0;
        do {
          bVar22 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar42);
          uVar33 = (uint)bVar22;
          if (uVar33 == 0) {
            *pbVar34 = bVar9;
            pbVar34[1] = bVar7;
            pbVar34[2] = bVar8;
          }
          else if (uVar33 != 0xff) {
            uVar33 = (0xff - uVar33) * (uint)bVar9 +
                     (int)(short)(ushort)*pbVar34 * (int)(short)(ushort)bVar22 + 0x80;
            *pbVar34 = (byte)((uVar33 * 0x10000 >> 0x18) + (uVar33 & 0xffff) >> 8);
            bVar22 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar42);
            uVar33 = (0xff - (uint)bVar22) * (uint)bVar7 +
                     (int)(short)(ushort)pbVar34[1] * (int)(short)(ushort)bVar22 + 0x80;
            pbVar34[1] = (byte)((uVar33 * 0x10000 >> 0x18) + (uVar33 & 0xffff) >> 8);
            bVar22 = *(byte *)(*(int *)(param_1 + 0x1dc) + uVar42);
            uVar33 = (0xff - (uint)bVar22) * (uint)bVar8 +
                     (int)(short)(ushort)pbVar34[2] * (int)(short)(ushort)bVar22 + 0x80;
            pbVar34[2] = (byte)((uVar33 * 0x10000 >> 0x18) + (uVar33 & 0xffff) >> 8);
          }
          uVar42 = uVar42 + 1;
          pbVar34 = pbVar34 + 3;
        } while (uVar13 != uVar42);
        uVar49 = *(uint *)(param_1 + 0xa8);
      }
      uVar49 = uVar49 & 0xffffff7f;
      *(uint *)(param_1 + 0xa8) = uVar49;
    }
LAB_0c3207ee:
    if ((uVar49 & 0x1008) != 8) {
      return;
    }
    if (*(char *)(param_1 + 0x17b) != '\x03') {
      return;
    }
  }
  bVar9 = *(byte *)(param_1 + 0x1d0);
  uVar42 = (uint)*(ushort *)(param_1 + 0x16c);
  *(uint *)(param_1 + 0xa8) = uVar49 & 0xfffffff7;
  if (7 - bVar9 < 7) {
    if (uVar42 == 0) {
      return;
    }
    iVar32 = 0;
    iVar24 = uVar42 << 1;
    do {
      *(char *)(*(int *)(param_1 + 0x168) + iVar32) =
           (char)((int)(uint)*(byte *)(*(int *)(param_1 + 0x168) + iVar32) >> (8 - bVar9 & 0xff));
      iVar32 = iVar32 + 3;
    } while (iVar32 != uVar42 * 3);
    uVar33 = (uint)*(byte *)(param_1 + 0x1d1);
    if (7 - uVar33 < 7) goto LAB_0c320a3a;
  }
  else {
    uVar33 = (uint)*(byte *)(param_1 + 0x1d1);
    if (6 < 7 - uVar33) {
      uVar33 = (uint)*(byte *)(param_1 + 0x1d2);
      if (6 < 7 - uVar33) {
        return;
      }
      if (uVar42 == 0) {
        return;
      }
      iVar24 = uVar42 << 1;
      goto LAB_0c320a64;
    }
    if (uVar42 == 0) {
      return;
    }
LAB_0c320a3a:
    iVar24 = uVar42 * 2;
    iVar32 = 0;
    do {
      iVar43 = *(int *)(param_1 + 0x168) + iVar32;
      iVar32 = iVar32 + 3;
      *(char *)(iVar43 + 1) = (char)((int)(uint)*(byte *)(iVar43 + 1) >> (8 - uVar33 & 0xff));
    } while (iVar32 + uVar42 * -3 != 0);
  }
  uVar33 = (uint)*(byte *)(param_1 + 0x1d2);
  if (6 < 7 - uVar33) {
    return;
  }
LAB_0c320a64:
  iVar32 = 0;
  do {
    iVar43 = *(int *)(param_1 + 0x168) + iVar32;
    iVar32 = iVar32 + 3;
    *(char *)(iVar43 + 2) = (char)((int)(uint)*(byte *)(iVar43 + 2) >> (8 - uVar33 & 0xff));
  } while (iVar32 != uVar42 + iVar24);
  return;
code_r0x0c321510:
  uVar33 = puVar35[0x2a];
joined_r0x0c32124e:
  if (((int)(uVar33 << 0x16) < 0) && (*(byte *)((int)puVar25 + 9) == 8)) {
LAB_0c321526:
    if ((byte)puVar25[2] != 3) {
      uVar42 = puVar25[1];
      puVar37 = (undefined2 *)(puVar35[0x54] + uVar42 + 1);
      puVar27 = (undefined2 *)((int)puVar37 + uVar42);
      if (puVar37 < puVar27) {
        do {
          puVar37 = (undefined2 *)((int)puVar37 - 1);
          puVar27 = puVar27 + -1;
          *puVar27 = CONCAT11(*(undefined1 *)puVar37,*(undefined1 *)puVar37);
        } while (puVar37 < puVar27);
        uVar42 = puVar25[1];
        uVar33 = puVar35[0x2a];
      }
      puVar25[1] = uVar42 << 1;
      *(byte *)((int)puVar25 + 0xb) = *(byte *)((int)puVar25 + 10) << 4;
      *(byte *)((int)puVar25 + 9) = 0x10;
    }
  }
LAB_0c321252:
  if (((int)(uVar33 << 0x11) < 0) && ((int)(puVar35[0x28] << 0x14) < 0)) {
    FUN_0c31f7d8(puVar25,puVar35[0x54] + 1);
    uVar33 = puVar35[0x2a];
    if (-1 < (int)(uVar33 << 0x1a)) goto LAB_0c32125a;
LAB_0c321314:
    FUN_0c3286a4(puVar25,puVar35[0x54] + 1);
    uVar33 = puVar35[0x2a];
    if ((int)(uVar33 << 0xc) < 0) goto LAB_0c32132a;
joined_r0x0c32138c:
    if (-1 < (int)(uVar33 << 0x1c)) goto LAB_0c321264;
    bVar9 = (byte)puVar25[2];
    uVar42 = puVar35[0x54];
    puVar46 = (ushort *)(uVar42 + 1);
    if (bVar9 == 3) {
      if ((int)(uVar33 << 0x1d) < 0) {
        uVar15 = (uint)*(byte *)((int)puVar25 + 9);
        goto LAB_0c321820;
      }
      goto LAB_0c32164c;
    }
    uVar15 = (uint)*(byte *)((int)puVar25 + 9);
    if ((bVar9 & 2) != 0) goto LAB_0c321a5a;
LAB_0c3213b6:
    iVar32 = 2;
    auStack_80[0] = uVar15 - (byte)puVar35[0x76];
    iVar43 = 1;
    iVar24 = iVar43;
    if ((bVar9 & 4) != 0) goto LAB_0c321a8a;
LAB_0c3213d2:
    if ((0 < (int)auStack_80[0]) && ((int)auStack_80[0] < (int)uVar15)) {
      if (iVar24 != 1) {
        iVar32 = 3;
LAB_0c3213e6:
        if (0 < (int)auStack_80[1]) {
          bVar55 = true;
          goto LAB_0c3213f0;
        }
        auStack_80[1] = 0;
        if (iVar32 != 2) {
          bVar55 = true;
          goto LAB_0c321ac2;
        }
LAB_0c323124:
        iVar24 = 2;
      }
      goto LAB_0c321426;
    }
    auStack_80[0] = 0;
    if (iVar24 != 1) {
      iVar32 = 3;
LAB_0c321ab0:
      auStack_80[0] = 0;
      bVar55 = false;
      if ((int)auStack_80[1] < 1) {
        auStack_80[1] = 0;
        if (iVar32 != 2) goto LAB_0c321ac2;
        goto LAB_0c321aee;
      }
LAB_0c3213f0:
      if ((int)auStack_80[1] < (int)uVar15) {
        if (iVar32 == 2) goto LAB_0c323124;
        if (0 < (int)auStack_80[2]) {
          bVar55 = true;
          goto LAB_0c321408;
        }
        auStack_80[2] = 0;
        if (iVar32 != 4) goto LAB_0c323180;
        bVar55 = true;
        goto LAB_0c321ad6;
      }
      auStack_80[1] = 0;
      if (iVar32 != 2) goto LAB_0c321ac2;
      iVar24 = 2;
      goto LAB_0c321ae8;
    }
LAB_0c321aee:
    uVar33 = puVar35[0x2a];
    if ((int)(uVar33 << 0x1d) < 0) {
      puVar46 = (ushort *)(uVar42 + 1);
      goto LAB_0c321820;
    }
  }
  else {
    if ((int)(uVar33 << 0x1a) < 0) goto LAB_0c321314;
LAB_0c32125a:
    if (-1 < (int)(uVar33 << 0xc)) goto joined_r0x0c32138c;
LAB_0c32132a:
    uVar42 = puVar35[0x54];
    uVar49 = *puVar25;
    puVar46 = (ushort *)(uVar42 + 1);
    if ((byte)puVar25[2] != 6) {
      if ((byte)puVar25[2] != 4) goto joined_r0x0c32138c;
      uVar15 = (uint)*(byte *)((int)puVar25 + 9);
      pbVar34 = (byte *)((int)puVar46 + puVar25[1]);
      if (uVar15 == 8) {
        if (uVar49 != 0) {
          uVar42 = 0;
          do {
            uVar42 = uVar42 + 1;
            pbVar34[-1] = ~pbVar34[-1];
            pbVar34 = pbVar34 + -2;
          } while (uVar49 != uVar42);
          goto LAB_0c321384;
        }
      }
      else if (uVar49 != 0) {
        uVar42 = 0;
        do {
          uVar42 = uVar42 + 1;
          pbVar34[-2] = ~pbVar34[-2];
          pbVar34[-1] = ~pbVar34[-1];
          pbVar34 = pbVar34 + -4;
        } while (uVar49 != uVar42);
        goto LAB_0c321384;
      }
      if ((int)(uVar33 << 0x1c) < 0) {
        bVar9 = 4;
        goto LAB_0c3213b6;
      }
      goto LAB_0c321264;
    }
    uVar15 = (uint)*(byte *)((int)puVar25 + 9);
    pbVar34 = (byte *)(puVar25[1] + (int)puVar46);
    if (uVar15 != 8) {
      if (uVar49 == 0) goto LAB_0c321a54;
      uVar42 = 0;
      do {
        uVar42 = uVar42 + 1;
        pbVar34[-2] = ~pbVar34[-2];
        pbVar34[-1] = ~pbVar34[-1];
        pbVar34 = pbVar34 + -8;
      } while (uVar49 != uVar42);
LAB_0c321384:
      uVar33 = puVar35[0x2a];
      goto joined_r0x0c32138c;
    }
    if (uVar49 != 0) {
      uVar42 = 0;
      do {
        uVar42 = uVar42 + 1;
        pbVar34[-1] = ~pbVar34[-1];
        pbVar34 = pbVar34 + -4;
      } while (uVar49 != uVar42);
      goto LAB_0c321384;
    }
LAB_0c321a54:
    bVar9 = 6;
    if (-1 < (int)(uVar33 << 0x1c)) goto LAB_0c321264;
LAB_0c321a5a:
    iVar32 = 4;
    auStack_80[1] = uVar15 - *(byte *)((int)puVar35 + 0x1d6);
    auStack_80[2] = uVar15 - *(byte *)((int)puVar35 + 0x1d7);
    iVar24 = 3;
    iVar43 = 3;
    auStack_80[0] = uVar15 - *(byte *)((int)puVar35 + 0x1d5);
    if ((bVar9 & 4) == 0) goto LAB_0c3213d2;
LAB_0c321a8a:
    auStack_80[iVar43] = uVar15 - *(byte *)((int)puVar35 + 0x1d9);
    if (0 < (int)auStack_80[0]) {
      if ((int)auStack_80[0] < (int)uVar15) goto LAB_0c3213e6;
      auStack_80[0] = 0;
      goto LAB_0c321ab0;
    }
    bVar55 = false;
    auStack_80[0] = 0;
    if (0 < (int)auStack_80[1]) goto LAB_0c3213f0;
    auStack_80[1] = 0;
    if (iVar32 == 2) goto LAB_0c321aee;
    iVar32 = 4;
LAB_0c321ac2:
    auStack_80[1] = 0;
    if ((int)auStack_80[2] < 1) {
LAB_0c321aca:
      auStack_80[2] = 0;
      if (iVar32 == 4) {
LAB_0c321ad6:
        auStack_80[2] = 0;
        if ((0 < (int)auStack_80[3]) && ((int)auStack_80[3] < (int)uVar15)) goto LAB_0c321424;
        auStack_80[3] = 0;
        iVar24 = 4;
      }
      else {
        iVar24 = 3;
      }
LAB_0c321ae8:
      if (!bVar55) goto LAB_0c321aee;
    }
    else {
LAB_0c321408:
      if ((int)uVar15 <= (int)auStack_80[2]) goto LAB_0c321aca;
      if (iVar32 != 4) {
LAB_0c323180:
        iVar24 = 3;
        goto LAB_0c321426;
      }
      if (((int)auStack_80[3] < 1) || ((int)uVar15 <= (int)auStack_80[3])) {
        auStack_80[3] = 0;
      }
LAB_0c321424:
      iVar24 = 4;
    }
LAB_0c321426:
    switch(uVar15) {
    case 2:
      uVar42 = puVar25[1];
      puVar21 = puVar46;
      if (puVar46 < (ushort *)(uVar42 + (int)puVar46)) {
        do {
          puVar48 = (ushort *)((int)puVar21 + 1);
          *(byte *)puVar21 = (byte)*puVar21 >> 1 & 0x55;
          puVar21 = puVar48;
        } while ((ushort *)(uVar42 + (int)puVar46) != puVar48);
      }
      break;
    case 4:
      uVar42 = puVar25[1];
      iVar24 = 0xf >> (auStack_80[0] & 0xff);
      puVar21 = puVar46;
      if (puVar46 < (ushort *)(uVar42 + (int)puVar46)) {
        do {
          puVar48 = (ushort *)((int)puVar21 + 1);
          *(byte *)puVar21 =
               (byte)((int)(uint)(byte)*puVar21 >> (auStack_80[0] & 0xff)) &
               (char)iVar24 + (char)(iVar24 << 4);
          puVar21 = puVar48;
        } while ((ushort *)(uVar42 + (int)puVar46) != puVar48);
      }
      break;
    case 8:
      uVar42 = puVar25[1];
      if (puVar46 < (ushort *)((int)puVar46 + uVar42)) {
        iVar32 = 0;
        pbVar34 = (byte *)((int)puVar46 + -1);
        do {
          puVar16 = auStack_80 + iVar32;
          pbVar34 = pbVar34 + 1;
          iVar32 = iVar32 + 1;
          if (iVar24 <= iVar32) {
            iVar32 = 0;
          }
          *pbVar34 = (byte)((int)(uint)*pbVar34 >> (*puVar16 & 0xff));
        } while ((byte *)((int)((int)puVar46 + uVar42) + -1) != pbVar34);
      }
      break;
    case 0x10:
      uVar42 = puVar25[1];
      if (puVar46 < (ushort *)((int)puVar46 + uVar42)) {
        iVar32 = 0;
        puVar21 = puVar46;
        do {
          iVar43 = (int)((*puVar21 & 0xff) << 8 | (uint)(*puVar21 >> 8)) >>
                   (auStack_80[iVar32] & 0xff);
          puVar48 = puVar21 + 1;
          *(byte *)puVar21 = (byte)((uint)iVar43 >> 8);
          iVar32 = iVar32 + 1;
          if (iVar24 <= iVar32) {
            iVar32 = 0;
          }
          *(byte *)((int)puVar21 + 1) = (byte)iVar43;
          puVar21 = puVar48;
        } while (puVar48 < (ushort *)((int)puVar46 + uVar42));
      }
    }
    uVar33 = puVar35[0x2a];
LAB_0c321264:
    if ((int)(uVar33 << 0x1d) < 0) {
      uVar42 = puVar35[0x54];
      uVar15 = (uint)*(byte *)((int)puVar25 + 9);
      puVar46 = (ushort *)(uVar42 + 1);
LAB_0c321820:
      if (uVar15 < 8) {
        uVar33 = *puVar25;
        if (uVar15 == 2) {
          pbVar34 = (byte *)((int)puVar46 + (uVar33 - 1 >> 2));
          uVar49 = (-4 - uVar33) * 2 & 6;
          if (uVar33 != 0) {
            pbVar26 = (byte *)(uVar42 + uVar33 + 1);
            do {
              pbVar26 = pbVar26 + -1;
              *pbVar26 = (byte)((int)(uint)*pbVar34 >> (uVar49 & 0xff)) & 3;
              if (uVar49 == 6) {
                uVar49 = 0;
                pbVar34 = pbVar34 + -1;
              }
              else {
                uVar49 = uVar49 + 2;
              }
            } while ((byte *)((1 - uVar33) + uVar42 + uVar33) != pbVar26);
          }
        }
        else if (uVar15 == 4) {
          pbVar34 = (byte *)((int)puVar46 + (uVar33 - 1 >> 1));
          iVar24 = (uVar33 & 1) << 2;
          if (uVar33 != 0) {
            pbVar26 = (byte *)(uVar42 + uVar33 + 1);
            do {
              pbVar26 = pbVar26 + -1;
              *pbVar26 = (byte)((int)(uint)*pbVar34 >> iVar24) & 0xf;
              if (iVar24 == 0) {
                iVar24 = 4;
              }
              else {
                iVar24 = 0;
                pbVar34 = pbVar34 + -1;
              }
            } while (pbVar26 != (byte *)((1 - uVar33) + uVar42 + uVar33));
          }
        }
        else if (uVar15 == 1) {
          pbVar34 = (byte *)((int)puVar46 + (uVar33 - 1 >> 3));
          uVar49 = -uVar33 & 7;
          if (uVar33 != 0) {
            pbVar26 = (byte *)(uVar42 + uVar33 + 1);
            do {
              pbVar26 = pbVar26 + -1;
              *pbVar26 = (byte)((int)(uint)*pbVar34 >> (uVar49 & 0xff)) & 1;
              if (uVar49 == 7) {
                uVar49 = 0;
                pbVar34 = pbVar34 + -1;
              }
              else {
                uVar49 = uVar49 + 1;
              }
            } while (pbVar26 != (byte *)((1 - uVar33) + uVar42 + uVar33));
          }
        }
        *(byte *)((int)puVar25 + 9) = 8;
        *(byte *)((int)puVar25 + 0xb) = *(byte *)((int)puVar25 + 10) << 3;
        puVar25[1] = *(byte *)((int)puVar25 + 10) * uVar33;
      }
    }
    if ((byte)puVar25[2] == 3) {
LAB_0c32164c:
      if ((int)puVar35[0x5c] < 0) {
        uVar33 = puVar35[0x2a];
      }
      else {
        FUN_0c328a34(puVar35,puVar25);
        uVar33 = puVar35[0x2a];
      }
    }
    else {
      uVar33 = puVar35[0x2a];
    }
  }
  if ((int)(uVar33 << 0x1f) < 0) {
    FUN_0c3289a8(puVar35,puVar25,puVar35[0x54] + 1);
    uVar33 = puVar35[0x2a];
  }
  if ((int)(uVar33 << 0xf) < 0) {
    FUN_0c328790(puVar25,puVar35[0x54] + 1);
    uVar33 = puVar35[0x2a];
  }
  if ((int)(uVar33 << 0x10) < 0) {
    uVar15 = puVar35[0x54];
    uVar49 = puVar35[0x29];
    uVar42 = *puVar25;
    puVar18 = (undefined1 *)(uVar15 + 1);
    uVar4 = (undefined1)*(undefined2 *)((int)puVar35 + 0x186);
    uVar41 = (undefined1)((ushort)*(undefined2 *)((int)puVar35 + 0x186) >> 8);
    if ((byte)puVar25[2] == 0) {
      if (*(byte *)((int)puVar25 + 9) == 8) {
        puVar29 = puVar18 + uVar42;
        puVar47 = puVar18 + uVar42 * 2;
        if ((uVar49 & 0x80) == 0) {
          if (uVar42 != 0) {
            do {
              puVar29 = puVar29 + -1;
              puVar47[-1] = *puVar29;
              puVar47 = puVar47 + -2;
              *puVar47 = uVar4;
            } while (puVar18 != puVar29);
            uVar33 = puVar35[0x2a];
          }
          puVar25[1] = uVar42 << 1;
          ((byte *)((int)puVar25 + 10))[0] = 2;
          ((byte *)((int)puVar25 + 10))[1] = 0x10;
        }
        else {
          if (1 < uVar42) {
            puVar18 = puVar47;
            do {
              puVar18[-1] = uVar4;
              puVar29 = puVar29 + -1;
              puVar18 = puVar18 + -2;
              *puVar18 = *puVar29;
            } while (puVar29 != (undefined1 *)(uVar15 + 2));
            puVar47 = puVar47 + uVar42 * -2 + 2;
          }
          uVar10 = 0x1002;
          puVar47[-1] = uVar4;
          uVar42 = uVar42 << 1;
LAB_0c322166:
          puVar25[1] = uVar42;
          uVar33 = puVar35[0x2a];
          *(undefined2 *)((int)puVar25 + 10) = uVar10;
        }
      }
      else {
        if (*(byte *)((int)puVar25 + 9) != 0x10) goto LAB_0c321294;
        puVar29 = puVar18 + uVar42 * 2;
        puVar18 = puVar18 + uVar42 * 4;
        if ((uVar49 & 0x80) == 0) {
          if (uVar42 != 0) {
            uVar33 = 0;
            do {
              uVar33 = uVar33 + 1;
              puVar18[-1] = puVar29[-1];
              puVar29 = puVar29 + -2;
              puVar18[-2] = *puVar29;
              puVar18[-3] = uVar4;
              puVar18 = puVar18 + -4;
              *puVar18 = uVar41;
            } while (uVar42 != uVar33);
            uVar33 = puVar35[0x2a];
          }
          puVar25[1] = uVar42 << 2;
          ((byte *)((int)puVar25 + 10))[0] = 2;
          ((byte *)((int)puVar25 + 10))[1] = 0x20;
        }
        else {
          if (1 < uVar42) {
            uVar33 = 1;
            puVar47 = puVar18;
            do {
              puVar47[-1] = uVar4;
              puVar47[-2] = uVar41;
              uVar33 = uVar33 + 1;
              puVar47[-3] = puVar29[-1];
              puVar29 = puVar29 + -2;
              puVar47 = puVar47 + -4;
              *puVar47 = *puVar29;
            } while (uVar42 != uVar33);
            puVar18 = puVar18 + uVar42 * -4 + 4;
          }
          uVar10 = 0x2002;
          puVar18[-1] = uVar4;
          puVar18[-2] = uVar41;
          uVar42 = uVar42 << 2;
LAB_0c321720:
          puVar25[1] = uVar42;
          uVar33 = puVar35[0x2a];
          *(undefined2 *)((int)puVar25 + 10) = uVar10;
        }
      }
    }
    else if ((byte)puVar25[2] == 2) {
      if (*(byte *)((int)puVar25 + 9) == 8) {
        puVar18 = puVar18 + uVar42 * 3;
        puVar29 = puVar18 + uVar42;
        if ((uVar49 & 0x80) != 0) {
          if (1 < uVar42) {
            puVar19 = puVar18 + uVar42 * -3 + 3;
            puVar47 = puVar29;
            do {
              puVar47[-1] = uVar4;
              puVar47[-2] = puVar18[-1];
              puVar47[-3] = puVar18[-2];
              puVar18 = puVar18 + -3;
              puVar47 = puVar47 + -4;
              *puVar47 = *puVar18;
            } while (puVar18 != puVar19);
            puVar29 = puVar29 + uVar42 * -4 + 4;
          }
          puVar29[-1] = uVar4;
          uVar10 = 0x2004;
          uVar42 = uVar42 << 2;
          goto LAB_0c322166;
        }
        if (uVar42 != 0) {
          puVar47 = puVar18 + uVar42 * -3;
          do {
            puVar29[-1] = puVar18[-1];
            puVar29[-2] = puVar18[-2];
            puVar18 = puVar18 + -3;
            puVar29[-3] = *puVar18;
            puVar29 = puVar29 + -4;
            *puVar29 = uVar4;
          } while (puVar47 != puVar18);
          uVar33 = puVar35[0x2a];
        }
        puVar25[1] = uVar42 << 2;
        ((byte *)((int)puVar25 + 10))[0] = 4;
        ((byte *)((int)puVar25 + 10))[1] = 0x20;
      }
      else {
        if (*(byte *)((int)puVar25 + 9) != 0x10) goto LAB_0c321294;
        puVar18 = puVar18 + uVar42 * 6;
        puVar29 = puVar18 + uVar42 * 2;
        if ((uVar49 & 0x80) != 0) {
          if (1 < uVar42) {
            uVar33 = 1;
            puVar47 = puVar29;
            do {
              puVar47[-1] = uVar4;
              puVar47[-2] = uVar41;
              uVar33 = uVar33 + 1;
              puVar47[-3] = puVar18[-1];
              puVar47[-4] = puVar18[-2];
              puVar47[-5] = puVar18[-3];
              puVar47[-6] = puVar18[-4];
              puVar47[-7] = puVar18[-5];
              puVar18 = puVar18 + -6;
              puVar47 = puVar47 + -8;
              *puVar47 = *puVar18;
            } while (uVar42 != uVar33);
            puVar29 = puVar29 + uVar42 * -8 + 8;
          }
          puVar29[-1] = uVar4;
          puVar29[-2] = uVar41;
          uVar10 = 0x4004;
          uVar42 = uVar42 << 3;
          goto LAB_0c321720;
        }
        if (uVar42 != 0) {
          uVar33 = 0;
          do {
            uVar33 = uVar33 + 1;
            puVar29[-1] = puVar18[-1];
            puVar29[-2] = puVar18[-2];
            puVar29[-3] = puVar18[-3];
            puVar29[-4] = puVar18[-4];
            puVar29[-5] = puVar18[-5];
            puVar18 = puVar18 + -6;
            uVar3 = *puVar18;
            puVar29[-7] = uVar4;
            puVar29[-6] = uVar3;
            puVar29 = puVar29 + -8;
            *puVar29 = uVar41;
          } while (uVar42 != uVar33);
          uVar33 = puVar35[0x2a];
        }
        puVar25[1] = uVar42 << 3;
        ((byte *)((int)puVar25 + 10))[0] = 4;
        ((byte *)((int)puVar25 + 10))[1] = 0x40;
      }
    }
  }
  if ((int)(uVar33 << 0xe) < 0) {
    uVar42 = *puVar25;
    if ((byte)puVar25[2] == 6) {
      puVar45 = (undefined4 *)(puVar35[0x54] + 1 + puVar25[1]);
      if (*(byte *)((int)puVar25 + 9) == 8) {
        if (uVar42 == 0) goto LAB_0c321294;
        uVar33 = 0;
        do {
          puVar18 = (undefined1 *)((int)puVar45 + -1);
          puVar29 = (undefined1 *)((int)puVar45 + -3);
          puVar47 = (undefined1 *)((int)puVar45 + -2);
          puVar45 = puVar45 + -1;
          uVar33 = uVar33 + 1;
          *puVar45 = CONCAT13(*puVar47,CONCAT12(*puVar29,CONCAT11(*(undefined1 *)puVar45,*puVar18)))
          ;
        } while (uVar42 != uVar33);
      }
      else {
        if (uVar42 == 0) goto LAB_0c321294;
        uVar33 = 0;
        do {
          uVar33 = uVar33 + 1;
          puVar1 = puVar45 + -2;
          *puVar1 = CONCAT13(*(undefined1 *)((int)puVar45 + -7),
                             CONCAT12(*(undefined1 *)puVar1,*(undefined2 *)((int)puVar45 + -2)));
          puVar45[-1] = *(undefined4 *)((int)puVar45 + -6);
          puVar45 = puVar1;
        } while (uVar42 != uVar33);
      }
    }
    else {
      if ((byte)puVar25[2] != 4) goto LAB_0c321294;
      puVar45 = (undefined4 *)(puVar35[0x54] + 1 + puVar25[1]);
      if (*(byte *)((int)puVar25 + 9) == 8) {
        if (uVar42 == 0) goto LAB_0c321294;
        uVar33 = 0;
        do {
          uVar41 = *(undefined1 *)((int)puVar45 + -1);
          uVar33 = uVar33 + 1;
          *(undefined1 *)((int)puVar45 + -1) = *(undefined1 *)((int)puVar45 + -2);
          puVar45 = (undefined4 *)((int)puVar45 + -2);
          *(undefined1 *)puVar45 = uVar41;
        } while (uVar42 != uVar33);
      }
      else {
        if (uVar42 == 0) goto LAB_0c321294;
        uVar33 = 0;
        do {
          puVar37 = (undefined2 *)((int)puVar45 + -2);
          puVar18 = (undefined1 *)((int)puVar45 + -3);
          puVar45 = puVar45 + -1;
          uVar33 = uVar33 + 1;
          *puVar45 = CONCAT13(*puVar18,CONCAT12(*(undefined1 *)puVar45,*puVar37));
        } while (uVar42 != uVar33);
      }
    }
    uVar33 = puVar35[0x2a];
  }
LAB_0c321294:
  if ((int)(uVar33 << 0x1b) < 0) {
LAB_0c321774:
    FUN_0c328754(puVar25,puVar35[0x54] + 1);
    uVar33 = puVar35[0x2a];
  }
  if ((int)(uVar33 << 0xb) < 0) {
    if ((code *)puVar35[0x24] != (code *)0x0) {
      (*(code *)puVar35[0x24])(puVar35,puVar25,puVar35[0x54] + 1);
    }
    bVar9 = (byte)puVar35[0x27];
    if (bVar9 == 0) {
      bVar9 = *(byte *)((int)puVar25 + 9);
    }
    else {
      *(byte *)((int)puVar25 + 9) = bVar9;
    }
    bVar7 = *(byte *)((int)puVar35 + 0x9d);
    if (bVar7 == 0) {
      bVar7 = *(byte *)((int)puVar25 + 10);
    }
    else {
      *(byte *)((int)puVar25 + 10) = bVar7;
    }
    bVar9 = bVar9 * bVar7;
    *(byte *)((int)puVar25 + 0xb) = bVar9;
    if (bVar9 < 8) {
      uVar42 = *puVar25 * (uint)bVar9 + 7 >> 3;
    }
    else {
      uVar42 = *puVar25 * (uint)(bVar9 >> 3);
    }
    puVar25[1] = uVar42;
  }
  return;
}


