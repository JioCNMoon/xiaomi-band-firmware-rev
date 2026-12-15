// FUN_0ca02b58 @ 0xca02b58  (thumb)

int FUN_0ca02b58(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  uint uStack_48;
  int iStack_40;
  byte *pbStack_3c;
  byte *pbStack_30;
  uint uStack_2c;
  
  uVar7 = *(undefined4 *)(param_1 + 0x30);
  uVar6 = *(undefined4 *)(param_1 + 0x34);
  uVar17 = *(undefined8 *)(param_1 + 0x30);
  if (*(char *)(param_1 + 0x6b) == '\x02') {
    *(undefined4 *)(param_2 + 0xa0) = uVar7;
    *(undefined4 *)(param_2 + 0xa4) = uVar6;
    *(undefined4 *)(param_2 + 0xa8) = uVar7;
    *(undefined4 *)(param_2 + 0xac) = uVar6;
    uVar17 = FUN_0ca03e3c(param_1,uVar7);
  }
  else {
    param_2[0xa0] = 0;
    param_2[0xa1] = 0;
    param_2[0xa2] = 0;
    param_2[0xa3] = 0;
    param_2[0xa4] = 0;
    param_2[0xa5] = 0;
    param_2[0xa6] = 0;
    param_2[0xa7] = 0;
    param_2[0xa8] = 0;
    param_2[0xa9] = 0;
    param_2[0xaa] = 0;
    param_2[0xab] = 0;
    param_2[0xac] = 0;
    param_2[0xad] = 0;
    param_2[0xae] = 0;
    param_2[0xaf] = 0;
  }
  *(undefined8 *)(param_2 + 0xb0) = uVar17;
  param_2[0xb8] = 0;
  param_2[0xb9] = 0;
  param_2[0xba] = 0;
  param_2[0xbb] = 0;
  if (*param_3 == 0) {
    param_2[0x6c] = 1;
    return 0;
  }
  param_2[0x6c] = 0;
  pbStack_3c = param_3;
LAB_0ca02ba2:
  iVar9 = 0;
  iVar12 = 8;
  *param_2 = 0;
  param_2[0x65] = 0x20;
  param_2[0x66] = 0x20;
  param_2[0x67] = 0x20;
  param_2[0x68] = 0x20;
  param_2[0x61] = 0x20;
  param_2[0x62] = 0x20;
  param_2[99] = 0x20;
  param_2[100] = 0x20;
  param_2[0x68] = 0x20;
  param_2[0x69] = 0x20;
  param_2[0x6a] = 0x20;
  param_2[0x6b] = 0x20;
  pbVar15 = pbStack_3c;
  while( true ) {
    pbVar14 = pbVar15 + 1;
    uVar10 = (uint)*pbVar15;
    if (uVar10 != 0) {
      while (uVar10 != 0x2f) {
        iVar4 = FUN_0ca3e0e8(uVar10);
        if (iVar4 == 0) goto LAB_0ca02be0;
        if (uVar10 != 0x2e) {
          if (uVar10 < 0x40) goto LAB_0ca02d36;
          if (uVar10 < 0x5e) {
            if (0x5a < uVar10) goto LAB_0ca02be0;
            goto LAB_0ca02d3c;
          }
          if (uVar10 == 0x7c) goto LAB_0ca02be0;
          goto LAB_0ca02d3c;
        }
        if (iVar12 != 8) goto LAB_0ca02be0;
        uVar10 = (uint)*pbVar14;
        pbVar15 = pbVar14 + 1;
        if (uVar10 == 0) goto LAB_0ca02d7e;
        iVar12 = 0xb;
        iVar9 = 8;
        pbVar14 = pbVar14 + 1;
      }
    }
    pbVar15 = pbVar14;
    if (iVar9 != 0) goto LAB_0ca02d7e;
    iVar4 = FUN_0ca3e0e8(uVar10);
    iVar9 = 0;
    if (iVar4 == 0) break;
LAB_0ca02d36:
    if ((0x21 < uVar10) && ((int)((0x3f002701U >> (uVar10 - 0x22 & 0xff)) << 0x1f) < 0)) break;
LAB_0ca02d3c:
    iVar4 = FUN_0ca3e100(uVar10);
    if ((iVar4 != 0) || (iVar12 <= iVar9)) break;
    param_2[iVar9 + 0x61] = (byte)uVar10;
    iVar9 = iVar9 + 1;
    pbVar15 = pbVar14;
  }
LAB_0ca02be0:
  pbVar15 = pbStack_3c + 1;
  bVar1 = *pbStack_3c;
  uVar10 = (uint)bVar1;
  if (uVar10 != 0) {
    if (uVar10 != 0x2f) {
      iVar9 = 0;
      goto LAB_0ca02c14;
    }
LAB_0ca02f46:
    *param_2 = 0;
    return -0x16;
  }
  iVar9 = FUN_0ca3e118(0);
  if (iVar9 == 0) goto LAB_0ca02f46;
  *param_2 = bVar1;
  iVar9 = 1;
  bVar1 = *pbVar15;
  pbVar15 = pbStack_3c + 2;
  while ((uVar10 = (uint)bVar1, uVar10 != 0 && (uVar10 != 0x2f))) {
LAB_0ca02c14:
    iVar12 = FUN_0ca3e118(uVar10);
    if (iVar12 == 0) goto LAB_0ca02f46;
    if (uVar10 < 0x3d) {
      if ((0x21 < uVar10) && ((int)((0x5002101U >> (uVar10 - 0x22 & 0xff)) << 0x1f) < 0))
      goto LAB_0ca02f46;
    }
    else {
      if (uVar10 == 0x5c) goto LAB_0ca02f46;
      if (uVar10 < 0x5d) {
        if (uVar10 - 0x3e < 2) goto LAB_0ca02f46;
      }
      else if (uVar10 == 0x7c) goto LAB_0ca02f46;
    }
    if (iVar9 == 0x60) goto LAB_0ca02f46;
    param_2[iVar9] = (byte)uVar10;
    iVar9 = iVar9 + 1;
    bVar1 = *pbVar15;
    pbVar15 = pbVar15 + 1;
  }
  param_2[iVar9] = 0;
  if (*param_2 != 0) {
    iVar9 = func_0x0cbbb1f8(param_2 + 1);
    uVar5 = (uint)((int)((ulonglong)(iVar9 + 1U) * 0x4ec4ec4f >> 0x20) << 0x16) >> 0x18;
    if ((uVar5 * 0xf3 + iVar9 + 1U & 0xff) == 0) {
      if (0x13 < uVar5 - 1) {
        FUN_0ca3dfe4(0x2ccf834c,0x567,0);
        goto LAB_0ca02f7c;
      }
    }
    else {
      uVar5 = uVar5 + 1 & 0xff;
    }
    uVar6 = *(undefined4 *)(param_2 + 0xb0);
    uVar7 = *(undefined4 *)(param_2 + 0xb4);
    uVar5 = uVar5 | 0x40;
    pbStack_30 = param_2 + 0xa0;
    uStack_48 = 0;
    uVar16 = uVar5;
    uStack_5c = uVar7;
    uStack_58 = uVar6;
    uStack_54 = uVar10;
    uStack_2c = uVar5;
    do {
      iVar9 = FUN_0ca03f2c(param_1,uVar5,uVar6,uVar7);
      uVar10 = uStack_54;
      if (iVar9 < 0) goto LAB_0ca02f18;
      iVar9 = (*(uint *)(param_2 + 0xb8) & *(int *)(param_1 + 0x18) - 1U >> 5 & 0x7ff) * 0x20;
      uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x70) + iVar9);
      iVar12 = *(int *)(param_1 + 0x70) + iVar9;
      if (uVar5 == 0) goto LAB_0ca02d16;
      uVar8 = uStack_48;
      uVar13 = uStack_2c;
      if ((*(char *)(iVar12 + 0xb) != '\x0f') || (uVar5 != uVar16)) goto LAB_0ca02d04;
      uVar8 = (uint)*(byte *)(iVar12 + 0xd);
      if ((uStack_2c == uVar16) || (uStack_48 == uVar8)) {
        iVar4 = ((uVar16 & 0x1f) - 1) * 0xd;
        if (param_2[iVar4] == 0) {
          iStack_40 = 1;
        }
        else {
          iStack_40 = func_0x0cbbb1f8(param_2 + iVar4 + 1);
          iStack_40 = iStack_40 + 2;
        }
        pbVar14 = param_2 + iVar4 + -1;
        iVar11 = iVar12 + 1;
        do {
          pbVar14 = pbVar14 + 1;
          bVar1 = *pbVar14;
          if (bVar1 == 0) {
            cVar2 = FUN_0ca03d50(iVar11);
            if (cVar2 != '\0') goto LAB_0ca02d04;
            break;
          }
          bVar3 = FUN_0ca03d50(iVar11);
          if (bVar1 != bVar3) goto LAB_0ca02d04;
          iVar11 = iVar11 + 2;
        } while (iVar12 + 0xb != iVar11);
        if (5 < iStack_40) {
          pbVar14 = param_2 + iVar4 + 4;
          iVar11 = iVar12 + 0xe;
          do {
            pbVar14 = pbVar14 + 1;
            bVar1 = *pbVar14;
            if (bVar1 == 0) {
              cVar2 = FUN_0ca03d50(iVar11);
              if (cVar2 != '\0') goto LAB_0ca02d04;
              break;
            }
            bVar3 = FUN_0ca03d50(iVar11);
            if (bVar3 != bVar1) goto LAB_0ca02d04;
            iVar11 = iVar11 + 2;
          } while (iVar11 != iVar12 + 0x1a);
          if (iStack_40 < 0xc) goto LAB_0ca02e58;
          iVar11 = iVar12 + 0x1c;
          bVar1 = param_2[iVar4 + 0xb];
          if (bVar1 == 0) {
LAB_0ca02f0a:
            cVar2 = FUN_0ca03d50(iVar11);
            if (cVar2 == '\0') goto LAB_0ca02e58;
          }
          else {
            bVar3 = FUN_0ca03d50(iVar11);
            if (bVar3 == bVar1) {
              bVar1 = param_2[iVar4 + 0xc];
              iVar11 = iVar12 + 0x1e;
              if (bVar1 == 0) goto LAB_0ca02f0a;
              bVar3 = FUN_0ca03d50(iVar11);
              if (bVar1 == bVar3) goto LAB_0ca02e58;
            }
          }
LAB_0ca02d04:
          uVar17 = FUN_0ca044d8(param_1,pbStack_30);
          uStack_48 = uVar8;
          goto joined_r0x0ca02d12;
        }
LAB_0ca02e58:
        if (uStack_2c == uVar16) {
          uVar6 = *(undefined4 *)(param_1 + 0x4c);
          *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_1 + 0x48);
          *(undefined4 *)(param_2 + 0x8c) = uVar6;
          *(undefined4 *)(param_2 + 0x98) = uStack_58;
          *(short *)(param_2 + 0x72) = (short)iVar9;
          *(undefined4 *)(param_2 + 0x9c) = uStack_5c;
          *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_2 + 0xa8);
          *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_2 + 0xac);
          uVar16 = uVar16 & 0x1f;
        }
        uStack_48 = uVar8;
        if (uVar16 != 1) {
          uVar13 = uVar16 - 1 & 0xff;
          goto LAB_0ca02cc4;
        }
LAB_0ca02f7c:
        uVar17 = FUN_0ca044d8(param_1,param_2 + 0xa0);
        uVar10 = uStack_54;
        if ((int)uVar17 != 0) goto LAB_0ca02d16;
        iVar9 = FUN_0ca03f2c(param_1,(int)((ulonglong)uVar17 >> 0x20),
                             *(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xb4));
        if (iVar9 < 0) goto LAB_0ca02f18;
        uVar13 = (*(uint *)(param_2 + 0xb8) & *(int *)(param_1 + 0x18) - 1U >> 5) << 5;
        uVar5 = uVar13 & 0xffff;
        bVar1 = *(byte *)(*(int *)(param_1 + 0x70) + uVar5);
        iVar12 = *(int *)(param_1 + 0x70) + uVar5;
        iVar9 = ((uint)bVar1 << 7 | (uint)(bVar1 >> 1)) + (uint)*(byte *)(iVar12 + 1);
        iVar9 = (uint)*(byte *)(iVar12 + 2) +
                ((uint)(iVar9 * 0x1000000) >> 0x19 | iVar9 * 0x80 & 0xffU);
        iVar9 = (uint)*(byte *)(iVar12 + 3) +
                ((uint)(iVar9 * 0x1000000) >> 0x19 | iVar9 * 0x80 & 0xffU);
        iVar9 = (uint)*(byte *)(iVar12 + 4) +
                ((uint)(iVar9 * 0x1000000) >> 0x19 | iVar9 * 0x80 & 0xffU);
        iVar9 = (uint)*(byte *)(iVar12 + 5) +
                ((uint)(iVar9 * 0x1000000) >> 0x19 | iVar9 * 0x80 & 0xffU);
        iVar9 = (uint)*(byte *)(iVar12 + 6) +
                ((uint)(iVar9 * 0x1000000) >> 0x19 | iVar9 * 0x80 & 0xffU);
        iVar9 = (uint)*(byte *)(iVar12 + 7) +
                ((uint)(iVar9 * 0x1000000) >> 0x19 | iVar9 * 0x80 & 0xffU);
        iVar9 = (uint)*(byte *)(iVar12 + 8) +
                ((uint)(iVar9 * 0x1000000) >> 0x19 | iVar9 * 0x80 & 0xffU);
        iVar9 = (uint)*(byte *)(iVar12 + 9) +
                ((uint)(iVar9 * 0x1000000) >> 0x19 | iVar9 * 0x80 & 0xffU);
        uVar5 = (uint)*(byte *)(iVar12 + 10);
        uVar16 = uStack_2c;
        if ((uVar5 + ((uint)(iVar9 * 0x1000000) >> 0x19 | iVar9 * 0x80 & 0xffU) & 0xff) == uStack_48
           ) goto LAB_0ca0306c;
      }
      else {
LAB_0ca02cc4:
        uVar17 = FUN_0ca044d8(param_1,pbStack_30);
joined_r0x0ca02d12:
        uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar16 = uVar13;
        if ((int)uVar17 != 0) goto LAB_0ca02d16;
      }
      uVar6 = *(undefined4 *)(param_2 + 0xb0);
      uVar7 = *(undefined4 *)(param_2 + 0xb4);
    } while( true );
  }
LAB_0ca02d7e:
  pbStack_3c = pbVar15;
  iVar9 = FUN_0ca02298(param_1,param_2);
  if (iVar9 < 0) {
LAB_0ca02f18:
    if (iVar9 != -2) {
      return iVar9;
    }
LAB_0ca02d16:
    if (uVar10 != 0) {
      return -0x14;
    }
    return -2;
  }
  goto LAB_0ca02d8c;
LAB_0ca0306c:
  uVar6 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_2 + 0x7c) = uVar6;
  *(short *)(param_2 + 0x70) = (short)uVar13;
  *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_2 + 0xac);
  pbStack_3c = pbVar15;
LAB_0ca02d8c:
  if (uVar10 == 0) {
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x70) + (uint)*(ushort *)(param_2 + 0x70);
  if (-1 < (int)((uint)*(byte *)(iVar9 + 0xb) << 0x1b)) {
    return -0x14;
  }
  if (*pbStack_3c == 0) {
    return 0;
  }
  uVar6 = CONCAT22(*(undefined2 *)(iVar9 + 0x14),*(undefined2 *)(iVar9 + 0x1a));
  param_2[0xa4] = 0;
  param_2[0xa5] = 0;
  param_2[0xa6] = 0;
  param_2[0xa7] = 0;
  *(undefined4 *)(param_2 + 0xa8) = uVar6;
  *(undefined4 *)(param_2 + 0xa0) = uVar6;
  param_2[0xac] = 0;
  param_2[0xad] = 0;
  param_2[0xae] = 0;
  param_2[0xaf] = 0;
  uVar17 = FUN_0ca03e3c(param_1);
  *(undefined8 *)(param_2 + 0xb0) = uVar17;
  param_2[0xb8] = 2;
  param_2[0xb9] = 0;
  param_2[0xba] = 0;
  param_2[0xbb] = 0;
  goto LAB_0ca02ba2;
}


