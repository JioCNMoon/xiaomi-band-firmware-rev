// FUN_0c0c9a28 @ 0xc0c9a28  (thumb)

int FUN_0c0c9a28(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                char param_6)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint *puVar9;
  ushort *puVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined2 uVar18;
  uint *puStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  puVar7 = (ushort *)(param_1[9] + param_1[7]);
  puVar9 = (uint *)param_1[10];
  iVar13 = param_1[8];
  puVar10 = puVar7;
  if (param_5 < 0x65) {
    for (; iVar13 != 0; iVar13 = iVar13 + -1) {
      uVar11 = (*puVar10 & 0xff) << 8 | (uint)(*puVar10 >> 8);
      if ((uVar11 <= param_2) && (param_2 <= ((puVar10[1] & 0xff) << 8 | (uint)(puVar10[1] >> 8))))
      {
        uVar14 = *(uint *)(puVar10 + 2);
        uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
        if ((uint)((int)puVar9 - (int)puVar7) < uVar14) goto LAB_0c0c9a4e;
        puVar5 = (uint *)((int)puVar7 + uVar14 + 8);
        if (puVar9 < puVar5) break;
        uVar1 = *(ushort *)((int)puVar7 + uVar14 + 2);
        uVar3 = (ushort)((*(ushort *)((int)puVar7 + uVar14) & 0xff) << 8) |
                *(ushort *)((int)puVar7 + uVar14) >> 8;
        uVar16 = *(uint *)((int)puVar7 + uVar14 + 4);
        if (5 < (short)uVar3) {
          if (uVar3 == 0x13) {
code_r0x0c0c9ad6:
            if ((uint *)((int)puVar7 + uVar14 + 0x18) <= puVar9) {
              puStack_34 = (uint *)((int)puVar7 + uVar14 + 0xc);
              uVar14 = *(uint *)((int)puVar7 + uVar14 + 8);
              iVar13 = FUN_0c0c7adc(param_1,&puStack_34,puVar9,1);
              if (iVar13 == 0) {
                uVar11 = *puStack_34;
                uVar8 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                        | uVar11 >> 0x18;
                uVar11 = 0;
                puVar5 = puStack_34 + 1;
                if (uVar8 <= (uint)((int)puVar9 - (int)(puStack_34 + 1) >> 1)) goto LAB_0c0c9b08;
              }
            }
          }
          break;
        }
        if ((short)uVar3 < 1) break;
        switch(uVar3) {
        case 2:
          if ((uint *)((int)puVar7 + uVar14 + 0x14) <= puVar9) {
            puStack_34 = (uint *)((int)puVar7 + uVar14 + 0xc);
            uVar14 = *(uint *)((int)puVar7 + uVar14 + 8);
            iVar13 = FUN_0c0c7adc(param_1,&puStack_34,puVar9,1);
            if (iVar13 == 0) {
              uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18;
              uVar11 = uVar14 * (param_2 - uVar11);
              goto LAB_0c0c9c10;
            }
          }
          goto LAB_0c0c9abe;
        case 3:
          iVar13 = param_2 - uVar11;
          puStack_34 = (uint *)((int)puVar5 + iVar13 * 2 + 4);
          if (puVar9 < puStack_34) goto LAB_0c0c9abe;
          uVar2 = *(ushort *)((int)puVar5 + iVar13 * 2);
          uVar3 = *(ushort *)((int)puVar5 + iVar13 * 2 + 2);
          uVar11 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
          uVar14 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
          break;
        case 4:
          puVar5 = (uint *)((int)puVar7 + uVar14 + 0xc);
          if (((puVar5 <= puVar9) &&
              (uVar11 = *(uint *)((int)puVar7 + uVar14 + 8),
              (uint *)((int)puVar7 + uVar14 + 0x10) <= puVar9)) &&
             (uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8
                       | uVar11 >> 0x18, uVar11 <= ((int)puVar9 - (int)puVar5 >> 2) - 1U)) {
            uVar14 = 0;
            goto code_r0x0c0c9c5c;
          }
          goto LAB_0c0c9abe;
        case 5:
          goto code_r0x0c0c9ad6;
        default:
          iVar13 = param_2 - uVar11;
          puStack_34 = puVar5 + iVar13 + 2;
          if (puVar9 < puStack_34) goto LAB_0c0c9abe;
          uVar11 = puVar5[iVar13];
          uVar14 = puVar5[iVar13 + 1];
          uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18;
          uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                   uVar14 >> 0x18;
        }
        if (uVar11 != uVar14) goto LAB_0c0c9b3e;
        break;
      }
      puVar10 = puVar10 + 4;
    }
LAB_0c0c9abe:
    if (param_5 == 0) {
      iVar13 = 0x9d;
    }
    else {
      iVar13 = 0x15;
    }
  }
  else {
LAB_0c0c9a4e:
    iVar13 = 8;
  }
  return iVar13;
LAB_0c0c9b08:
  if (uVar11 != uVar8) {
    puStack_34 = (uint *)((int)puVar5 + 2);
    if (param_2 != (((ushort)*puVar5 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar5 >> 8)))
    goto code_r0x0c0c9b1a;
    uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
             uVar14 >> 0x18;
    uVar11 = uVar14 * uVar11;
LAB_0c0c9c10:
    uVar14 = uVar14 + uVar11;
    goto LAB_0c0c9b3e;
  }
  goto LAB_0c0c9abe;
code_r0x0c0c9b1a:
  uVar11 = uVar11 + 1;
  puVar5 = puStack_34;
  goto LAB_0c0c9b08;
code_r0x0c0c9c5c:
  if (uVar14 != uVar11) {
    if (param_2 != (((ushort)*puVar5 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar5 >> 8)))
    goto code_r0x0c0c9c7e;
    uVar11 = (*(ushort *)((int)puVar5 + 2) & 0xff) << 8 | (uint)(*(ushort *)((int)puVar5 + 2) >> 8);
    puStack_34 = (uint *)((int)puVar5 + 6);
    uVar14 = (*(ushort *)((int)puVar5 + 6) & 0xff) << 8 | (uint)(*(ushort *)((int)puVar5 + 6) >> 8);
LAB_0c0c9b3e:
    if (uVar14 < uVar11) goto LAB_0c0c9abe;
    iVar13 = uVar14 - uVar11;
    if ((iVar13 == 0) ||
       (uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                 uVar16 >> 0x18, (uint)param_1[6] < uVar14 + uVar16)) {
      return 6;
    }
    iVar15 = param_1[1];
    iVar6 = FUN_0c0b61a8(iVar15,uVar16 + uVar11 + param_1[5]);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = FUN_0c0b6d86(iVar15,iVar13,auStack_2c);
    if (iVar6 != 0) {
      return iVar6;
    }
    uVar14 = ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) - 1;
    uStack_30 = auStack_2c[0];
    uVar11 = auStack_2c[0] + iVar13;
    if ((uVar14 & 0xffff) < 0x12) {
      uVar17 = 1;
      uVar16 = 1 << (uVar14 & 0xff);
      if ((((uVar16 & 0x20160) != 0) || (uVar17 = 0, (uVar16 & 0x10083) != 0)) &&
         (iVar13 = FUN_0c0c7adc(param_1,&uStack_30,uVar11,uVar17), iVar13 != 0)) goto LAB_0c0c9c96;
    }
    uVar16 = uStack_30;
    switch(uVar14) {
    case 0:
    case 5:
      pcVar12 = (code *)&UNK_0c147b41;
      break;
    case 1:
    case 6:
      uVar16 = (uint)((ushort *)param_1[3])[1];
      uVar14 = (uint)*(ushort *)param_1[3];
      uVar8 = uVar14 * (uVar16 + 7 >> 3);
      uVar14 = uVar14 * uVar16 + 7 >> 3;
      if (uVar8 < uVar14 || uVar8 - uVar14 == 0) goto code_r0x0c0c9d16;
      pcVar12 = (code *)&UNK_0c147c75;
      if (uVar8 - (uVar11 - uStack_30) == 0) {
        pcVar12 = (code *)&UNK_0c147b41;
      }
      break;
    default:
      iVar13 = 8;
      goto LAB_0c0c9c96;
    case 4:
code_r0x0c0c9d16:
      pcVar12 = (code *)&UNK_0c147c75;
      break;
    case 7:
      uVar16 = uStack_30 + 1;
      if (uStack_30 + 1 <= uVar11) goto code_r0x0c0c9d0e;
      goto code_r0x0c0c9d06;
    case 8:
code_r0x0c0c9d0e:
      uStack_30 = uVar16;
      pcVar12 = (code *)&UNK_0c149dbd;
      break;
    case 0x10:
    case 0x11:
    case 0x12:
      iVar13 = 7;
      goto LAB_0c0c9c96;
    }
    if (*(char *)((int)param_1 + 0x11) == '\0') {
      if ((char)param_1[4] == '\0') {
        iVar13 = 6;
        goto LAB_0c0c9c96;
      }
      puVar9 = (uint *)param_1[2];
      uVar14 = (uint)((ushort *)param_1[3])[1];
      uVar11 = (uint)*(ushort *)param_1[3];
      *puVar9 = uVar11;
      puVar9[1] = uVar14;
      bVar4 = *(byte *)((int)param_1 + 0x12);
      if (8 < bVar4) {
        if (bVar4 == 0x20) {
          bVar4 = 7;
          uVar14 = uVar14 << 2;
code_r0x0c0c9d84:
          uVar18 = 0x100;
          goto code_r0x0c0c9d2c;
        }
code_r0x0c0c9d1e:
        iVar13 = 3;
        goto LAB_0c0c9c96;
      }
      switch(bVar4) {
      case 1:
        uVar18 = 2;
        uVar14 = uVar14 + 7 >> 3;
        break;
      case 2:
        bVar4 = 3;
        uVar18 = 4;
        uVar14 = uVar14 + 3 >> 2;
        break;
      default:
        goto code_r0x0c0c9d1e;
      case 4:
        uVar18 = 0x10;
        uVar14 = uVar14 + 1 >> 1;
        break;
      case 8:
        bVar4 = 2;
        goto code_r0x0c0c9d84;
      }
code_r0x0c0c9d2c:
      *(byte *)((int)puVar9 + 0x12) = bVar4;
      puVar9[2] = uVar14;
      *(undefined2 *)(puVar9 + 4) = uVar18;
      if (uVar14 * uVar11 == 0) goto code_r0x0c0c9d90;
      if (param_6 != '\0') goto code_r0x0c0c9d06;
      iVar13 = FUN_0c0b6b18(*(undefined4 *)(*param_1 + 0x54));
      if (iVar13 != 0) goto LAB_0c0c9c96;
      *(undefined1 *)((int)param_1 + 0x11) = 1;
    }
    else {
code_r0x0c0c9d90:
      if (param_6 != '\0') {
code_r0x0c0c9d06:
        iVar13 = 0;
        goto LAB_0c0c9c96;
      }
    }
    iVar13 = (*pcVar12)(param_1,uStack_30);
LAB_0c0c9c96:
    FUN_0c0b6cde(iVar15,auStack_2c);
    return iVar13;
  }
  goto LAB_0c0c9abe;
code_r0x0c0c9c7e:
  puVar5 = puVar5 + 1;
  uVar14 = uVar14 + 1;
  goto code_r0x0c0c9c5c;
}


