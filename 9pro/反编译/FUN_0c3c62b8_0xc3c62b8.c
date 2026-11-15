//  @ 0xc3c62b8  (thumb)

void FUN_0c3c62b8(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  short *psVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int extraout_r1;
  int iVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int unaff_r4;
  uint uVar18;
  uint *unaff_r6;
  int *unaff_r7;
  uint uVar19;
  undefined1 *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char in_ZR;
  bool bVar20;
  int unaff_s16;
  
code_r0x0c3c62b8:
  if (((in_ZR == '\0') && (1 < *(ushort *)(unaff_r4 + 0x82))) &&
     (unaff_r7[0x4e] == *(short *)((int)unaff_r6 + 0xe) + 1)) {
    iVar8 = func_0x0c1bb002();
    uVar2 = *(ushort *)(unaff_r4 + 0x84);
    unaff_r7[0x18] = iVar8;
    unaff_r7[0xb] = (uint)uVar2;
    iVar8 = func_0x0c1bb024();
    sVar6 = (short)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar8 >> 8);
    if (unaff_r7[0x46] != 0) {
      sVar6 = sVar6 + *(short *)(unaff_r7[0x46] + 4);
    }
    unaff_r7[0xc] = (int)sVar6;
    uVar9 = func_0x0c1ba6ac();
    iVar8 = func_0x0c1ba2b8();
    unaff_r7[3] = iVar8;
    iVar8 = func_0x0c1ba18c();
    sVar6 = *(short *)(unaff_r4 + 0x14);
    unaff_r7[1] = iVar8;
    unaff_r7[9] = (int)sVar6;
    iVar8 = func_0x0c1c076c();
    sVar6 = *(short *)(unaff_r4 + 0x16);
    unaff_r7[2] = iVar8;
    unaff_r7[4] = (int)sVar6;
    iVar8 = func_0x0c1bbd02();
    sVar6 = *(short *)((int)unaff_r6 + 0xe);
    *unaff_r7 = iVar8;
    unaff_r7[0x1b] = (int)sVar6;
    unaff_r7[5] = (int)(short)(((short)unaff_r6[4] + 1) - (short)unaff_r7[0x1b]);
    iVar8 = (int)(short)((unaff_r7[5] * 8 + 4) / 5);
    unaff_r7[0x11] = iVar8;
    psVar10 = (short *)func_0x0c1d9b80(iVar8 << 2);
    if (psVar10 != (short *)0x0) {
      iVar8 = func_0x0c1d9b80(((short)unaff_r7[0x11] * 3 + 1) * 4);
      unaff_r7[0x11] = iVar8;
      if (iVar8 != 0) {
        unaff_r7[6] = unaff_r7[0xb] * unaff_r7[0x18] * 0x100 >> 0x10;
        unaff_r7[2] = (unaff_r7[3] + (uVar9 & 0xffff) + unaff_r7[9]) - unaff_r7[2] & 0xffff;
        unaff_r7[9] = (unaff_r7[1] + (uVar9 & 0xffff) + unaff_r7[4]) - *unaff_r7 & 0xffff;
        func_0x0c4349c0(unaff_r7 + 0x35,0,0x14);
        unaff_r7[0x35] = *(int *)(unaff_r9 + 4);
        unaff_r7[0x36] = *(int *)(unaff_r9 + 8);
        unaff_r7[0x37] = *(int *)(unaff_r9 + 0xc);
        *(short *)(unaff_r7 + 0x38) =
             ((*(short **)(unaff_r9 + 8))[2] + 1) - **(short **)(unaff_r9 + 8);
        *(short *)((int)unaff_r7 + 0xe2) =
             (*(short *)(*(int *)(unaff_r9 + 8) + 6) + 1) - *(short *)(*(int *)(unaff_r9 + 8) + 2);
        *(undefined1 *)(unaff_r7 + 0x39) = *unaff_r9;
        unaff_r7[0x18] = unaff_r7[0x11];
        iVar8 = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[3] = (int)(short)((short)unaff_r7[9] + (short)unaff_r7[0xc]);
        while ((int)(short)unaff_r7[0xb] < unaff_r7[5]) {
          uVar9 = unaff_r7[0x1b];
          uVar2 = *(ushort *)(unaff_r4 + 0x82);
          if (uVar9 == uVar2) {
            uVar9 = 0;
          }
          unaff_r7[0x1b] = uVar9;
          unaff_r7[4] = uVar9 << 1;
          if (*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[0x1b] * 2) == 0x7fff) {
            if (1 < iVar8) {
              psVar10[iVar8 * 2] = psVar10[(iVar8 + 0x3fffffff) * 2];
              psVar10[iVar8 * 2 + 1] = (short)unaff_r7[3];
              iVar15 = (int)(short)((short)iVar8 + 1);
              psVar10[iVar15 * 2] = *psVar10;
              sVar6 = (short)iVar8 + 2;
              psVar10[iVar15 * 2 + 1] = (short)unaff_r7[3];
              iVar8 = (int)sVar6;
              *(short *)(unaff_r7 + 0x25) = sVar6;
              iVar15 = func_0x0c1ea444(unaff_r7[0x18],3,psVar10,unaff_r7 + 0x25);
              iVar13 = *(int *)(unaff_r9 + 0xc);
              unaff_r7[0x18] = unaff_r7[0x18] + iVar15 * 4;
              if (*(short *)(iVar13 + 4) <= psVar10[(iVar8 + 0x3ffffffe) * 2]) break;
            }
            iVar8 = 0;
          }
          else {
            unaff_r7[1] = iVar8 << 2;
            if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
              iVar15 = unaff_r4 +
                       ((int)((uint)*(byte *)(unaff_r7[0x12] + 0x1a) << 0x1c) >> 0x1f) * -2;
              iVar16 = (int)*(short *)(iVar15 + 0x78);
              iVar13 = (int)*(short *)(iVar15 + 0x74);
              iVar15 = (int)*(short *)(*(int *)unaff_r7[0x12] + unaff_r7[4]);
            }
            else {
              iVar15 = unaff_r7[0x1b];
              iVar13 = 0;
              iVar16 = uVar2 - 1;
            }
            sVar7 = func_0x0c1d8286(iVar15,iVar13,iVar16,0);
            sVar7 = sVar7 + (short)unaff_r7[2];
            psVar10[iVar8 * 2] = sVar7;
            sVar6 = **(short **)(unaff_r9 + 0xc);
            iVar15 = unaff_r7[0x12];
            if (sVar7 <= sVar6) {
              *psVar10 = sVar7;
            }
            iVar15 = unaff_r4 + ((int)((uint)*(byte *)(iVar15 + 0x1a) << 0x1b) >> 0x1f) * -2;
            if (sVar7 <= sVar6) {
              iVar8 = 0;
            }
            sVar6 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[4]),
                                    (int)*(short *)(iVar15 + 0x6c),(int)*(short *)(iVar15 + 0x70),
                                    unaff_r7[0xc]);
            psVar10[iVar8 * 2 + 1] = sVar6 + (short)unaff_r7[9];
            sVar6 = (short)iVar8 + 1;
            iVar8 = (int)sVar6;
            if (*(short *)(*(int *)(unaff_r9 + 0xc) + 4) < psVar10[(sVar6 + 0x3fffffff) * 2]) break;
          }
          unaff_r7[0x1b] = (int)(short)((short)unaff_r7[0x1b] + 1);
          unaff_r7[0xb] = unaff_r7[0xb] + 1;
        }
        if (1 < iVar8) {
          iVar15 = unaff_r7[0xc];
          psVar10[iVar8 * 2] = psVar10[(iVar8 + 0x3fffffff) * 2];
          sVar6 = (short)unaff_r7[9] + (short)iVar15;
          psVar10[iVar8 * 2 + 1] = sVar6;
          iVar15 = (int)(short)((short)iVar8 + 1);
          psVar10[iVar15 * 2] = *psVar10;
          psVar10[iVar15 * 2 + 1] = sVar6;
          *(short *)(unaff_r7 + 0x25) = (short)iVar8 + 2;
          iVar8 = func_0x0c1ea444(unaff_r7[0x18],3,psVar10,unaff_r7 + 0x25);
          unaff_r7[0x18] = unaff_r7[0x18] + iVar8 * 4;
        }
        unaff_r7[0x2f] = (int)(unaff_r7 + 0x2a);
        unaff_r7[0x30] = unaff_s16;
        func_0x0c4349c0(unaff_r7 + 0x66,0,0x14);
        if ((*unaff_r6 == unaff_r6[2]) && (uVar9 = unaff_r6[3], (char)uVar9 == (char)unaff_r6[1])) {
          unaff_r7[0x67] = *unaff_r6;
          *(char *)(unaff_r7 + 0x68) = (char)uVar9;
        }
        else {
          *(undefined1 *)(unaff_r7 + 0x68) = 0xff;
          unaff_r7[0x6a] = (int)(unaff_r7 + 0x2f);
          *(undefined1 *)(unaff_r7 + 0x66) = 2;
        }
        if (unaff_r7[0x11] != unaff_r7[0x18]) {
          func_0x0c1ebecc(unaff_r7[0x11],(int)(short)((short)unaff_r7[0x18] - (short)unaff_r7[0x11])
                          ,unaff_r7 + 0x66,unaff_r7 + 0x35);
        }
        func_0x0c1d99dc(unaff_r7[0x11]);
        func_0x0c1d99dc(psVar10);
        goto LAB_0c3c56f8;
      }
      func_0x0c1d99dc(psVar10);
    }
    iVar8 = func_0x0c1ba19a();
    unaff_r7[0x1b] = iVar8;
    func_0x0c1c35b4(unaff_r7 + 0x35,(int)*(short *)unaff_r7[0x49],(int)((short *)unaff_r7[0x49])[1],
                    (int)*(short *)unaff_r7[0x4a]);
    uVar11 = func_0x0c1c191c(unaff_r7 + 0x35,0);
    uVar9 = unaff_r6[3];
    if (((uint)(byte)unaff_r6[1] == (uint)(byte)uVar9) && (*unaff_r6 == unaff_r6[2])) {
      uVar12 = 0;
    }
    else {
      sVar6 = *(short *)(unaff_r4 + 0x1a);
      unaff_r7[0x12] = (uint)(byte)unaff_r6[1];
      uVar5 = *(undefined2 *)(unaff_r4 + 0x16);
      unaff_r7[0x18] = (int)sVar6;
      func_0x0c1ba580(unaff_r7 + 0x31);
      *(char *)(unaff_r7 + 0x34) = (char)unaff_r7[0x12];
      unaff_r7[0x2f] = (int)&UNK_0c240509;
      *(byte *)((int)unaff_r7 + 0xd1) = (byte)uVar9;
      *(undefined2 *)(unaff_r7 + 0x33) = uVar5;
      *(short *)((int)unaff_r7 + 0xce) = (short)unaff_r7[0x18];
      *(undefined1 *)(unaff_r7 + 0x30) = 3;
      uVar12 = func_0x0c1c191c(unaff_r7 + 0x2f,0);
    }
    func_0x0c1c3e7c(unaff_r7 + 0x66);
    unaff_r7[0x67] = *unaff_r6;
    unaff_r7[0x68] = unaff_r7[0x2a];
    unaff_r7[0x69] = unaff_r7[0x2b];
    unaff_r7[0x6a] = unaff_r7[0x2c];
    unaff_r7[0x6b] = unaff_r7[0x2d];
    unaff_r7[0x6c] = unaff_r7[0x2e];
    if ((*unaff_r6 == unaff_r6[2]) && ((char)unaff_r6[3] == (char)unaff_r6[1])) {
      *(char *)((int)unaff_r7 + 0x19b) = (char)unaff_r6[3];
    }
    sVar6 = *(short *)unaff_r7[0x49];
    *(short *)(unaff_r7 + 0x25) = sVar6;
    sVar7 = *(short *)unaff_r7[0x4a];
    sVar4 = sVar7 + -1;
    *(short *)(unaff_r7 + 0x26) = sVar4;
    sVar14 = ((short *)unaff_r7[0x4a])[1];
    sVar3 = ((short *)unaff_r7[0x49])[1];
    if (sVar3 <= sVar14) {
      sVar14 = sVar3;
    }
    *(short *)((int)unaff_r7 + 0x96) = sVar14;
    sVar14 = *(short *)(unaff_r4 + 0x1a);
    if (sVar6 == sVar4) {
      *(short *)(unaff_r7 + 0x26) = sVar7;
    }
    *(short *)((int)unaff_r7 + 0x9a) = sVar14 - (short)unaff_r7[0x1b];
    func_0x0c1c1a90(unaff_r9,unaff_r7 + 0x66,unaff_r7 + 0x25);
    func_0x0c1c19b0(uVar11);
    if (((char)unaff_r6[1] != (char)unaff_r6[3]) || (*unaff_r6 != unaff_r6[2])) {
      func_0x0c1c19b0(uVar12);
    }
  }
LAB_0c3c56f8:
  func_0x0c1c0ad4();
LAB_0c3c55f0:
  if (-1 < (int)((uint)*(byte *)((int)unaff_r10 + 0xe) << 0x1f)) goto LAB_0c3c59e6;
  if (*(short *)(unaff_r10[1] + unaff_r7[0x10]) != 0x7fff) goto LAB_0c3c59e6;
  unaff_r7[0x20] = unaff_r7[0x1f];
LAB_0c3c5612:
  unaff_r7[0x16] = unaff_r7[0x16] + 1;
  do {
    uVar18 = (uint)*(ushort *)(unaff_r7 + 0x16);
    uVar2 = *(ushort *)(unaff_r4 + 0x82);
    uVar9 = (uint)uVar2;
    if (uVar18 < uVar9) {
      unaff_r7[0x1f] = unaff_r7[0x20];
      iVar8 = (int)(short)unaff_r7[0x20];
      if (iVar8 <= (int)*(short *)(unaff_r7[0xd] + 4) + unaff_r7[0x17] + 1) break;
    }
    else {
      iVar8 = unaff_r7[0x15];
      if (((unaff_r7[10] < iVar8) && (uVar9 == uVar18)) &&
         (*(short *)(unaff_r10[1] + unaff_r7[0x1a] * 2) != 0x7fff)) {
        *(short *)(unaff_r7 + 0x67) = (short)unaff_r7[0x20] + (short)unaff_r7[0x17];
        *(short *)(unaff_r7 + 0x66) = (short)unaff_r7[0x20] - (short)unaff_r7[0x17];
        *(short *)((int)unaff_r7 + 0x19e) = *(short *)((int)unaff_r7 + 0x82) + (short)unaff_r7[0xf];
        unaff_r7[0x49] = 0;
        unaff_r7[0x4a] = 0;
        *(short *)((int)unaff_r7 + 0x19a) = *(short *)((int)unaff_r7 + 0x82) - (short)unaff_r7[0xf];
        unaff_r7[0x4e] = uVar18;
        unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
        unaff_r7[0x50] = (int)*(short *)(unaff_r10[1] + unaff_r7[0x1a] * 2);
        func_0x0c1c0ad4();
        func_0x0c1c1a90();
        func_0x0c1c0ad4();
        iVar8 = extraout_r1;
      }
    }
    do {
      unaff_r10 = *(int **)((int)unaff_r10 + *(int *)(unaff_r4 + 0x24));
      if (unaff_r10 == (int *)0x0) {
        *(int *)(unaff_r11 + 0xc) = unaff_r7[0xd];
        set_flex_grow();
        return;
      }
      uVar9 = *(byte *)((int)unaff_r10 + 0x1a) & 1;
    } while ((*(byte *)((int)unaff_r10 + 0x1a) & 1) != 0);
    iVar15 = unaff_r10[2];
    uVar5 = (undefined2)uVar9;
    *(undefined2 *)(unaff_r7 + 0x1f) = uVar5;
    unaff_r7[0x27] = iVar15;
    iVar15 = unaff_r10[2];
    *(undefined2 *)(unaff_r7 + 0x20) = uVar5;
    unaff_r7[0x53] = iVar15;
    bVar1 = *(byte *)(unaff_r4 + 0x88);
    bVar20 = (int)((uint)bVar1 << 0x1c) < 0;
    if (!bVar20) {
      iVar8 = (int)(short)unaff_r10[6];
    }
    if (bVar20) {
      unaff_r7[0x14] = uVar9;
    }
    if (!bVar20) {
      unaff_r7[0x14] = iVar8;
    }
    iVar8 = unaff_r7[0x14];
    if ((bVar1 & 7) == 4) {
      iVar15 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1c) >> 0x1f) * -2;
      uVar5 = func_0x0c1d8286((int)*(short *)(*unaff_r10 + unaff_r7[0x14] * 2),
                              (int)*(short *)(iVar15 + 0x74),(int)*(short *)(iVar15 + 0x78),0);
      *(undefined2 *)(unaff_r7 + 0x20) = uVar5;
    }
    *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + (short)unaff_r7[8];
    iVar15 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1b) >> 0x1f) * -2;
    sVar6 = func_0x0c1d8286((int)*(short *)(unaff_r10[1] + iVar8 * 2),(int)*(short *)(iVar15 + 0x6c)
                            ,(int)*(short *)(iVar15 + 0x70));
    *(short *)((int)unaff_r7 + 0x82) = sVar6 + (short)unaff_r7[7];
    func_0x0c1bf0b8(unaff_r7 + 0x40);
    unaff_r7[0x51] = (int)unaff_r10;
    unaff_r7[0x41] = 0x2c6ed188;
    unaff_r7[0x42] = 3;
    unaff_r7[0x4d] = 0x50000;
    unaff_r7[0x46] = (int)(unaff_r7 + 0x27);
    unaff_r7[0x44] = (int)(unaff_r7 + 0x52);
    unaff_r7[0x16] = 0;
    unaff_r7[0x19] = (int)*(short *)((int)unaff_r7 + 0x82);
    unaff_r7[0xe] = (int)*(short *)((int)unaff_r7 + 0x82);
    unaff_r7[0x13] = unaff_r7[0x14];
    unaff_r7[0x1a] = unaff_r7[0x14];
  } while( true );
  uVar19 = (uint)*(ushort *)(unaff_r7 + 0x16);
  iVar8 = unaff_r7[0x14] + (unaff_r7[0x16] & 0xffffU);
  iVar8 = (int)(short)((short)iVar8 - uVar2 * (short)(iVar8 / (int)uVar9));
  unaff_r7[0x1a] = iVar8;
  unaff_r7[0x10] = iVar8 << 1;
  if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
    iVar8 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1c) >> 0x1f) * -2;
    iVar15 = (int)*(short *)(iVar8 + 0x78);
    iVar8 = (int)*(short *)(iVar8 + 0x74);
    uVar9 = (int)*(short *)(*unaff_r10 + unaff_r7[0x1a] * 2);
  }
  else {
    iVar8 = 0;
    iVar15 = uVar9 - 1;
    uVar9 = uVar19;
  }
  sVar6 = func_0x0c1d8286(uVar9,iVar8,iVar15,0);
  sVar6 = sVar6 + (short)unaff_r7[8];
  bVar1 = *(byte *)((int)unaff_r10 + 0x1a);
  *(short *)(unaff_r7 + 0x20) = sVar6;
  iVar8 = unaff_r4 + ((int)((uint)bVar1 << 0x1b) >> 0x1f) * -2;
  sVar7 = func_0x0c1d8286((int)*(short *)(unaff_r10[1] + unaff_r7[0x10]),
                          (int)*(short *)(iVar8 + 0x6c),(int)*(short *)(iVar8 + 0x70));
  sVar7 = sVar7 + (short)unaff_r7[7];
  *(short *)((int)unaff_r7 + 0x82) = sVar7;
  if ((unaff_r7[10] < unaff_r7[0x15]) && (uVar18 == 0)) {
    unaff_r7[0x49] = 0;
    unaff_r7[0x4a] = 0;
    *(short *)(unaff_r7 + 0x66) = sVar6 - (short)unaff_r7[0x17];
    *(short *)((int)unaff_r7 + 0x19a) = sVar7 - (short)unaff_r7[0xf];
    *(short *)((int)unaff_r7 + 0x19e) = sVar7 + (short)unaff_r7[0xf];
    *(short *)(unaff_r7 + 0x67) = sVar6 + (short)unaff_r7[0x17];
    unaff_r7[0x4e] = 0;
    unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
    unaff_r7[0x50] = (int)*(short *)(unaff_r10[1] + unaff_r7[0x10]);
    func_0x0c1c0ad4();
  }
  sVar6 = (short)unaff_r7[0x20];
  piVar17 = unaff_r7 + 0x1f;
  if (((int)*(short *)unaff_r7[0xd] - unaff_r7[0x17]) + -1 <= (int)sVar6) goto code_r0x0c3c556a;
LAB_0c3c59e6:
  unaff_r7[0x13] = unaff_r7[0x1a];
  goto LAB_0c3c5612;
code_r0x0c3c556a:
  if (uVar18 == 0) goto LAB_0c3c55f0;
  iVar8 = unaff_r7[0x13] * 2;
  if (unaff_r7[0x15] <= unaff_r7[10]) {
    if ((*(short *)(unaff_r10[1] + unaff_r7[0x13] * 2) != 0x7fff) &&
       (*(short *)(unaff_r10[1] + unaff_r7[0x10]) != 0x7fff)) {
      iVar15 = (int)*(short *)((int)unaff_r7 + 0x82);
      iVar8 = unaff_r7[0x19];
      if (unaff_r7[0x19] < iVar15) {
        iVar8 = iVar15;
      }
      unaff_r7[0x19] = iVar8;
      iVar8 = unaff_r7[0xe];
      if (iVar15 <= unaff_r7[0xe]) {
        iVar8 = iVar15;
      }
      unaff_r7[0xe] = iVar8;
      if ((int)(short)*piVar17 != (int)sVar6) {
        *(short *)(unaff_r7 + 0x20) = sVar6 + -1;
        *(short *)piVar17 = sVar6 + -1;
        *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r7[0xe];
        iVar8 = unaff_r7[0x19];
        bVar20 = iVar8 == unaff_r7[0xe];
        if (bVar20) {
          iVar8 = unaff_r7[0x19];
        }
        sVar6 = (short)iVar8;
        if (bVar20) {
          sVar6 = sVar6 + 1;
        }
        *(short *)((int)unaff_r7 + 0x82) = sVar6;
        func_0x0c1c1904();
        unaff_r7[0x19] = iVar15;
        *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + 1;
        unaff_r7[0xe] = iVar15;
      }
    }
    goto LAB_0c3c55f0;
  }
  *(short *)(unaff_r7 + 0x24) = (short)*piVar17 + (short)unaff_r7[0x17];
  *(short *)(unaff_r7 + 0x23) = (short)*piVar17 - (short)unaff_r7[0x17];
  *(short *)((int)unaff_r7 + 0x92) = *(short *)((int)unaff_r7 + 0x7e) + (short)unaff_r7[0xf];
  *(short *)((int)unaff_r7 + 0x8e) = *(short *)((int)unaff_r7 + 0x7e) - (short)unaff_r7[0xf];
  unaff_r7[0x4e] = (uint)*(ushort *)(unaff_r7 + 0x16);
  if (*(short *)(unaff_r10[1] + unaff_r7[0x13] * 2) == 0x7fff) {
    piVar17 = (int *)0x0;
  }
  unaff_r7[0x49] = (int)piVar17;
  if (*(short *)(unaff_r10[1] + unaff_r7[0x10]) == 0x7fff) {
    piVar17 = (int *)0x0;
  }
  else {
    piVar17 = unaff_r7 + 0x20;
  }
  unaff_r7[0x4a] = (int)piVar17;
  unaff_r7[0x43] = (int)(unaff_r7 + 0x23);
  unaff_r7[0x50] = (int)*(short *)(unaff_r10[1] + iVar8);
  func_0x0c1c0ad4();
  if ((*(short *)(unaff_r10[1] + iVar8) != 0x7fff) &&
     (*(short *)(unaff_r10[1] + unaff_r7[0x10]) != 0x7fff)) {
    func_0x0c1c1904();
  }
  if (((unaff_r7[0x17] != 0) && (unaff_r7[0xf] != 0)) &&
     (*(short *)(unaff_r10[1] + iVar8) != 0x7fff)) {
    func_0x0c1c1a90();
  }
  for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(unaff_r10 + 4); iVar8 = iVar8 + 1) {
    unaff_r6 = (uint *)(iVar8 * 0x14 + unaff_r10[5]);
    if (((int)*(short *)((int)unaff_r6 + 0xe) <= (int)uVar19) &&
       ((int)uVar19 <= (int)(short)unaff_r6[4])) {
      unaff_r7[0x1b] = (uint)(byte)unaff_r6[1];
      uVar18 = *unaff_r6;
      uVar9 = unaff_r6[2];
      unaff_r7[0x18] = (uint)(byte)unaff_r6[3];
      unaff_r9 = (undefined1 *)unaff_r7[0x40];
      func_0x0c4349c0(unaff_r7 + 0x2b,0,0x10);
      unaff_r7[0x2a] = uVar18 & 0xffffff | unaff_r7[0x1b] << 0x18;
      *(undefined1 *)(unaff_r7 + 0x2d) = 0xff;
      *(undefined2 *)(unaff_r7 + 0x2e) = 0x102;
      unaff_r7[0x2c] = uVar9 & 0xffffff | unaff_r7[0x18] << 0x18;
      unaff_r7[0x12] = unaff_r7[0x51];
      in_ZR = unaff_r7[0x51] == 0;
      goto code_r0x0c3c62b8;
    }
  }
  goto LAB_0c3c56f8;
}


