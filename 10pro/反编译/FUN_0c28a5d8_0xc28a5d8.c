// FUN_0c28a5d8 @ 0xc28a5d8  (thumb)

/* WARNING: Instruction at (ram,0x0c34a962) overlaps instruction at (ram,0x0c34a960)
    */

uint FUN_0c28a5d8(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint *puVar15;
  ushort uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined1 *in_r12;
  uint uVar26;
  uint *puVar27;
  bool bVar28;
  bool bVar29;
  float extraout_s13;
  float extraout_s14;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar33;
  undefined8 unaff_d10;
  float fVar34;
  undefined8 unaff_d11;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  uint uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  byte *pbStack_84;
  byte *pbStack_80;
  uint uStack_7c;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  byte bStack_68;
  int iStack_64;
  int iStack_60;
  
  puVar17 = (undefined1 *)param_1[2];
  if (puVar17 == (undefined1 *)0x0) {
    return 6;
  }
  uVar20 = *param_1;
  puStack_6c = param_1;
  iVar3 = FUN_0c288c04(param_1[1],&iStack_64);
  if (((iVar3 == 0) || (iStack_64 != 0x10)) || (iVar3 = FUN_0c130c48(iVar3,0x2cb4d1b4), iVar3 != 0))
  {
    return 2;
  }
  iVar3 = 0xa0;
  uStack_70 = uVar20;
LAB_0c28a618:
  do {
    pbVar4 = (byte *)FUN_0c288c04(puStack_6c[1],&iStack_64);
    iVar24 = iStack_64;
    uVar20 = uStack_70;
    if (pbVar4 == (byte *)0x0) {
      FUN_0c2812cc(uStack_70,*(undefined4 *)(puVar17 + 0x1c));
      *(undefined4 *)(puVar17 + 0x1c) = 0;
      *(undefined4 *)(puVar17 + 0x20) = 0;
      FUN_0c2812cc(uVar20,*(undefined4 *)(puVar17 + 0x24));
      *(undefined4 *)(puVar17 + 0x24) = 0;
      *(undefined4 *)(puVar17 + 0x28) = 0;
      *puVar17 = 0;
      return 0xa0;
    }
    uVar21 = 0;
    puVar11 = (undefined4 *)0x2ccf9dec;
    uVar25 = 0x41;
    while (*pbVar4 != uVar25) {
      uVar21 = uVar21 + 1;
      if (uVar21 == 0x4a) goto LAB_0c28a618;
      puVar11 = puVar11 + 1;
      uVar25 = (uint)*(byte *)*puVar11;
    }
    uVar12 = uVar25;
    puVar11 = (undefined4 *)(uVar21 * 4 + 0x2ccf9dec);
    while( true ) {
      puVar22 = puVar11 + 1;
      uVar35 = CONCAT44(iVar24,puVar22);
      if (uVar25 != uVar12) break;
      iVar5 = FUN_0c130c48(*puVar11,pbVar4);
      if (iVar5 == 0) {
        uVar21 = uVar21 & 0xff;
        bVar28 = (int)(uVar21 - 0x31) < 0;
        uVar12 = 0xc28a684;
        fVar31 = 0.0;
        uVar20 = 0;
        puVar13 = puVar17;
        fVar30 = extraout_s13;
        fVar32 = extraout_s14;
        switch(uVar21) {
        case 0:
          goto FUN_0c34a948;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2e:
        case 0x2f:
        case 0x30:
          goto FUN_0c34a618;
        case 0xe:
          goto FUN_0c34a948;
        case 0x1a:
          goto FUN_0c34a85a;
        case 0x1e:
          goto FUN_0c34a83c;
        case 0x28:
          goto FUN_0c34a814;
        case 0x2d:
          goto FUN_0c34a75a;
        case 0x31:
          uVar12 = ((int)puVar17 - (int)in_r12) * 0x200;
          puVar18 = in_r12 + uVar12;
          uVar21 = iStack_60 / 1000;
          puVar13 = in_r12 + (int)puVar18 * 0x3f;
          FUN_0c130d20(3,0x2cb6d688,uStack_88,
                       pbVar4 + (((((int)uVar21 >> 0x1f) + (uint)CARRY4((uint)puVar13,uVar21) +
                                  ((((int)(pbVar4 + (((((uint)in_r12 >> 0x1b | 0xc28a684) -
                                                      (int)pbVar4) - (uint)(puVar17 < in_r12)) *
                                                     0x200 | (uint)((int)puVar17 - (int)in_r12) >>
                                                             0x17) +
                                                    (uint)CARRY4(uVar12,(uint)in_r12)) * 0x40 |
                                    (uint)puVar18 >> 0x1a) -
                                   (int)(pbVar4 + (((((uint)in_r12 >> 0x1b | 0xc28a684) -
                                                    (int)pbVar4) - (uint)(puVar17 < in_r12)) * 0x200
                                                  | (uint)((int)puVar17 - (int)in_r12) >> 0x17) +
                                                  (uint)CARRY4(uVar12,(uint)in_r12))) -
                                  (uint)((undefined1 *)((int)puVar18 * 0x40) < puVar18)) +
                                  (uint)CARRY4((int)puVar18 * 0x3f,(uint)in_r12)) -
                                 *(int *)(uVar25 + 0x164)) -
                                (uint)(puVar13 + uVar21 < *(undefined1 **)(uVar25 + 0x160))),
                       (int)(puVar13 + uVar21) - (int)*(undefined1 **)(uVar25 + 0x160),
                       pbVar4 + (((((int)uVar21 >> 0x1f) + (uint)CARRY4((uint)puVar13,uVar21) +
                                  ((((int)(pbVar4 + (((((uint)in_r12 >> 0x1b | 0xc28a684) -
                                                      (int)pbVar4) - (uint)(puVar17 < in_r12)) *
                                                     0x200 | (uint)((int)puVar17 - (int)in_r12) >>
                                                             0x17) +
                                                    (uint)CARRY4(uVar12,(uint)in_r12)) * 0x40 |
                                    (uint)puVar18 >> 0x1a) -
                                   (int)(pbVar4 + (((((uint)in_r12 >> 0x1b | 0xc28a684) -
                                                    (int)pbVar4) - (uint)(puVar17 < in_r12)) * 0x200
                                                  | (uint)((int)puVar17 - (int)in_r12) >> 0x17) +
                                                  (uint)CARRY4(uVar12,(uint)in_r12))) -
                                  (uint)((undefined1 *)((int)puVar18 * 0x40) < puVar18)) +
                                  (uint)CARRY4((int)puVar18 * 0x3f,(uint)in_r12)) -
                                 *(int *)(uVar25 + 0x164)) -
                                (uint)(puVar13 + uVar21 < *(undefined1 **)(uVar25 + 0x160))));
          puVar11 = *(undefined4 **)(*(int *)(uVar25 + 0x150) + 0xc);
          (**(code **)*puVar11)(puVar11,0);
        case 0x14:
          upper_limb_training(uVar25);
          if (*(char *)(uVar25 + 0x1e1) == '\x01') {
            FUN_0c349a7c(uVar25,0x1f,uStack_8c);
            bStack_68 = bStack_68 & 0xef;
            bobby_jump(uVar25,0x1f,uStack_8c);
          }
          else {
            FUN_0c349a7c(uVar25,0x1f,uStack_8c,1);
          }
          *(uint *)(uVar25 + 0x158) = *(uint *)(uVar25 + 0x160);
          *(undefined4 *)(uVar25 + 0x15c) = *(undefined4 *)(uVar25 + 0x164);
          *(char *)(uVar25 + 0x1e1) = *(char *)(uVar25 + 0x1e1) + -1;
          return *(uint *)(uVar25 + 0x160);
        }
        break;
      }
      uVar21 = uVar21 + 1;
      if (uVar21 == 0x4a) break;
      uVar12 = (uint)*(byte *)*puVar22;
      puVar11 = puVar22;
    }
  } while( true );
FUN_0c34a948:
  uVar35 = FUN_0c67ddfc(uVar20);
  uVar36 = FUN_0c67ddfc(*(undefined4 *)(iVar24 + 0xd4c));
  FUN_0c130d20(6,0x2cb6d754,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar36);
  *(undefined2 *)puVar22 = 0;
  do {
    uVar12 = (uint)*pbStack_80;
    uVar21 = uVar21 + 1;
    puVar13 = (undefined1 *)((uint)(puVar17 + 6) & 0xffff);
    do {
      uVar19 = uStack_7c;
      if ((uVar12 & 0x60) != 0) {
        bVar28 = (int)(uVar12 << 0x1b) < 0;
        if (bVar28) {
          puVar13 = puVar13 + 2;
        }
        uVar16 = (ushort)puVar13;
        if (!bVar28) {
          uVar16 = uVar16 + 1;
        }
        puVar13 = (undefined1 *)(uint)uVar16;
      }
      if ((uVar12 & 0xc) != 0) {
        uVar12 = (uint)(byte)puVar13[*(int *)(uVar25 + 0x1cc)];
        bVar28 = *(char *)(uVar25 + 0x1e0) != '\x10';
        if (bVar28) {
          uVar12 = (uint)CONCAT11(puVar13[*(int *)(uVar25 + 0x1cc) + 1],
                                  puVar13[*(int *)(uVar25 + 0x1cc)]);
        }
        uVar16 = (ushort)uVar12;
        if (!bVar28) {
          uVar16 = (ushort)(byte)puVar13[*(int *)(uVar25 + 0x1cc) + 1] | (ushort)(uVar12 << 8);
        }
        uStack_70 = CONCAT22(uStack_70._2_2_,uVar16);
        puVar13 = (undefined1 *)((uint)(puVar13 + 2) & 0xffff);
      }
      uVar10 = (uint)((ulonglong)unaff_d11 >> 0x20);
      if (pbStack_84 == pbVar4) goto code_r0x0c34a97a;
      if (uStack_7c == 0x78) goto code_r0x0c34a97a;
      pbVar4 = pbVar4 + 1;
      if (uVar21 == 0x78) {
code_r0x0c34aafc:
        if (*(char *)(uVar25 + 0x1e1) == '\x01') {
          FUN_0c349a7c(uVar25,0x1f,uStack_8c);
          bStack_68 = bStack_68 & 0xef;
          bobby_jump(uVar25,0x1f,uStack_8c);
        }
        else {
          FUN_0c349a7c(uVar25,0x1f,uStack_8c,1);
        }
        *(char *)(uVar25 + 0x1e1) = *(char *)(uVar25 + 0x1e1) + -1;
        puVar11 = *(undefined4 **)(*(int *)(uVar25 + 0x150) + 0xc);
        uVar12 = (**(code **)*puVar11)(puVar11,0);
        if (uStack_7c != 0) {
          uVar12 = *(uint *)(uVar25 + 0x158);
          pbStack_80 = *(byte **)(uVar25 + 0x160);
          iVar3 = *(int *)(uVar25 + 0x164);
          if (uVar12 == 0 && *(int *)(uVar25 + 0x15c) == 0) {
            uStack_7c = *(uint *)(uVar25 + 0x50);
            FUN_0c130d20(6,0x2cb6d788);
            pbStack_80 = *(byte **)(uVar25 + 0x160);
            iVar3 = *(int *)(uVar25 + 0x164);
          }
          else {
            uStack_7c = FUN_0c67e7f8((int)pbStack_80 - uVar12,
                                     (iVar3 - *(int *)(uVar25 + 0x15c)) -
                                     (uint)(pbStack_80 < uVar12),uStack_7c,0);
          }
          uStack_88 = uVar19 * 0x18;
          uVar23 = uStack_7c * (uVar19 + -1);
          uVar9 = uVar25;
          while( true ) {
            uVar12 = uRam201070d8;
            uVar8 = (int)pbStack_80 - uVar23;
            uVar14 = iVar3 - (uint)(pbStack_80 < uVar23);
            bVar29 = uVar8 <= uRam201070d8;
            uVar26 = uRam201070dc - uVar14;
            bVar28 = uVar14 < uRam201070dc;
            *(uint *)(uVar9 + 0x214) = uVar10;
            *(uint *)(uVar9 + 0x200) = uVar8;
            *(uint *)(uVar9 + 0x204) = uVar14;
            if (bVar28 || uVar26 < bVar29) {
              uVar12 = FUN_0c130d20(3,0x2cb6d7a4);
              uVar8 = *(uint *)(uVar9 + 0x200);
              uVar14 = *(uint *)(uVar9 + 0x204);
            }
            uRam201070dc = uVar14;
            uRam201070d8 = uVar8;
            if (uVar25 + uVar19 * 0x18 == uVar9 + 0x18) break;
            uVar23 = uVar23 - uStack_7c;
            uVar9 = uVar9 + 0x18;
            pbStack_80 = *(byte **)(uVar25 + 0x160);
            iVar3 = *(int *)(uVar25 + 0x164);
          }
          if (uStack_90 != 0) {
            uVar12 = *(uint *)(uVar25 + 0x50);
            if (uVar12 < uStack_7c) {
              uVar9 = uStack_7c - uVar12;
            }
            else {
              uVar9 = uVar12 - uStack_7c;
            }
            if (uVar12 >> 3 < uVar9) {
              uVar12 = *(uint *)(uVar25 + 0x160);
              uVar9 = *(uint *)(uVar25 + 0x1880);
              if ((uVar9 == 0 && *(int *)(uVar25 + 0x1884) == 0) ||
                 ((uint)(uVar12 - uVar9 < 0xd693a401) <=
                  -((*(int *)(uVar25 + 0x164) - *(int *)(uVar25 + 0x1884)) - (uint)(uVar12 < uVar9))
                 )) {
                uStack_88 = uVar19;
                YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0,0x2cb6d704);
                *(uint *)(uVar25 + 0x1880) = *(uint *)(uVar25 + 0x160);
                *(undefined4 *)(uVar25 + 0x1884) = *(undefined4 *)(uVar25 + 0x164);
                uStack_90 = uVar12;
              }
            }
            uVar12 = (**(code **)(uVar25 + 0x10))
                               (*(undefined4 *)(uVar25 + 0x1c),uVar25 + 0x200,uStack_88);
          }
        }
        uVar19 = *(uint *)(uVar25 + 0x160);
        iVar3 = *(int *)(uVar25 + 0x164);
        if (uVar21 != 0) {
          uVar12 = *(uint *)(uVar25 + 0x158);
          if (uVar12 == 0 && *(int *)(uVar25 + 0x15c) == 0) {
            uVar9 = *(uint *)(uVar25 + 0xc0);
            FUN_0c130d20(6,0x2cb6d7d0);
            uVar19 = *(uint *)(uVar25 + 0x160);
            iVar3 = *(int *)(uVar25 + 0x164);
          }
          else {
            uVar9 = FUN_0c67e7f8(uVar19 - uVar12,
                                 (iVar3 - *(int *)(uVar25 + 0x15c)) - (uint)(uVar19 < uVar12),uVar21
                                 ,0);
          }
          uVar23 = *(uint *)(uVar25 + 0x1d8);
          uVar26 = *(uint *)(uVar25 + 0x1dc);
          uVar12 = uVar9 * (uVar21 - 1);
          uStack_7c = 0;
          puVar15 = (uint *)(uVar25 + 0xd40);
          puVar27 = puVar15 + uVar21 * 6;
          do {
            uVar8 = uVar19 - uVar12;
            uVar14 = iVar3 - (uint)(uVar19 < uVar12);
            puVar15[5] = uVar10;
            *puVar15 = uVar8;
            puVar15[1] = uVar14;
            uVar12 = uVar12 - uVar9;
            puVar15 = puVar15 + 6;
            if ((uVar26 <= uVar14 && (uint)(uVar8 <= uVar23) <= uVar26 - uVar14) &&
               (-((uVar14 - uVar26) - (uint)(uVar8 < uVar23)) < (uint)(uVar8 - uVar23 < 90000))) {
              uStack_7c = uStack_7c + 1 & 0xff;
            }
          } while (puVar15 != puVar27);
          if ((uStack_90 != 0) && (uStack_7c < uVar21)) {
            uVar12 = *(uint *)(uVar25 + 0xc0);
            if (uVar12 < uVar9) {
              uVar10 = uVar9 - uVar12;
            }
            else {
              uVar10 = uVar12 - uVar9;
            }
            if (uVar12 >> 3 < uVar10) {
              uVar12 = *(uint *)(uVar25 + 0x1880);
              if ((uVar12 == 0 && *(int *)(uVar25 + 0x1884) == 0) ||
                 ((uint)(uVar19 - uVar12 < 0xd693a401) <=
                  -((iVar3 - *(int *)(uVar25 + 0x1884)) - (uint)(uVar19 < uVar12)))) {
                YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0,0x2cb6d704);
                *(uint *)(uVar25 + 0x1880) = *(uint *)(uVar25 + 0x160);
                *(undefined4 *)(uVar25 + 0x1884) = *(undefined4 *)(uVar25 + 0x164);
                uStack_7c = uVar9;
              }
            }
            uVar12 = (**(code **)(uVar25 + 0x80))
                               (*(undefined4 *)(uVar25 + 0x8c),uStack_7c * 0x18 + uVar25 + 0xd40,
                                (uVar21 - uStack_7c) * 0x18);
            uVar19 = *(uint *)(uVar25 + 0x160);
            iVar3 = *(int *)(uVar25 + 0x164);
          }
        }
        *(uint *)(uVar25 + 0x158) = uVar19;
        *(int *)(uVar25 + 0x15c) = iVar3;
        return uVar12;
      }
      iVar3 = *(int *)(uVar25 + 0x1cc);
      while( true ) {
        pbStack_80 = puVar13 + iVar3;
        uVar12 = (uint)(byte)puVar13[iVar3];
        puVar17 = (undefined1 *)((uint)(puVar13 + 1) & 0xffff);
        if (uVar12 != 0x80) break;
        if ((((puVar17[iVar3] == '\0') && (puVar17[iVar3 + 1] == '\0')) &&
            ((puVar17[iVar3 + 2] == '\0' &&
             ((puVar17[iVar3 + 3] == '\0' && (puVar17[iVar3 + 4] == '\0')))))) &&
           ((puVar17[iVar3 + 5] == '\0' &&
            (((((puVar17[iVar3 + 6] == '\0' && (puVar17[iVar3 + 7] == '\0')) &&
               (puVar17[iVar3 + 8] == '\0')) &&
              ((puVar17[iVar3 + 9] == '\0' && (puVar17[iVar3 + 10] == '\0')))) &&
             ((puVar17[iVar3 + 0xb] == '\0' &&
              ((puVar17[iVar3 + 0xc] == '\0' && (puVar17[iVar3 + 0xd] == '\0')))))))))) {
          uVar16 = (ushort)uStack_88;
          if (puVar17[iVar3 + 0xe] == '\0') {
            uVar16 = uVar16 + 1;
          }
          uStack_88 = (uint)uVar16;
        }
        puVar13 = (undefined1 *)((uint)(puVar13 + 0x10) & 0xffff);
        if (pbStack_84 == pbVar4) {
code_r0x0c34a97a:
          if (((uStack_88 == 0) || (uStack_7c == 0x78)) || (uVar21 == 0x78)) goto code_r0x0c34aafc;
          puVar17 = *(undefined1 **)(uVar25 + 0x1cc);
          *puVar17 = 0xbf;
          unaff_d10 = 0xc53b8000;
          piVar6 = *(int **)(*(int *)(uVar25 + 0x150) + 0xc);
          unaff_d8 = CONCAT44(0x411ce80a,(int)unaff_d8);
          (**(code **)(*piVar6 + 4))(piVar6,*(undefined4 *)(*(int *)(uVar25 + 0x150) + 8),1);
          piVar6 = *(int **)(*(int *)(uVar25 + 0x150) + 0xc);
          (**(code **)(*piVar6 + 0x1c))(piVar6,puVar17,puVar17,uStack_88 * 0x10 + 2);
          pbVar4 = (byte *)0x0;
          puVar13 = (undefined1 *)0x1;
          piVar6 = *(int **)(*(int *)(uVar25 + 0x150) + 0xc);
          (**(code **)(*piVar6 + 4))(piVar6,*(undefined4 *)(*(int *)(uVar25 + 0x150) + 8),0);
          iVar3 = *(int *)(uVar25 + 0x1cc);
          pbStack_84 = (byte *)(uStack_88 - 1 & 0xffff);
          uStack_88 = 0;
        }
        else {
          pbVar4 = pbVar4 + 1;
        }
      }
      if ((int)(uVar12 << 0x18) < 0) {
        if (*(char *)(uVar25 + 0x1e1) == '\x01') {
          FUN_0c349a7c(uVar25,0x1f,uStack_8c);
          bStack_68 = bStack_68 & 0xef;
          bobby_jump(uVar25,0x1f,uStack_8c);
        }
        else {
          FUN_0c349a7c(uVar25,0x1f,uStack_8c,1);
        }
        *(char *)(uVar25 + 0x1e1) = *(char *)(uVar25 + 0x1e1) + -1;
        puVar11 = *(undefined4 **)(*(int *)(uVar25 + 0x150) + 0xc);
        uVar21 = (**(code **)*puVar11)(puVar11,0);
        return uVar21;
      }
      if ((int)(uVar12 << 0x19) < 0) {
        uVar1 = *(undefined2 *)(puVar17 + iVar3 + 2);
        uVar2 = *(undefined2 *)(puVar17 + iVar3 + 4);
        if (*(char *)(uVar25 + 0x1e0) == '\x10') {
          uVar7 = CONCAT11(puVar17[iVar3],puVar17[iVar3 + 1]);
          uVar1 = CONCAT11(puVar17[iVar3 + 2],puVar17[iVar3 + 3]);
          uVar2 = CONCAT11(puVar17[iVar3 + 4],puVar17[iVar3 + 5]);
        }
        else {
          uVar7 = CONCAT11(puVar17[iVar3 + 1],puVar17[iVar3]);
        }
        uStack_70 = CONCAT22(uVar1,uVar7);
        puStack_6c = (undefined4 *)CONCAT22(puStack_6c._2_2_,uVar2);
        FUN_0c349d7c(&uStack_70);
        fVar31 = (float)unaff_d9 / *(float *)(uVar25 + 0x5c);
        fVar32 = (float)((ulonglong)unaff_d8 >> 0x20);
        fVar30 = ((float)(longlong)(int)(short)uStack_70 * fVar32) / fVar31 +
                 *(float *)(uVar25 + 100);
        iVar5 = uVar25 + uStack_7c * 0x18;
        *(float *)(iVar5 + 0x208) = fVar30;
        iVar24 = (int)fVar30;
        iVar3 = uStack_7c << 1;
        fVar34 = ((float)(longlong)(int)uStack_70._2_2_ * fVar32) / fVar31 +
                 *(float *)(uVar25 + 0x68);
        unaff_d10 = CONCAT44(fVar34,(int)unaff_d10);
        *(float *)(iVar5 + 0x20c) = fVar34;
        fVar31 = ((float)(longlong)(int)(short)puStack_6c * fVar32) / fVar31 +
                 *(float *)(uVar25 + 0x6c);
        unaff_d11 = CONCAT44(uVar10,fVar31);
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        *(float *)(iVar5 + 0x210) = fVar31;
        if (iVar24 < 0xc9) {
          iVar24 = (int)fVar34;
          if (iVar24 < 0) {
            iVar24 = -iVar24;
          }
          if (200 < iVar24) goto code_r0x0c34a7ee;
          iVar24 = (int)fVar31;
          if (iVar24 < 0) {
            iVar24 = -iVar24;
          }
          if (200 < iVar24) goto code_r0x0c34a7ee;
          sRam201070e2 = sRam201070e2 + 1;
          if (sRam201070e2 == 3000) {
            FUN_0c67ddfc(fVar30);
            uStack_90 = (uint)uRam201070e4;
            uVar35 = FUN_0c67ddfc(fVar31);
            uVar36 = FUN_0c67ddfc(fVar34);
            FUN_0c130d20(6,0x2cb6d710,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar36);
            sRam201070e2 = 0;
          }
          uStack_7c = uStack_7c + 1;
        }
        else {
code_r0x0c34a7ee:
          uRam201070e4 = uRam201070e4 + 1;
          uVar35 = FUN_0c67ddfc(fVar30);
FUN_0c34a814:
          uVar37 = FUN_0c67ddfc(fVar31);
          uVar36 = FUN_0c67ddfc((int)((ulonglong)unaff_d10 >> 0x20));
          FUN_0c130d20(3,0x2cb6d6bc,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar36,uVar37);
          fVar32 = 200.0;
          iVar3 = iVar3 + uStack_7c;
FUN_0c34a83c:
          iVar3 = uVar25 + iVar3 * 8;
          fVar31 = *(float *)(iVar3 + 0x208);
          if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
            fVar30 = -200.0;
            bVar28 = fVar31 < -200.0;
FUN_0c34a85a:
            if (bVar28) {
              uStack_8c = 4;
              uStack_90 = 8;
            }
            else {
              fVar31 = *(float *)(iVar3 + 0x20c);
              if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
                if ((int)((uint)(fVar31 < fVar30) << 0x1f) < 0) {
                  uStack_8c = 4;
                  uStack_90 = 0xc;
                }
                else {
                  fVar31 = *(float *)(iVar3 + 0x210);
                  uStack_90 = 0x10;
                  if (fVar31 == fVar32 || fVar31 < fVar32 != (NAN(fVar31) || NAN(fVar32))) {
                    uStack_8c = 4;
                  }
                  else {
                    uStack_8c = 3;
                  }
                }
              }
              else {
                uStack_8c = 3;
                uStack_90 = 0xc;
              }
            }
          }
          else {
            uStack_8c = 3;
            uStack_90 = 8;
          }
          YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0,0x2cb6d704);
        }
        uVar12 = (uint)*pbStack_80;
        puVar17 = (undefined1 *)((uint)(puVar13 + 7) & 0xffff);
      }
FUN_0c34a618:
      puVar13 = puVar17;
    } while (-1 < (int)(uVar12 << 0x1a));
    iVar3 = *(int *)(uVar25 + 0x1cc);
    uVar1 = *(undefined2 *)(puVar17 + iVar3 + 2);
    uVar2 = *(undefined2 *)(puVar17 + iVar3 + 4);
    if (*(char *)(uVar25 + 0x1e0) == '\x10') {
      uVar7 = CONCAT11(puVar17[iVar3],puVar17[iVar3 + 1]);
      uVar1 = CONCAT11(puVar17[iVar3 + 2],puVar17[iVar3 + 3]);
      uVar2 = CONCAT11(puVar17[iVar3 + 4],puVar17[iVar3 + 5]);
    }
    else {
      uVar7 = CONCAT11(puVar17[iVar3 + 1],puVar17[iVar3]);
    }
    uStack_70 = CONCAT22(uVar1,uVar7);
    puStack_6c = (undefined4 *)CONCAT22(puStack_6c._2_2_,uVar2);
    FUN_0c349d7c(&uStack_70);
    fVar31 = (float)unaff_d9 / *(float *)(uVar25 + 0xcc);
    fVar34 = (float)unaff_d8;
    fVar32 = ((float)(longlong)(int)(short)uStack_70 / fVar31) / fVar34 + *(float *)(uVar25 + 0xd4);
    iVar3 = uVar25 + uVar21 * 0x18;
    *(float *)(iVar3 + 0xd48) = fVar32;
    fVar30 = ((float)(longlong)(int)uStack_70._2_2_ / fVar31) / fVar34 + *(float *)(uVar25 + 0xd8);
    *(float *)(iVar3 + 0xd4c) = fVar30;
    fVar33 = (float)((ulonglong)unaff_d9 >> 0x20);
    fVar31 = ((float)(longlong)(int)(short)puStack_6c / fVar31) / fVar34 + *(float *)(uVar25 + 0xdc)
    ;
    *(float *)(iVar3 + 0xd50) = fVar31;
    iVar24 = uVar21 << 1;
    if (fVar32 == fVar33 || fVar32 < fVar33 != (NAN(fVar32) || NAN(fVar33))) {
      fVar34 = (float)unaff_d10;
      if ((int)((uint)(fVar32 < fVar34) << 0x1f) < 0) {
        uStack_8c = 4;
        uStack_90 = 8;
        goto FUN_0c34a75a;
      }
      if (fVar30 != fVar33 && fVar30 < fVar33 == (NAN(fVar30) || NAN(fVar33))) {
        uStack_8c = 3;
        uStack_90 = 0xc;
        goto FUN_0c34a75a;
      }
      if ((int)((uint)(fVar30 < fVar34) << 0x1f) < 0) {
        uStack_8c = 4;
        uStack_90 = 0xc;
        goto FUN_0c34a75a;
      }
      if (fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33))) {
        uStack_8c = 3;
        uStack_90 = 0x10;
        goto FUN_0c34a75a;
      }
      if ((int)((uint)(fVar31 < fVar34) << 0x1f) < 0) {
        uStack_8c = 4;
        uStack_90 = 0x10;
        goto FUN_0c34a75a;
      }
    }
    else {
      uStack_8c = 3;
      uStack_90 = 8;
FUN_0c34a75a:
      YUV_TILED_INPUT(0x393a6cff,0x2cb6c994);
    }
    puVar22 = (undefined4 *)0x201070e0;
    sRam201070e0 = sRam201070e0 + 1;
  } while (sRam201070e0 != 3000);
  iVar24 = uVar25 + (iVar24 + uVar21) * 8;
  FUN_0c67ddfc(*(undefined4 *)(iVar24 + 0xd48));
  uVar20 = *(undefined4 *)(iVar24 + 0xd50);
  goto FUN_0c34a948;
}


