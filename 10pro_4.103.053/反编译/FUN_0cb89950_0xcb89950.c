// FUN_0cb89950 @ 0xcb89950  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0cb89950(int param_1)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint uStack_5c;
  uint uStack_50;
  undefined4 uStack_2c;
  
  if (-1 < iRam2014f950 << 0x1f) {
    return 0;
  }
  puVar14 = (uint *)0x2014f7b4;
  iVar6 = FUN_0cb5fd54(&iRam2014f7bc,0,6,param_1 + 4);
  if (iVar6 == 0) {
    uVar8 = 0;
    iVar6 = iRam2014f7bc;
    if (iRam2014f7bc != 0) {
      do {
        piVar1 = (int *)(iVar6 + 0x108);
        iVar6 = *(int *)(iVar6 + -8);
        puVar14 = (uint *)(*piVar1 << 0x17);
        if ((int)puVar14 < 0) {
          uVar8 = uVar8 + 1;
        }
      } while (iVar6 != 0);
      if (0x1d < uVar8) {
        return 0;
      }
    }
    iVar6 = FUN_0cb89538(param_1 + 4,*(undefined4 *)(param_1 + 0xc));
    if (iVar6 == 0) {
      return 0;
    }
    *(uint *)(iVar6 + 0x108) = *(uint *)(iVar6 + 0x108) | 0x100;
  }
  puVar13 = (uint *)(iVar6 + 0x47);
  puVar16 = (uint *)(param_1 + 0x16);
  puVar17 = (uint *)(iVar6 + 0xe7);
  cVar5 = *(char *)(iVar6 + 0x104);
  if (puVar13 < puVar17) {
    puVar14 = puVar16;
  }
  puVar12 = (uint *)((uint)*(ushort *)(param_1 + 0x12) + (int)puVar16);
  cVar11 = cVar5;
  if (puVar13 < puVar17) {
    do {
      uVar8 = (uint)(byte)*puVar14;
      uStack_50 = uVar8;
      if (uVar8 == 0) goto LAB_0cb89ba6;
      if (puVar12 <= (uint *)((int)puVar14 + uVar8)) break;
      uStack_50 = (uint)*(byte *)((int)puVar14 + 1);
      if (uStack_50 == 0) goto LAB_0cb89ba6;
      if (uStack_50 < 6) {
        if (3 < uStack_50) goto LAB_0cb89bbe;
        if (uStack_50 - 2 < 2) goto LAB_0cb899d8;
      }
      else if (uStack_50 - 6 < 2) goto LAB_0cb89b94;
      puVar14 = (uint *)((int)puVar14 + uVar8 + 1);
    } while (puVar14 < puVar12);
  }
  else {
    uVar8 = (uint)*(byte *)(param_1 + 0x16);
    uStack_50 = uVar8;
    if (uVar8 == 0) goto LAB_0cb89ba6;
    if ((uint *)((int)puVar16 + uVar8) < puVar12) {
      uVar9 = (uint)*(byte *)(param_1 + 0x17);
      if (uVar9 == 0) {
        uStack_50 = 0;
        goto LAB_0cb89ba6;
      }
      if (uVar9 < 6) {
        puVar14 = puVar16;
        if (uVar9 < 4) {
          if (uVar9 - 2 < 2) {
LAB_0cb899d8:
            if ((2 < uVar8) && ((uVar8 - 1 & 1) == 0)) {
              puVar14 = (uint *)((int)puVar14 + 2);
              uStack_50 = 0;
              if ((puVar14 < puVar12) && (puVar13 < puVar17)) {
                uStack_50 = 0;
                do {
                  uVar4 = uRam2ce9d564;
                  uVar10 = uRam2ce9d560;
                  uVar9 = uRam2ce9d55c;
                  uVar8 = uRam2ce9d558;
                  uVar3 = (ushort)*puVar14;
                  while( true ) {
                    if (puVar17 <= puVar13) goto LAB_0cb89ac6;
                    iVar7 = FUN_0cb735e0(puVar13,0,0x10);
                    if (iVar7 != 0) break;
                    if ((((((*(byte *)((int)puVar13 + 0xf) == 0) &&
                           (*(byte *)((int)puVar13 + 0xe) == 0)) &&
                          ((ushort)*(byte *)((int)puVar13 + 0xd) == uVar3 >> 8)) &&
                         ((((byte)puVar13[3] == (byte)uVar3 && (*(byte *)((int)puVar13 + 0xb) == 0))
                          && ((*(byte *)((int)puVar13 + 10) == 0 &&
                              ((*(byte *)((int)puVar13 + 9) == 0x10 && ((byte)puVar13[2] == 0)))))))
                         ) && ((*(byte *)((int)puVar13 + 7) == 0x80 &&
                               (((*(byte *)((int)puVar13 + 6) == 0 &&
                                 (*(byte *)((int)puVar13 + 5) == 0)) && ((byte)puVar13[1] == 0x80)))
                               ))) &&
                       (((*(byte *)((int)puVar13 + 3) == 0x5f &&
                         (*(byte *)((int)puVar13 + 2) == 0x9b)) &&
                        ((*(byte *)((int)puVar13 + 1) == 0x34 && ((byte)*puVar13 == 0xfb))))))
                    goto LAB_0cb89ac2;
                    puVar13 = puVar13 + 4;
                  }
                  uStack_2c = CONCAT22((short)((uint)uVar4 >> 0x10),uVar3);
                  uStack_50 = uStack_50 + 1;
                  *puVar13 = uVar8;
                  puVar13[1] = uVar9;
                  puVar13[2] = uVar10;
                  puVar13[3] = uStack_2c;
LAB_0cb89ac2:
                  if (puVar17 <= puVar13) goto LAB_0cb89ac6;
                  puVar14 = (uint *)((int)puVar14 + 2);
                  puVar13 = puVar13 + 4;
                  if ((puVar12 <= puVar14) || (puVar17 <= puVar13)) goto LAB_0cb89ac6;
                } while( true );
              }
              goto LAB_0cb89ba6;
            }
          }
        }
        else {
LAB_0cb89bbe:
          if ((4 < uVar8) && ((uVar8 - 1 & 3) == 0)) {
            puVar14 = (uint *)((int)puVar14 + 2);
            uStack_50 = 0;
            if ((puVar14 < puVar12) && (puVar13 < puVar17)) {
              uStack_5c = 0;
              do {
                uVar10 = uRam2ce9d560;
                uVar9 = uRam2ce9d55c;
                uVar8 = uRam2ce9d558;
                uVar15 = *puVar14;
                while( true ) {
                  if (puVar17 <= puVar13) goto LAB_0cb89cc6;
                  iVar7 = FUN_0cb735e0(puVar13,0,0x10);
                  if (iVar7 != 0) break;
                  if (((((((uint)*(byte *)((int)puVar13 + 0xf) == uVar15 >> 0x18) &&
                         ((uint)*(byte *)((int)puVar13 + 0xe) == (uVar15 << 8) >> 0x18)) &&
                        ((uint)*(byte *)((int)puVar13 + 0xd) == (uVar15 << 0x10) >> 0x18)) &&
                       (((uint)(byte)puVar13[3] == (uVar15 & 0xff) &&
                        (*(byte *)((int)puVar13 + 0xb) == 0)))) &&
                      (((*(byte *)((int)puVar13 + 10) == 0 &&
                        ((*(byte *)((int)puVar13 + 9) == 0x10 && ((byte)puVar13[2] == 0)))) &&
                       (*(byte *)((int)puVar13 + 7) == 0x80)))) &&
                     (((((*(byte *)((int)puVar13 + 6) == 0 && (*(byte *)((int)puVar13 + 5) == 0)) &&
                        ((byte)puVar13[1] == 0x80)) &&
                       ((*(byte *)((int)puVar13 + 3) == 0x5f &&
                        (*(byte *)((int)puVar13 + 2) == 0x9b)))) &&
                      ((*(byte *)((int)puVar13 + 1) == 0x34 && ((byte)*puVar13 == 0xfb))))))
                  goto LAB_0cb89cc2;
                  puVar13 = puVar13 + 4;
                }
                uStack_5c = uStack_5c + 1;
                *puVar13 = uVar8;
                puVar13[1] = uVar9;
                puVar13[2] = uVar10;
                puVar13[3] = uVar15;
LAB_0cb89cc2:
                if (puVar17 <= puVar13) goto LAB_0cb89cc6;
                puVar14 = puVar14 + 1;
                puVar13 = puVar13 + 4;
                if ((puVar12 <= puVar14) || (puVar17 <= puVar13)) goto LAB_0cb89cc6;
              } while( true );
            }
            goto LAB_0cb89ba6;
          }
        }
      }
      else {
        puVar14 = puVar16;
        if (uVar9 - 6 < 2) {
LAB_0cb89b94:
          if ((0x10 < uVar8) && ((uVar8 - 1 & 0xf) == 0)) {
            puVar14 = (uint *)((int)puVar14 + 2);
            uStack_50 = 0;
            if ((puVar14 < puVar12) && (puVar13 < puVar17)) {
              uStack_50 = 0;
              puVar18 = puVar13;
              do {
                iVar7 = FUN_0cb735e0(puVar13,0,0x10);
                if (iVar7 != 0) goto LAB_0cb89de4;
                while (((((((*(byte *)((int)puVar13 + 0xf) == *(byte *)((int)puVar14 + 0xf) &&
                            (*(byte *)((int)puVar13 + 0xe) == *(byte *)((int)puVar14 + 0xe))) &&
                           (*(byte *)((int)puVar13 + 0xd) == *(byte *)((int)puVar14 + 0xd))) &&
                          (((byte)puVar13[3] == (byte)puVar14[3] &&
                           (*(byte *)((int)puVar13 + 0xb) == *(byte *)((int)puVar14 + 0xb))))) &&
                         (*(byte *)((int)puVar13 + 10) == *(byte *)((int)puVar14 + 10))) &&
                        (((((*(byte *)((int)puVar13 + 9) == *(byte *)((int)puVar14 + 9) &&
                            ((byte)puVar13[2] == (byte)puVar14[2])) &&
                           ((*(byte *)((int)puVar13 + 7) == *(byte *)((int)puVar14 + 7) &&
                            (((*(byte *)((int)puVar13 + 6) == *(byte *)((int)puVar14 + 6) &&
                              (*(byte *)((int)puVar13 + 5) == *(byte *)((int)puVar14 + 5))) &&
                             ((byte)puVar13[1] == (byte)puVar14[1])))))) &&
                          ((*(byte *)((int)puVar13 + 3) == *(byte *)((int)puVar14 + 3) &&
                           (*(byte *)((int)puVar13 + 2) == *(byte *)((int)puVar14 + 2))))) &&
                         (*(byte *)((int)puVar13 + 1) == *(byte *)((int)puVar14 + 1))))) &&
                       ((byte)*puVar13 == (byte)*puVar14))) {
                  while( true ) {
                    if (puVar17 <= puVar13) goto LAB_0cb89e18;
                    puVar14 = puVar14 + 4;
                    puVar13 = puVar13 + 4;
                    if (((puVar12 <= puVar14) || (puVar17 <= puVar13)) || (puVar17 <= puVar18))
                    goto LAB_0cb89e18;
                    iVar7 = FUN_0cb735e0(puVar13,0,0x10);
                    puVar18 = puVar13;
                    if (iVar7 == 0) break;
LAB_0cb89de4:
                    uVar8 = puVar14[1];
                    uVar9 = puVar14[2];
                    uVar10 = puVar14[3];
                    uStack_50 = uStack_50 + 1;
                    *puVar13 = *puVar14;
                    puVar13[1] = uVar8;
                    puVar13[2] = uVar9;
                    puVar13[3] = uVar10;
                  }
                }
                puVar13 = puVar13 + 4;
              } while (puVar13 < puVar17);
LAB_0cb89e18:
              if (uStack_50 != 0) {
                uStack_50 = 1;
              }
              cVar11 = *(char *)(iVar6 + 0x104);
            }
            goto LAB_0cb89ba6;
          }
        }
      }
    }
  }
  uStack_50 = 0;
LAB_0cb89ba6:
  iVar7 = *(int *)(param_1 + 0xc);
joined_r0x0cb89bac:
  if ((iVar7 != 0) && (iVar7 != *(int *)(iVar6 + 0x100))) {
    *(int *)(iVar6 + 0x100) = iVar7;
    uStack_50 = uStack_50 + 1 & 0xffff;
  }
  uVar8 = (uint)*(byte *)(param_1 + 0xb);
  if (*(char *)(param_1 + 0xb) < '\0') {
    if (((int)(uVar8 << 0x1e) < 0) && (cVar11 == '\x01')) {
LAB_0cb89ede:
      cVar11 = '\x02';
    }
    else if (((int)(uVar8 << 0x1f) < 0) && (cVar11 == '\0')) {
      cVar11 = '\x02';
    }
  }
  else if (uVar8 == 2) {
    cVar11 = '\0';
  }
  else {
    if (uVar8 == 3) goto LAB_0cb89ede;
    if (uVar8 == 1) {
      cVar11 = '\x01';
    }
  }
  *(char *)(iVar6 + 0x104) = cVar11;
  bVar2 = *(byte *)(param_1 + 0x15);
  if (cVar5 == cVar11) {
    if ((uint)bVar2 != (int)*(char *)(iVar6 + 0x105)) goto LAB_0cb89b24;
    if (uStack_50 == 0) goto LAB_0cb89b34;
  }
  else if ((uint)bVar2 != (int)*(char *)(iVar6 + 0x105)) {
LAB_0cb89b24:
    *(byte *)(iVar6 + 0x105) = bVar2;
  }
  *(uint *)(iVar6 + 0x108) = *(uint *)(iVar6 + 0x108) & 0xfffffdff;
LAB_0cb89b34:
  puVar14 = (uint *)((uint)*(ushort *)(param_1 + 0x12) + (int)puVar16);
  while( true ) {
    uVar8 = (uint)(byte)*puVar16;
    if ((uVar8 == 0) || (puVar14 <= (uint *)((int)puVar16 + uVar8))) goto LAB_0cb89b64;
    uVar9 = (uint)*(byte *)((int)puVar16 + 1);
    if (uVar9 == 0) goto LAB_0cb89b64;
    if (uVar9 - 8 < 2) break;
    puVar16 = (uint *)((int)puVar16 + uVar8 + 1);
    if (puVar14 <= puVar16) {
LAB_0cb89b64:
      uVar8 = *(uint *)(iVar6 + 0x108);
      if ((int)(uVar8 << 0x16) < 0) {
        return 0;
      }
      if (pcRam2014f7ec != (code *)0x0) {
        (*pcRam2014f7ec)(iVar6);
        uVar8 = *(uint *)(iVar6 + 0x108);
      }
      *(uint *)(iVar6 + 0x108) = uVar8 | 0x200;
      return 0;
    }
  }
  if (uVar8 < 2) goto LAB_0cb89b64;
  if (*(byte *)((int)puVar16 + uVar8) == 0) {
    uVar8 = uVar8 - 2;
  }
  else {
    uVar8 = uVar8 - 1;
  }
  uVar8 = uVar8 & 0xff;
  uVar10 = (uint)*(byte *)(iVar6 + 0x10e);
  if ((1 < uVar9 - 8) || (uVar10 == uVar8)) {
    if (uVar8 <= uVar10) {
      uVar10 = uVar8;
    }
    iVar7 = FUN_0ca4ed90(iVar6 + 7,(ushort *)((int)puVar16 + 2),uVar10);
    if (iVar7 == 0) goto LAB_0cb89b64;
  }
  *(uint *)(iVar6 + 0x108) = *(uint *)(iVar6 + 0x108) & 0xfffffdff;
  cVar5 = FUN_0cb61340((ushort *)((int)puVar16 + 2),uVar8,iVar6 + 7,0x40,1);
  if (cVar5 != '\0') {
    cVar5 = cVar5 + -1;
  }
  *(char *)(iVar6 + 0x10e) = cVar5;
  goto LAB_0cb89b64;
LAB_0cb89cc6:
  if (uStack_5c != 0) {
    uStack_5c = 1;
  }
  uStack_50 = uStack_5c;
  cVar11 = *(char *)(iVar6 + 0x104);
  goto LAB_0cb89ba6;
LAB_0cb89ac6:
  iVar7 = *(int *)(param_1 + 0xc);
  if (uStack_50 != 0) {
    uStack_50 = 1;
  }
  cVar11 = *(char *)(iVar6 + 0x104);
  goto joined_r0x0cb89bac;
}


