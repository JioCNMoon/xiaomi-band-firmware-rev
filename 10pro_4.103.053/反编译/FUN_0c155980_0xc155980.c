// FUN_0c155980 @ 0xc155980  (thumb)

void FUN_0c155980(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  byte bVar29;
  char cVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  ushort *puVar36;
  uint uVar37;
  uint uVar38;
  bool bVar39;
  int iStack_bc;
  int *piStack_b8;
  int iStack_b0;
  uint uStack_98;
  int **ppiStack_94;
  ushort *puStack_8c;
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
  
  iVar27 = *(int *)(param_3 + 0x2c);
  uVar4 = *(ushort *)(iVar27 + 8);
  uVar22 = (uint)uVar4;
  iVar23 = *(int *)(iVar27 + 0x10);
  cVar30 = *(char *)(iVar27 + 1);
  uStack_4c = uVar22;
  if ((*(int *)(param_2 + 0x2c) == 0) && (*(int *)(param_2 + 0x30) == 0x100)) {
    iVar32 = *(int *)(param_2 + 0x34);
    iVar31 = *(int *)(param_2 + 0x68);
    FUN_0c17a1f8(&piStack_54,0,0x2c);
    bStack_2c = (byte)(((uint)*(byte *)(param_2 + 0x4d) << 0x1c) >> 0x1c);
    uStack_40 = *(undefined1 *)(param_2 + 0x4c);
    if (iVar32 != 0x100) goto LAB_0c1559de;
    puStack_50 = (ushort *)iVar23;
    cStack_48 = cVar30;
    if (iVar31 == 0) {
      if (cVar30 == '\x0e') {
        iVar27 = FUN_0c172e1c(&iStack_68,param_5,*(undefined4 *)(param_1 + 8));
        if (iVar27 == 0) {
          return;
        }
        piStack_54 = param_5;
        piStack_34 = param_5;
        uStack_3d = *(undefined1 *)(param_2 + 0x4a);
        uStack_3f = *(undefined2 *)(param_2 + 0x48);
        uStack_38 = 2;
        puStack_50 = (ushort *)iVar31;
        puStack_3c = (ushort *)iVar23;
        uStack_30 = uVar22;
        FUN_0c14d124(param_1,&piStack_54);
        return;
      }
      if (cVar30 == '\x14') {
        if ((*(byte *)(param_2 + 0x4b) < 3) && (*(int *)(param_2 + 0x50) == 0)) {
          piStack_44 = param_5;
          piStack_54 = param_5;
          piStack_34 = param_5;
          uStack_30 = (uint)(uVar4 >> 1);
          uVar22 = ((param_5[2] - *param_5) * uVar22 + uVar22) / (uint)*(ushort *)(iVar27 + 4);
          cStack_48 = 0x12;
          uStack_38 = 2;
          puStack_3c = (ushort *)((param_5[3] - param_5[1]) * uVar22 + uVar22 + iVar23);
          FUN_0c14d124(param_1,&piStack_54);
          return;
        }
      }
      else if ((*(byte *)(param_2 + 0x4b) < 3) && (*(int *)(param_2 + 0x50) == 0)) {
        piStack_44 = param_5;
        piStack_54 = param_5;
        FUN_0c14d124(param_1,&piStack_54);
        return;
      }
    }
    else if ((*(byte *)(param_2 + 0x4b) < 3) && (*(int *)(param_2 + 0x50) == 0)) {
      iVar27 = *(int *)(param_2 + 0x68);
      piStack_44 = param_5;
      piStack_54 = param_5;
      puStack_3c = *(ushort **)(iVar27 + 0x10);
      uStack_30 = (uint)*(ushort *)(iVar27 + 8);
      iStack_68 = 0;
      iStack_64 = 0;
      iVar23 = *(int *)(param_2 + 0x60) - *(int *)(param_2 + 0x58);
      if (iVar23 + 1 < 0 == SCARRY4(iVar23,1)) {
        param_5 = (int *)(param_2 + 0x58);
      }
      iStack_60 = *(ushort *)(iVar27 + 4) - 1;
      iStack_5c = *(ushort *)(iVar27 + 6) - 1;
      FUN_0c173304(param_5,&iStack_68,9,0,0);
      uStack_38 = 2;
      piStack_34 = &iStack_68;
      FUN_0c14d124(param_1,&piStack_54);
      return;
    }
    iVar27 = param_5[2];
    iVar31 = *param_5;
    iVar32 = param_5[3];
    iVar33 = param_5[1];
    iStack_78 = *param_6;
    iStack_74 = param_6[1];
    iStack_70 = param_6[2];
    iStack_6c = param_6[3];
    iStack_b0 = (iStack_70 - iStack_78) + 1;
    uVar28 = (iStack_6c - iStack_74) + 1;
    bVar8 = false;
LAB_0c155aa4:
    piStack_b8 = &iStack_78;
    piStack_54 = piStack_b8;
    iVar10 = FUN_0c174ca4(cVar30);
    iStack_bc = iVar10 + 7 >> 3;
    if (iStack_bc == 0) goto LAB_0c156122;
    cVar9 = cVar30;
    if (cVar30 == '\x14') {
LAB_0c155d5e:
      piStack_b8 = &iStack_78;
      func_0x0c1960a4();
      iVar10 = FUN_0c144710();
      func_0x0c1960a4();
      FUN_0c1448b4();
      iVar11 = FUN_0c174ca4();
      uStack_98 = (uint)(iVar10 * (iVar11 + 7 >> 3) * 4) / (uint)(iStack_b0 * 3);
      if ((int)uVar28 <= (int)uStack_98) {
        uStack_98 = uVar28;
      }
      if ((int)uStack_98 < 1) {
        uStack_98 = 1;
      }
      puStack_8c = (ushort *)FUN_0c17a2c4(uStack_98 * iStack_b0 * 3);
      piStack_44 = piStack_b8;
      uStack_30 = iStack_b0;
      uStack_38 = 2;
      cStack_48 = '\x12';
      puStack_3c = puStack_8c + iStack_b0 * uStack_98;
      iStack_7c = iStack_6c;
      iStack_6c = iStack_74 + uStack_98 + -1;
      cVar9 = '\x14';
      puStack_50 = puStack_8c;
      uStack_4c = iStack_b0 << 1;
      piStack_34 = piStack_44;
      goto LAB_0c155b78;
    }
  }
  else {
    FUN_0c17a1f8(&piStack_54,0,0x2c);
    bStack_2c = (byte)(((uint)*(byte *)(param_2 + 0x4d) << 0x1c) >> 0x1c);
    uStack_40 = *(undefined1 *)(param_2 + 0x4c);
LAB_0c1559de:
    piStack_b8 = &iStack_78;
    iVar27 = param_5[2];
    iVar31 = *param_5;
    iVar32 = param_5[3];
    iVar33 = param_5[1];
    iStack_78 = *param_6;
    iStack_74 = param_6[1];
    iStack_70 = param_6[2];
    iStack_6c = param_6[3];
    iStack_b0 = (iStack_70 - iStack_78) + 1;
    uVar28 = (iStack_6c - iStack_74) + 1;
    piStack_54 = piStack_b8;
    if (cVar30 != '\x11') {
      if (cVar30 == '\x12') {
        iVar10 = FUN_0c174ca4(0x14);
        iStack_bc = iVar10 + 7 >> 3;
        if (iStack_bc == 0) {
          cVar30 = '\x14';
          goto LAB_0c156122;
        }
        bVar8 = true;
        goto LAB_0c155d5e;
      }
      if (cVar30 != '\x0f') {
        bVar8 = true;
        goto LAB_0c155aa4;
      }
    }
    iVar10 = FUN_0c174ca4(0x10);
    iStack_bc = iVar10 + 7 >> 3;
    if (iStack_bc == 0) {
      cVar30 = '\x10';
LAB_0c156122:
      FUN_0c175ce8(3,0x2cbdb450,0x11d,0x2cd81748,0x2cbdb48c,cVar30);
      return;
    }
    bVar8 = true;
    cVar9 = '\x10';
  }
  piStack_b8 = &iStack_78;
  iVar10 = FUN_0c174ca4(cVar9);
  uVar34 = iStack_b0 * (iVar10 + 7 >> 3);
  func_0x0c1960a4();
  iVar10 = FUN_0c144710();
  func_0x0c1960a4();
  FUN_0c1448b4();
  iVar11 = FUN_0c174ca4();
  uStack_98 = (uint)(iVar10 * (iVar11 + 7 >> 3) * 4) / uVar34;
  if ((int)uVar28 <= (int)uStack_98) {
    uStack_98 = uVar28;
  }
  if ((int)uStack_98 < 1) {
    uStack_98 = 1;
  }
  puStack_8c = (ushort *)FUN_0c17a2c4(uVar34 * uStack_98);
  iStack_7c = iStack_6c;
  iStack_6c = uStack_98 + iStack_74 + -1;
  piStack_44 = piStack_b8;
  cStack_48 = cVar9;
  if (cVar9 == '\x0e') {
    piStack_34 = piStack_b8;
    uStack_30 = iStack_b0;
    uStack_38 = 2;
    puStack_50 = (ushort *)0x0;
    uStack_3f = *(undefined2 *)(param_2 + 0x48);
    uStack_3d = *(undefined1 *)(param_2 + 0x4a);
    puStack_3c = puStack_8c;
  }
  else {
    puStack_50 = puStack_8c;
    iVar10 = FUN_0c174ca4(cVar9);
    uStack_4c = iStack_b0 * (iVar10 + 7 >> 3);
  }
LAB_0c155b78:
  ppiStack_94 = &piStack_54;
  piStack_b8 = &iStack_78;
  if (iStack_74 <= iStack_7c) {
    iVar32 = (iVar32 - iVar33) + 1;
    do {
      while( true ) {
        iStack_64 = iStack_74;
        iStack_68 = iStack_78;
        iStack_60 = iStack_70;
        iStack_5c = iStack_6c;
        FUN_0c172df8(&iStack_68,-*param_5,-param_5[1]);
        if (!bVar8) break;
        FUN_0c158f78(param_1,&iStack_68,iVar23,(iVar27 - iVar31) + 1,iVar32,uVar22,param_2,param_4,
                     cVar30,puStack_8c);
        uVar28 = (uint)*(byte *)(param_2 + 0x4b);
LAB_0c155c60:
        pbVar25 = *(byte **)(param_2 + 0x50);
        if (uVar28 < 3) {
          if (pbVar25 != (byte *)0x0) {
            bVar1 = *pbVar25;
            bVar5 = pbVar25[3];
            bVar2 = pbVar25[1];
            bVar6 = pbVar25[4];
            bVar7 = pbVar25[5];
            bVar3 = pbVar25[2];
            if ((cVar9 != '\x14') && (cVar9 != '\x12')) {
              if (cVar9 != '\x0e') {
                iVar33 = FUN_0c172db8(piStack_b8);
                if (0 < iStack_bc * iVar33) {
                  iVar10 = 0;
                  puVar12 = puStack_8c;
                  do {
                    if ((((((byte)puVar12[1] <= bVar7) &&
                          ((ushort)*(byte *)((int)puVar12 + 1) <= (ushort)bVar6)) &&
                         ((byte)*puVar12 <= bVar5)) &&
                        ((bVar3 <= (byte)puVar12[1] &&
                         ((ushort)bVar2 <= (ushort)*(byte *)((int)puVar12 + 1))))) &&
                       (bVar1 <= (byte)*puVar12)) {
                      FUN_0c17a1f8(puVar12,0);
                    }
                    iVar10 = iVar10 + iStack_bc;
                    puVar12 = (ushort *)((int)puVar12 + iStack_bc);
                  } while (iVar10 < iStack_bc * iVar33);
                }
              }
              goto LAB_0c155be4;
            }
            iVar33 = FUN_0c172db8(piStack_b8);
            if (0 < iVar33) {
              puVar12 = puStack_8c;
              do {
                bVar16 = *(byte *)((int)puVar12 + 1) & 0xf8;
                if (((bVar16 <= bVar7) && (uVar21 = *puVar12 >> 3 & 0xfc, uVar21 <= bVar6)) &&
                   ((bVar29 = (char)*puVar12 * '\b', bVar29 <= bVar5 &&
                    (((bVar3 <= bVar16 && (bVar2 <= uVar21)) && (bVar1 <= bVar29)))))) {
                  *puVar12 = 0;
                }
                puVar12 = puVar12 + 1;
              } while (puStack_8c + iVar33 != puVar12);
            }
          }
          goto LAB_0c155e0c;
        }
        bVar1 = *(byte *)(param_2 + 0x48);
        bVar2 = *(byte *)(param_2 + 0x49);
        bVar3 = *(byte *)(param_2 + 0x4a);
        uVar34 = ~uVar28 & 0xff;
        if (pbVar25 == (byte *)0x0) {
          uVar17 = 0;
          uVar14 = 0;
          uVar18 = 0;
          uVar19 = 0;
          uVar20 = 0;
          uVar24 = 0;
        }
        else {
          uVar17 = (uint)pbVar25[1];
          uVar14 = (uint)*pbVar25;
          uVar18 = (uint)pbVar25[2];
          uVar19 = (uint)pbVar25[3];
          uVar20 = (uint)pbVar25[4];
          uVar24 = (uint)pbVar25[5];
        }
        if ((cVar9 == '\x14') || (cVar9 == '\x12')) {
          iVar33 = FUN_0c172db8(piStack_b8);
          if (0 < iVar33) {
            puVar12 = puStack_8c;
            do {
              if ((((*(int *)(param_2 + 0x50) == 0) ||
                   (uVar13 = *(byte *)((int)puVar12 + 1) & 0xf8, uVar24 < uVar13)) ||
                  ((uVar26 = *puVar12 >> 3 & 0xfc, uVar20 < uVar26 ||
                   (((uVar37 = ((byte)*puVar12 & 0x1f) * 8, uVar19 < uVar37 || (uVar13 < uVar18)) ||
                    (uVar26 < uVar17)))))) || (uVar37 < uVar14)) {
                uVar21 = *puVar12;
                uVar21 = ((ushort)((int)(uVar34 * (((uint)uVar21 << 0x15) >> 0x1a) +
                                        (bVar2 >> 2) * uVar28) >> 3) & 0x7e0 |
                         ((short)uVar34 * (uVar21 >> 0xb) + (ushort)(bVar3 >> 3) * (short)uVar28) *
                         8 & 0xf800) +
                         (short)(uVar34 * (uVar21 & 0x1f) + (bVar1 >> 3) * uVar28 >> 8);
              }
              else {
                uVar21 = 0;
              }
              puVar36 = puVar12 + 1;
              *puVar12 = uVar21;
              puVar12 = puVar36;
            } while (puStack_8c + iVar33 != puVar36);
          }
          goto LAB_0c155e0c;
        }
        if (cVar9 != '\x0e') {
          iVar33 = FUN_0c172db8(piStack_b8);
          uVar13 = iStack_bc * iVar33;
          if (uVar13 != 0) {
            uVar26 = 0;
            puVar12 = puStack_8c;
            do {
              while (uVar37 = (uint)(byte)*puVar12, *(int *)(param_2 + 0x50) == 0) {
                uVar15 = (uint)(byte)puVar12[1];
                uVar38 = (uint)*(byte *)((int)puVar12 + 1);
LAB_0c155ff4:
                uVar26 = uVar26 + iStack_bc;
                *(char *)puVar12 = (char)(uVar37 * uVar34 + bVar1 * uVar28 >> 8);
                *(char *)((int)puVar12 + 1) = (char)(uVar38 * uVar34 + bVar2 * uVar28 >> 8);
                *(char *)(puVar12 + 1) = (char)(uVar15 * uVar34 + bVar3 * uVar28 >> 8);
                puVar12 = (ushort *)((int)puVar12 + iStack_bc);
                if (uVar13 <= uVar26) goto LAB_0c155be4;
              }
              uVar15 = (uint)(byte)puVar12[1];
              uVar38 = (uint)*(byte *)((int)puVar12 + 1);
              if (((uVar24 < uVar15) || (uVar20 < uVar38)) ||
                 (((uVar19 < uVar37 || ((uVar15 < uVar18 || (uVar38 < uVar17)))) ||
                  (uVar37 < uVar14)))) goto LAB_0c155ff4;
              FUN_0c17a1f8(puVar12,0);
              puVar12 = (ushort *)((int)puVar12 + iStack_bc);
              uVar26 = uVar26 + iStack_bc;
            } while (uVar26 < uVar13);
          }
        }
LAB_0c155be4:
        FUN_0c14d124(param_1,ppiStack_94);
        iStack_74 = iStack_6c + 1;
        iStack_6c = uStack_98 + iStack_74 + -1;
        if (iStack_6c <= iStack_7c) goto LAB_0c155dec;
LAB_0c155c02:
        iStack_6c = iStack_7c;
        if (iStack_7c < iStack_74) goto LAB_0c155df6;
      }
      uVar28 = (uint)*(byte *)(param_2 + 0x4b);
      if ((1 < uVar28) || (*(int *)(param_2 + 0x50) != 0)) {
        iVar33 = iStack_5c - iStack_64;
        if (cVar9 == '\x14') {
          uVar34 = (uint)(uVar4 >> 1);
          iVar10 = iStack_68 * 2 + uVar34 * iStack_64 * 2 + iVar23;
          iVar11 = iStack_68 + uVar34 * iStack_64 + uVar34 * iVar32 * 2 + iVar23;
          if (0 < iVar33 + 1) {
            iVar35 = 0;
            puVar12 = puStack_8c;
            puVar36 = puStack_3c;
            do {
              FUN_0c17a1e8(puVar12,iVar10,iStack_b0 * 2);
              FUN_0c17a1e8(puVar36,iVar11,iStack_b0);
              puVar12 = puVar12 + iStack_b0;
              iVar10 = iVar10 + (uVar22 & 0xfffffffe);
              puVar36 = (ushort *)((int)puVar36 + iStack_b0);
              iVar11 = iVar11 + uVar34;
              bVar39 = iVar33 != iVar35;
              iVar35 = iVar35 + 1;
            } while (bVar39);
            uVar28 = (uint)*(byte *)(param_2 + 0x4b);
          }
        }
        else if ((cVar9 != '\x0e') &&
                (iVar10 = iStack_68 * iStack_bc + uVar22 * iStack_64 + iVar23, 0 < iVar33 + 1)) {
          iVar11 = 0;
          puVar12 = puStack_8c;
          do {
            FUN_0c17a1e8(puVar12,iVar10,iStack_bc * iStack_b0);
            bVar39 = iVar33 != iVar11;
            puVar12 = (ushort *)((int)puVar12 + iStack_bc * iStack_b0);
            iVar10 = iVar10 + uVar22;
            iVar11 = iVar11 + 1;
          } while (bVar39);
          uVar28 = (uint)*(byte *)(param_2 + 0x4b);
        }
        goto LAB_0c155c60;
      }
LAB_0c155e0c:
      FUN_0c14d124(param_1,ppiStack_94);
      iStack_74 = iStack_6c + 1;
      iStack_6c = iStack_74 + uStack_98 + -1;
      if (iStack_7c < iStack_6c) {
        if (cVar9 == '\x14') {
          puStack_3c = puStack_8c + (iStack_7c - iStack_74) * iStack_b0 + iStack_b0;
        }
        goto LAB_0c155c02;
      }
LAB_0c155dec:
    } while (iStack_74 <= iStack_7c);
  }
LAB_0c155df6:
  FUN_0c17a334(puStack_8c);
  return;
}


