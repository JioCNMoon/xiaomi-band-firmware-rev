// FUN_0c5ae0d4 @ 0xc5ae0d4  (thumb)

void FUN_0c5ae0d4(int param_1,byte *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  uVar11 = (uint)param_2[1];
  FUN_0ca4ef40(6,0,0x2cc37de4,0x2cc37010,*param_2,uVar11);
  uVar9 = (uint)param_2[1];
  if ((uVar9 & 0xfffffffb) - 1 < 2) {
    *(short *)(*(int *)(param_1 + 0xc) + 0xcc) = *(short *)(*(int *)(param_1 + 0xc) + 0xcc) + 1;
    uVar9 = (uint)param_2[1];
    if (uVar9 == 2) {
      *(short *)(*(int *)(param_1 + 0xc) + 200) = *(short *)(*(int *)(param_1 + 0xc) + 200) + 1;
      uVar9 = (uint)param_2[1];
    }
  }
  if (uVar9 - 3 < 2) {
    *(short *)(*(int *)(param_1 + 0xc) + 0xce) = *(short *)(*(int *)(param_1 + 0xc) + 0xce) + 1;
  }
  uVar9 = FUN_0c924d08(*param_2);
  FUN_0ca4ef40(6,0,0x2cc37e00,0x2cc37010,uVar9,uVar11);
  if (9 < (uVar9 & 0xffff)) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x20);
  uVar13 = (uint)bVar1;
  uVar2 = (undefined1)uVar9;
  if (uVar13 != 0) {
    uVar8 = 0;
    bVar4 = 0xff;
    bVar16 = false;
    iVar12 = -1;
    iVar17 = -1;
    iVar19 = -1;
    iVar10 = param_1;
    do {
      bVar6 = *(byte *)(iVar10 + 0x26);
      uVar7 = (uint)bVar6;
      if (uVar7 == 0) goto LAB_0c5ae1d4;
      bVar5 = *(byte *)(iVar10 + 0x24);
      uVar14 = (uint)bVar5;
      cVar3 = (char)uVar8;
      if (uVar7 < 5) {
        if (uVar9 == uVar14) {
LAB_0c5ae3ba:
          iVar10 = param_1 + (uVar8 * 5 + uVar7) * 0x10;
          *(ushort *)(iVar10 + 0x28) = (ushort)*param_2;
          *(undefined1 *)(iVar10 + 0x24) = uVar2;
          iVar17 = *(int *)(param_1 + 0x10);
          *(undefined1 *)(iVar10 + 0x25) = *(undefined1 *)(iVar17 + 8);
          *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar17 + 0xc);
          *(undefined1 *)(iVar10 + 0x30) = *(undefined1 *)(iVar17 + 200);
          *(byte *)(param_1 + uVar8 * 0x50 + 0x26) = bVar6 + 1;
          FUN_0ca4ef40(6,0,0x2cc37e18,0x2cc37010,uVar13,uVar7,uVar9,*(undefined1 *)(iVar17 + 8));
          return;
        }
        if (iVar17 < (int)uVar14) {
          iVar17 = (int)(char)bVar5;
          iVar12 = (int)cVar3;
        }
        if (uVar7 == 1) goto LAB_0c5ae1d4;
        bVar5 = *(byte *)(iVar10 + 0x34);
        if (uVar9 == bVar5) goto LAB_0c5ae3ba;
        if (iVar17 < (int)(uint)bVar5) {
          iVar17 = (int)(char)bVar5;
          iVar12 = (int)cVar3;
        }
        if (uVar7 == 2) goto LAB_0c5ae1d4;
        bVar5 = *(byte *)(iVar10 + 0x44);
        if (uVar9 == bVar5) goto LAB_0c5ae3ba;
        if (iVar17 < (int)(uint)bVar5) {
          iVar17 = (int)(char)bVar5;
          iVar12 = (int)cVar3;
        }
        if (uVar7 != 4) goto LAB_0c5ae1d4;
        uVar14 = (uint)*(byte *)(iVar10 + 0x54);
        if (uVar9 == uVar14) goto LAB_0c5ae3ba;
        if ((int)uVar14 <= iVar17) goto LAB_0c5ae1d4;
LAB_0c5ae1cc:
        iVar17 = (int)(char)uVar14;
        iVar12 = (int)cVar3;
      }
      else {
        iVar18 = iVar17;
        bVar6 = bVar4;
        if (uVar9 == uVar14) {
          bVar5 = *(byte *)(iVar10 + 0x25);
          bVar16 = true;
          if (bVar5 < bVar4) {
            bVar6 = bVar5;
          }
          uVar15 = (uint)*(byte *)(iVar10 + 0x34);
          if (bVar5 < bVar4) {
            iVar19 = 0;
          }
          if (uVar9 != uVar15) goto LAB_0c5ae180;
LAB_0c5ae28e:
          bVar5 = *(byte *)(iVar10 + 0x35);
          bVar16 = true;
          bVar4 = bVar6;
          if (bVar5 < bVar6) {
            bVar4 = bVar5;
          }
          uVar14 = (uint)*(byte *)(iVar10 + 0x44);
          if (bVar5 < bVar6) {
            iVar19 = 1;
          }
          iVar18 = iVar17;
          if (uVar9 != uVar14) goto LAB_0c5ae198;
LAB_0c5ae2ae:
          bVar6 = *(byte *)(iVar10 + 0x45);
          bVar16 = true;
          bVar5 = bVar4;
          if (bVar6 < bVar4) {
            bVar5 = bVar6;
          }
          uVar15 = (uint)*(byte *)(iVar10 + 0x54);
          if (bVar6 < bVar4) {
            iVar19 = 2;
          }
          iVar18 = iVar17;
          if (uVar9 != uVar15) goto LAB_0c5ae1b0;
LAB_0c5ae2ce:
          bVar6 = *(byte *)(iVar10 + 0x55);
          bVar16 = true;
          bVar4 = bVar5;
          if (bVar6 < bVar5) {
            bVar4 = bVar6;
          }
          uVar14 = (uint)*(byte *)(iVar10 + 100);
          if (bVar6 < bVar5) {
            iVar19 = 3;
          }
          if (uVar9 != uVar14) goto LAB_0c5ae1c8;
LAB_0c5ae2ee:
          if (*(byte *)(iVar10 + 0x65) < bVar4) {
            iVar19 = 4;
            bVar4 = *(byte *)(iVar10 + 0x65);
          }
          if (((uVar7 == 5) && (iVar18 = *(int *)(param_1 + 0x10), bVar4 < *(byte *)(iVar18 + 8)))
             && (iVar19 != -1)) {
            bVar1 = *param_2;
            param_1 = param_1 + (iVar19 + uVar8 * 5) * 0x10;
            *(undefined1 *)(param_1 + 0x24) = uVar2;
            *(ushort *)(param_1 + 0x28) = (ushort)bVar1;
            *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(iVar18 + 8);
            *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar18 + 0xc);
            *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(iVar18 + 200);
            FUN_0ca4ef40(6,0,0x2cc37e44,0x2cc37010,uVar13,5);
            return;
          }
          bVar16 = true;
        }
        else {
          if (iVar17 < (int)uVar14) {
            iVar18 = (int)(char)bVar5;
          }
          uVar15 = (uint)*(byte *)(iVar10 + 0x34);
          if (iVar17 < (int)uVar14) {
            iVar12 = (int)cVar3;
          }
          iVar17 = iVar18;
          if (uVar9 == uVar15) goto LAB_0c5ae28e;
LAB_0c5ae180:
          iVar17 = iVar18;
          if (iVar18 < (int)uVar15) {
            iVar17 = (int)(char)uVar15;
          }
          uVar14 = (uint)*(byte *)(iVar10 + 0x44);
          if (iVar18 < (int)uVar15) {
            iVar12 = (int)cVar3;
          }
          iVar18 = iVar17;
          bVar4 = bVar6;
          if (uVar9 == uVar14) goto LAB_0c5ae2ae;
LAB_0c5ae198:
          iVar17 = iVar18;
          if (iVar18 < (int)uVar14) {
            iVar17 = (int)(char)uVar14;
          }
          uVar15 = (uint)*(byte *)(iVar10 + 0x54);
          if (iVar18 < (int)uVar14) {
            iVar12 = (int)cVar3;
          }
          iVar18 = iVar17;
          bVar5 = bVar4;
          if (uVar9 == uVar15) goto LAB_0c5ae2ce;
LAB_0c5ae1b0:
          iVar17 = iVar18;
          if (iVar18 < (int)uVar15) {
            iVar17 = (int)(char)uVar15;
          }
          uVar14 = (uint)*(byte *)(iVar10 + 100);
          if (iVar18 < (int)uVar15) {
            iVar12 = (int)cVar3;
          }
          bVar4 = bVar5;
          if (uVar9 == uVar14) goto LAB_0c5ae2ee;
LAB_0c5ae1c8:
          if (iVar17 < (int)uVar14) goto LAB_0c5ae1cc;
        }
      }
LAB_0c5ae1d4:
      uVar8 = uVar8 + 1;
      iVar10 = iVar10 + 0x50;
    } while (uVar13 != uVar8);
    if (bVar16) {
      return;
    }
    if (uVar13 == 5) {
      if (iVar17 <= (int)uVar9) {
        return;
      }
      if (iVar12 == -1) {
        return;
      }
      func_0x0c596e18(iVar12 * 0x50 + param_1 + 0x24,0);
      iVar10 = param_1 + iVar12 * 0x50;
      *(undefined1 *)(iVar10 + 0x24) = uVar2;
      iVar17 = *(int *)(param_1 + 0x10);
      *(undefined1 *)(iVar10 + 0x25) = *(undefined1 *)(iVar17 + 8);
      *(ushort *)(iVar10 + 0x28) = (ushort)*param_2;
      *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(iVar17 + 0xc);
      uVar2 = *(undefined1 *)(iVar17 + 200);
      *(undefined1 *)(iVar10 + 0x26) = 1;
      *(undefined1 *)(iVar10 + 0x30) = uVar2;
      FUN_0ca4ef40(6,0,0x2cc37e90,0x2cc37010,iVar12,uVar11);
      return;
    }
  }
  iVar17 = param_1 + uVar13 * 0x50;
  *(undefined1 *)(iVar17 + 0x26) = 1;
  bVar4 = *param_2;
  *(undefined1 *)(iVar17 + 0x24) = uVar2;
  *(ushort *)(iVar17 + 0x28) = (ushort)bVar4;
  iVar10 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar17 + 0x25) = *(undefined1 *)(iVar10 + 8);
  *(undefined4 *)(iVar17 + 0x2c) = *(undefined4 *)(iVar10 + 0xc);
  *(undefined1 *)(iVar17 + 0x30) = *(undefined1 *)(iVar10 + 200);
  *(byte *)(param_1 + 0x20) = bVar1 + 1;
  FUN_0ca4ef40(6,0,0x2cc37e68,0x2cc37010,uVar13,uVar9,*(undefined1 *)(iVar10 + 8));
  return;
}


