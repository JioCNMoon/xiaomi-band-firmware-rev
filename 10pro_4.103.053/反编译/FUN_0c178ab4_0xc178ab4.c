// FUN_0c178ab4 @ 0xc178ab4  (thumb)

void FUN_0c178ab4(undefined4 param_1,byte *param_2)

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
  
  uVar3 = (*pcRam2cd86ae0)();
  iVar16 = (uVar3 + 1) * 4;
  puVar4 = (undefined4 *)FUN_0c17a2c4(iVar16);
  puVar5 = (uint *)FUN_0c17a2c4(iVar16);
  pcVar2 = pcRam2cd86af0;
  auStack_2c[0] = 0;
  if (uVar3 == 0) {
    *puVar4 = 0;
    *puVar5 = 0;
    auStack_2c[0] = uVar3;
    FUN_0c17a334();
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
            ((int)*(char *)(iVar16 + 0x2cd86b18) + uVar9 == uVar20)) ||
           (((int)*(char *)(iVar16 + 0x2cd86b19) + uVar9 == uVar20 ||
            (uVar9 + (int)*(char *)(iVar16 + 0x2cd86b1a) == uVar20)))) goto LAB_0c178bb2;
        uVar6 = uVar6 + 1 & 0xff;
        uVar9 = (uint)*(ushort *)(uVar6 * 10 + 0x2cd86b16);
        if (uVar9 == 0) break;
        uVar7 = (uint)*(byte *)(uVar6 * 10 + 0x2cd86b14);
      }
      uVar6 = 0xffffffff;
LAB_0c178bb2:
      uVar13 = 0;
      uVar9 = 0xfe81;
      uVar15 = puVar4[auStack_2c[0] + 1] & 0xffff;
      uVar7 = 0;
      while( true ) {
        iVar16 = uVar7 * 10;
        if (((uVar13 + 0x622 == uVar15) || (uVar15 == uVar9)) ||
           (((int)*(char *)(iVar16 + 0x2cd86b18) + uVar9 == uVar15 ||
            (((int)*(char *)(iVar16 + 0x2cd86b19) + uVar9 == uVar15 ||
             (uVar9 + (int)*(char *)(iVar16 + 0x2cd86b1a) == uVar15)))))) goto LAB_0c178c24;
        uVar7 = uVar7 + 1 & 0xff;
        uVar9 = (uint)*(ushort *)(uVar7 * 10 + 0x2cd86b16);
        if (uVar9 == 0) break;
        uVar13 = (uint)*(byte *)(uVar7 * 10 + 0x2cd86b14);
      }
      uVar7 = 0xffffffff;
LAB_0c178c24:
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
            if ((((uVar13 == uVar9) || ((int)*(char *)(iVar16 + 0x2cd86b18) + uVar9 == uVar13)) ||
                ((int)*(char *)(iVar16 + 0x2cd86b19) + uVar9 == uVar13)) ||
               (uVar9 + (int)*(char *)(iVar16 + 0x2cd86b1a) == uVar13)) {
              if (uVar6 == 0xffffffff) goto LAB_0c178e82;
              cVar10 = *(char *)(uVar6 * 10 + 0x2cd86b14);
              goto joined_r0x0c178d74;
            }
            uVar7 = uVar7 + 1 & 0xff;
            uVar9 = (uint)*(ushort *)(uVar7 * 10 + 0x2cd86b16);
            if (uVar9 == 0) {
              uVar7 = 0xffffffff;
              goto LAB_0c178c42;
            }
            uVar20 = (uint)*(byte *)(uVar7 * 10 + 0x2cd86b14);
          }
          if (uVar6 == 0xffffffff) goto LAB_0c178e82;
          cVar10 = *(char *)(uVar6 * 10 + 0x2cd86b14);
joined_r0x0c178d74:
          if (auStack_2c[0] != 0) goto LAB_0c178d76;
          if (uVar12 == 1) goto joined_r0x0c178e60;
LAB_0c178c6a:
          iVar16 = uVar6 * 4;
          cVar19 = *(char *)(uVar7 * 10 + 0x2cd86b1b);
          if ((cVar10 == '\"') && (uVar7 = (uint)*(byte *)(uVar7 * 10 + 0x2cd86b14), uVar7 < 6)) {
            cVar14 = '\0';
LAB_0c178eb0:
            uVar7 = *(uint *)(uVar7 * 4 + 0x2cd86afc);
            if (uVar7 != 0) {
              if (cVar14 != '\0') {
                uVar7 = uVar7 + 1;
              }
LAB_0c178ec4:
              *puVar17 = uVar7;
              auStack_2c[0] = auStack_2c[0] + 2;
              uStack_44 = 0xffffffff;
              goto LAB_0c178cac;
            }
LAB_0c178db2:
            iVar1 = (iVar16 + uVar6) * 2;
            uVar7 = (uint)*(ushort *)(iVar1 + 0x2cd86b16);
            if (cVar14 != '\0') {
              if (cVar19 == '\0') goto LAB_0c178ea2;
              uVar7 = (int)*(char *)(iVar1 + 0x2cd86b19) + uVar7;
              goto LAB_0c178ca0;
            }
          }
          else {
            uVar7 = (uint)*(ushort *)(uVar6 * 10 + 0x2cd86b16);
          }
          if (cVar19 == '\0') goto LAB_0c178e62;
          uVar7 = (int)*(char *)((iVar16 + uVar6) * 2 + 0x2cd86b18) + uVar7;
        }
        else {
LAB_0c178c42:
          if (uVar6 == 0xffffffff) {
LAB_0c178e82:
            *puVar17 = uVar18;
            auStack_2c[0] = auStack_2c[0] + 1;
            uStack_44 = 0xffffffff;
            goto LAB_0c178cac;
          }
          cVar10 = *(char *)(uVar6 * 10 + 0x2cd86b14);
          if (auStack_2c[0] == 0) {
            if (uVar12 != 1) goto LAB_0c178c64;
joined_r0x0c178e60:
            iVar16 = uVar6 << 2;
            if ((((cVar10 == '\"') && (iVar16 = uVar6 << 2, uVar7 != 0xffffffff)) &&
                (uVar7 = (uint)*(byte *)(uVar7 * 10 + 0x2cd86b14), uVar7 < 6)) &&
               (uVar7 = *(uint *)(uVar7 * 4 + 0x2cd86afc), uVar7 != 0)) goto LAB_0c178ec4;
          }
          else {
LAB_0c178d76:
            iVar16 = uVar6 << 2;
            if (uStack_44 != 0xffffffff) {
              cVar14 = *(char *)(uStack_44 * 10 + 0x2cd86b1c);
              if (auStack_2c[0] == uVar11) {
                if (((cVar10 != '\"') || (uVar7 == 0xffffffff)) ||
                   (uVar7 = (uint)*(byte *)(uVar7 * 10 + 0x2cd86b14), 5 < uVar7)) goto LAB_0c178e9c;
                cVar19 = '\0';
                goto LAB_0c178eb0;
              }
              if (uVar7 != 0xffffffff) {
                cVar19 = *(char *)(uVar7 * 10 + 0x2cd86b1b);
                if ((cVar10 == '\"') &&
                   (uVar7 = (uint)*(byte *)(uVar7 * 10 + 0x2cd86b14), uVar7 < 6)) goto LAB_0c178eb0;
                goto LAB_0c178db2;
              }
LAB_0c178e9c:
              if (cVar14 == '\0') goto LAB_0c178e62;
LAB_0c178ea2:
              uVar7 = (uint)*(ushort *)((iVar16 + uVar6) * 2 + 0x2cd86b16);
              goto LAB_0c178ca0;
            }
            if (auStack_2c[0] == uVar11) goto joined_r0x0c178e60;
LAB_0c178c64:
            iVar16 = uVar6 << 2;
            if (uVar7 != 0xffffffff) goto LAB_0c178c6a;
          }
LAB_0c178e62:
          iVar16 = (iVar16 + uVar6) * 2;
          uVar7 = (uint)*(ushort *)(iVar16 + 0x2cd86b16) + (int)*(char *)(iVar16 + 0x2cd86b1a);
        }
LAB_0c178ca0:
        *puVar17 = uVar7;
        auStack_2c[0] = auStack_2c[0] + 1;
        uStack_44 = uVar6;
      }
LAB_0c178cac:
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
    FUN_0c17a334(puVar5);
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
  FUN_0c17a334(puVar4);
  return;
}


