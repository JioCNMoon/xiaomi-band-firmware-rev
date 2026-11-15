//  @ 0xc465276  (thumb)

void FUN_0c465276(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  ushort *puVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r4;
  ushort *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint uVar12;
  uint *unaff_r11;
  
  do {
    *unaff_r11 = param_4 & 0xfff003ff | (param_2 + 0x3ff & 0x3ff) << 10;
    iVar6 = *(int *)(unaff_r7 + 0xc);
    *(int *)(unaff_r4 + 0xd70) = *(int *)(unaff_r4 + 0xd70) + 1;
    do {
      uVar7 = iVar6 + 1;
FUN_0c465250:
      if (*(uint *)(unaff_r4 + 0xc) <= uVar7) {
LAB_0c465048:
        if (unaff_r8 != 0x70) {
          iVar6 = func_0x0c30243c();
          for (iVar2 = 0; iVar2 < *(int *)(unaff_r4 + 0x148); iVar2 = iVar2 + 1) {
            if (*(char *)(iVar6 + iVar2) != '\0') {
              iVar2 = func_0x0c307b3a();
              func_0x0c308524();
              iVar10 = *(int *)(unaff_r4 + 0xc);
              iVar6 = iVar10;
              if (unaff_r9 == 0) {
                iVar6 = 5;
              }
              *(int *)(unaff_r7 + 0xc) = iVar6;
              iVar6 = iVar10 * unaff_r10 + *(int *)(unaff_r4 + 0xd98);
              goto LAB_0c465436;
            }
          }
        }
        func_0x0c308368();
        goto LAB_0c46506a;
      }
      *(uint *)(unaff_r7 + 0xc) = uVar7;
      iVar2 = func_0x0c30254a();
      iVar6 = *(int *)(unaff_r7 + 0xc);
    } while (iVar2 == 0);
    func_0x0c3024d8();
    param_4 = *unaff_r11;
    param_2 = (param_4 << 0xc) >> 0x16;
  } while( true );
LAB_0c465436:
  do {
    if (((*(uint *)(unaff_r4 + 0xc) <= *(uint *)(unaff_r4 + 0xd98)) ||
        ((unaff_r5[1] & 0xf0) != 0x80)) || (*(int *)(unaff_r7 + 0xc) < 1)) break;
    iVar10 = func_0x0c30254a();
    if (iVar10 == 0) {
LAB_0c4654b2:
      bVar9 = true;
    }
    else {
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + -1;
      func_0x0c4349c0(unaff_r7 + 0x10,0,0x48);
      func_0x0c307c18();
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x14);
      pbVar3 = (byte *)func_0x0c3075b8();
      iVar10 = *(int *)(unaff_r7 + 0x18);
      if (pbVar3 == (byte *)0x0) {
        func_0x0c06b0e8(6,0x2c77ffcf,iVar6,*(undefined4 *)(unaff_r7 + 4));
LAB_0c4654a6:
        func_0x0c30b790();
        goto LAB_0c4654b2;
      }
      if (((*pbVar3 & 3) == 3) && (iVar10 != 0)) {
        *(int *)(unaff_r4 + 0xd70) = *(int *)(unaff_r4 + 0xd70) + -1;
        *unaff_r5 = *unaff_r5 & 0xfc00 | *unaff_r5 + 0x3ff & 0x3ff;
        iVar10 = *(int *)(pbVar3 + 0x2c);
        *(int *)(pbVar3 + 0x2c) = iVar10 + -1;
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
        *(undefined4 *)(iVar2 + 0x1fc) = 0;
        *(undefined4 *)(iVar2 + 0x1f8) = 0;
        *(undefined4 *)(iVar2 + 0x1e8) = 0;
        iVar10 = *(int *)(pbVar3 + 0x78);
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        if (iVar10 == 1) {
          uVar11 = *(undefined4 *)(pbVar3 + 0x8c);
          *(undefined4 *)(iVar2 + 0x124) = *(undefined4 *)(pbVar3 + 0x88);
          *(undefined4 *)(iVar2 + 0x1f0) = uVar11;
          func_0x0c472ca0(*(undefined4 *)(unaff_r4 + 0xf0),iVar2 + 0x124);
          func_0x0c472ca0(*(undefined4 *)(unaff_r4 + 0xf0),iVar2 + 0x1f0);
          uVar11 = *(undefined4 *)(pbVar3 + 0x8c);
          *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(pbVar3 + 0x88);
          *(undefined4 *)(unaff_r7 + 0x4c) = uVar11;
        }
        func_0x0c308530(pbVar3,iVar2,unaff_r7 + 0x10,1);
      }
      iVar10 = func_0x0c30b880();
      if (-1 < iVar10) {
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
          *(int *)(pbVar3 + 0x28) = iVar10;
          pbVar3[2] = (byte)uVar11;
        }
        else {
          func_0x0c30bb0c(pbVar3,*(int *)(unaff_r7 + 0x18),iVar10,0);
        }
        goto LAB_0c4654a6;
      }
      bVar9 = false;
    }
    iVar6 = iVar6 + 1;
    *(int *)(unaff_r4 + 0xd98) = *(int *)(unaff_r4 + 0xd98) + 1;
  } while (bVar9);
  func_0x0c307b8a();
LAB_0c46506a:
  func_0x0c308524();
  bVar8 = (byte)unaff_r5[1] & 0xf0;
  if ((bVar8 == 0x80) ||
     ((bVar8 != 0x30 &&
      (func_0x0c06b0e8(6,0x2c77fffe,unaff_r10,(byte)unaff_r5[1] >> 4), (unaff_r5[1] & 0xf0) == 0x80)
      ))) {
    *(byte *)(unaff_r5 + 1) = (byte)unaff_r5[1] & 0xf | 0x50;
  }
  else {
    for (uVar7 = 0; uVar7 < *(uint *)(unaff_r4 + 0xd78); uVar7 = uVar7 + 1) {
      iVar6 = func_0x0c3075b8();
      if (iVar6 != 0) {
        func_0x0c307468();
        *(undefined4 *)(iVar6 + 0x9c) = unaff_r6;
        func_0x0c30bbf4(iVar6);
        *(int *)(*(int *)(iVar6 + 8) + 0xdd0) = *(int *)(*(int *)(iVar6 + 8) + 0xdd0) + -1;
      }
    }
    *(undefined4 *)(unaff_r4 + 0xd94) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0xd98) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0xd78) = unaff_r6;
  }
  *(undefined4 *)(unaff_r4 + 0xd80) = unaff_r6;
  do {
    if (((*(int *)(unaff_r4 + 0x1c) <= *(int *)(unaff_r4 + 0x14c)) ||
        (*(int *)(unaff_r4 + 0xd94) == 0)) || (*(int *)(unaff_r7 + 8) == 1)) {
      return;
    }
    *(undefined4 *)(unaff_r7 + 8) = 1;
    iVar6 = func_0x0c30737e();
    uVar7 = *(uint *)(unaff_r4 + 0xc);
    if (*(int *)(unaff_r4 + 0x14c) < *(int *)(unaff_r4 + 0x1c) + 1 + iVar6) {
      unaff_r9 = 1;
    }
    else {
      iVar2 = uVar7 * *(int *)(unaff_r4 + 0x14c);
      iVar10 = *(int *)(unaff_r4 + 0xd70);
      iVar6 = iVar10;
      if (iVar10 < 0) {
        iVar6 = iVar10 + 3;
      }
      if (iVar2 - (iVar6 >> 2) != 0 && iVar6 >> 2 <= iVar2) {
        return;
      }
      uVar4 = *(uint *)(unaff_r4 + 0xd9c);
      uVar5 = uVar4;
      if (0x14 < uVar4) {
        uVar5 = 0x14;
      }
      if (0x14 < uVar4) {
        *(uint *)(unaff_r4 + 0xd9c) = uVar5;
      }
      if (iVar2 < iVar10 / 2) {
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
    if (*(int *)(unaff_r4 + 0xd94) == 0) {
      if (unaff_r9 == 0) {
        uVar5 = 0;
        if ((*(int *)(unaff_r4 + 0x34) != 0) && (iVar6 = *(int *)(unaff_r4 + 0x3c), 9 < iVar6)) {
          if (iVar6 < *(int *)(unaff_r4 + 0xe28)) {
            *(int *)(unaff_r4 + 0xe28) = iVar6;
          }
          else if (*(int *)(unaff_r4 + 0xe28) < 1) {
            uVar12 = *(uint *)(unaff_r4 + 0xf4);
            *(int *)(unaff_r4 + 0xe28) = iVar6;
            *(int *)(unaff_r4 + 0xe8c) = *(int *)(unaff_r4 + 0xe8c) + 1;
            iVar6 = *(int *)(unaff_r4 + 0x13c);
            uVar4 = 0;
            for (; uVar12 <= *(uint *)(unaff_r4 + 0xf8); uVar12 = uVar12 + 1) {
              if (((*(byte *)(iVar6 + 2) & 0xf0) == 0x50) &&
                 ((uVar5 == 0 || (*(uint *)(iVar6 + 4) < uVar4)))) {
                uVar5 = uVar12;
                uVar4 = *(uint *)(iVar6 + 4);
              }
              iVar6 = iVar6 + 8;
            }
          }
        }
        *(uint *)(unaff_r4 + 0xd94) = uVar5;
        *(undefined4 *)(unaff_r4 + 0xd98) = unaff_r6;
        *(undefined4 *)(unaff_r4 + 0xd78) = unaff_r6;
        if (uVar5 != 0) goto LAB_0c464fe6;
      }
      uVar5 = *(uint *)(unaff_r4 + 0xf4);
      if ((*(int *)(unaff_r4 + 0xd7c) == 0) || (unaff_r9 != 0)) {
LAB_0c464f36:
        uVar5 = (*(int *)(unaff_r4 + 0xf8) + 1) - uVar5;
        if (unaff_r9 == 0) {
          if ((int)uVar5 < 0) {
            uVar5 = uVar5 + 0xf;
          }
          uVar5 = ((int)uVar5 >> 4) + 1;
          if (99 < uVar5) {
            uVar5 = 100;
          }
          uVar7 = 4;
        }
        for (uVar12 = 0; uVar4 = *(uint *)(unaff_r4 + 0xd88), uVar12 != uVar5; uVar12 = uVar12 + 1)
        {
          if ((uVar4 != 0) && (*(uint *)(unaff_r4 + 0xd8c) < 3)) goto LAB_0c464f84;
          uVar4 = *(int *)(unaff_r4 + 0xd84) + 1;
          *(uint *)(unaff_r4 + 0xd84) = uVar4;
          if ((uVar4 < *(uint *)(unaff_r4 + 0xf4)) || (*(uint *)(unaff_r4 + 0xf8) < uVar4)) {
            *(uint *)(unaff_r4 + 0xd84) = *(uint *)(unaff_r4 + 0xf4);
          }
          puVar1 = (ushort *)func_0x0c307ac8();
          if ((puVar1[1] & 0xf0) == 0x50) {
            uVar4 = ((*(int *)puVar1 << 0xc) >> 0x16) - ((int)((uint)*puVar1 << 0x16) >> 0x16);
            if ((uVar4 < *(uint *)(unaff_r4 + 0xc)) &&
               ((*(int *)(unaff_r4 + 0xd88) == 0 || (uVar4 < *(uint *)(unaff_r4 + 0xd8c))))) {
              if ((*(int *)(unaff_r4 + 0x34) != 0) && (*(char *)((int)puVar1 + 3) < '\0')) {
                *(uint *)(unaff_r7 + 0xc) = uVar4;
                func_0x0c3072f4();
                uVar4 = *(uint *)(unaff_r7 + 0xc);
                if (*(uint *)(unaff_r4 + 0xe20) < *(uint *)(puVar1 + 2)) goto LAB_0c4651e0;
              }
              *(uint *)(unaff_r4 + 0xd8c) = uVar4;
              *(undefined4 *)(unaff_r4 + 0xd88) = *(undefined4 *)(unaff_r4 + 0xd84);
            }
          }
LAB_0c4651e0:
        }
        if (uVar4 != 0) {
LAB_0c464f84:
          if (*(uint *)(unaff_r4 + 0xd8c) <= uVar7) goto LAB_0c46513e;
        }
        if ((*(int *)(unaff_r4 + 0x34) != 0) && (0x13 < *(uint *)(unaff_r4 + 0xd90))) {
          func_0x0c3072f4();
          uVar4 = *(uint *)(unaff_r4 + 0xe24);
          if (uVar4 != 0) {
            *(uint *)(unaff_r4 + 0xd88) = uVar4;
            *(int *)(unaff_r4 + 0xe60) = *(int *)(unaff_r4 + 0xe60) + 1;
            func_0x0c307ac8();
            goto LAB_0c46513e;
          }
          *(undefined4 *)(unaff_r4 + 0xd90) = 0;
        }
        uVar4 = 0;
        *(int *)(unaff_r4 + 0xd90) = *(int *)(unaff_r4 + 0xd90) + 1;
      }
      else {
        iVar6 = *(int *)(unaff_r4 + 0x13c);
        *(undefined4 *)(unaff_r4 + 0xd88) = 0;
        bVar9 = false;
        uVar4 = 0;
        for (uVar12 = uVar5; uVar12 <= *(uint *)(unaff_r4 + 0xf8); uVar12 = uVar12 + 1) {
          if (uVar4 != 0) {
            if (bVar9) goto LAB_0c46513e;
            goto LAB_0c465134;
          }
          if ((int)((uint)*(byte *)(iVar6 + 3) << 0x1d) < 0) {
            if ((*(byte *)(iVar6 + 2) & 0xf0) == 0x50) {
              if ((*(int *)(unaff_r4 + 0x34) != 0) &&
                 ((int)((uint)*(byte *)(iVar6 + 3) << 0x18) < 0)) {
                *(uint *)(unaff_r7 + 0xc) = uVar5;
                func_0x0c3072f4();
                uVar5 = *(uint *)(unaff_r7 + 0xc);
                if (*(uint *)(unaff_r4 + 0xe20) < *(uint *)(iVar6 + 4)) goto LAB_0c465122;
              }
              uVar4 = uVar12;
            }
LAB_0c465122:
            bVar9 = true;
          }
          iVar6 = iVar6 + 8;
        }
        if (bVar9) {
          if (uVar4 == 0) {
            uVar4 = *(uint *)(unaff_r4 + 0xe24);
            goto LAB_0c465138;
          }
        }
        else {
LAB_0c465134:
          *(undefined4 *)(unaff_r4 + 0xd7c) = unaff_r6;
LAB_0c465138:
          if (uVar4 == 0) goto LAB_0c464f36;
        }
LAB_0c46513e:
        *(undefined4 *)(unaff_r4 + 0xd88) = unaff_r6;
        *(int *)(unaff_r4 + 0xe64) = *(int *)(unaff_r4 + 0xe64) + 1;
        *(undefined4 *)(unaff_r4 + 0xd8c) = unaff_r6;
        *(undefined4 *)(unaff_r4 + 0xd90) = unaff_r6;
        if (0 < *(int *)(unaff_r4 + 0xe28)) {
          *(int *)(unaff_r4 + 0xe28) = *(int *)(unaff_r4 + 0xe28) + -1;
        }
      }
      *(uint *)(unaff_r4 + 0xd94) = uVar4;
      *(undefined4 *)(unaff_r4 + 0xd98) = unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xd78) = unaff_r6;
    }
LAB_0c464fe6:
    unaff_r10 = *(int *)(unaff_r4 + 0xd94);
  } while (unaff_r10 == 0);
  *(int *)(unaff_r4 + 0xe58) = *(int *)(unaff_r4 + 0xe58) + 1;
  if (unaff_r9 == 0) {
    *(int *)(unaff_r4 + 0xe5c) = *(int *)(unaff_r4 + 0xe5c) + 1;
  }
  unaff_r5 = (ushort *)func_0x0c307ac8();
  bVar8 = (byte)unaff_r5[1];
  unaff_r8 = bVar8 & 0xf0;
  if (unaff_r8 == 0x50) {
    bVar8 = bVar8 & 0xf | 0x80;
  }
  if (unaff_r8 == 0x50) {
    *(byte *)(unaff_r5 + 1) = bVar8;
  }
  *(byte *)((int)unaff_r5 + 3) = *(byte *)((int)unaff_r5 + 3) & 0x7f;
  *(undefined4 *)(unaff_r4 + 0xd80) = 1;
  unaff_r11 = (uint *)func_0x0c307ac8();
  if ((int)((uint)*(byte *)((int)unaff_r11 + 3) << 0x19) < 0) goto LAB_0c46524c;
  goto LAB_0c465048;
LAB_0c46524c:
  uVar7 = *(uint *)(unaff_r4 + 0xe34);
  goto FUN_0c465250;
}


