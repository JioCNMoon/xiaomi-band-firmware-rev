//  @ 0xc464f6c  (thumb)

void FUN_0c464f6c(void)

{
  ushort *puVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int unaff_r4;
  uint uVar11;
  undefined4 unaff_r6;
  int unaff_r7;
  byte bVar12;
  uint unaff_r8;
  uint uVar13;
  int unaff_r9;
  uint unaff_r10;
  int iVar14;
  uint unaff_r11;
  char in_ZR;
  
code_r0x0c464f6c:
  uVar11 = *(uint *)(unaff_r4 + 0xd88);
  if (in_ZR != '\0') {
    if (uVar11 == 0) goto LAB_0c46520a;
LAB_0c464f84:
    if (*(uint *)(unaff_r4 + 0xd8c) <= unaff_r10) goto LAB_0c46513e;
LAB_0c46520a:
    if ((*(int *)(unaff_r4 + 0x34) != 0) && (0x13 < *(uint *)(unaff_r4 + 0xd90))) {
      func_0x0c3072f4();
      uVar11 = *(uint *)(unaff_r4 + 0xe24);
      if (uVar11 != 0) {
        *(uint *)(unaff_r4 + 0xd88) = uVar11;
        *(int *)(unaff_r4 + 0xe60) = *(int *)(unaff_r4 + 0xe60) + 1;
        func_0x0c307ac8();
        goto LAB_0c46513e;
      }
      *(undefined4 *)(unaff_r4 + 0xd90) = 0;
    }
    uVar11 = 0;
    *(int *)(unaff_r4 + 0xd90) = *(int *)(unaff_r4 + 0xd90) + 1;
LAB_0c465162:
    *(uint *)(unaff_r4 + 0xd94) = uVar11;
    *(undefined4 *)(unaff_r4 + 0xd98) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0xd78) = unaff_r6;
LAB_0c464fe6:
    iVar14 = *(int *)(unaff_r4 + 0xd94);
    if (iVar14 != 0) {
      *(int *)(unaff_r4 + 0xe58) = *(int *)(unaff_r4 + 0xe58) + 1;
      if (unaff_r9 == 0) {
        *(int *)(unaff_r4 + 0xe5c) = *(int *)(unaff_r4 + 0xe5c) + 1;
      }
      puVar1 = (ushort *)func_0x0c307ac8();
      bVar6 = (byte)puVar1[1];
      bVar12 = bVar6 & 0xf0;
      if (bVar12 == 0x50) {
        bVar6 = bVar6 & 0xf | 0x80;
      }
      if (bVar12 == 0x50) {
        *(byte *)(puVar1 + 1) = bVar6;
      }
      *(byte *)((int)puVar1 + 3) = *(byte *)((int)puVar1 + 3) & 0x7f;
      *(undefined4 *)(unaff_r4 + 0xd80) = 1;
      puVar2 = (uint *)func_0x0c307ac8();
      if ((int)((uint)*(byte *)((int)puVar2 + 3) << 0x19) < 0) {
        uVar11 = *(uint *)(unaff_r4 + 0xe34);
        while (uVar11 < *(uint *)(unaff_r4 + 0xc)) {
          *(uint *)(unaff_r7 + 0xc) = uVar11;
          iVar3 = func_0x0c30254a();
          iVar8 = *(int *)(unaff_r7 + 0xc);
          if (iVar3 != 0) {
            func_0x0c3024d8();
            *puVar2 = *puVar2 & 0xfff003ff | (((*puVar2 << 0xc) >> 0x16) + 0x3ff & 0x3ff) << 10;
            iVar8 = *(int *)(unaff_r7 + 0xc);
            *(int *)(unaff_r4 + 0xd70) = *(int *)(unaff_r4 + 0xd70) + 1;
          }
          uVar11 = iVar8 + 1;
        }
      }
      if (bVar12 != 0x70) {
        iVar3 = func_0x0c30243c();
        for (iVar8 = 0; iVar8 < *(int *)(unaff_r4 + 0x148); iVar8 = iVar8 + 1) {
          if (*(char *)(iVar3 + iVar8) != '\0') {
            iVar8 = func_0x0c307b3a();
            func_0x0c308524();
            iVar10 = *(int *)(unaff_r4 + 0xc);
            iVar3 = iVar10;
            if (unaff_r9 == 0) {
              iVar3 = 5;
            }
            *(int *)(unaff_r7 + 0xc) = iVar3;
            iVar3 = iVar10 * iVar14 + *(int *)(unaff_r4 + 0xd98);
            goto LAB_0c465436;
          }
        }
      }
      func_0x0c308368();
      goto LAB_0c46506a;
    }
    goto LAB_0c46508e;
  }
  if ((uVar11 != 0) && (*(uint *)(unaff_r4 + 0xd8c) < 3)) goto LAB_0c464f84;
  uVar11 = *(int *)(unaff_r4 + 0xd84) + 1;
  *(uint *)(unaff_r4 + 0xd84) = uVar11;
  if ((uVar11 < *(uint *)(unaff_r4 + 0xf4)) || (*(uint *)(unaff_r4 + 0xf8) < uVar11)) {
    *(uint *)(unaff_r4 + 0xd84) = *(uint *)(unaff_r4 + 0xf4);
  }
  puVar1 = (ushort *)func_0x0c307ac8();
  if ((puVar1[1] & 0xf0) == 0x50) {
    uVar11 = ((*(int *)puVar1 << 0xc) >> 0x16) - ((int)((uint)*puVar1 << 0x16) >> 0x16);
    if ((uVar11 < *(uint *)(unaff_r4 + 0xc)) &&
       ((*(int *)(unaff_r4 + 0xd88) == 0 || (uVar11 < *(uint *)(unaff_r4 + 0xd8c))))) {
      if ((*(int *)(unaff_r4 + 0x34) != 0) && (*(char *)((int)puVar1 + 3) < '\0')) {
        *(uint *)(unaff_r7 + 0xc) = uVar11;
        func_0x0c3072f4();
        uVar11 = *(uint *)(unaff_r7 + 0xc);
        if (*(uint *)(unaff_r4 + 0xe20) < *(uint *)(puVar1 + 2)) goto LAB_0c4651e0;
      }
      *(uint *)(unaff_r4 + 0xd8c) = uVar11;
      *(undefined4 *)(unaff_r4 + 0xd88) = *(undefined4 *)(unaff_r4 + 0xd84);
    }
  }
LAB_0c4651e0:
  unaff_r11 = unaff_r11 + 1;
  goto LAB_0c464f6a;
LAB_0c465436:
  do {
    if (((*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0xd98)) || ((puVar1[1] & 0xf0) != 0x80))
       || (*(int *)(unaff_r7 + 0xc) < 1)) break;
    iVar10 = func_0x0c30254a();
    if (iVar10 == 0) {
LAB_0c4654b2:
      bVar7 = true;
    }
    else {
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + -1;
      func_0x0c4349c0(unaff_r7 + 0x10,0,0x48);
      func_0x0c307c18();
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
      pbVar4 = (byte *)func_0x0c3075b8();
      iVar10 = *(int *)(unaff_r7 + 0x18);
      if (pbVar4 == (byte *)0x0) {
        func_0x0c06b0e8(6,0x2c77ffcf,iVar3,*(undefined4 *)(unaff_r7 + 4));
LAB_0c4654a6:
        func_0x0c30b790();
        goto LAB_0c4654b2;
      }
      if (((*pbVar4 & 3) == 3) && (iVar10 != 0)) {
        *(int *)(unaff_r4 + 0xd70) = *(int *)(unaff_r4 + 0xd70) + -1;
        *puVar1 = *puVar1 & 0xfc00 | *puVar1 + 0x3ff & 0x3ff;
        iVar10 = *(int *)(pbVar4 + 0x2c);
        *(int *)(pbVar4 + 0x2c) = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          *(undefined4 *)(*(int *)(unaff_r4 + 0xd74) + *(int *)(unaff_r4 + 0xd78) * 4) =
               *(undefined4 *)(unaff_r7 + 0x14);
          *(int *)(unaff_r4 + 0xd78) = *(int *)(unaff_r4 + 0xd78) + 1;
        }
        goto LAB_0c4654a6;
      }
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
      *(int *)(unaff_r4 + 0xe54) = *(int *)(unaff_r4 + 0xe54) + 1;
      if (iVar10 == 0) {
        *(undefined4 *)(iVar8 + 0x1fc) = 0;
        *(undefined4 *)(iVar8 + 0x1f8) = 0;
        *(undefined4 *)(iVar8 + 0x1e8) = 0;
        iVar10 = *(int *)(pbVar4 + 0x78);
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        if (iVar10 == 1) {
          uVar9 = *(undefined4 *)(pbVar4 + 0x8c);
          *(undefined4 *)(iVar8 + 0x124) = *(undefined4 *)(pbVar4 + 0x88);
          *(undefined4 *)(iVar8 + 0x1f0) = uVar9;
          func_0x0c472ca0(*(undefined4 *)(unaff_r4 + 0xf0),iVar8 + 0x124);
          func_0x0c472ca0(*(undefined4 *)(unaff_r4 + 0xf0),iVar8 + 0x1f0);
          uVar9 = *(undefined4 *)(pbVar4 + 0x8c);
          *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(pbVar4 + 0x88);
          *(undefined4 *)(unaff_r7 + 0x4c) = uVar9;
        }
        func_0x0c308530(pbVar4,iVar8,unaff_r7 + 0x10,1);
      }
      iVar10 = func_0x0c30b880();
      if (-1 < iVar10) {
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          uVar9 = *(undefined4 *)(unaff_r7 + 0x2c);
          *(int *)(pbVar4 + 0x28) = iVar10;
          pbVar4[2] = (byte)uVar9;
        }
        else {
          func_0x0c30bb0c(pbVar4,*(int *)(unaff_r7 + 0x18),iVar10,0);
        }
        goto LAB_0c4654a6;
      }
      bVar7 = false;
    }
    iVar3 = iVar3 + 1;
    *(int *)(unaff_r4 + 0xd98) = *(int *)(unaff_r4 + 0xd98) + 1;
  } while (bVar7);
  func_0x0c307b8a();
LAB_0c46506a:
  func_0x0c308524();
  bVar6 = (byte)puVar1[1] & 0xf0;
  if ((bVar6 == 0x80) ||
     ((bVar6 != 0x30 &&
      (func_0x0c06b0e8(6,0x2c77fffe,iVar14,(byte)puVar1[1] >> 4), (puVar1[1] & 0xf0) == 0x80)))) {
    *(byte *)(puVar1 + 1) = (byte)puVar1[1] & 0xf | 0x50;
  }
  else {
    for (uVar11 = 0; uVar11 < *(uint *)(unaff_r4 + 0xd78); uVar11 = uVar11 + 1) {
      iVar14 = func_0x0c3075b8();
      if (iVar14 != 0) {
        func_0x0c307468();
        *(undefined4 *)(iVar14 + 0x9c) = unaff_r6;
        func_0x0c30bbf4(iVar14);
        *(int *)(*(int *)(iVar14 + 8) + 0xdd0) = *(int *)(*(int *)(iVar14 + 8) + 0xdd0) + -1;
      }
    }
    *(undefined4 *)(unaff_r4 + 0xd94) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0xd98) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0xd78) = unaff_r6;
  }
  *(undefined4 *)(unaff_r4 + 0xd80) = unaff_r6;
LAB_0c46508e:
  if (*(int *)(unaff_r4 + 0x1c) <= *(int *)(unaff_r4 + 0x14c)) {
    return;
  }
  if (*(int *)(unaff_r4 + 0xd94) == 0) {
    return;
  }
  if (*(int *)(unaff_r7 + 8) == 1) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 8) = 1;
  iVar14 = func_0x0c30737e();
  unaff_r10 = *(uint *)(unaff_r4 + 0xc);
  if (*(int *)(unaff_r4 + 0x14c) < *(int *)(unaff_r4 + 0x1c) + 1 + iVar14) {
    unaff_r9 = 1;
  }
  else {
    iVar3 = unaff_r10 * *(int *)(unaff_r4 + 0x14c);
    iVar8 = *(int *)(unaff_r4 + 0xd70);
    iVar14 = iVar8;
    if (iVar8 < 0) {
      iVar14 = iVar8 + 3;
    }
    if (iVar3 - (iVar14 >> 2) != 0 && iVar14 >> 2 <= iVar3) {
      return;
    }
    uVar5 = *(uint *)(unaff_r4 + 0xd9c);
    uVar11 = uVar5;
    if (0x14 < uVar5) {
      uVar11 = 0x14;
    }
    if (0x14 < uVar5) {
      *(uint *)(unaff_r4 + 0xd9c) = uVar11;
    }
    if (iVar3 < iVar8 / 2) {
      unaff_r9 = 0;
    }
    else {
      if (*(int *)(unaff_r4 + 0xd9c) != 0) {
        *(int *)(unaff_r4 + 0xd9c) = *(int *)(unaff_r4 + 0xd9c) + -1;
        return;
      }
      unaff_r9 = 0;
    }
  }
  *(undefined4 *)(unaff_r4 + 0xd9c) = 5;
  if (*(int *)(unaff_r4 + 0xd94) != 0) goto LAB_0c464fe6;
  if (unaff_r9 != 0) goto LAB_0c464f28;
  uVar11 = 0;
  if ((*(int *)(unaff_r4 + 0x34) != 0) && (iVar14 = *(int *)(unaff_r4 + 0x3c), 9 < iVar14)) {
    if (iVar14 < *(int *)(unaff_r4 + 0xe28)) {
      *(int *)(unaff_r4 + 0xe28) = iVar14;
    }
    else if (*(int *)(unaff_r4 + 0xe28) < 1) {
      uVar13 = *(uint *)(unaff_r4 + 0xf4);
      *(int *)(unaff_r4 + 0xe28) = iVar14;
      *(int *)(unaff_r4 + 0xe8c) = *(int *)(unaff_r4 + 0xe8c) + 1;
      iVar14 = *(int *)(unaff_r4 + 0x13c);
      uVar5 = 0;
      for (; uVar13 <= *(uint *)(unaff_r4 + 0xf8); uVar13 = uVar13 + 1) {
        if (((*(byte *)(iVar14 + 2) & 0xf0) == 0x50) &&
           ((uVar11 == 0 || (*(uint *)(iVar14 + 4) < uVar5)))) {
          uVar11 = uVar13;
          uVar5 = *(uint *)(iVar14 + 4);
        }
        iVar14 = iVar14 + 8;
      }
    }
  }
  *(uint *)(unaff_r4 + 0xd94) = uVar11;
  *(undefined4 *)(unaff_r4 + 0xd98) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xd78) = unaff_r6;
  if (uVar11 == 0) goto LAB_0c464f28;
  goto LAB_0c464fe6;
LAB_0c464f28:
  uVar5 = *(uint *)(unaff_r4 + 0xf4);
  if ((*(int *)(unaff_r4 + 0xd7c) == 0) || (unaff_r9 != 0)) goto LAB_0c464f36;
  iVar14 = *(int *)(unaff_r4 + 0x13c);
  *(undefined4 *)(unaff_r4 + 0xd88) = 0;
  bVar7 = false;
  uVar11 = 0;
  for (uVar13 = uVar5; uVar13 <= *(uint *)(unaff_r4 + 0xf8); uVar13 = uVar13 + 1) {
    if (uVar11 != 0) {
      if (bVar7) goto LAB_0c46513e;
      goto LAB_0c465134;
    }
    if ((int)((uint)*(byte *)(iVar14 + 3) << 0x1d) < 0) {
      if ((*(byte *)(iVar14 + 2) & 0xf0) == 0x50) {
        if ((*(int *)(unaff_r4 + 0x34) != 0) && ((int)((uint)*(byte *)(iVar14 + 3) << 0x18) < 0)) {
          *(uint *)(unaff_r7 + 0xc) = uVar5;
          func_0x0c3072f4();
          uVar5 = *(uint *)(unaff_r7 + 0xc);
          if (*(uint *)(unaff_r4 + 0xe20) < *(uint *)(iVar14 + 4)) goto LAB_0c465122;
        }
        uVar11 = uVar13;
      }
LAB_0c465122:
      bVar7 = true;
    }
    iVar14 = iVar14 + 8;
  }
  if (bVar7) {
    if (uVar11 != 0) goto LAB_0c46513e;
    uVar11 = *(uint *)(unaff_r4 + 0xe24);
  }
  else {
LAB_0c465134:
    *(undefined4 *)(unaff_r4 + 0xd7c) = unaff_r6;
  }
  if (uVar11 == 0) goto LAB_0c464f36;
LAB_0c46513e:
  *(undefined4 *)(unaff_r4 + 0xd88) = unaff_r6;
  *(int *)(unaff_r4 + 0xe64) = *(int *)(unaff_r4 + 0xe64) + 1;
  *(undefined4 *)(unaff_r4 + 0xd8c) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xd90) = unaff_r6;
  if (0 < *(int *)(unaff_r4 + 0xe28)) {
    *(int *)(unaff_r4 + 0xe28) = *(int *)(unaff_r4 + 0xe28) + -1;
  }
  goto LAB_0c465162;
LAB_0c464f36:
  unaff_r8 = (*(int *)(unaff_r4 + 0xf8) + 1) - uVar5;
  if (unaff_r9 == 0) {
    if ((int)unaff_r8 < 0) {
      unaff_r8 = unaff_r8 + 0xf;
    }
    unaff_r8 = ((int)unaff_r8 >> 4) + 1;
    if (99 < unaff_r8) {
      unaff_r8 = 100;
    }
    unaff_r10 = 4;
  }
  unaff_r11 = 0;
LAB_0c464f6a:
  in_ZR = unaff_r11 == unaff_r8;
  goto code_r0x0c464f6c;
}


