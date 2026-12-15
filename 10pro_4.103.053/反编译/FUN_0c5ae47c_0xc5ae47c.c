// FUN_0c5ae47c @ 0xc5ae47c  (thumb)

void FUN_0c5ae47c(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  int iVar21;
  int iVar22;
  
  if (param_2 == 0) {
    iVar8 = FUN_0ca4efc4();
    if (iVar8 != 0) {
      FUN_0c9fbb04(6,0,0x2cc37eb0,&stack0xffffffdc);
    }
    return;
  }
  if (*(char *)(param_2 + 8) != '\0') {
    pbVar10 = (byte *)(param_2 + 0xc);
    uVar15 = (uint)*(byte *)(param_2 + 0xd);
    FUN_0ca4ef40(6,0,0x2cc37de4,0x2cc37010,*pbVar10,uVar15);
    uVar13 = (uint)*(byte *)(param_2 + 0xd);
    if ((uVar13 & 0xfffffffb) - 1 < 2) {
      *(short *)(*(int *)(param_1 + 0xc) + 0xcc) = *(short *)(*(int *)(param_1 + 0xc) + 0xcc) + 1;
      uVar13 = (uint)*(byte *)(param_2 + 0xd);
      if (uVar13 == 2) {
        *(short *)(*(int *)(param_1 + 0xc) + 200) = *(short *)(*(int *)(param_1 + 0xc) + 200) + 1;
        uVar13 = (uint)*(byte *)(param_2 + 0xd);
      }
    }
    if (uVar13 - 3 < 2) {
      *(short *)(*(int *)(param_1 + 0xc) + 0xce) = *(short *)(*(int *)(param_1 + 0xc) + 0xce) + 1;
    }
    uVar13 = FUN_0c924d08(*pbVar10);
    FUN_0ca4ef40(6,0,0x2cc37e00,0x2cc37010,uVar13,uVar15);
    if (9 < (uVar13 & 0xffff)) {
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x20);
    uVar17 = (uint)bVar1;
    uVar2 = (undefined1)uVar13;
    if (uVar17 != 0) {
      uVar12 = 0;
      bVar5 = 0xff;
      bVar20 = false;
      iVar16 = -1;
      iVar8 = -1;
      iVar22 = -1;
      iVar14 = param_1;
      do {
        bVar7 = *(byte *)(iVar14 + 0x26);
        uVar9 = (uint)bVar7;
        if (uVar9 == 0) goto LAB_0c5ae1d4;
        bVar6 = *(byte *)(iVar14 + 0x24);
        uVar18 = (uint)bVar6;
        cVar4 = (char)uVar12;
        if (uVar9 < 5) {
          if (uVar13 == uVar18) {
LAB_0c5ae3ba:
            iVar14 = param_1 + (uVar12 * 5 + uVar9) * 0x10;
            *(ushort *)(iVar14 + 0x28) = (ushort)*pbVar10;
            *(undefined1 *)(iVar14 + 0x24) = uVar2;
            iVar8 = *(int *)(param_1 + 0x10);
            *(undefined1 *)(iVar14 + 0x25) = *(undefined1 *)(iVar8 + 8);
            *(undefined4 *)(iVar14 + 0x2c) = *(undefined4 *)(iVar8 + 0xc);
            *(undefined1 *)(iVar14 + 0x30) = *(undefined1 *)(iVar8 + 200);
            *(byte *)(param_1 + uVar12 * 0x50 + 0x26) = bVar7 + 1;
            FUN_0ca4ef40(6,0,0x2cc37e18,0x2cc37010,uVar17,uVar9,uVar13,*(undefined1 *)(iVar8 + 8));
            return;
          }
          if (iVar8 < (int)uVar18) {
            iVar8 = (int)(char)bVar6;
            iVar16 = (int)cVar4;
          }
          if (uVar9 == 1) goto LAB_0c5ae1d4;
          bVar6 = *(byte *)(iVar14 + 0x34);
          if (uVar13 == bVar6) goto LAB_0c5ae3ba;
          if (iVar8 < (int)(uint)bVar6) {
            iVar8 = (int)(char)bVar6;
            iVar16 = (int)cVar4;
          }
          if (uVar9 == 2) goto LAB_0c5ae1d4;
          bVar6 = *(byte *)(iVar14 + 0x44);
          if (uVar13 == bVar6) goto LAB_0c5ae3ba;
          if (iVar8 < (int)(uint)bVar6) {
            iVar8 = (int)(char)bVar6;
            iVar16 = (int)cVar4;
          }
          if (uVar9 != 4) goto LAB_0c5ae1d4;
          uVar18 = (uint)*(byte *)(iVar14 + 0x54);
          if (uVar13 == uVar18) goto LAB_0c5ae3ba;
          if ((int)uVar18 <= iVar8) goto LAB_0c5ae1d4;
LAB_0c5ae1cc:
          iVar8 = (int)(char)uVar18;
          iVar16 = (int)cVar4;
        }
        else {
          iVar21 = iVar8;
          bVar7 = bVar5;
          if (uVar13 == uVar18) {
            bVar6 = *(byte *)(iVar14 + 0x25);
            bVar20 = true;
            if (bVar6 < bVar5) {
              bVar7 = bVar6;
            }
            uVar19 = (uint)*(byte *)(iVar14 + 0x34);
            if (bVar6 < bVar5) {
              iVar22 = 0;
            }
            if (uVar13 != uVar19) goto LAB_0c5ae180;
LAB_0c5ae28e:
            bVar6 = *(byte *)(iVar14 + 0x35);
            bVar20 = true;
            bVar5 = bVar7;
            if (bVar6 < bVar7) {
              bVar5 = bVar6;
            }
            uVar18 = (uint)*(byte *)(iVar14 + 0x44);
            if (bVar6 < bVar7) {
              iVar22 = 1;
            }
            iVar21 = iVar8;
            if (uVar13 != uVar18) goto LAB_0c5ae198;
LAB_0c5ae2ae:
            bVar7 = *(byte *)(iVar14 + 0x45);
            bVar20 = true;
            bVar6 = bVar5;
            if (bVar7 < bVar5) {
              bVar6 = bVar7;
            }
            uVar19 = (uint)*(byte *)(iVar14 + 0x54);
            if (bVar7 < bVar5) {
              iVar22 = 2;
            }
            iVar21 = iVar8;
            if (uVar13 != uVar19) goto LAB_0c5ae1b0;
LAB_0c5ae2ce:
            bVar7 = *(byte *)(iVar14 + 0x55);
            bVar20 = true;
            bVar5 = bVar6;
            if (bVar7 < bVar6) {
              bVar5 = bVar7;
            }
            uVar18 = (uint)*(byte *)(iVar14 + 100);
            if (bVar7 < bVar6) {
              iVar22 = 3;
            }
            if (uVar13 != uVar18) goto LAB_0c5ae1c8;
LAB_0c5ae2ee:
            if (*(byte *)(iVar14 + 0x65) < bVar5) {
              iVar22 = 4;
              bVar5 = *(byte *)(iVar14 + 0x65);
            }
            if (((uVar9 == 5) && (iVar21 = *(int *)(param_1 + 0x10), bVar5 < *(byte *)(iVar21 + 8)))
               && (iVar22 != -1)) {
              bVar1 = *pbVar10;
              param_1 = param_1 + (iVar22 + uVar12 * 5) * 0x10;
              *(undefined1 *)(param_1 + 0x24) = uVar2;
              *(ushort *)(param_1 + 0x28) = (ushort)bVar1;
              *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(iVar21 + 8);
              *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar21 + 0xc);
              *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(iVar21 + 200);
              FUN_0ca4ef40(6,0,0x2cc37e44,0x2cc37010,uVar17,5);
              return;
            }
            bVar20 = true;
          }
          else {
            if (iVar8 < (int)uVar18) {
              iVar21 = (int)(char)bVar6;
            }
            uVar19 = (uint)*(byte *)(iVar14 + 0x34);
            if (iVar8 < (int)uVar18) {
              iVar16 = (int)cVar4;
            }
            iVar8 = iVar21;
            if (uVar13 == uVar19) goto LAB_0c5ae28e;
LAB_0c5ae180:
            iVar8 = iVar21;
            if (iVar21 < (int)uVar19) {
              iVar8 = (int)(char)uVar19;
            }
            uVar18 = (uint)*(byte *)(iVar14 + 0x44);
            if (iVar21 < (int)uVar19) {
              iVar16 = (int)cVar4;
            }
            iVar21 = iVar8;
            bVar5 = bVar7;
            if (uVar13 == uVar18) goto LAB_0c5ae2ae;
LAB_0c5ae198:
            iVar8 = iVar21;
            if (iVar21 < (int)uVar18) {
              iVar8 = (int)(char)uVar18;
            }
            uVar19 = (uint)*(byte *)(iVar14 + 0x54);
            if (iVar21 < (int)uVar18) {
              iVar16 = (int)cVar4;
            }
            iVar21 = iVar8;
            bVar6 = bVar5;
            if (uVar13 == uVar19) goto LAB_0c5ae2ce;
LAB_0c5ae1b0:
            iVar8 = iVar21;
            if (iVar21 < (int)uVar19) {
              iVar8 = (int)(char)uVar19;
            }
            uVar18 = (uint)*(byte *)(iVar14 + 100);
            if (iVar21 < (int)uVar19) {
              iVar16 = (int)cVar4;
            }
            bVar5 = bVar6;
            if (uVar13 == uVar18) goto LAB_0c5ae2ee;
LAB_0c5ae1c8:
            if (iVar8 < (int)uVar18) goto LAB_0c5ae1cc;
          }
        }
LAB_0c5ae1d4:
        uVar12 = uVar12 + 1;
        iVar14 = iVar14 + 0x50;
      } while (uVar17 != uVar12);
      if (bVar20) {
        return;
      }
      if (uVar17 == 5) {
        if (iVar8 <= (int)uVar13) {
          return;
        }
        if (iVar16 == -1) {
          return;
        }
        func_0x0c596e18(iVar16 * 0x50 + param_1 + 0x24,0);
        iVar14 = param_1 + iVar16 * 0x50;
        *(undefined1 *)(iVar14 + 0x24) = uVar2;
        iVar8 = *(int *)(param_1 + 0x10);
        *(undefined1 *)(iVar14 + 0x25) = *(undefined1 *)(iVar8 + 8);
        *(ushort *)(iVar14 + 0x28) = (ushort)*pbVar10;
        *(undefined4 *)(iVar14 + 0x2c) = *(undefined4 *)(iVar8 + 0xc);
        uVar2 = *(undefined1 *)(iVar8 + 200);
        *(undefined1 *)(iVar14 + 0x26) = 1;
        *(undefined1 *)(iVar14 + 0x30) = uVar2;
        FUN_0ca4ef40(6,0,0x2cc37e90,0x2cc37010,iVar16,uVar15);
        return;
      }
    }
    iVar8 = param_1 + uVar17 * 0x50;
    *(undefined1 *)(iVar8 + 0x26) = 1;
    bVar5 = *pbVar10;
    *(undefined1 *)(iVar8 + 0x24) = uVar2;
    *(ushort *)(iVar8 + 0x28) = (ushort)bVar5;
    iVar14 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar8 + 0x25) = *(undefined1 *)(iVar14 + 8);
    *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(iVar14 + 0xc);
    *(undefined1 *)(iVar8 + 0x30) = *(undefined1 *)(iVar14 + 200);
    *(byte *)(param_1 + 0x20) = bVar1 + 1;
    FUN_0ca4ef40(6,0,0x2cc37e68,0x2cc37010,uVar17,uVar13,*(undefined1 *)(iVar14 + 8));
    return;
  }
  sVar11 = *(short *)(param_2 + 0xc);
  if (sVar11 == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  if (*(short *)(iVar8 + 0xd0) == 0) {
    *(short *)(iVar8 + 0xd0) = sVar11;
    *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xca) = 1;
    return;
  }
  sVar3 = *(short *)(param_1 + 0x1b6);
  if (sVar11 == sVar3) {
    return;
  }
  if (sVar11 == *(short *)(iVar8 + 0xd0)) {
    if (sVar3 == 0) {
      return;
    }
  }
  else if (sVar3 == 0) goto LAB_0c5ae4aa;
  *(undefined1 *)(param_1 + 0x1b4) = 1;
  sVar11 = *(short *)(param_2 + 0xc);
  if (*(short *)(iVar8 + 0xd0) == sVar11) {
    sVar11 = 0;
  }
LAB_0c5ae4aa:
  *(short *)(param_1 + 0x1b6) = sVar11;
  FUN_0ca4ef40(6,0,0x2cc37dac,0x2cc37010,*(undefined2 *)(param_2 + 0xc));
  return;
}


