//  @ 0xc46529c  (thumb)

void FUN_0c46529c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  ushort *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r4;
  ushort *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  byte bVar12;
  int unaff_r9;
  uint uVar13;
  int unaff_r10;
  uint uVar14;
  
LAB_0c46505c:
  while( true ) {
    if (param_3 <= param_4) goto LAB_0c465062;
    if (*(char *)(param_1 + param_4) != '\0') break;
    param_4 = param_4 + 1;
  }
  iVar7 = func_0x0c307b3a();
  func_0x0c308524();
  iVar10 = *(int *)(unaff_r4 + 0xc);
  iVar1 = iVar10;
  if (unaff_r9 == 0) {
    iVar1 = 5;
  }
  *(int *)(unaff_r7 + 0xc) = iVar1;
  iVar1 = iVar10 * unaff_r10 + *(int *)(unaff_r4 + 0xd98);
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
      pbVar4 = (byte *)func_0x0c3075b8();
      iVar10 = *(int *)(unaff_r7 + 0x18);
      if (pbVar4 == (byte *)0x0) {
        func_0x0c06b0e8(6,0x2c77ffcf,iVar1,*(undefined4 *)(unaff_r7 + 4));
LAB_0c4654a6:
        func_0x0c30b790();
        goto LAB_0c4654b2;
      }
      if (((*pbVar4 & 3) == 3) && (iVar10 != 0)) {
        *(int *)(unaff_r4 + 0xd70) = *(int *)(unaff_r4 + 0xd70) + -1;
        *unaff_r5 = *unaff_r5 & 0xfc00 | *unaff_r5 + 0x3ff & 0x3ff;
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
        *(undefined4 *)(iVar7 + 0x1fc) = 0;
        *(undefined4 *)(iVar7 + 0x1f8) = 0;
        *(undefined4 *)(iVar7 + 0x1e8) = 0;
        iVar10 = *(int *)(pbVar4 + 0x78);
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        if (iVar10 == 1) {
          uVar11 = *(undefined4 *)(pbVar4 + 0x8c);
          *(undefined4 *)(iVar7 + 0x124) = *(undefined4 *)(pbVar4 + 0x88);
          *(undefined4 *)(iVar7 + 0x1f0) = uVar11;
          func_0x0c472ca0(*(undefined4 *)(unaff_r4 + 0xf0),iVar7 + 0x124);
          func_0x0c472ca0(*(undefined4 *)(unaff_r4 + 0xf0),iVar7 + 0x1f0);
          uVar11 = *(undefined4 *)(pbVar4 + 0x8c);
          *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(pbVar4 + 0x88);
          *(undefined4 *)(unaff_r7 + 0x4c) = uVar11;
        }
        func_0x0c308530(pbVar4,iVar7,unaff_r7 + 0x10,1);
      }
      iVar10 = func_0x0c30b880();
      if (-1 < iVar10) {
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          uVar11 = *(undefined4 *)(unaff_r7 + 0x2c);
          *(int *)(pbVar4 + 0x28) = iVar10;
          pbVar4[2] = (byte)uVar11;
        }
        else {
          func_0x0c30bb0c(pbVar4,*(int *)(unaff_r7 + 0x18),iVar10,0);
        }
        goto LAB_0c4654a6;
      }
      bVar9 = false;
    }
    iVar1 = iVar1 + 1;
    *(int *)(unaff_r4 + 0xd98) = *(int *)(unaff_r4 + 0xd98) + 1;
  } while (bVar9);
  func_0x0c307b8a();
  do {
    func_0x0c308524();
    bVar8 = (byte)unaff_r5[1] & 0xf0;
    if ((bVar8 == 0x80) ||
       ((bVar8 != 0x30 &&
        (func_0x0c06b0e8(6,0x2c77fffe,unaff_r10,(byte)unaff_r5[1] >> 4),
        (unaff_r5[1] & 0xf0) == 0x80)))) {
      *(byte *)(unaff_r5 + 1) = (byte)unaff_r5[1] & 0xf | 0x50;
    }
    else {
      for (uVar13 = 0; uVar13 < *(uint *)(unaff_r4 + 0xd78); uVar13 = uVar13 + 1) {
        iVar1 = func_0x0c3075b8();
        if (iVar1 != 0) {
          func_0x0c307468();
          *(undefined4 *)(iVar1 + 0x9c) = unaff_r6;
          func_0x0c30bbf4(iVar1);
          *(int *)(*(int *)(iVar1 + 8) + 0xdd0) = *(int *)(*(int *)(iVar1 + 8) + 0xdd0) + -1;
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
      iVar1 = func_0x0c30737e();
      uVar13 = *(uint *)(unaff_r4 + 0xc);
      if (*(int *)(unaff_r4 + 0x14c) < *(int *)(unaff_r4 + 0x1c) + 1 + iVar1) {
        unaff_r9 = 1;
      }
      else {
        iVar7 = uVar13 * *(int *)(unaff_r4 + 0x14c);
        iVar10 = *(int *)(unaff_r4 + 0xd70);
        iVar1 = iVar10;
        if (iVar10 < 0) {
          iVar1 = iVar10 + 3;
        }
        if (iVar7 - (iVar1 >> 2) != 0 && iVar1 >> 2 <= iVar7) {
          return;
        }
        uVar5 = *(uint *)(unaff_r4 + 0xd9c);
        uVar6 = uVar5;
        if (0x14 < uVar5) {
          uVar6 = 0x14;
        }
        if (0x14 < uVar5) {
          *(uint *)(unaff_r4 + 0xd9c) = uVar6;
        }
        if (iVar7 < iVar10 / 2) {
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
          uVar6 = 0;
          if ((*(int *)(unaff_r4 + 0x34) != 0) && (iVar1 = *(int *)(unaff_r4 + 0x3c), 9 < iVar1)) {
            if (iVar1 < *(int *)(unaff_r4 + 0xe28)) {
              *(int *)(unaff_r4 + 0xe28) = iVar1;
            }
            else if (*(int *)(unaff_r4 + 0xe28) < 1) {
              uVar14 = *(uint *)(unaff_r4 + 0xf4);
              *(int *)(unaff_r4 + 0xe28) = iVar1;
              *(int *)(unaff_r4 + 0xe8c) = *(int *)(unaff_r4 + 0xe8c) + 1;
              iVar1 = *(int *)(unaff_r4 + 0x13c);
              uVar5 = 0;
              for (; uVar14 <= *(uint *)(unaff_r4 + 0xf8); uVar14 = uVar14 + 1) {
                if (((*(byte *)(iVar1 + 2) & 0xf0) == 0x50) &&
                   ((uVar6 == 0 || (*(uint *)(iVar1 + 4) < uVar5)))) {
                  uVar6 = uVar14;
                  uVar5 = *(uint *)(iVar1 + 4);
                }
                iVar1 = iVar1 + 8;
              }
            }
          }
          *(uint *)(unaff_r4 + 0xd94) = uVar6;
          *(undefined4 *)(unaff_r4 + 0xd98) = unaff_r6;
          *(undefined4 *)(unaff_r4 + 0xd78) = unaff_r6;
          if (uVar6 != 0) goto LAB_0c464fe6;
        }
        uVar6 = *(uint *)(unaff_r4 + 0xf4);
        if ((*(int *)(unaff_r4 + 0xd7c) == 0) || (unaff_r9 != 0)) {
LAB_0c464f36:
          uVar6 = (*(int *)(unaff_r4 + 0xf8) + 1) - uVar6;
          if (unaff_r9 == 0) {
            if ((int)uVar6 < 0) {
              uVar6 = uVar6 + 0xf;
            }
            uVar6 = ((int)uVar6 >> 4) + 1;
            if (99 < uVar6) {
              uVar6 = 100;
            }
            uVar13 = 4;
          }
          for (uVar14 = 0; uVar5 = *(uint *)(unaff_r4 + 0xd88), uVar14 != uVar6; uVar14 = uVar14 + 1
              ) {
            if ((uVar5 != 0) && (*(uint *)(unaff_r4 + 0xd8c) < 3)) goto LAB_0c464f84;
            uVar5 = *(int *)(unaff_r4 + 0xd84) + 1;
            *(uint *)(unaff_r4 + 0xd84) = uVar5;
            if ((uVar5 < *(uint *)(unaff_r4 + 0xf4)) || (*(uint *)(unaff_r4 + 0xf8) < uVar5)) {
              *(uint *)(unaff_r4 + 0xd84) = *(uint *)(unaff_r4 + 0xf4);
            }
            puVar3 = (ushort *)func_0x0c307ac8();
            if ((puVar3[1] & 0xf0) == 0x50) {
              uVar5 = ((*(int *)puVar3 << 0xc) >> 0x16) - ((int)((uint)*puVar3 << 0x16) >> 0x16);
              if ((uVar5 < *(uint *)(unaff_r4 + 0xc)) &&
                 ((*(int *)(unaff_r4 + 0xd88) == 0 || (uVar5 < *(uint *)(unaff_r4 + 0xd8c))))) {
                if ((*(int *)(unaff_r4 + 0x34) != 0) && (*(char *)((int)puVar3 + 3) < '\0')) {
                  *(uint *)(unaff_r7 + 0xc) = uVar5;
                  func_0x0c3072f4();
                  uVar5 = *(uint *)(unaff_r7 + 0xc);
                  if (*(uint *)(unaff_r4 + 0xe20) < *(uint *)(puVar3 + 2)) goto LAB_0c4651e0;
                }
                *(uint *)(unaff_r4 + 0xd8c) = uVar5;
                *(undefined4 *)(unaff_r4 + 0xd88) = *(undefined4 *)(unaff_r4 + 0xd84);
              }
            }
LAB_0c4651e0:
          }
          if (uVar5 != 0) {
LAB_0c464f84:
            if (*(uint *)(unaff_r4 + 0xd8c) <= uVar13) goto LAB_0c46513e;
          }
          if ((*(int *)(unaff_r4 + 0x34) != 0) && (0x13 < *(uint *)(unaff_r4 + 0xd90))) {
            func_0x0c3072f4();
            uVar5 = *(uint *)(unaff_r4 + 0xe24);
            if (uVar5 != 0) {
              *(uint *)(unaff_r4 + 0xd88) = uVar5;
              *(int *)(unaff_r4 + 0xe60) = *(int *)(unaff_r4 + 0xe60) + 1;
              func_0x0c307ac8();
              goto LAB_0c46513e;
            }
            *(undefined4 *)(unaff_r4 + 0xd90) = 0;
          }
          uVar5 = 0;
          *(int *)(unaff_r4 + 0xd90) = *(int *)(unaff_r4 + 0xd90) + 1;
        }
        else {
          iVar1 = *(int *)(unaff_r4 + 0x13c);
          *(undefined4 *)(unaff_r4 + 0xd88) = 0;
          bVar9 = false;
          uVar5 = 0;
          for (uVar14 = uVar6; uVar14 <= *(uint *)(unaff_r4 + 0xf8); uVar14 = uVar14 + 1) {
            if (uVar5 != 0) {
              if (bVar9) goto LAB_0c46513e;
              goto LAB_0c465134;
            }
            if ((int)((uint)*(byte *)(iVar1 + 3) << 0x1d) < 0) {
              if ((*(byte *)(iVar1 + 2) & 0xf0) == 0x50) {
                if ((*(int *)(unaff_r4 + 0x34) != 0) &&
                   ((int)((uint)*(byte *)(iVar1 + 3) << 0x18) < 0)) {
                  *(uint *)(unaff_r7 + 0xc) = uVar6;
                  func_0x0c3072f4();
                  uVar6 = *(uint *)(unaff_r7 + 0xc);
                  if (*(uint *)(unaff_r4 + 0xe20) < *(uint *)(iVar1 + 4)) goto LAB_0c465122;
                }
                uVar5 = uVar14;
              }
LAB_0c465122:
              bVar9 = true;
            }
            iVar1 = iVar1 + 8;
          }
          if (bVar9) {
            if (uVar5 == 0) {
              uVar5 = *(uint *)(unaff_r4 + 0xe24);
              goto LAB_0c465138;
            }
          }
          else {
LAB_0c465134:
            *(undefined4 *)(unaff_r4 + 0xd7c) = unaff_r6;
LAB_0c465138:
            if (uVar5 == 0) goto LAB_0c464f36;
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
        *(uint *)(unaff_r4 + 0xd94) = uVar5;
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
    bVar12 = bVar8 & 0xf0;
    if (bVar12 == 0x50) {
      bVar8 = bVar8 & 0xf | 0x80;
    }
    if (bVar12 == 0x50) {
      *(byte *)(unaff_r5 + 1) = bVar8;
    }
    *(byte *)((int)unaff_r5 + 3) = *(byte *)((int)unaff_r5 + 3) & 0x7f;
    *(undefined4 *)(unaff_r4 + 0xd80) = 1;
    puVar2 = (uint *)func_0x0c307ac8();
    if ((int)((uint)*(byte *)((int)puVar2 + 3) << 0x19) < 0) {
      uVar13 = *(uint *)(unaff_r4 + 0xe34);
      while (uVar13 < *(uint *)(unaff_r4 + 0xc)) {
        *(uint *)(unaff_r7 + 0xc) = uVar13;
        iVar1 = func_0x0c30254a();
        iVar7 = *(int *)(unaff_r7 + 0xc);
        if (iVar1 != 0) {
          func_0x0c3024d8();
          *puVar2 = *puVar2 & 0xfff003ff | (((*puVar2 << 0xc) >> 0x16) + 0x3ff & 0x3ff) << 10;
          iVar7 = *(int *)(unaff_r7 + 0xc);
          *(int *)(unaff_r4 + 0xd70) = *(int *)(unaff_r4 + 0xd70) + 1;
        }
        uVar13 = iVar7 + 1;
      }
    }
    if (bVar12 != 0x70) break;
LAB_0c465062:
    func_0x0c308368();
  } while( true );
  param_1 = func_0x0c30243c();
  param_4 = 0;
  param_3 = *(int *)(unaff_r4 + 0x148);
  goto LAB_0c46505c;
}


