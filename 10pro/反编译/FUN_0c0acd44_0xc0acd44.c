// FUN_0c0acd44 @ 0xc0acd44  (thumb)

void FUN_0c0acd44(undefined4 param_1,byte *param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  char cVar19;
  uint uVar20;
  byte *pbStack_4c;
  uint uStack_44;
  uint uStack_38;
  uint auStack_2c [2];
  
  uVar3 = (*pcRam2cce5c68)();
  iVar16 = (uVar3 + 1) * 4;
  puVar4 = (undefined4 *)FUN_0c0adaa8(iVar16);
  puVar5 = (uint *)FUN_0c0adaa8(iVar16);
  pcVar2 = pcRam2cce5c78;
  auStack_2c[0] = 0;
  if (uVar3 == 0) {
    *puVar4 = 0;
    *puVar5 = 0;
    auStack_2c[0] = uVar3;
    FUN_0c0adae4();
    auStack_2c[0] = 0;
    pbStack_4c = param_2;
  }
  else {
    puVar8 = puVar4 + -1;
    uVar12 = 0;
    puVar17 = puVar8;
    do {
      uVar11 = uVar12;
      uVar6 = (*pcVar2)(param_1,auStack_2c);
      uVar12 = uVar11 + 1;
      puVar17 = puVar17 + 1;
      *puVar17 = uVar6;
    } while (uVar3 != uVar12);
    puVar4[uVar3] = 0;
    auStack_2c[0] = 0;
    uStack_44 = 0xffffffff;
    uStack_38 = 0;
    puVar17 = puVar5;
    do {
      uVar7 = 0;
      uVar9 = 0xfe81;
      uVar18 = puVar4[auStack_2c[0]];
      uVar6 = 0;
      uVar20 = uVar18 & 0xffff;
      while( true ) {
        iVar16 = uVar6 * 10;
        if ((((uVar7 + 0x622 == uVar20) || (uVar20 == uVar9)) ||
            ((int)*(char *)(iVar16 + 0x2cce5ca0) + uVar9 == uVar20)) ||
           (((int)*(char *)(iVar16 + 0x2cce5ca1) + uVar9 == uVar20 ||
            (uVar9 + (int)*(char *)(iVar16 + 0x2cce5ca2) == uVar20)))) goto LAB_0c0ace42;
        uVar6 = uVar6 + 1 & 0xff;
        uVar9 = (uint)*(ushort *)(uVar6 * 10 + 0x2cce5c9e);
        if (uVar9 == 0) break;
        uVar7 = (uint)*(byte *)(uVar6 * 10 + 0x2cce5c9c);
      }
      uVar6 = 0xffffffff;
LAB_0c0ace42:
      uVar13 = 0;
      uVar9 = 0xfe81;
      uVar15 = puVar4[auStack_2c[0] + 1] & 0xffff;
      uVar7 = 0;
      while( true ) {
        iVar16 = uVar7 * 10;
        if (((uVar13 + 0x622 == uVar15) || (uVar15 == uVar9)) ||
           (((int)*(char *)(iVar16 + 0x2cce5ca0) + uVar9 == uVar15 ||
            (((int)*(char *)(iVar16 + 0x2cce5ca1) + uVar9 == uVar15 ||
             (uVar9 + (int)*(char *)(iVar16 + 0x2cce5ca2) == uVar15)))))) goto LAB_0c0aceb4;
        uVar7 = uVar7 + 1 & 0xff;
        uVar9 = (uint)*(ushort *)(uVar7 * 10 + 0x2cce5c9e);
        if (uVar9 == 0) break;
        uVar13 = (uint)*(byte *)(uVar7 * 10 + 0x2cce5c9c);
      }
      uVar7 = 0xffffffff;
LAB_0c0aceb4:
      uStack_38 = uStack_38 + 1;
      if (uVar20 - 0x64b < 8) {
        *puVar17 = uVar18;
        auStack_2c[0] = auStack_2c[0] + 1;
      }
      else {
        if (uVar15 - 0x64b < 8) {
          uVar20 = 0;
          uVar9 = 0xfe81;
          uVar13 = puVar4[auStack_2c[0] + 2] & 0xffff;
          uVar7 = 0;
          while( true ) {
            iVar16 = uVar7 * 10;
            if (uVar20 + 0x622 == uVar13) break;
            if ((((uVar13 == uVar9) || ((int)*(char *)(iVar16 + 0x2cce5ca0) + uVar9 == uVar13)) ||
                ((int)*(char *)(iVar16 + 0x2cce5ca1) + uVar9 == uVar13)) ||
               (uVar9 + (int)*(char *)(iVar16 + 0x2cce5ca2) == uVar13)) {
              if (uVar6 == 0xffffffff) goto LAB_0c0ad112;
              cVar10 = *(char *)(uVar6 * 10 + 0x2cce5c9c);
              goto joined_r0x0c0ad004;
            }
            uVar7 = uVar7 + 1 & 0xff;
            uVar9 = (uint)*(ushort *)(uVar7 * 10 + 0x2cce5c9e);
            if (uVar9 == 0) {
              uVar7 = 0xffffffff;
              goto LAB_0c0aced2;
            }
            uVar20 = (uint)*(byte *)(uVar7 * 10 + 0x2cce5c9c);
          }
          if (uVar6 == 0xffffffff) goto LAB_0c0ad112;
          cVar10 = *(char *)(uVar6 * 10 + 0x2cce5c9c);
joined_r0x0c0ad004:
          if (auStack_2c[0] != 0) goto LAB_0c0ad006;
          if (uVar12 == 1) goto joined_r0x0c0ad0f0;
LAB_0c0acefa:
          iVar16 = uVar6 * 4;
          cVar19 = *(char *)(uVar7 * 10 + 0x2cce5ca3);
          if ((cVar10 == '\"') && (uVar7 = (uint)*(byte *)(uVar7 * 10 + 0x2cce5c9c), uVar7 < 6)) {
            cVar14 = '\0';
LAB_0c0ad140:
            uVar7 = *(uint *)(uVar7 * 4 + 0x2cce5c84);
            if (uVar7 != 0) {
              if (cVar14 != '\0') {
                uVar7 = uVar7 + 1;
              }
LAB_0c0ad154:
              *puVar17 = uVar7;
              auStack_2c[0] = auStack_2c[0] + 2;
              uStack_44 = 0xffffffff;
              goto LAB_0c0acf3c;
            }
LAB_0c0ad042:
            iVar1 = (iVar16 + uVar6) * 2;
            uVar7 = (uint)*(ushort *)(iVar1 + 0x2cce5c9e);
            if (cVar14 != '\0') {
              if (cVar19 == '\0') goto LAB_0c0ad132;
              uVar7 = (int)*(char *)(iVar1 + 0x2cce5ca1) + uVar7;
              goto LAB_0c0acf30;
            }
          }
          else {
            uVar7 = (uint)*(ushort *)(uVar6 * 10 + 0x2cce5c9e);
          }
          if (cVar19 == '\0') goto LAB_0c0ad0f2;
          uVar7 = (int)*(char *)((iVar16 + uVar6) * 2 + 0x2cce5ca0) + uVar7;
        }
        else {
LAB_0c0aced2:
          if (uVar6 == 0xffffffff) {
LAB_0c0ad112:
            *puVar17 = uVar18;
            auStack_2c[0] = auStack_2c[0] + 1;
            uStack_44 = 0xffffffff;
            goto LAB_0c0acf3c;
          }
          cVar10 = *(char *)(uVar6 * 10 + 0x2cce5c9c);
          if (auStack_2c[0] == 0) {
            if (uVar12 != 1) goto LAB_0c0acef4;
joined_r0x0c0ad0f0:
            iVar16 = uVar6 << 2;
            if ((((cVar10 == '\"') && (iVar16 = uVar6 << 2, uVar7 != 0xffffffff)) &&
                (uVar7 = (uint)*(byte *)(uVar7 * 10 + 0x2cce5c9c), uVar7 < 6)) &&
               (uVar7 = *(uint *)(uVar7 * 4 + 0x2cce5c84), uVar7 != 0)) goto LAB_0c0ad154;
          }
          else {
LAB_0c0ad006:
            iVar16 = uVar6 << 2;
            if (uStack_44 != 0xffffffff) {
              cVar14 = *(char *)(uStack_44 * 10 + 0x2cce5ca4);
              if (auStack_2c[0] == uVar11) {
                if (((cVar10 != '\"') || (uVar7 == 0xffffffff)) ||
                   (uVar7 = (uint)*(byte *)(uVar7 * 10 + 0x2cce5c9c), 5 < uVar7)) goto LAB_0c0ad12c;
                cVar19 = '\0';
                goto LAB_0c0ad140;
              }
              if (uVar7 != 0xffffffff) {
                cVar19 = *(char *)(uVar7 * 10 + 0x2cce5ca3);
                if ((cVar10 == '\"') &&
                   (uVar7 = (uint)*(byte *)(uVar7 * 10 + 0x2cce5c9c), uVar7 < 6)) goto LAB_0c0ad140;
                goto LAB_0c0ad042;
              }
LAB_0c0ad12c:
              if (cVar14 == '\0') goto LAB_0c0ad0f2;
LAB_0c0ad132:
              uVar7 = (uint)*(ushort *)((iVar16 + uVar6) * 2 + 0x2cce5c9e);
              goto LAB_0c0acf30;
            }
            if (auStack_2c[0] == uVar11) goto joined_r0x0c0ad0f0;
LAB_0c0acef4:
            iVar16 = uVar6 << 2;
            if (uVar7 != 0xffffffff) goto LAB_0c0acefa;
          }
LAB_0c0ad0f2:
          iVar16 = (iVar16 + uVar6) * 2;
          uVar7 = (uint)*(ushort *)(iVar16 + 0x2cce5c9e) + (int)*(char *)(iVar16 + 0x2cce5ca2);
        }
LAB_0c0acf30:
        *puVar17 = uVar7;
        auStack_2c[0] = auStack_2c[0] + 1;
        uStack_44 = uVar6;
      }
LAB_0c0acf3c:
      puVar17 = puVar17 + 1;
    } while (auStack_2c[0] < uVar12);
    puVar5[uStack_38] = 0;
    auStack_2c[0] = 0;
    do {
      puVar4[auStack_2c[0]] = 0;
      auStack_2c[0] = auStack_2c[0] + 1;
    } while (auStack_2c[0] < uVar12);
    auStack_2c[0] = 0;
    do {
      puVar4[auStack_2c[0]] = puVar5[auStack_2c[0]];
      auStack_2c[0] = auStack_2c[0] + 1;
    } while (auStack_2c[0] < uStack_38);
    FUN_0c0adae4(puVar5);
    auStack_2c[0] = 0;
    do {
      puVar8 = puVar8 + 1;
      uVar12 = *puVar8;
      if (uVar12 < 0x80) {
        pbStack_4c = param_2 + 1;
        *param_2 = (byte)uVar12;
      }
      else if (uVar12 < 0x800) {
        *param_2 = (byte)(uVar12 >> 6) | 0xc0;
        param_2[1] = (byte)*puVar8 & 0x3f | 0x80;
        pbStack_4c = param_2 + 2;
      }
      else if (uVar12 < 0x10000) {
        *param_2 = (byte)(uVar12 >> 0xc) | 0xe0;
        pbStack_4c = param_2 + 3;
        param_2[1] = (byte)((*puVar8 << 0x14) >> 0x1a) | 0x80;
        param_2[2] = (byte)*puVar8 & 0x3f | 0x80;
      }
      else {
        pbStack_4c = param_2;
        if (uVar12 < 0x110000) {
          *param_2 = (byte)(uVar12 >> 0x12) | 0xf0;
          pbStack_4c = param_2 + 4;
          param_2[1] = (byte)((*puVar8 << 0xe) >> 0x1a) | 0x80;
          param_2[2] = (byte)((*puVar8 << 0x14) >> 0x1a) | 0x80;
          param_2[3] = (byte)*puVar8 & 0x3f | 0x80;
        }
      }
      auStack_2c[0] = auStack_2c[0] + 1;
      param_2 = pbStack_4c;
    } while (uVar3 != auStack_2c[0]);
  }
  *pbStack_4c = 0;
  FUN_0c0adae4(puVar4);
  return;
}


