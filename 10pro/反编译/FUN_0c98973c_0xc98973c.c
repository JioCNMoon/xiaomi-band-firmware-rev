// FUN_0c98973c @ 0xc98973c  (thumb)

void FUN_0c98973c(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_r3;
  int iVar7;
  undefined4 uVar8;
  int unaff_r4;
  uint uVar9;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint uVar10;
  byte bVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  
  if ((in_r3 == 0) && (unaff_r6[1] == 0)) {
    return;
  }
  iVar2 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x84) = iVar2;
  iVar3 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x84) = iVar3;
  iVar4 = func_0x0ca00cd0();
  uVar1 = *(ushort *)(unaff_r4 + 0xb4);
  func_0x0ca00b88(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x14);
  func_0x0ca007f8();
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r4 + 0x1c);
  *(int *)(unaff_r7 + 0x8c) = unaff_r9;
  iVar5 = func_0x0ca00a78();
  bVar11 = *(byte *)((int)unaff_r6 + 0xf);
  if (unaff_r9 == 2) {
    if ((bVar11 & 0x40) == 0) {
      *(uint *)(unaff_r7 + 0xc) = bVar11 & 0x40;
    }
    else {
      *(int *)(unaff_r7 + 0x10) = iVar5;
      uVar8 = func_0x0ca00e08();
      iVar5 = *(int *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
    }
    iVar7 = *(int *)(unaff_r4 + 0x28);
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x24);
    *(int *)(unaff_r7 + 0x10) = iVar7;
    if (iVar13 < iVar7) {
      return;
    }
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0xb0) + 0xc);
    *(int *)(unaff_r7 + 4) = *unaff_r6;
    if (*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x10) + iVar7 + *(int *)(unaff_r7 + 4) <
        *(int *)(*(int *)(unaff_r7 + 0x14) + 0x1c)) {
      return;
    }
  }
  else {
    if ((bVar11 & 0x40) == 0) {
      *(uint *)(unaff_r7 + 0xc) = bVar11 & 0x40;
    }
    else {
      *(int *)(unaff_r7 + 0x10) = iVar5;
      uVar8 = func_0x0ca00e08();
      iVar5 = *(int *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar8;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
    }
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x20);
  }
  iVar5 = (iVar3 + iVar2 + *(int *)(unaff_r7 + 8)) - iVar5;
  func_0x0ca00380(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x14);
  func_0x0ca01058();
  bVar11 = *(byte *)(unaff_r4 + 0xb8);
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  bVar11 = bVar11 & 7;
  iVar2 = (int)(iVar4 * (uint)uVar1) >> 8;
  *(int *)(unaff_r7 + 0x48) = unaff_r9;
  if (bVar11 == 2) {
    iVar4 = func_0x0ca00e08();
    iVar3 = (int)(iVar4 * (uint)*(ushort *)(unaff_r4 + 0xb4)) >> 8;
    iVar3 = (iVar2 + iVar3) / (int)(uint)*(ushort *)(unaff_r4 + 0xb2) - iVar3;
    iVar2 = iVar2 - iVar3;
    bVar11 = *(byte *)(unaff_r4 + 0xb8) & 7;
    *(int *)(unaff_r7 + 0x30) = iVar4;
    iVar5 = iVar5 + iVar3 / 2;
  }
  fVar12 = (float)(longlong)*(int *)(unaff_r7 + 0x10);
  iVar3 = unaff_r6[3];
  uVar6 = *(ushort *)(unaff_r6 + 3) & 0x7fff;
  *(float *)(unaff_r7 + 0x60) = fVar12;
  uVar10 = uVar6 * (((uint)(iVar3 << 2) >> 0x11) - 1);
  if ((bVar11 == 1) && (*(ushort *)(unaff_r4 + 0xb2) == uVar10)) {
    uVar10 = uVar10 - 1;
  }
  if ((int)uVar10 < 1) {
    return;
  }
  uVar9 = 0;
  if (unaff_r9 != 2) {
    do {
      fVar14 = (float)(longlong)
                      ((int)(uVar9 * (iVar2 - *(int *)(unaff_r7 + 0x70))) / (int)uVar10 + iVar5);
      *(float *)(unaff_r7 + 0x5c) = fVar14;
      *(float *)(unaff_r7 + 100) = fVar14;
      if (uVar9 == uVar6 * (uVar9 / uVar6)) {
        uVar8 = *(undefined4 *)(unaff_r4 + 0xa0);
        *(float *)(unaff_r7 + 0x68) = fVar12 - (float)(longlong)*unaff_r6;
        uVar8 = func_0x0ca00de8(uVar9,0,uVar10,uVar8);
        bVar11 = *(byte *)((int)unaff_r6 + 0xf);
        *(uint *)(unaff_r7 + 0x4c) = uVar9;
        if (-1 < (int)((uint)bVar11 << 0x19)) goto LAB_0c98996c;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar8;
        func_0x0ca01360(unaff_r7 + 0x20,0x10,0x2cb991f0,uVar8);
        *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x10);
        *(int *)(unaff_r7 + 0xa0) = unaff_r7 + 0x20;
        *(undefined4 *)(unaff_r7 + 0x88) = 0x70000;
        *(byte *)(unaff_r7 + 0xe0) = *(byte *)(unaff_r7 + 0xe0) | 0x40;
        func_0x0ca01158(unaff_r7 + 0x18,unaff_r7 + 0x20,*(undefined4 *)(unaff_r7 + 0xb0),
                        *(undefined4 *)(unaff_r7 + 0xcc));
        fVar12 = (float)(longlong)(*(int *)(unaff_r7 + 0x18) / 2);
        iVar13 = (int)(*(float *)(unaff_r7 + 0x68) - (float)(longlong)*(int *)(unaff_r7 + 0xc));
        iVar3 = (int)(*(float *)(unaff_r7 + 100) - fVar12);
        iVar4 = (int)(*(float *)(unaff_r7 + 100) + fVar12);
        iVar7 = *(int *)(unaff_r4 + 0x1c);
        *(int *)(unaff_r7 + 0x38) = iVar4;
        *(int *)(unaff_r7 + 0x34) = iVar13 - *(int *)(unaff_r7 + 0x1c);
        *(int *)(unaff_r7 + 0x3c) = iVar13;
        *(int *)(unaff_r7 + 0x30) = iVar3;
        if (iVar3 < iVar7) {
          iVar4 = iVar4 + (iVar7 - iVar3);
          *(int *)(unaff_r7 + 0x38) = iVar4;
          *(int *)(unaff_r7 + 0x30) = iVar7;
          iVar3 = iVar7;
        }
        iVar13 = *(int *)(unaff_r4 + 0x24);
        if (iVar13 < iVar4) {
          iVar3 = iVar3 - (iVar4 - iVar13);
          *(int *)(unaff_r7 + 0x30) = iVar3;
          *(int *)(unaff_r7 + 0x38) = iVar13;
          iVar4 = iVar13;
        }
        if ((iVar7 <= iVar4) && (iVar3 <= iVar13)) {
          func_0x0ca007f0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x84,unaff_r7 + 0x30);
          goto LAB_0c98996c;
        }
      }
      else {
        *(float *)(unaff_r7 + 0x68) = fVar12 - (float)(longlong)unaff_r6[1];
        func_0x0ca00de8(uVar9,0,uVar10,*(undefined4 *)(unaff_r4 + 0xa0));
        *(uint *)(unaff_r7 + 0x4c) = uVar9;
LAB_0c98996c:
        iVar7 = *(int *)(unaff_r4 + 0x1c);
      }
      fVar14 = (float)(longlong)(*(int *)(unaff_r7 + 0x70) / 2);
      fVar12 = fVar14 + *(float *)(unaff_r7 + 0x5c);
      if ((fVar12 < (float)(longlong)iVar7 == (NAN(fVar12) || NAN((float)(longlong)iVar7))) &&
         (*(float *)(unaff_r7 + 100) - fVar14 <= (float)(longlong)*(int *)(unaff_r4 + 0x24))) {
        func_0x0ca00868(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x40);
      }
      uVar9 = uVar9 + 1;
      if ((int)uVar10 < (int)uVar9) {
        return;
      }
      fVar12 = *(float *)(unaff_r7 + 0x60);
      uVar6 = *(ushort *)(unaff_r6 + 3) & 0x7fff;
    } while( true );
  }
  do {
    fVar14 = (float)(longlong)
                    ((int)(uVar9 * (iVar2 - *(int *)(unaff_r7 + 0x70))) / (int)uVar10 + iVar5);
    *(float *)(unaff_r7 + 0x5c) = fVar14;
    *(float *)(unaff_r7 + 100) = fVar14;
    if (uVar9 == uVar6 * (uVar9 / uVar6)) {
      uVar8 = *(undefined4 *)(unaff_r4 + 0x9c);
      *(float *)(unaff_r7 + 0x68) = (float)(longlong)*unaff_r6 + fVar12;
      uVar8 = func_0x0ca00de8(uVar9,0,uVar10,uVar8);
      bVar11 = *(byte *)((int)unaff_r6 + 0xf);
      *(uint *)(unaff_r7 + 0x4c) = uVar9;
      if (-1 < (int)((uint)bVar11 << 0x19)) goto LAB_0c98989a;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar8;
      func_0x0ca01360(unaff_r7 + 0x20,0x10,0x2cb991f0,uVar8);
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 0xa0) = unaff_r7 + 0x20;
      *(undefined4 *)(unaff_r7 + 0x88) = 0x70000;
      *(byte *)(unaff_r7 + 0xe0) = *(byte *)(unaff_r7 + 0xe0) | 0x40;
      func_0x0ca01158(unaff_r7 + 0x18,unaff_r7 + 0x20,*(undefined4 *)(unaff_r7 + 0xb0),
                      *(undefined4 *)(unaff_r7 + 0xcc));
      fVar12 = (float)(longlong)(*(int *)(unaff_r7 + 0x18) / 2);
      iVar13 = (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) + *(float *)(unaff_r7 + 0x68));
      iVar3 = (int)(*(float *)(unaff_r7 + 100) - fVar12);
      iVar4 = (int)(fVar12 + *(float *)(unaff_r7 + 100));
      iVar7 = *(int *)(unaff_r4 + 0x1c);
      *(int *)(unaff_r7 + 0x30) = iVar3;
      *(int *)(unaff_r7 + 0x38) = iVar4;
      *(int *)(unaff_r7 + 0x34) = iVar13;
      *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x1c) + iVar13;
      if (iVar3 < iVar7) {
        iVar4 = iVar4 + (iVar7 - iVar3);
        *(int *)(unaff_r7 + 0x38) = iVar4;
        *(int *)(unaff_r7 + 0x30) = iVar7;
        iVar3 = iVar7;
      }
      iVar13 = *(int *)(unaff_r4 + 0x24);
      if (iVar13 < iVar4) {
        iVar3 = iVar3 - (iVar4 - iVar13);
        *(int *)(unaff_r7 + 0x30) = iVar3;
        *(int *)(unaff_r7 + 0x38) = iVar13;
        iVar4 = iVar13;
      }
      if ((iVar7 <= iVar4) && (iVar3 <= iVar13)) {
        func_0x0ca007f0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x84,unaff_r7 + 0x30);
        iVar7 = *(int *)(unaff_r4 + 0x1c);
      }
    }
    else {
      *(float *)(unaff_r7 + 0x68) = (float)(longlong)unaff_r6[1] + fVar12;
      func_0x0ca00de8(uVar9,0,uVar10,*(undefined4 *)(unaff_r4 + 0x9c));
      *(uint *)(unaff_r7 + 0x4c) = uVar9;
LAB_0c98989a:
      iVar7 = *(int *)(unaff_r4 + 0x1c);
    }
    fVar14 = (float)(longlong)(*(int *)(unaff_r7 + 0x70) / 2);
    fVar12 = fVar14 + *(float *)(unaff_r7 + 0x5c);
    if ((fVar12 < (float)(longlong)iVar7 == (NAN(fVar12) || NAN((float)(longlong)iVar7))) &&
       (fVar14 = *(float *)(unaff_r7 + 100) - fVar14,
       (float)(longlong)*(int *)(unaff_r4 + 0x24) < fVar14 ==
       (NAN((float)(longlong)*(int *)(unaff_r4 + 0x24)) || NAN(fVar14)))) {
      func_0x0ca00868(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x40);
    }
    uVar9 = uVar9 + 1;
    if ((int)uVar10 < (int)uVar9) {
      return;
    }
    fVar12 = *(float *)(unaff_r7 + 0x60);
    uVar6 = *(ushort *)(unaff_r6 + 3) & 0x7fff;
  } while( true );
}


