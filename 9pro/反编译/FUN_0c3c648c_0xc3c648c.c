//  @ 0xc3c648c  (thumb)

void FUN_0c3c648c(undefined4 param_1,short param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  short *psVar7;
  int iVar8;
  int extraout_r1;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int unaff_r4;
  uint uVar14;
  uint *unaff_r6;
  int *unaff_r7;
  uint uVar15;
  undefined4 unaff_r8;
  undefined1 *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char in_ZR;
  bool bVar16;
  int unaff_s16;
  undefined4 unaff_s18;
  
code_r0x0c3c648c:
  if (in_ZR != '\0') {
    *(short *)(unaff_r7 + 0x26) = param_2;
  }
  *(short *)((int)unaff_r7 + 0x9a) = (short)param_3;
  func_0x0c1c1a90(unaff_r9,unaff_r7 + 0x66,unaff_r7 + 0x25);
  func_0x0c1c19b0(unaff_s18);
  if (((char)unaff_r6[1] != (char)unaff_r6[3]) || (*unaff_r6 != unaff_r6[2])) {
    func_0x0c1c19b0(unaff_r8);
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
    uVar14 = (uint)*(ushort *)(unaff_r7 + 0x16);
    uVar2 = *(ushort *)(unaff_r4 + 0x82);
    uVar11 = (uint)uVar2;
    if (uVar14 < uVar11) {
      unaff_r7[0x1f] = unaff_r7[0x20];
      iVar8 = (int)(short)unaff_r7[0x20];
      if (iVar8 <= (int)*(short *)(unaff_r7[0xd] + 4) + unaff_r7[0x17] + 1) break;
    }
    else {
      iVar8 = unaff_r7[0x15];
      if (((unaff_r7[10] < iVar8) && (uVar11 == uVar14)) &&
         (*(short *)(unaff_r10[1] + unaff_r7[0x1a] * 2) != 0x7fff)) {
        *(short *)(unaff_r7 + 0x67) = (short)unaff_r7[0x20] + (short)unaff_r7[0x17];
        *(short *)(unaff_r7 + 0x66) = (short)unaff_r7[0x20] - (short)unaff_r7[0x17];
        *(short *)((int)unaff_r7 + 0x19e) = *(short *)((int)unaff_r7 + 0x82) + (short)unaff_r7[0xf];
        unaff_r7[0x49] = 0;
        unaff_r7[0x4a] = 0;
        *(short *)((int)unaff_r7 + 0x19a) = *(short *)((int)unaff_r7 + 0x82) - (short)unaff_r7[0xf];
        unaff_r7[0x4e] = uVar14;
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
      uVar11 = *(byte *)((int)unaff_r10 + 0x1a) & 1;
    } while ((*(byte *)((int)unaff_r10 + 0x1a) & 1) != 0);
    iVar10 = unaff_r10[2];
    uVar4 = (undefined2)uVar11;
    *(undefined2 *)(unaff_r7 + 0x1f) = uVar4;
    unaff_r7[0x27] = iVar10;
    iVar10 = unaff_r10[2];
    *(undefined2 *)(unaff_r7 + 0x20) = uVar4;
    unaff_r7[0x53] = iVar10;
    bVar1 = *(byte *)(unaff_r4 + 0x88);
    bVar16 = (int)((uint)bVar1 << 0x1c) < 0;
    if (!bVar16) {
      iVar8 = (int)(short)unaff_r10[6];
    }
    if (bVar16) {
      unaff_r7[0x14] = uVar11;
    }
    if (!bVar16) {
      unaff_r7[0x14] = iVar8;
    }
    iVar8 = unaff_r7[0x14];
    if ((bVar1 & 7) == 4) {
      iVar10 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1c) >> 0x1f) * -2;
      uVar4 = func_0x0c1d8286((int)*(short *)(*unaff_r10 + unaff_r7[0x14] * 2),
                              (int)*(short *)(iVar10 + 0x74),(int)*(short *)(iVar10 + 0x78),0);
      *(undefined2 *)(unaff_r7 + 0x20) = uVar4;
    }
    *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + (short)unaff_r7[8];
    iVar10 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1b) >> 0x1f) * -2;
    sVar5 = func_0x0c1d8286((int)*(short *)(unaff_r10[1] + iVar8 * 2),(int)*(short *)(iVar10 + 0x6c)
                            ,(int)*(short *)(iVar10 + 0x70));
    *(short *)((int)unaff_r7 + 0x82) = sVar5 + (short)unaff_r7[7];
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
  uVar15 = (uint)*(ushort *)(unaff_r7 + 0x16);
  iVar8 = unaff_r7[0x14] + (unaff_r7[0x16] & 0xffffU);
  iVar8 = (int)(short)((short)iVar8 - uVar2 * (short)(iVar8 / (int)uVar11));
  unaff_r7[0x1a] = iVar8;
  unaff_r7[0x10] = iVar8 << 1;
  if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
    iVar8 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1c) >> 0x1f) * -2;
    iVar10 = (int)*(short *)(iVar8 + 0x78);
    iVar8 = (int)*(short *)(iVar8 + 0x74);
    uVar11 = (int)*(short *)(*unaff_r10 + unaff_r7[0x1a] * 2);
  }
  else {
    iVar8 = 0;
    iVar10 = uVar11 - 1;
    uVar11 = uVar15;
  }
  sVar5 = func_0x0c1d8286(uVar11,iVar8,iVar10,0);
  sVar5 = sVar5 + (short)unaff_r7[8];
  bVar1 = *(byte *)((int)unaff_r10 + 0x1a);
  *(short *)(unaff_r7 + 0x20) = sVar5;
  iVar8 = unaff_r4 + ((int)((uint)bVar1 << 0x1b) >> 0x1f) * -2;
  sVar6 = func_0x0c1d8286((int)*(short *)(unaff_r10[1] + unaff_r7[0x10]),
                          (int)*(short *)(iVar8 + 0x6c),(int)*(short *)(iVar8 + 0x70));
  sVar6 = sVar6 + (short)unaff_r7[7];
  *(short *)((int)unaff_r7 + 0x82) = sVar6;
  if ((unaff_r7[10] < unaff_r7[0x15]) && (uVar14 == 0)) {
    unaff_r7[0x49] = 0;
    unaff_r7[0x4a] = 0;
    *(short *)(unaff_r7 + 0x66) = sVar5 - (short)unaff_r7[0x17];
    *(short *)((int)unaff_r7 + 0x19a) = sVar6 - (short)unaff_r7[0xf];
    *(short *)((int)unaff_r7 + 0x19e) = sVar6 + (short)unaff_r7[0xf];
    *(short *)(unaff_r7 + 0x67) = sVar5 + (short)unaff_r7[0x17];
    unaff_r7[0x4e] = 0;
    unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
    unaff_r7[0x50] = (int)*(short *)(unaff_r10[1] + unaff_r7[0x10]);
    func_0x0c1c0ad4();
  }
  sVar5 = (short)unaff_r7[0x20];
  piVar13 = unaff_r7 + 0x1f;
  if (((int)*(short *)unaff_r7[0xd] - unaff_r7[0x17]) + -1 <= (int)sVar5) goto code_r0x0c3c556a;
LAB_0c3c59e6:
  unaff_r7[0x13] = unaff_r7[0x1a];
  goto LAB_0c3c5612;
code_r0x0c3c556a:
  if (uVar14 == 0) goto LAB_0c3c55f0;
  iVar8 = unaff_r7[0x13] * 2;
  if (unaff_r7[0x15] <= unaff_r7[10]) {
    if ((*(short *)(unaff_r10[1] + unaff_r7[0x13] * 2) != 0x7fff) &&
       (*(short *)(unaff_r10[1] + unaff_r7[0x10]) != 0x7fff)) {
      iVar10 = (int)*(short *)((int)unaff_r7 + 0x82);
      iVar8 = unaff_r7[0x19];
      if (unaff_r7[0x19] < iVar10) {
        iVar8 = iVar10;
      }
      unaff_r7[0x19] = iVar8;
      iVar8 = unaff_r7[0xe];
      if (iVar10 <= unaff_r7[0xe]) {
        iVar8 = iVar10;
      }
      unaff_r7[0xe] = iVar8;
      if ((int)(short)*piVar13 != (int)sVar5) {
        *(short *)(unaff_r7 + 0x20) = sVar5 + -1;
        *(short *)piVar13 = sVar5 + -1;
        *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r7[0xe];
        iVar8 = unaff_r7[0x19];
        bVar16 = iVar8 == unaff_r7[0xe];
        if (bVar16) {
          iVar8 = unaff_r7[0x19];
        }
        sVar5 = (short)iVar8;
        if (bVar16) {
          sVar5 = sVar5 + 1;
        }
        *(short *)((int)unaff_r7 + 0x82) = sVar5;
        func_0x0c1c1904();
        unaff_r7[0x19] = iVar10;
        *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + 1;
        unaff_r7[0xe] = iVar10;
      }
    }
    goto LAB_0c3c55f0;
  }
  *(short *)(unaff_r7 + 0x24) = (short)*piVar13 + (short)unaff_r7[0x17];
  *(short *)(unaff_r7 + 0x23) = (short)*piVar13 - (short)unaff_r7[0x17];
  *(short *)((int)unaff_r7 + 0x92) = *(short *)((int)unaff_r7 + 0x7e) + (short)unaff_r7[0xf];
  *(short *)((int)unaff_r7 + 0x8e) = *(short *)((int)unaff_r7 + 0x7e) - (short)unaff_r7[0xf];
  unaff_r7[0x4e] = (uint)*(ushort *)(unaff_r7 + 0x16);
  if (*(short *)(unaff_r10[1] + unaff_r7[0x13] * 2) == 0x7fff) {
    piVar13 = (int *)0x0;
  }
  unaff_r7[0x49] = (int)piVar13;
  if (*(short *)(unaff_r10[1] + unaff_r7[0x10]) == 0x7fff) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = unaff_r7 + 0x20;
  }
  unaff_r7[0x4a] = (int)piVar13;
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
    if (((int)*(short *)((int)unaff_r6 + 0xe) <= (int)uVar15) &&
       ((int)uVar15 <= (int)(short)unaff_r6[4])) {
      unaff_r7[0x1b] = (uint)(byte)unaff_r6[1];
      uVar14 = *unaff_r6;
      uVar11 = unaff_r6[2];
      unaff_r7[0x18] = (uint)(byte)unaff_r6[3];
      unaff_r9 = (undefined1 *)unaff_r7[0x40];
      func_0x0c4349c0(unaff_r7 + 0x2b,0,0x10);
      unaff_r7[0x2a] = uVar14 & 0xffffff | unaff_r7[0x1b] << 0x18;
      *(undefined1 *)(unaff_r7 + 0x2d) = 0xff;
      *(undefined2 *)(unaff_r7 + 0x2e) = 0x102;
      unaff_r7[0x2c] = uVar11 & 0xffffff | unaff_r7[0x18] << 0x18;
      unaff_r7[0x12] = unaff_r7[0x51];
      if ((unaff_r7[0x51] != 0) &&
         ((1 < *(ushort *)(unaff_r4 + 0x82) &&
          (unaff_r7[0x4e] == *(short *)((int)unaff_r6 + 0xe) + 1)))) {
        iVar8 = func_0x0c1bb002();
        uVar2 = *(ushort *)(unaff_r4 + 0x84);
        unaff_r7[0x18] = iVar8;
        unaff_r7[0xb] = (uint)uVar2;
        iVar8 = func_0x0c1bb024();
        sVar5 = (short)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar8 >> 8);
        if (unaff_r7[0x46] != 0) {
          sVar5 = sVar5 + *(short *)(unaff_r7[0x46] + 4);
        }
        unaff_r7[0xc] = (int)sVar5;
        uVar11 = func_0x0c1ba6ac();
        iVar8 = func_0x0c1ba2b8();
        unaff_r7[3] = iVar8;
        iVar8 = func_0x0c1ba18c();
        sVar5 = *(short *)(unaff_r4 + 0x14);
        unaff_r7[1] = iVar8;
        unaff_r7[9] = (int)sVar5;
        iVar8 = func_0x0c1c076c();
        sVar5 = *(short *)(unaff_r4 + 0x16);
        unaff_r7[2] = iVar8;
        unaff_r7[4] = (int)sVar5;
        iVar8 = func_0x0c1bbd02();
        sVar5 = *(short *)((int)unaff_r6 + 0xe);
        *unaff_r7 = iVar8;
        unaff_r7[0x1b] = (int)sVar5;
        unaff_r7[5] = (int)(short)(((short)unaff_r6[4] + 1) - (short)unaff_r7[0x1b]);
        iVar8 = (int)(short)((unaff_r7[5] * 8 + 4) / 5);
        unaff_r7[0x11] = iVar8;
        psVar7 = (short *)func_0x0c1d9b80(iVar8 << 2);
        if (psVar7 != (short *)0x0) {
          iVar8 = func_0x0c1d9b80(((short)unaff_r7[0x11] * 3 + 1) * 4);
          unaff_r7[0x11] = iVar8;
          if (iVar8 != 0) {
            unaff_r7[6] = unaff_r7[0xb] * unaff_r7[0x18] * 0x100 >> 0x10;
            unaff_r7[2] = (unaff_r7[3] + (uVar11 & 0xffff) + unaff_r7[9]) - unaff_r7[2] & 0xffff;
            unaff_r7[9] = (unaff_r7[1] + (uVar11 & 0xffff) + unaff_r7[4]) - *unaff_r7 & 0xffff;
            func_0x0c4349c0(unaff_r7 + 0x35,0,0x14);
            unaff_r7[0x35] = *(int *)(unaff_r9 + 4);
            unaff_r7[0x36] = *(int *)(unaff_r9 + 8);
            unaff_r7[0x37] = *(int *)(unaff_r9 + 0xc);
            *(short *)(unaff_r7 + 0x38) =
                 ((*(short **)(unaff_r9 + 8))[2] + 1) - **(short **)(unaff_r9 + 8);
            *(short *)((int)unaff_r7 + 0xe2) =
                 (*(short *)(*(int *)(unaff_r9 + 8) + 6) + 1) -
                 *(short *)(*(int *)(unaff_r9 + 8) + 2);
            *(undefined1 *)(unaff_r7 + 0x39) = *unaff_r9;
            unaff_r7[0x18] = unaff_r7[0x11];
            iVar8 = 0;
            unaff_r7[0xb] = 0;
            unaff_r7[3] = (int)(short)((short)unaff_r7[9] + (short)unaff_r7[0xc]);
            goto LAB_0c3c57be;
          }
          func_0x0c1d99dc(psVar7);
        }
        iVar8 = func_0x0c1ba19a();
        unaff_r7[0x1b] = iVar8;
        func_0x0c1c35b4(unaff_r7 + 0x35,(int)*(short *)unaff_r7[0x49],
                        (int)((short *)unaff_r7[0x49])[1],(int)*(short *)unaff_r7[0x4a]);
        unaff_s18 = func_0x0c1c191c(unaff_r7 + 0x35,0);
        uVar11 = unaff_r6[3];
        if (((uint)(byte)unaff_r6[1] == (uint)(byte)uVar11) && (*unaff_r6 == unaff_r6[2])) {
          unaff_r8 = 0;
        }
        else {
          sVar5 = *(short *)(unaff_r4 + 0x1a);
          unaff_r7[0x12] = (uint)(byte)unaff_r6[1];
          uVar4 = *(undefined2 *)(unaff_r4 + 0x16);
          unaff_r7[0x18] = (int)sVar5;
          func_0x0c1ba580(unaff_r7 + 0x31);
          *(char *)(unaff_r7 + 0x34) = (char)unaff_r7[0x12];
          unaff_r7[0x2f] = (int)&UNK_0c240509;
          *(byte *)((int)unaff_r7 + 0xd1) = (byte)uVar11;
          *(undefined2 *)(unaff_r7 + 0x33) = uVar4;
          *(short *)((int)unaff_r7 + 0xce) = (short)unaff_r7[0x18];
          *(undefined1 *)(unaff_r7 + 0x30) = 3;
          unaff_r8 = func_0x0c1c191c(unaff_r7 + 0x2f,0);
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
        sVar5 = *(short *)unaff_r7[0x49];
        *(short *)(unaff_r7 + 0x25) = sVar5;
        param_2 = *(short *)unaff_r7[0x4a];
        *(short *)(unaff_r7 + 0x26) = param_2 + -1;
        sVar6 = ((short *)unaff_r7[0x4a])[1];
        sVar3 = ((short *)unaff_r7[0x49])[1];
        if (sVar3 <= sVar6) {
          sVar6 = sVar3;
        }
        *(short *)((int)unaff_r7 + 0x96) = sVar6;
        in_ZR = sVar5 == (short)(param_2 + -1);
        param_3 = (uint)*(ushort *)(unaff_r4 + 0x1a) - unaff_r7[0x1b];
        goto code_r0x0c3c648c;
      }
      break;
    }
  }
  goto LAB_0c3c56f8;
LAB_0c3c57be:
  if (unaff_r7[5] <= (int)(short)unaff_r7[0xb]) goto LAB_0c3c5896;
  uVar11 = unaff_r7[0x1b];
  uVar2 = *(ushort *)(unaff_r4 + 0x82);
  if (uVar11 == uVar2) {
    uVar11 = 0;
  }
  unaff_r7[0x1b] = uVar11;
  unaff_r7[4] = uVar11 << 1;
  if (*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[0x1b] * 2) == 0x7fff) {
    if (1 < iVar8) {
      psVar7[iVar8 * 2] = psVar7[(iVar8 + 0x3fffffff) * 2];
      psVar7[iVar8 * 2 + 1] = (short)unaff_r7[3];
      iVar10 = (int)(short)((short)iVar8 + 1);
      psVar7[iVar10 * 2] = *psVar7;
      sVar5 = (short)iVar8 + 2;
      psVar7[iVar10 * 2 + 1] = (short)unaff_r7[3];
      iVar8 = (int)sVar5;
      *(short *)(unaff_r7 + 0x25) = sVar5;
      iVar10 = func_0x0c1ea444(unaff_r7[0x18],3,psVar7,unaff_r7 + 0x25);
      iVar9 = *(int *)(unaff_r9 + 0xc);
      unaff_r7[0x18] = unaff_r7[0x18] + iVar10 * 4;
      if (*(short *)(iVar9 + 4) <= psVar7[(iVar8 + 0x3ffffffe) * 2]) goto LAB_0c3c5896;
    }
    iVar8 = 0;
  }
  else {
    unaff_r7[1] = iVar8 << 2;
    if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
      iVar10 = unaff_r4 + ((int)((uint)*(byte *)(unaff_r7[0x12] + 0x1a) << 0x1c) >> 0x1f) * -2;
      iVar12 = (int)*(short *)(iVar10 + 0x78);
      iVar9 = (int)*(short *)(iVar10 + 0x74);
      iVar10 = (int)*(short *)(*(int *)unaff_r7[0x12] + unaff_r7[4]);
    }
    else {
      iVar10 = unaff_r7[0x1b];
      iVar9 = 0;
      iVar12 = uVar2 - 1;
    }
    sVar6 = func_0x0c1d8286(iVar10,iVar9,iVar12,0);
    sVar6 = sVar6 + (short)unaff_r7[2];
    psVar7[iVar8 * 2] = sVar6;
    sVar5 = **(short **)(unaff_r9 + 0xc);
    iVar10 = unaff_r7[0x12];
    if (sVar6 <= sVar5) {
      *psVar7 = sVar6;
    }
    iVar10 = unaff_r4 + ((int)((uint)*(byte *)(iVar10 + 0x1a) << 0x1b) >> 0x1f) * -2;
    if (sVar6 <= sVar5) {
      iVar8 = 0;
    }
    sVar5 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[4]),
                            (int)*(short *)(iVar10 + 0x6c),(int)*(short *)(iVar10 + 0x70),
                            unaff_r7[0xc]);
    psVar7[iVar8 * 2 + 1] = sVar5 + (short)unaff_r7[9];
    sVar5 = (short)iVar8 + 1;
    iVar8 = (int)sVar5;
    if (*(short *)(*(int *)(unaff_r9 + 0xc) + 4) < psVar7[(sVar5 + 0x3fffffff) * 2])
    goto LAB_0c3c5896;
  }
  unaff_r7[0x1b] = (int)(short)((short)unaff_r7[0x1b] + 1);
  unaff_r7[0xb] = unaff_r7[0xb] + 1;
  goto LAB_0c3c57be;
LAB_0c3c5896:
  if (1 < iVar8) {
    iVar10 = unaff_r7[0xc];
    psVar7[iVar8 * 2] = psVar7[(iVar8 + 0x3fffffff) * 2];
    sVar5 = (short)unaff_r7[9] + (short)iVar10;
    psVar7[iVar8 * 2 + 1] = sVar5;
    iVar10 = (int)(short)((short)iVar8 + 1);
    psVar7[iVar10 * 2] = *psVar7;
    psVar7[iVar10 * 2 + 1] = sVar5;
    *(short *)(unaff_r7 + 0x25) = (short)iVar8 + 2;
    iVar8 = func_0x0c1ea444(unaff_r7[0x18],3,psVar7,unaff_r7 + 0x25);
    unaff_r7[0x18] = unaff_r7[0x18] + iVar8 * 4;
  }
  unaff_r7[0x2f] = (int)(unaff_r7 + 0x2a);
  unaff_r7[0x30] = unaff_s16;
  func_0x0c4349c0(unaff_r7 + 0x66,0,0x14);
  if ((*unaff_r6 == unaff_r6[2]) && (uVar11 = unaff_r6[3], (char)uVar11 == (char)unaff_r6[1])) {
    unaff_r7[0x67] = *unaff_r6;
    *(char *)(unaff_r7 + 0x68) = (char)uVar11;
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x68) = 0xff;
    unaff_r7[0x6a] = (int)(unaff_r7 + 0x2f);
    *(undefined1 *)(unaff_r7 + 0x66) = 2;
  }
  if (unaff_r7[0x11] != unaff_r7[0x18]) {
    func_0x0c1ebecc(unaff_r7[0x11],(int)(short)((short)unaff_r7[0x18] - (short)unaff_r7[0x11]),
                    unaff_r7 + 0x66,unaff_r7 + 0x35);
  }
  func_0x0c1d99dc(unaff_r7[0x11]);
  func_0x0c1d99dc(psVar7);
  goto LAB_0c3c56f8;
}


