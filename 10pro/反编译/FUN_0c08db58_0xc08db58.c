// FUN_0c08db58 @ 0xc08db58  (thumb)

void FUN_0c08db58(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,int *param_6)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  byte bVar27;
  uint uVar28;
  ushort *puVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  bool bVar34;
  uint uStack_bc;
  int iStack_b8;
  uint uStack_b4;
  uint uStack_a4;
  uint uStack_9c;
  uint uStack_98;
  int **ppiStack_94;
  ushort *puStack_8c;
  uint uStack_84;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int *piStack_54;
  ushort *puStack_50;
  uint uStack_4c;
  char cStack_48;
  int *piStack_44;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  undefined1 uStack_3d;
  ushort *puStack_3c;
  undefined1 uStack_38;
  int *piStack_34;
  uint uStack_30;
  byte bStack_2c;
  
  iVar25 = *(int *)(param_3 + 0x2c);
  uVar5 = *(ushort *)(iVar25 + 8);
  uVar18 = (uint)uVar5;
  iVar19 = *(int *)(iVar25 + 0x10);
  cVar1 = *(char *)(iVar25 + 1);
  uStack_4c = uVar18;
  if ((*(int *)(param_2 + 0x2c) == 0) && (*(int *)(param_2 + 0x30) == 0x100)) {
    iVar21 = *(int *)(param_2 + 0x34);
    iVar20 = *(int *)(param_2 + 0x68);
    FUN_0c0ada24(&piStack_54,0,0x2c);
    bStack_2c = (byte)(((uint)*(byte *)(param_2 + 0x4d) << 0x1c) >> 0x1c);
    uStack_40 = *(undefined1 *)(param_2 + 0x4c);
    if (iVar21 != 0x100) goto LAB_0c08dbb2;
    bVar9 = false;
    puStack_50 = (ushort *)iVar19;
    cStack_48 = cVar1;
    if (iVar20 == 0) {
      if (cVar1 == '\x0e') {
        iVar25 = FUN_0c0a7814(&iStack_68,param_5,*(undefined4 *)(param_1 + 8));
        if (iVar25 == 0) {
          return;
        }
        uStack_3d = *(undefined1 *)(param_2 + 0x4a);
        uStack_3f = *(undefined2 *)(param_2 + 0x48);
        piStack_34 = param_5;
        piStack_54 = param_5;
        uStack_38 = 2;
        puStack_50 = (ushort *)iVar20;
        puStack_3c = (ushort *)iVar19;
        uStack_30 = uVar18;
        FUN_0c085310(param_1,&piStack_54);
        return;
      }
      if (cVar1 == '\x14') {
        if ((*(byte *)(param_2 + 0x4b) < 3) && (*(int *)(param_2 + 0x50) == 0)) {
          piStack_44 = param_5;
          uStack_30 = (uint)(uVar5 >> 1);
          uVar18 = ((param_5[2] - *param_5) * uVar18 + uVar18) / (uint)*(ushort *)(iVar25 + 4);
          cStack_48 = 0x12;
          uStack_38 = 2;
          puStack_3c = (ushort *)((param_5[3] - param_5[1]) * uVar18 + uVar18 + iVar19);
          piStack_54 = param_5;
          piStack_34 = param_5;
          FUN_0c085310(param_1,&piStack_54);
          return;
        }
      }
      else if ((*(byte *)(param_2 + 0x4b) < 3) && (*(int *)(param_2 + 0x50) == 0)) {
        piStack_54 = param_5;
        piStack_44 = param_5;
        FUN_0c085310(param_1,&piStack_54);
        return;
      }
    }
    else if ((*(byte *)(param_2 + 0x4b) < 3) && (*(int *)(param_2 + 0x50) == 0)) {
      iVar25 = *(int *)(param_2 + 0x68);
      piStack_44 = param_5;
      piStack_54 = param_5;
      puStack_3c = *(ushort **)(iVar25 + 0x10);
      uStack_30 = (uint)*(ushort *)(iVar25 + 8);
      iVar19 = *(int *)(param_2 + 0x60) - *(int *)(param_2 + 0x58);
      if (iVar19 + 1 < 0 == SCARRY4(iVar19,1)) {
        param_5 = (int *)(param_2 + 0x58);
      }
      iStack_68 = 0;
      iStack_64 = 0;
      iStack_60 = *(ushort *)(iVar25 + 4) - 1;
      iStack_5c = *(ushort *)(iVar25 + 6) - 1;
      FUN_0c0a7cfc(param_5,&iStack_68,9,0,0);
      uStack_38 = 2;
      piStack_34 = &iStack_68;
      FUN_0c085310(param_1,&piStack_54);
      return;
    }
  }
  else {
    FUN_0c0ada24(&piStack_54,0,0x2c);
    bStack_2c = (byte)(((uint)*(byte *)(param_2 + 0x4d) << 0x1c) >> 0x1c);
    uStack_40 = *(undefined1 *)(param_2 + 0x4c);
LAB_0c08dbb2:
    bVar9 = true;
  }
  ppiStack_94 = &piStack_54;
  piStack_54 = &iStack_78;
  iVar25 = *param_5;
  iVar20 = param_5[2];
  iVar21 = (param_5[3] - param_5[1]) + 1;
  iStack_78 = *param_6;
  iStack_74 = param_6[1];
  iStack_70 = param_6[2];
  iStack_6c = param_6[3];
  iVar22 = (iStack_70 - iStack_78) + 1;
  uVar26 = (iStack_6c - iStack_74) + 1;
  if (bVar9) {
    if (cVar1 != '\x11') {
      if (cVar1 == '\x12') {
        iVar11 = FUN_0c0a9518(0x14);
        iStack_b8 = iVar11 + 7 >> 3;
        goto LAB_0c08de3e;
      }
      if (cVar1 != '\x0f') goto LAB_0c08dc10;
    }
    iVar11 = FUN_0c0a9518(0x10);
    iStack_b8 = iVar11 + 7 >> 3;
    cVar10 = '\x10';
  }
  else {
LAB_0c08dc10:
    iVar11 = FUN_0c0a9518(cVar1);
    iStack_b8 = iVar11 + 7 >> 3;
    cVar10 = cVar1;
    if (cVar1 == '\x14') {
LAB_0c08de3e:
      func_0x0c0c7858();
      iVar11 = FUN_0c07cd04();
      func_0x0c0c7858();
      FUN_0c07ce9c();
      iVar12 = FUN_0c0a9518();
      uStack_98 = (uint)(iVar11 * (iVar12 + 7 >> 3) * 4) / (uint)(iVar22 * 3);
      if ((int)uVar26 <= (int)uStack_98) {
        uStack_98 = uVar26;
      }
      puStack_8c = (ushort *)FUN_0c0adaa8(iVar22 * 3 * uStack_98);
      piStack_44 = &iStack_78;
      uStack_38 = 2;
      cStack_48 = '\x12';
      puStack_3c = puStack_8c + iVar22 * uStack_98;
      iStack_7c = iStack_6c;
      iStack_6c = uStack_98 + iStack_74 + -1;
      cVar10 = '\x14';
      puStack_50 = puStack_8c;
      uStack_4c = iVar22 * 2;
      piStack_34 = piStack_44;
      uStack_30 = iVar22;
      goto LAB_0c08dcc6;
    }
  }
  iVar11 = FUN_0c0a9518(cVar10);
  uVar28 = iVar22 * (iVar11 + 7 >> 3);
  func_0x0c0c7858();
  iVar11 = FUN_0c07cd04();
  func_0x0c0c7858();
  FUN_0c07ce9c();
  iVar12 = FUN_0c0a9518();
  uStack_98 = (uint)(iVar11 * (iVar12 + 7 >> 3) * 4) / uVar28;
  if ((int)uVar26 <= (int)uStack_98) {
    uStack_98 = uVar26;
  }
  puStack_8c = (ushort *)FUN_0c0adaa8(uVar28 * uStack_98);
  piStack_44 = &iStack_78;
  iVar11 = iStack_74 + uStack_98 + -1;
  iStack_7c = iStack_6c;
  iStack_6c = iVar11;
  cStack_48 = cVar10;
  if (cVar10 == '\x0e') {
    piStack_34 = &iStack_78;
    uStack_38 = 2;
    puStack_50 = (ushort *)0x0;
    uStack_3f = *(undefined2 *)(param_2 + 0x48);
    uStack_3d = *(undefined1 *)(param_2 + 0x4a);
    puStack_3c = puStack_8c;
    uStack_30 = iVar22;
  }
  else {
    puStack_50 = puStack_8c;
    iVar11 = FUN_0c0a9518(cVar10);
    uStack_4c = iVar22 * (iVar11 + 7 >> 3);
  }
LAB_0c08dcc6:
  if (iStack_74 <= iStack_7c) {
    do {
      while( true ) {
        iStack_64 = iStack_74;
        iStack_68 = iStack_78;
        iStack_60 = iStack_70;
        iStack_5c = iStack_6c;
        FUN_0c0a77f0(&iStack_68,-*param_5,-param_5[1]);
        if (!bVar9) break;
        FUN_0c0910a8(param_1,&iStack_68,iVar19,(iVar20 - iVar25) + 1,iVar21,uVar18,param_2,param_4,
                     cVar1,puStack_8c);
        uVar26 = (uint)*(byte *)(param_2 + 0x4b);
LAB_0c08dd9c:
        pbVar23 = *(byte **)(param_2 + 0x50);
        if (uVar26 < 3) {
          if (pbVar23 != (byte *)0x0) {
            bVar2 = *pbVar23;
            bVar6 = pbVar23[3];
            bVar3 = pbVar23[1];
            bVar7 = pbVar23[4];
            bVar8 = pbVar23[5];
            bVar4 = pbVar23[2];
            if ((cVar10 != '\x14') && (cVar10 != '\x12')) {
              if (cVar10 != '\x0e') {
                iVar11 = FUN_0c0a77b0(&iStack_78);
                if (0 < iStack_b8 * iVar11) {
                  iVar12 = 0;
                  puVar13 = puStack_8c;
                  do {
                    if ((((((byte)puVar13[1] <= bVar8) &&
                          ((ushort)*(byte *)((int)puVar13 + 1) <= (ushort)bVar7)) &&
                         ((byte)*puVar13 <= bVar6)) &&
                        ((bVar4 <= (byte)puVar13[1] &&
                         ((ushort)bVar3 <= (ushort)*(byte *)((int)puVar13 + 1))))) &&
                       (bVar2 <= (byte)*puVar13)) {
                      FUN_0c0ada24(puVar13,0);
                    }
                    iVar12 = iVar12 + iStack_b8;
                    puVar13 = (ushort *)((int)puVar13 + iStack_b8);
                  } while (iVar12 < iStack_b8 * iVar11);
                }
              }
              goto LAB_0c08dd20;
            }
            iVar11 = FUN_0c0a77b0(&iStack_78);
            if (0 < iVar11) {
              puVar13 = puStack_8c;
              do {
                bVar16 = *(byte *)((int)puVar13 + 1) & 0xf8;
                if (((bVar16 <= bVar8) && (uVar17 = *puVar13 >> 3 & 0xfc, uVar17 <= bVar7)) &&
                   ((bVar27 = (char)*puVar13 * '\b', bVar27 <= bVar6 &&
                    (((bVar4 <= bVar16 && (bVar3 <= uVar17)) && (bVar2 <= bVar27)))))) {
                  *puVar13 = 0;
                }
                puVar13 = puVar13 + 1;
              } while (puStack_8c + iVar11 != puVar13);
            }
          }
          goto LAB_0c08e058;
        }
        bVar2 = *(byte *)(param_2 + 0x48);
        bVar3 = *(byte *)(param_2 + 0x49);
        bVar4 = *(byte *)(param_2 + 0x4a);
        uVar28 = ~uVar26 & 0xff;
        if (pbVar23 == (byte *)0x0) {
          uVar14 = 0;
          uStack_bc = 0;
          uStack_b4 = 0;
          uStack_a4 = 0;
          uStack_9c = 0;
          uStack_84 = 0;
        }
        else {
          uStack_bc = (uint)pbVar23[1];
          uVar14 = (uint)*pbVar23;
          uStack_b4 = (uint)pbVar23[2];
          uStack_a4 = (uint)pbVar23[3];
          uStack_9c = (uint)pbVar23[4];
          uStack_84 = (uint)pbVar23[5];
        }
        if ((cVar10 == '\x14') || (cVar10 == '\x12')) {
          iVar11 = FUN_0c0a77b0(&iStack_78);
          if (0 < iVar11) {
            puVar13 = puStack_8c;
            do {
              if ((((*(int *)(param_2 + 0x50) == 0) ||
                   (uVar24 = *(byte *)((int)puVar13 + 1) & 0xf8, uStack_84 < uVar24)) ||
                  ((uVar32 = *puVar13 >> 3 & 0xfc, uStack_9c < uVar32 ||
                   (((uVar15 = ((byte)*puVar13 & 0x1f) * 8, uStack_a4 < uVar15 ||
                     (uVar24 < uStack_b4)) || (uVar32 < uStack_bc)))))) || (uVar15 < uVar14)) {
                uVar17 = *puVar13;
                uVar17 = ((ushort)((int)(uVar28 * (((uint)uVar17 << 0x15) >> 0x1a) +
                                        (bVar3 >> 2) * uVar26) >> 3) & 0x7e0 |
                         ((short)uVar28 * (uVar17 >> 0xb) + (ushort)(bVar4 >> 3) * (short)uVar26) *
                         8 & 0xf800) +
                         (short)(uVar28 * (uVar17 & 0x1f) + (bVar2 >> 3) * uVar26 >> 8);
              }
              else {
                uVar17 = 0;
              }
              puVar29 = puVar13 + 1;
              *puVar13 = uVar17;
              puVar13 = puVar29;
            } while (puStack_8c + iVar11 != puVar29);
          }
          goto LAB_0c08e058;
        }
        if (cVar10 != '\x0e') {
          iVar11 = FUN_0c0a77b0(&iStack_78);
          if (iStack_b8 * iVar11 != 0) {
            uVar24 = 0;
            puVar13 = puStack_8c;
            do {
              uVar32 = (uint)(byte)*puVar13;
              if (*(int *)(param_2 + 0x50) == 0) {
                uVar15 = (uint)(byte)puVar13[1];
                uVar33 = (uint)*(byte *)((int)puVar13 + 1);
LAB_0c08e192:
                *(char *)puVar13 = (char)(uVar32 * uVar28 + bVar2 * uVar26 >> 8);
                *(char *)((int)puVar13 + 1) = (char)(uVar33 * uVar28 + bVar3 * uVar26 >> 8);
                *(char *)(puVar13 + 1) = (char)(uVar15 * uVar28 + bVar4 * uVar26 >> 8);
              }
              else {
                uVar15 = (uint)(byte)puVar13[1];
                uVar33 = (uint)*(byte *)((int)puVar13 + 1);
                if (((uStack_84 < uVar15) || (uStack_9c < uVar33)) ||
                   (((uStack_a4 < uVar32 || ((uVar15 < uStack_b4 || (uVar33 < uStack_bc)))) ||
                    (uVar32 < uVar14)))) goto LAB_0c08e192;
                FUN_0c0ada24(puVar13,0);
              }
              uVar24 = uVar24 + iStack_b8;
              puVar13 = (ushort *)((int)puVar13 + iStack_b8);
            } while (uVar24 < (uint)(iStack_b8 * iVar11));
          }
        }
LAB_0c08dd20:
        FUN_0c085310(param_1,ppiStack_94);
        iStack_74 = iStack_6c + 1;
        iStack_6c = iStack_74 + uStack_98 + -1;
        if (iStack_6c <= iStack_7c) goto LAB_0c08df98;
LAB_0c08dd3e:
        iStack_6c = iStack_7c;
        if (iStack_7c < iStack_74) goto LAB_0c08dfa2;
      }
      uVar26 = (uint)*(byte *)(param_2 + 0x4b);
      if ((1 < uVar26) || (*(int *)(param_2 + 0x50) != 0)) {
        iVar11 = iStack_5c - iStack_64;
        if (cVar10 == '\x14') {
          uVar28 = (uint)(uVar5 >> 1);
          iVar12 = iStack_68 * 2 + uVar28 * iStack_64 * 2 + iVar19;
          iVar30 = iStack_68 + uVar28 * iStack_64 + uVar28 * iVar21 * 2 + iVar19;
          if (0 < iVar11 + 1) {
            iVar31 = 0;
            puVar13 = puStack_8c;
            puVar29 = puStack_3c;
            do {
              FUN_0c0ada18(puVar13,iVar12,iVar22 * 2);
              FUN_0c0ada18(puVar29,iVar30,iVar22);
              puVar13 = puVar13 + iVar22;
              iVar12 = iVar12 + (uVar18 & 0xfffffffe);
              puVar29 = (ushort *)((int)puVar29 + iVar22);
              iVar30 = iVar30 + uVar28;
              bVar34 = iVar11 != iVar31;
              iVar31 = iVar31 + 1;
            } while (bVar34);
            uVar26 = (uint)*(byte *)(param_2 + 0x4b);
          }
        }
        else if ((cVar10 != '\x0e') &&
                (iVar12 = iStack_68 * iStack_b8 + uVar18 * iStack_64 + iVar19, 0 < iVar11 + 1)) {
          iVar30 = 0;
          puVar13 = puStack_8c;
          do {
            FUN_0c0ada18(puVar13,iVar12,iStack_b8 * iVar22);
            bVar34 = iVar11 != iVar30;
            puVar13 = (ushort *)((int)puVar13 + iStack_b8 * iVar22);
            iVar12 = iVar12 + uVar18;
            iVar30 = iVar30 + 1;
          } while (bVar34);
          uVar26 = (uint)*(byte *)(param_2 + 0x4b);
        }
        goto LAB_0c08dd9c;
      }
LAB_0c08e058:
      FUN_0c085310(param_1,ppiStack_94);
      iStack_74 = iStack_6c + 1;
      iStack_6c = iStack_74 + uStack_98 + -1;
      if (iStack_7c < iStack_6c) {
        if (cVar10 == '\x14') {
          puStack_3c = puStack_8c + (iStack_7c - iStack_74) * iVar22 + iVar22;
        }
        goto LAB_0c08dd3e;
      }
LAB_0c08df98:
    } while (iStack_74 <= iStack_7c);
  }
LAB_0c08dfa2:
  FUN_0c0adae4(puStack_8c);
  return;
}


