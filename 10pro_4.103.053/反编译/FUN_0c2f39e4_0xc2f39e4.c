// FUN_0c2f39e4 @ 0xc2f39e4  (thumb)

int FUN_0c2f39e4(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                char param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  ushort *puVar8;
  code *pcVar9;
  ushort *puVar10;
  uint uVar11;
  undefined2 uVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  byte *pbVar16;
  uint *puVar17;
  undefined1 uStack_38;
  int iStack_34;
  byte *apbStack_2c [2];
  
  if (100 < param_5) {
    return 8;
  }
  iVar7 = param_1[8];
  puVar4 = (ushort *)param_1[10];
  if (iVar7 != 0) {
    puVar10 = (ushort *)(param_1[9] + param_1[7]);
    puVar8 = puVar10;
    do {
      uVar13 = (*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8);
      if ((uVar13 <= param_2) && (param_2 <= ((puVar8[1] & 0xff) << 8 | (uint)(puVar8[1] >> 8)))) {
        uVar2 = *(uint *)(puVar8 + 2);
        uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
        if ((uint)((int)puVar4 - (int)puVar10) < uVar2) {
          return 8;
        }
        puVar8 = (ushort *)((int)puVar10 + uVar2 + 8);
        if (puVar4 < puVar8) break;
        uVar11 = *(uint *)((int)puVar10 + uVar2 + 4);
        uVar1 = *(ushort *)((int)puVar10 + uVar2 + 2);
        uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18;
        switch((*(ushort *)((int)puVar10 + uVar2) & 0xff) << 8 |
               (uint)(*(ushort *)((int)puVar10 + uVar2) >> 8)) {
        case 1:
          iVar7 = param_2 - uVar13;
          if (puVar4 < puVar8 + iVar7 * 2 + 4) goto FUN_0c2f3a32;
          uVar2 = *(uint *)(puVar8 + iVar7 * 2);
          uVar13 = *(uint *)(puVar8 + iVar7 * 2 + 2);
          uVar5 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
          uVar15 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18;
          if (uVar15 <= uVar5) goto FUN_0c2f3a32;
          break;
        case 2:
          if ((ushort *)((int)puVar10 + uVar2 + 0x14) <= puVar4) {
            uVar15 = *(uint *)((int)puVar10 + uVar2 + 8);
            puVar8 = (ushort *)param_1[3];
            uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18;
            if ((ushort *)((int)puVar10 + uVar2 + 0x11) <= puVar4) {
              uVar5 = uVar15 * (param_2 - uVar13);
              *puVar8 = (ushort)*(byte *)((int)puVar10 + uVar2 + 0xc);
              uVar15 = uVar15 + uVar5;
              puVar8[1] = (ushort)*(byte *)((int)puVar10 + uVar2 + 0xd);
              puVar8[2] = (short)*(char *)((int)puVar10 + uVar2 + 0xe);
              puVar8[3] = (short)*(char *)((int)puVar10 + uVar2 + 0xf);
              puVar8[4] = (ushort)*(byte *)((int)puVar10 + uVar2 + 0x10);
              puVar8[5] = (short)*(char *)((int)puVar10 + uVar2 + 0x11);
              puVar8[6] = (short)*(char *)((int)puVar10 + uVar2 + 0x12);
              puVar8[7] = (ushort)*(byte *)((int)puVar10 + uVar2 + 0x13);
              *(undefined1 *)(param_1 + 4) = 1;
              goto code_r0x0c2f3c62;
            }
          }
          goto FUN_0c2f3a32;
        case 3:
          iVar7 = param_2 - uVar13;
          if (puVar4 < puVar8 + iVar7 + 2) goto FUN_0c2f3a32;
          uVar5 = (puVar8[iVar7] & 0xff) << 8 | (uint)(puVar8[iVar7] >> 8);
          uVar15 = (puVar8[iVar7 + 1] & 0xff) << 8 | (uint)(puVar8[iVar7 + 1] >> 8);
          if (uVar15 <= uVar5) goto FUN_0c2f3a32;
          break;
        case 4:
          puVar8 = (ushort *)((int)puVar10 + uVar2 + 0xc);
          if ((((puVar8 <= puVar4) &&
               (uVar13 = *(uint *)((int)puVar10 + uVar2 + 8),
               (ushort *)((int)puVar10 + uVar2 + 0x10) <= puVar4)) &&
              (uVar2 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                       | uVar13 >> 0x18, uVar2 <= ((int)puVar4 - (int)puVar8 >> 2) - 1U)) &&
             (uVar13 != 0)) {
            uVar13 = 0;
            goto code_r0x0c2f3bda;
          }
          goto FUN_0c2f3a32;
        case 5:
        case 0x13:
          puVar8 = (ushort *)((int)puVar10 + uVar2 + 0x18);
          if (puVar8 <= puVar4) {
            uVar13 = *(uint *)((int)puVar10 + uVar2 + 8);
            puVar14 = (ushort *)param_1[3];
            if ((ushort *)((int)puVar10 + uVar2 + 0x11) <= puVar4) {
              *puVar14 = (ushort)*(byte *)((int)puVar10 + uVar2 + 0xc);
              puVar14[1] = (ushort)*(byte *)((int)puVar10 + uVar2 + 0xd);
              puVar14[2] = (short)*(char *)((int)puVar10 + uVar2 + 0xe);
              puVar14[3] = (short)*(char *)((int)puVar10 + uVar2 + 0xf);
              puVar14[4] = (ushort)*(byte *)((int)puVar10 + uVar2 + 0x10);
              if ((ushort *)((int)puVar10 + uVar2 + 0x14) <= puVar4) {
                puVar14[5] = (short)*(char *)((int)puVar10 + uVar2 + 0x11);
                puVar14[6] = (short)*(char *)((int)puVar10 + uVar2 + 0x12);
                puVar14[7] = (ushort)*(byte *)((int)puVar10 + uVar2 + 0x13);
                *(undefined1 *)(param_1 + 4) = 1;
                uVar2 = *(uint *)((int)puVar10 + uVar2 + 0x14);
                uVar15 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                         uVar2 >> 0x18;
                if ((uVar15 <= (uint)((int)puVar4 - (int)puVar8 >> 1)) && (uVar2 != 0)) {
                  uVar5 = 0;
                  goto code_r0x0c2f3b74;
                }
              }
            }
          }
        default:
          goto FUN_0c2f3a32;
        }
        iStack_34 = param_1[1];
        iVar7 = uVar15 - uVar5;
        goto code_r0x0c2f3ca8;
      }
      iVar7 = iVar7 + -1;
      puVar8 = puVar8 + 4;
    } while (iVar7 != 0);
  }
  goto FUN_0c2f3a32;
  while (uVar5 = uVar5 + 1, puVar8 = puVar8 + 1, uVar5 < uVar15) {
code_r0x0c2f3b74:
    if (param_2 == CONCAT11((char)*puVar8,*(undefined1 *)((int)puVar8 + 1))) {
      if (uVar5 < uVar15) {
        uVar15 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18;
        uVar5 = uVar15 * uVar5;
        uVar15 = uVar15 + uVar5;
        goto code_r0x0c2f3c62;
      }
      break;
    }
  }
  goto FUN_0c2f3a32;
code_r0x0c2f3c62:
  if (uVar15 < uVar5) goto FUN_0c2f3a32;
  iStack_34 = param_1[1];
  iVar7 = uVar15 - uVar5;
  if (iVar7 == 0) {
    return 6;
  }
code_r0x0c2f3ca8:
  if ((uint)param_1[6] < uVar15 + uVar11) {
    return 6;
  }
  iVar3 = FUN_0c2ddad0(iStack_34,param_1[5] + uVar5 + uVar11);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_0c2ddbd0(iStack_34,iVar7,apbStack_2c);
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar13 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  uVar2 = uVar13 - 1;
  pbVar6 = apbStack_2c[0] + iVar7;
  pbVar16 = apbStack_2c[0];
  if ((uVar2 & 0xffff) < 0x12) {
    uVar2 = 1 << (uVar2 & 0xff);
    if ((uVar2 & 0x20160) == 0) {
      if ((uVar2 & 0x10083) != 0) {
        pbVar16 = apbStack_2c[0] + 5;
        puVar4 = (ushort *)param_1[3];
        if (pbVar6 < pbVar16) goto code_r0x0c2f3dae;
        *puVar4 = (ushort)*apbStack_2c[0];
        puVar4[1] = (ushort)apbStack_2c[0][1];
        puVar4[2] = (short)(char)apbStack_2c[0][2];
        puVar4[3] = (short)(char)apbStack_2c[0][3];
        puVar4[4] = (ushort)apbStack_2c[0][4];
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        *(undefined1 *)(param_1 + 4) = 1;
      }
      goto code_r0x0c2f3d54;
    }
    puVar4 = (ushort *)param_1[3];
    if (apbStack_2c[0] + 5 <= pbVar6) {
      *puVar4 = (ushort)*apbStack_2c[0];
      puVar4[1] = (ushort)apbStack_2c[0][1];
      puVar4[2] = (short)(char)apbStack_2c[0][2];
      puVar4[3] = (short)(char)apbStack_2c[0][3];
      puVar4[4] = (ushort)apbStack_2c[0][4];
      pbVar16 = apbStack_2c[0] + 8;
      if (pbVar16 <= pbVar6) {
        puVar4[5] = (short)(char)apbStack_2c[0][5];
        puVar4[6] = (short)(char)apbStack_2c[0][6];
        puVar4[7] = (ushort)apbStack_2c[0][7];
        *(undefined1 *)(param_1 + 4) = 1;
        goto code_r0x0c2f3d54;
      }
    }
    goto code_r0x0c2f3dae;
  }
code_r0x0c2f3d54:
  iVar7 = 0;
  switch(uVar13) {
  case 1:
  case 6:
    pcVar9 = (code *)0xc2ee049;
    break;
  case 2:
  case 7:
    uVar13 = (uint)((ushort *)param_1[3])[1];
    uVar11 = (uint)*(ushort *)param_1[3];
    uVar2 = uVar11 * (uVar13 + 7 >> 3);
    uVar13 = uVar11 * uVar13 + 7 >> 3;
    if (uVar2 < uVar13 || uVar2 - uVar13 == 0) goto code_r0x0c2f3e82;
    pcVar9 = (code *)0xc2ee049;
    if (uVar2 - ((int)pbVar6 - (int)pbVar16) != 0) {
      pcVar9 = (code *)0xc2ee249;
    }
    break;
  default:
    iVar7 = 8;
    goto code_r0x0c2f3d98;
  case 5:
code_r0x0c2f3e82:
    pcVar9 = (code *)0xc2ee249;
    break;
  case 8:
    pbVar16 = pbVar16 + 1;
    if (pbVar6 < pbVar16) goto code_r0x0c2f3d98;
  case 9:
    pcVar9 = (code *)&UNK_0c2f3f45;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
    iVar7 = 7;
    goto code_r0x0c2f3d98;
  }
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    puVar17 = (uint *)param_1[2];
    if ((char)param_1[4] == '\0') {
code_r0x0c2f3dae:
      iVar7 = 6;
      goto code_r0x0c2f3d98;
    }
    uVar2 = (uint)((ushort *)param_1[3])[1];
    uVar13 = (uint)*(ushort *)param_1[3];
    *puVar17 = uVar13;
    puVar17[1] = uVar2;
    uStack_38 = *(undefined1 *)((int)param_1 + 0x12);
    switch(uStack_38) {
    case 1:
      uVar12 = 2;
      uVar2 = uVar2 + 7 >> 3;
      break;
    case 2:
      uVar12 = 4;
      uVar2 = uVar2 + 3 >> 2;
      uStack_38 = 3;
      break;
    default:
      iVar7 = 3;
      goto code_r0x0c2f3d98;
    case 4:
      uVar12 = 0x10;
      uVar2 = uVar2 + 1 >> 1;
      break;
    case 8:
      uVar12 = 0x100;
      uStack_38 = 2;
      break;
    case 0x20:
      uVar12 = 0x100;
      uVar2 = uVar2 << 2;
      uStack_38 = 7;
    }
    puVar17[2] = uVar2;
    *(undefined1 *)((int)puVar17 + 0x12) = uStack_38;
    *(undefined2 *)(puVar17 + 4) = uVar12;
    if (uVar13 * uVar2 == 0) goto code_r0x0c2f3e16;
    if ((param_6 != '\0') || (iVar7 = FUN_0c2db958(*(undefined4 *)(*param_1 + 0x54)), iVar7 != 0))
    goto code_r0x0c2f3d98;
    *(undefined1 *)((int)param_1 + 0x11) = 1;
  }
  else {
code_r0x0c2f3e16:
    if (param_6 != '\0') goto code_r0x0c2f3d98;
  }
  iVar7 = (*pcVar9)(param_1,pbVar16,pbVar6,param_3,param_4,param_5);
code_r0x0c2f3d98:
  FUN_0c2ddc8c(iStack_34,apbStack_2c);
  return iVar7;
  while( true ) {
    uVar13 = uVar13 + 1;
    puVar8 = puVar8 + 2;
    if (uVar2 <= uVar13) break;
code_r0x0c2f3bda:
    if (param_2 == ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8))) {
      uVar5 = (puVar8[1] & 0xff) << 8 | (uint)(puVar8[1] >> 8);
      uVar15 = (puVar8[3] & 0xff) << 8 | (uint)(puVar8[3] >> 8);
      if (uVar13 < uVar2) goto code_r0x0c2f3c62;
      break;
    }
  }
FUN_0c2f3a32:
  if (param_5 == 0) {
    iVar7 = 0x9d;
  }
  else {
    iVar7 = 0x15;
  }
  return iVar7;
}


