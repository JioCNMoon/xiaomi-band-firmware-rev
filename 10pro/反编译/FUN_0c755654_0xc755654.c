// FUN_0c755654 @ 0xc755654  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0c755654(int param_1)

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
  char cVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint uStack_5c;
  uint uStack_50;
  undefined4 uStack_2c;
  
  if (-1 < iRam2013c2a8 << 0x1f) {
    return 0;
  }
  iVar6 = FUN_0c72ad7c(&iRam2013c124,0,6,param_1 + 4);
  if (iVar6 == 0) {
    uVar9 = 0;
    iVar6 = iRam2013c124;
    if (iRam2013c124 != 0) {
      do {
        piVar1 = (int *)(iVar6 + 0x108);
        iVar6 = *(int *)(iVar6 + -8);
        if (*piVar1 << 0x17 < 0) {
          uVar9 = uVar9 + 1;
        }
      } while (iVar6 != 0);
      if (0x1d < uVar9) {
        return 0;
      }
    }
    iVar6 = FUN_0c755254(param_1 + 4,*(undefined4 *)(param_1 + 0xc));
    if (iVar6 == 0) {
      return 0;
    }
    *(uint *)(iVar6 + 0x108) = *(uint *)(iVar6 + 0x108) | 0x100;
  }
  puVar14 = (uint *)(iVar6 + 0x47);
  puVar16 = (uint *)(param_1 + 0x16);
  puVar17 = (uint *)(iVar6 + 0xe7);
  cVar5 = *(char *)(iVar6 + 0x104);
  puVar18 = (uint *)0x2013c11c;
  if (puVar14 < puVar17) {
    puVar18 = puVar16;
  }
  puVar11 = (uint *)((uint)*(ushort *)(param_1 + 0x12) + (int)puVar16);
  cVar10 = cVar5;
  if (puVar14 < puVar17) {
    do {
      uVar9 = (uint)(byte)*puVar18;
      uStack_50 = uVar9;
      if (uVar9 == 0) goto LAB_0c7558a6;
      if (puVar11 <= (uint *)((int)puVar18 + uVar9)) break;
      uStack_50 = (uint)*(byte *)((int)puVar18 + 1);
      if (uStack_50 == 0) goto LAB_0c7558a6;
      if (uStack_50 < 6) {
        if (3 < uStack_50) goto LAB_0c7558be;
        if (uStack_50 - 2 < 2) goto LAB_0c7556dc;
      }
      else if (uStack_50 - 6 < 2) goto LAB_0c755894;
      puVar18 = (uint *)((int)puVar18 + uVar9 + 1);
    } while (puVar18 < puVar11);
  }
  else {
    uVar9 = (uint)*(byte *)(param_1 + 0x16);
    uStack_50 = uVar9;
    if (uVar9 == 0) goto LAB_0c7558a6;
    if ((uint *)((int)puVar16 + uVar9) < puVar11) {
      uStack_50 = (uint)*(byte *)(param_1 + 0x17);
      if (uStack_50 == 0) goto LAB_0c7558a6;
      if (uStack_50 < 6) {
        puVar18 = puVar16;
        if (uStack_50 < 4) {
          if (uStack_50 - 2 < 2) {
LAB_0c7556dc:
            if ((2 < uVar9) && ((uVar9 - 1 & 1) == 0)) {
              puVar18 = (uint *)((int)puVar18 + 2);
              uStack_50 = 0;
              if ((puVar18 < puVar11) && (puVar14 < puVar17)) {
                uStack_50 = 0;
                do {
                  uVar4 = uRam2cda02e0;
                  uVar8 = uRam2cda02dc;
                  uVar12 = uRam2cda02d8;
                  uVar9 = uRam2cda02d4;
                  uVar3 = (ushort)*puVar18;
                  while( true ) {
                    if (puVar17 <= puVar14) goto LAB_0c7557ca;
                    iVar7 = FUN_0c73f5c4(puVar14,0,0x10);
                    if (iVar7 != 0) break;
                    if (((((*(byte *)((int)puVar14 + 0xf) == 0) &&
                          (*(byte *)((int)puVar14 + 0xe) == 0)) &&
                         ((ushort)*(byte *)((int)puVar14 + 0xd) == uVar3 >> 8)) &&
                        (((((byte)puVar14[3] == (byte)uVar3 && (*(byte *)((int)puVar14 + 0xb) == 0))
                          && ((*(byte *)((int)puVar14 + 10) == 0 &&
                              ((*(byte *)((int)puVar14 + 9) == 0x10 && ((byte)puVar14[2] == 0))))))
                         && (*(byte *)((int)puVar14 + 7) == 0x80)))) &&
                       ((((((*(byte *)((int)puVar14 + 6) == 0 && (*(byte *)((int)puVar14 + 5) == 0))
                           && ((byte)puVar14[1] == 0x80)) &&
                          ((*(byte *)((int)puVar14 + 3) == 0x5f &&
                           (*(byte *)((int)puVar14 + 2) == 0x9b)))) &&
                         (*(byte *)((int)puVar14 + 1) == 0x34)) && ((byte)*puVar14 == 0xfb))))
                    goto LAB_0c7557c6;
                    puVar14 = puVar14 + 4;
                  }
                  uStack_2c = CONCAT22((short)((uint)uVar4 >> 0x10),uVar3);
                  uStack_50 = uStack_50 + 1;
                  *puVar14 = uVar9;
                  puVar14[1] = uVar12;
                  puVar14[2] = uVar8;
                  puVar14[3] = uStack_2c;
LAB_0c7557c6:
                  if (puVar17 <= puVar14) goto LAB_0c7557ca;
                  puVar18 = (uint *)((int)puVar18 + 2);
                  puVar14 = puVar14 + 4;
                  if ((puVar11 <= puVar18) || (puVar17 <= puVar14)) goto LAB_0c7557ca;
                } while( true );
              }
              goto LAB_0c7558a6;
            }
          }
        }
        else {
LAB_0c7558be:
          if ((4 < uVar9) && ((uVar9 - 1 & 3) == 0)) {
            puVar18 = (uint *)((int)puVar18 + 2);
            uStack_50 = 0;
            if ((puVar18 < puVar11) && (puVar14 < puVar17)) {
              uStack_5c = 0;
              do {
                uVar8 = uRam2cda02dc;
                uVar12 = uRam2cda02d8;
                uVar9 = uRam2cda02d4;
                uVar15 = *puVar18;
                while( true ) {
                  if (puVar17 <= puVar14) goto LAB_0c7559c6;
                  iVar7 = FUN_0c73f5c4(puVar14,0,0x10);
                  if (iVar7 != 0) break;
                  if (((((((((uint)*(byte *)((int)puVar14 + 0xf) == uVar15 >> 0x18) &&
                           ((uint)*(byte *)((int)puVar14 + 0xe) == (uVar15 << 8) >> 0x18)) &&
                          ((uint)*(byte *)((int)puVar14 + 0xd) == (uVar15 << 0x10) >> 0x18)) &&
                         (((uint)(byte)puVar14[3] == (uVar15 & 0xff) &&
                          (*(byte *)((int)puVar14 + 0xb) == 0)))) &&
                        ((*(byte *)((int)puVar14 + 10) == 0 &&
                         ((*(byte *)((int)puVar14 + 9) == 0x10 && ((byte)puVar14[2] == 0)))))) &&
                       (*(byte *)((int)puVar14 + 7) == 0x80)) &&
                      ((((*(byte *)((int)puVar14 + 6) == 0 && (*(byte *)((int)puVar14 + 5) == 0)) &&
                        ((byte)puVar14[1] == 0x80)) &&
                       ((*(byte *)((int)puVar14 + 3) == 0x5f &&
                        (*(byte *)((int)puVar14 + 2) == 0x9b)))))) &&
                     ((*(byte *)((int)puVar14 + 1) == 0x34 && ((byte)*puVar14 == 0xfb))))
                  goto LAB_0c7559c2;
                  puVar14 = puVar14 + 4;
                }
                uStack_5c = uStack_5c + 1;
                *puVar14 = uVar9;
                puVar14[1] = uVar12;
                puVar14[2] = uVar8;
                puVar14[3] = uVar15;
LAB_0c7559c2:
                if (puVar17 <= puVar14) goto LAB_0c7559c6;
                puVar18 = puVar18 + 1;
                puVar14 = puVar14 + 4;
                if ((puVar11 <= puVar18) || (puVar17 <= puVar14)) goto LAB_0c7559c6;
              } while( true );
            }
            goto LAB_0c7558a6;
          }
        }
      }
      else {
        puVar18 = puVar16;
        if (uStack_50 - 6 < 2) {
LAB_0c755894:
          if ((0x10 < uVar9) && ((uVar9 - 1 & 0xf) == 0)) {
            puVar18 = (uint *)((int)puVar18 + 2);
            uStack_50 = 0;
            if ((puVar18 < puVar11) && (puVar14 < puVar17)) {
              uStack_50 = 0;
              puVar19 = puVar14;
              do {
                iVar7 = FUN_0c73f5c4(puVar14,0,0x10);
                if (iVar7 != 0) goto LAB_0c755ae4;
                while ((((((*(byte *)((int)puVar14 + 0xf) == *(byte *)((int)puVar18 + 0xf) &&
                           (*(byte *)((int)puVar14 + 0xe) == *(byte *)((int)puVar18 + 0xe))) &&
                          (*(byte *)((int)puVar14 + 0xd) == *(byte *)((int)puVar18 + 0xd))) &&
                         ((((byte)puVar14[3] == (byte)puVar18[3] &&
                           (*(byte *)((int)puVar14 + 0xb) == *(byte *)((int)puVar18 + 0xb))) &&
                          ((*(byte *)((int)puVar14 + 10) == *(byte *)((int)puVar18 + 10) &&
                           ((*(byte *)((int)puVar14 + 9) == *(byte *)((int)puVar18 + 9) &&
                            ((byte)puVar14[2] == (byte)puVar18[2])))))))) &&
                        ((*(byte *)((int)puVar14 + 7) == *(byte *)((int)puVar18 + 7) &&
                         (((*(byte *)((int)puVar14 + 6) == *(byte *)((int)puVar18 + 6) &&
                           (*(byte *)((int)puVar14 + 5) == *(byte *)((int)puVar18 + 5))) &&
                          ((byte)puVar14[1] == (byte)puVar18[1])))))) &&
                       (((*(byte *)((int)puVar14 + 3) == *(byte *)((int)puVar18 + 3) &&
                         (*(byte *)((int)puVar14 + 2) == *(byte *)((int)puVar18 + 2))) &&
                        ((*(byte *)((int)puVar14 + 1) == *(byte *)((int)puVar18 + 1) &&
                         ((byte)*puVar14 == (byte)*puVar18))))))) {
                  while( true ) {
                    if (puVar17 <= puVar14) goto LAB_0c755b18;
                    puVar18 = puVar18 + 4;
                    puVar14 = puVar14 + 4;
                    if (((puVar11 <= puVar18) || (puVar17 <= puVar14)) || (puVar17 <= puVar19))
                    goto LAB_0c755b18;
                    iVar7 = FUN_0c73f5c4(puVar14,0,0x10);
                    puVar19 = puVar14;
                    if (iVar7 == 0) break;
LAB_0c755ae4:
                    uVar9 = puVar18[1];
                    uVar12 = puVar18[2];
                    uVar8 = puVar18[3];
                    uStack_50 = uStack_50 + 1;
                    *puVar14 = *puVar18;
                    puVar14[1] = uVar9;
                    puVar14[2] = uVar12;
                    puVar14[3] = uVar8;
                  }
                }
                puVar14 = puVar14 + 4;
              } while (puVar14 < puVar17);
LAB_0c755b18:
              if (uStack_50 != 0) {
                uStack_50 = 1;
              }
              cVar10 = *(char *)(iVar6 + 0x104);
            }
            goto LAB_0c7558a6;
          }
        }
      }
    }
  }
  uStack_50 = 0;
LAB_0c7558a6:
  iVar7 = *(int *)(param_1 + 0xc);
joined_r0x0c7558ac:
  if ((iVar7 != 0) && (iVar7 != *(int *)(iVar6 + 0x100))) {
    *(int *)(iVar6 + 0x100) = iVar7;
    uStack_50 = uStack_50 + 1 & 0xffff;
  }
  uVar9 = (uint)*(byte *)(param_1 + 0xb);
  if (*(char *)(param_1 + 0xb) < '\0') {
    if (((int)(uVar9 << 0x1e) < 0) && (cVar10 == '\x01')) {
LAB_0c755bec:
      cVar10 = '\x02';
    }
    else if (((int)(uVar9 << 0x1f) < 0) && (cVar10 == '\0')) {
      cVar10 = '\x02';
    }
  }
  else if (uVar9 == 2) {
    cVar10 = '\0';
  }
  else {
    if (uVar9 == 3) goto LAB_0c755bec;
    if (uVar9 == 1) {
      cVar10 = '\x01';
    }
  }
  *(char *)(iVar6 + 0x104) = cVar10;
  uVar9 = *(uint *)(iVar6 + 0x108);
  bVar2 = *(byte *)(param_1 + 0x15);
  if (cVar5 == cVar10) {
    if ((uint)bVar2 != (int)*(char *)(iVar6 + 0x105)) goto LAB_0c75582c;
    if (uStack_50 == 0) goto LAB_0c755838;
  }
  else if ((uint)bVar2 != (int)*(char *)(iVar6 + 0x105)) {
LAB_0c75582c:
    *(byte *)(iVar6 + 0x105) = bVar2;
  }
  uVar9 = uVar9 & 0xfffffdff;
  *(uint *)(iVar6 + 0x108) = uVar9;
LAB_0c755838:
  puVar14 = (uint *)((uint)*(ushort *)(param_1 + 0x12) + (int)puVar16);
  while( true ) {
    uVar12 = (uint)(byte)*puVar16;
    if ((uVar12 == 0) || (puVar14 <= (uint *)((int)puVar16 + uVar12))) goto LAB_0c755868;
    uVar8 = (uint)*(byte *)((int)puVar16 + 1);
    if (uVar8 == 0) goto LAB_0c755868;
    if (uVar8 - 8 < 2) break;
    puVar16 = (uint *)((int)puVar16 + uVar12 + 1);
    if (puVar14 <= puVar16) {
LAB_0c755868:
      if ((int)(uVar9 << 0x16) < 0) {
        return 0;
      }
      if (pcRam2013c154 != (code *)0x0) {
        (*pcRam2013c154)(iVar6);
        uVar9 = *(uint *)(iVar6 + 0x108);
      }
      *(uint *)(iVar6 + 0x108) = uVar9 | 0x200;
      return 0;
    }
  }
  if (1 < uVar12) {
    if (*(byte *)((int)puVar16 + uVar12) == 0) {
      uVar12 = uVar12 - 2;
    }
    else {
      uVar12 = uVar12 - 1;
    }
    uVar12 = uVar12 & 0xff;
    uVar13 = (uint)*(byte *)(iVar6 + 0x10e);
    uVar15 = uVar13;
    if (uVar12 <= uVar13) {
      uVar15 = uVar12;
    }
    if (((uVar8 == 9) && (uVar13 != uVar12)) ||
       (iVar7 = FUN_0c130b48(iVar6 + 7,(ushort *)((int)puVar16 + 2),uVar15), iVar7 != 0)) {
      *(uint *)(iVar6 + 0x108) = uVar9 & 0xfffffdff;
      cVar5 = FUN_0c72c2f4((ushort *)((int)puVar16 + 2),uVar12,iVar6 + 7,0x40,1);
      *(char *)(iVar6 + 0x10e) = cVar5;
      if (cVar5 == '\0') {
        uVar9 = *(uint *)(iVar6 + 0x108);
      }
      else {
        uVar9 = *(uint *)(iVar6 + 0x108);
        *(char *)(iVar6 + 0x10e) = cVar5 + -1;
      }
    }
  }
  goto LAB_0c755868;
LAB_0c7559c6:
  if (uStack_5c != 0) {
    uStack_5c = 1;
  }
  uStack_50 = uStack_5c;
  cVar10 = *(char *)(iVar6 + 0x104);
  goto LAB_0c7558a6;
LAB_0c7557ca:
  iVar7 = *(int *)(param_1 + 0xc);
  if (uStack_50 != 0) {
    uStack_50 = 1;
  }
  cVar10 = *(char *)(iVar6 + 0x104);
  goto joined_r0x0c7558ac;
}


