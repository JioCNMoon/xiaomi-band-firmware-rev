//  @ 0xc464e94  (thumb)

void FUN_0c464e94(int param_1)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  byte bVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  int iStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_54;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (((*(code **)(param_1 + 0x5c) != (code *)0x0) &&
      (iVar13 = (**(code **)(param_1 + 0x5c))(), -1 < iVar13 << 0x1f)) ||
     (*(int *)(param_1 + 0xd80) != 0)) {
    return;
  }
  iVar13 = 2;
LAB_0c464eaa:
  iVar2 = func_0x0c30737e(param_1);
  uVar16 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x14c) < *(int *)(param_1 + 0x1c) + 1 + iVar2) {
    bVar12 = true;
  }
  else {
    iVar9 = uVar16 * *(int *)(param_1 + 0x14c);
    iVar14 = *(int *)(param_1 + 0xd70);
    iVar2 = iVar14;
    if (iVar14 < 0) {
      iVar2 = iVar14 + 3;
    }
    if (iVar9 - (iVar2 >> 2) != 0 && iVar2 >> 2 <= iVar9) {
      return;
    }
    uVar7 = *(uint *)(param_1 + 0xd9c);
    uVar8 = uVar7;
    if (0x14 < uVar7) {
      uVar8 = 0x14;
    }
    if (0x14 < uVar7) {
      *(uint *)(param_1 + 0xd9c) = uVar8;
    }
    if (iVar9 < iVar14 / 2) {
      bVar12 = false;
    }
    else {
      if (*(int *)(param_1 + 0xd9c) != 0) {
        *(int *)(param_1 + 0xd9c) = *(int *)(param_1 + 0xd9c) + -1;
        return;
      }
      bVar12 = false;
    }
  }
  *(undefined4 *)(param_1 + 0xd9c) = 5;
  if (*(int *)(param_1 + 0xd94) == 0) {
    if (!bVar12) {
      uVar8 = 0;
      if ((*(int *)(param_1 + 0x34) != 0) && (iVar2 = *(int *)(param_1 + 0x3c), 9 < iVar2)) {
        if (iVar2 < *(int *)(param_1 + 0xe28)) {
          *(int *)(param_1 + 0xe28) = iVar2;
        }
        else if (*(int *)(param_1 + 0xe28) < 1) {
          uVar17 = *(uint *)(param_1 + 0xf4);
          *(int *)(param_1 + 0xe28) = iVar2;
          *(int *)(param_1 + 0xe8c) = *(int *)(param_1 + 0xe8c) + 1;
          iVar2 = *(int *)(param_1 + 0x13c);
          uVar7 = 0;
          for (; uVar17 <= *(uint *)(param_1 + 0xf8); uVar17 = uVar17 + 1) {
            if (((*(byte *)(iVar2 + 2) & 0xf0) == 0x50) &&
               ((uVar8 == 0 || (*(uint *)(iVar2 + 4) < uVar7)))) {
              uVar8 = uVar17;
              uVar7 = *(uint *)(iVar2 + 4);
            }
            iVar2 = iVar2 + 8;
          }
        }
      }
      *(uint *)(param_1 + 0xd94) = uVar8;
      *(undefined4 *)(param_1 + 0xd98) = 0;
      *(undefined4 *)(param_1 + 0xd78) = 0;
      if (uVar8 != 0) goto LAB_0c464fe6;
    }
    uVar8 = *(uint *)(param_1 + 0xf4);
    if ((*(int *)(param_1 + 0xd7c) == 0) || (bVar12)) {
LAB_0c464f36:
      uVar8 = (*(int *)(param_1 + 0xf8) + 1) - uVar8;
      if (!bVar12) {
        if ((int)uVar8 < 0) {
          uVar8 = uVar8 + 0xf;
        }
        uVar8 = ((int)uVar8 >> 4) + 1;
        if (99 < uVar8) {
          uVar8 = 100;
        }
        uVar16 = 4;
      }
      for (uVar17 = 0; uVar7 = *(uint *)(param_1 + 0xd88), uVar17 != uVar8; uVar17 = uVar17 + 1) {
        if ((uVar7 != 0) && (*(uint *)(param_1 + 0xd8c) < 3)) goto LAB_0c464f84;
        uVar7 = *(int *)(param_1 + 0xd84) + 1;
        *(uint *)(param_1 + 0xd84) = uVar7;
        if ((uVar7 < *(uint *)(param_1 + 0xf4)) || (*(uint *)(param_1 + 0xf8) < uVar7)) {
          *(uint *)(param_1 + 0xd84) = *(uint *)(param_1 + 0xf4);
        }
        puVar3 = (ushort *)func_0x0c307ac8(param_1,*(undefined4 *)(param_1 + 0xd84));
        if ((puVar3[1] & 0xf0) == 0x50) {
          uVar7 = ((*(int *)puVar3 << 0xc) >> 0x16) - ((int)((uint)*puVar3 << 0x16) >> 0x16);
          if (((uVar7 < *(uint *)(param_1 + 0xc)) &&
              ((*(int *)(param_1 + 0xd88) == 0 || (uVar7 < *(uint *)(param_1 + 0xd8c))))) &&
             ((*(int *)(param_1 + 0x34) == 0 ||
              ((-1 < *(char *)((int)puVar3 + 3) ||
               (func_0x0c3072f4(param_1), *(uint *)(puVar3 + 2) <= *(uint *)(param_1 + 0xe20)))))))
          {
            *(uint *)(param_1 + 0xd8c) = uVar7;
            *(undefined4 *)(param_1 + 0xd88) = *(undefined4 *)(param_1 + 0xd84);
          }
        }
      }
      if (uVar7 != 0) {
LAB_0c464f84:
        if (*(uint *)(param_1 + 0xd8c) <= uVar16) goto LAB_0c46513e;
      }
      if ((*(int *)(param_1 + 0x34) != 0) && (0x13 < *(uint *)(param_1 + 0xd90))) {
        func_0x0c3072f4(param_1);
        uVar7 = *(uint *)(param_1 + 0xe24);
        if (uVar7 != 0) {
          *(uint *)(param_1 + 0xd88) = uVar7;
          *(int *)(param_1 + 0xe60) = *(int *)(param_1 + 0xe60) + 1;
          func_0x0c307ac8(param_1,uVar7);
          goto LAB_0c46513e;
        }
        *(undefined4 *)(param_1 + 0xd90) = 0;
      }
      uVar7 = 0;
      *(int *)(param_1 + 0xd90) = *(int *)(param_1 + 0xd90) + 1;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x13c);
      *(undefined4 *)(param_1 + 0xd88) = 0;
      bVar1 = false;
      uVar7 = 0;
      for (uVar17 = uVar8; uVar17 <= *(uint *)(param_1 + 0xf8); uVar17 = uVar17 + 1) {
        if (uVar7 != 0) {
          if (bVar1) goto LAB_0c46513e;
          goto LAB_0c465134;
        }
        if ((int)((uint)*(byte *)(iVar2 + 3) << 0x1d) < 0) {
          if (((*(byte *)(iVar2 + 2) & 0xf0) == 0x50) &&
             (((*(int *)(param_1 + 0x34) == 0 || (-1 < (int)((uint)*(byte *)(iVar2 + 3) << 0x18)))
              || (func_0x0c3072f4(param_1), *(uint *)(iVar2 + 4) <= *(uint *)(param_1 + 0xe20))))) {
            uVar7 = uVar17;
          }
          bVar1 = true;
        }
        iVar2 = iVar2 + 8;
      }
      if (bVar1) {
        if (uVar7 == 0) {
          uVar7 = *(uint *)(param_1 + 0xe24);
          goto LAB_0c465138;
        }
      }
      else {
LAB_0c465134:
        *(undefined4 *)(param_1 + 0xd7c) = 0;
LAB_0c465138:
        if (uVar7 == 0) goto LAB_0c464f36;
      }
LAB_0c46513e:
      *(undefined4 *)(param_1 + 0xd88) = 0;
      *(int *)(param_1 + 0xe64) = *(int *)(param_1 + 0xe64) + 1;
      *(undefined4 *)(param_1 + 0xd8c) = 0;
      *(undefined4 *)(param_1 + 0xd90) = 0;
      if (0 < *(int *)(param_1 + 0xe28)) {
        *(int *)(param_1 + 0xe28) = *(int *)(param_1 + 0xe28) + -1;
      }
    }
    *(uint *)(param_1 + 0xd94) = uVar7;
    *(undefined4 *)(param_1 + 0xd98) = 0;
    *(undefined4 *)(param_1 + 0xd78) = 0;
  }
LAB_0c464fe6:
  iVar2 = *(int *)(param_1 + 0xd94);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0xe58) = *(int *)(param_1 + 0xe58) + 1;
    if (!bVar12) {
      *(int *)(param_1 + 0xe5c) = *(int *)(param_1 + 0xe5c) + 1;
    }
    puVar3 = (ushort *)func_0x0c307ac8(param_1,iVar2);
    bVar11 = (byte)puVar3[1];
    bVar15 = bVar11 & 0xf0;
    if (bVar15 == 0x50) {
      bVar11 = bVar11 & 0xf | 0x80;
    }
    if (bVar15 == 0x50) {
      *(byte *)(puVar3 + 1) = bVar11;
    }
    *(byte *)((int)puVar3 + 3) = *(byte *)((int)puVar3 + 3) & 0x7f;
    *(undefined4 *)(param_1 + 0xd80) = 1;
    puVar4 = (uint *)func_0x0c307ac8(param_1,iVar2);
    if ((int)((uint)*(byte *)((int)puVar4 + 3) << 0x19) < 0) {
      for (uVar16 = *(uint *)(param_1 + 0xe34); uVar16 < *(uint *)(param_1 + 0xc);
          uVar16 = uVar16 + 1) {
        iVar9 = func_0x0c30254a(param_1,iVar2);
        if (iVar9 != 0) {
          func_0x0c3024d8(param_1,iVar2);
          *puVar4 = *puVar4 & 0xfff003ff | (((*puVar4 << 0xc) >> 0x16) + 0x3ff & 0x3ff) << 10;
          *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + 1;
        }
      }
    }
    if (bVar15 != 0x70) {
      iVar9 = func_0x0c30243c(param_1,iVar2);
      for (iVar14 = 0; iVar14 < *(int *)(param_1 + 0x148); iVar14 = iVar14 + 1) {
        if (*(char *)(iVar9 + iVar14) != '\0') {
          iVar9 = func_0x0c307b3a(param_1);
          func_0x0c308524(param_1,puVar3);
          iStack_74 = *(int *)(param_1 + 0xc);
          if (!bVar12) {
            iStack_74 = 5;
          }
          iVar14 = *(int *)(param_1 + 0xc) * iVar2 + *(int *)(param_1 + 0xd98);
          goto LAB_0c465436;
        }
      }
    }
    func_0x0c308368(param_1,iVar2);
    goto LAB_0c46506a;
  }
  goto LAB_0c46508e;
LAB_0c465436:
  do {
    if (((*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0xd98)) || ((puVar3[1] & 0xf0) != 0x80))
       || (iStack_74 < 1)) break;
    iVar5 = func_0x0c30254a(param_1,iVar2);
    if (iVar5 == 0) {
LAB_0c4654b2:
      bVar12 = true;
    }
    else {
      iStack_74 = iStack_74 + -1;
      func_0x0c4349c0(auStack_70,0,0x48);
      func_0x0c307c18(param_1,iVar14,iVar9,auStack_70);
      uVar10 = uStack_6c;
      pbVar6 = (byte *)func_0x0c3075b8(param_1,uStack_6c);
      if (pbVar6 == (byte *)0x0) {
        func_0x0c06b0e8(6,0x2c77ffcf,iVar14,uVar10,iStack_68,uStack_64);
LAB_0c4654a4:
        uVar10 = 1;
LAB_0c4654a6:
        func_0x0c30b790(param_1,iVar14,uVar10,0x933);
        goto LAB_0c4654b2;
      }
      if (((*pbVar6 & 3) == 3) && (iStack_68 != 0)) {
        *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
        *puVar3 = *puVar3 & 0xfc00 | *puVar3 + 0x3ff & 0x3ff;
        iVar5 = *(int *)(pbVar6 + 0x2c);
        *(int *)(pbVar6 + 0x2c) = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          *(undefined4 *)(*(int *)(param_1 + 0xd74) + *(int *)(param_1 + 0xd78) * 4) = uStack_6c;
          *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + 1;
        }
        uVar10 = 0;
        goto LAB_0c4654a6;
      }
      iStack_54 = iStack_54 + 1;
      *(int *)(param_1 + 0xe54) = *(int *)(param_1 + 0xe54) + 1;
      if (iStack_68 == 0) {
        *(undefined4 *)(iVar9 + 0x1fc) = 0;
        *(undefined4 *)(iVar9 + 0x1f8) = 0;
        *(undefined4 *)(iVar9 + 0x1e8) = 0;
        iStack_44 = iStack_68;
        iStack_40 = iStack_68;
        if (*(int *)(pbVar6 + 0x78) == 1) {
          uVar10 = *(undefined4 *)(pbVar6 + 0x8c);
          *(undefined4 *)(iVar9 + 0x124) = *(undefined4 *)(pbVar6 + 0x88);
          *(undefined4 *)(iVar9 + 0x1f0) = uVar10;
          func_0x0c472ca0(*(undefined4 *)(param_1 + 0xf0),iVar9 + 0x124);
          func_0x0c472ca0(*(undefined4 *)(param_1 + 0xf0),iVar9 + 0x1f0);
          uStack_38 = *(undefined4 *)(pbVar6 + 0x88);
          uStack_34 = *(undefined4 *)(pbVar6 + 0x8c);
        }
        func_0x0c308530(pbVar6,iVar9,auStack_70,1);
      }
      iVar5 = func_0x0c30b880(param_1,iVar9,auStack_70,1);
      if (-1 < iVar5) {
        if (iStack_68 == 0) {
          *(int *)(pbVar6 + 0x28) = iVar5;
          pbVar6[2] = (byte)iStack_54;
        }
        else {
          func_0x0c30bb0c(pbVar6,iStack_68,iVar5,0);
        }
        goto LAB_0c4654a4;
      }
      bVar12 = false;
    }
    iVar14 = iVar14 + 1;
    *(int *)(param_1 + 0xd98) = *(int *)(param_1 + 0xd98) + 1;
  } while (bVar12);
  func_0x0c307b8a(param_1,iVar9);
LAB_0c46506a:
  func_0x0c308524(param_1,puVar3,iVar2);
  bVar11 = (byte)puVar3[1] & 0xf0;
  if ((bVar11 == 0x80) ||
     ((bVar11 != 0x30 &&
      (func_0x0c06b0e8(6,0x2c77fffe,iVar2,(byte)puVar3[1] >> 4), (puVar3[1] & 0xf0) == 0x80)))) {
    *(byte *)(puVar3 + 1) = (byte)puVar3[1] & 0xf | 0x50;
  }
  else {
    for (uVar16 = 0; uVar16 < *(uint *)(param_1 + 0xd78); uVar16 = uVar16 + 1) {
      iVar2 = func_0x0c3075b8(param_1,*(undefined4 *)(*(int *)(param_1 + 0xd74) + uVar16 * 4));
      if (iVar2 != 0) {
        func_0x0c307468(param_1,*(undefined4 *)(iVar2 + 0x9c));
        *(undefined4 *)(iVar2 + 0x9c) = 0;
        func_0x0c30bbf4(iVar2);
        *(int *)(*(int *)(iVar2 + 8) + 0xdd0) = *(int *)(*(int *)(iVar2 + 8) + 0xdd0) + -1;
      }
    }
    *(undefined4 *)(param_1 + 0xd94) = 0;
    *(undefined4 *)(param_1 + 0xd98) = 0;
    *(undefined4 *)(param_1 + 0xd78) = 0;
  }
  *(undefined4 *)(param_1 + 0xd80) = 0;
LAB_0c46508e:
  if (*(int *)(param_1 + 0x1c) <= *(int *)(param_1 + 0x14c)) {
    return;
  }
  if (*(int *)(param_1 + 0xd94) == 0) {
    return;
  }
  if (iVar13 == 1) {
    return;
  }
  iVar13 = 1;
  goto LAB_0c464eaa;
}


