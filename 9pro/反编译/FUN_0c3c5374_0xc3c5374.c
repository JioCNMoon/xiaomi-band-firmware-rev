//  @ 0xc3c5374  (thumb)

void FUN_0c3c5374(short param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  short *psVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int extraout_r1;
  int iVar12;
  short sVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int unaff_r4;
  int unaff_r5;
  uint uVar18;
  uint *puVar19;
  int *unaff_r7;
  uint uVar20;
  undefined1 *puVar21;
  int *unaff_r10;
  int unaff_r11;
  bool bVar22;
  int unaff_s16;
  
  do {
    *(short *)((int)unaff_r7 + 0x82) = param_1 + (short)param_4;
    func_0x0c1bf0b8(unaff_r7 + 0x40);
    unaff_r7[0x51] = (int)unaff_r10;
    unaff_r7[0x41] = 0x2c6ed188;
    unaff_r7[0x42] = 3;
    unaff_r7[0x4d] = 0x50000;
    unaff_r7[0x46] = (int)(unaff_r7 + 0x27);
    unaff_r7[0x44] = (int)(unaff_r7 + 0x52);
    unaff_r7[0x16] = unaff_r5;
    unaff_r7[0x19] = (int)*(short *)((int)unaff_r7 + 0x82);
    unaff_r7[0xe] = (int)*(short *)((int)unaff_r7 + 0x82);
    unaff_r7[0x13] = unaff_r7[0x14];
    unaff_r7[0x1a] = unaff_r7[0x14];
LAB_0c3c53bc:
    uVar18 = (uint)*(ushort *)(unaff_r7 + 0x16);
    uVar2 = *(ushort *)(unaff_r4 + 0x82);
    uVar15 = (uint)uVar2;
    if (uVar18 < uVar15) {
      unaff_r7[0x1f] = unaff_r7[0x20];
      iVar11 = (int)(short)unaff_r7[0x20];
      if (iVar11 <= (int)*(short *)(unaff_r7[0xd] + 4) + unaff_r7[0x17] + 1) {
        uVar20 = (uint)*(ushort *)(unaff_r7 + 0x16);
        iVar11 = unaff_r7[0x14] + (unaff_r7[0x16] & 0xffffU);
        iVar11 = (int)(short)((short)iVar11 - uVar2 * (short)(iVar11 / (int)uVar15));
        unaff_r7[0x1a] = iVar11;
        unaff_r7[0x10] = iVar11 << 1;
        if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
          iVar11 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1c) >> 0x1f) * -2;
          iVar14 = (int)*(short *)(iVar11 + 0x78);
          iVar11 = (int)*(short *)(iVar11 + 0x74);
          uVar15 = (int)*(short *)(*unaff_r10 + unaff_r7[0x1a] * 2);
        }
        else {
          iVar11 = 0;
          iVar14 = uVar15 - 1;
          uVar15 = uVar20;
        }
        sVar6 = func_0x0c1d8286(uVar15,iVar11,iVar14,0);
        sVar6 = sVar6 + (short)unaff_r7[8];
        bVar1 = *(byte *)((int)unaff_r10 + 0x1a);
        *(short *)(unaff_r7 + 0x20) = sVar6;
        iVar11 = unaff_r4 + ((int)((uint)bVar1 << 0x1b) >> 0x1f) * -2;
        sVar7 = func_0x0c1d8286((int)*(short *)(unaff_r10[1] + unaff_r7[0x10]),
                                (int)*(short *)(iVar11 + 0x6c),(int)*(short *)(iVar11 + 0x70));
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
        if (((int)*(short *)unaff_r7[0xd] - unaff_r7[0x17]) + -1 <= (int)sVar6) {
          if (uVar18 != 0) {
            iVar11 = unaff_r7[0x13] * 2;
            if (unaff_r7[0x15] <= unaff_r7[10]) {
              if ((*(short *)(unaff_r10[1] + unaff_r7[0x13] * 2) != 0x7fff) &&
                 (*(short *)(unaff_r10[1] + unaff_r7[0x10]) != 0x7fff)) {
                iVar14 = (int)*(short *)((int)unaff_r7 + 0x82);
                iVar11 = unaff_r7[0x19];
                if (unaff_r7[0x19] < iVar14) {
                  iVar11 = iVar14;
                }
                unaff_r7[0x19] = iVar11;
                iVar11 = unaff_r7[0xe];
                if (iVar14 <= unaff_r7[0xe]) {
                  iVar11 = iVar14;
                }
                unaff_r7[0xe] = iVar11;
                if ((int)(short)*piVar17 != (int)sVar6) {
                  *(short *)(unaff_r7 + 0x20) = sVar6 + -1;
                  *(short *)piVar17 = sVar6 + -1;
                  *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r7[0xe];
                  iVar11 = unaff_r7[0x19];
                  bVar22 = iVar11 == unaff_r7[0xe];
                  if (bVar22) {
                    iVar11 = unaff_r7[0x19];
                  }
                  sVar6 = (short)iVar11;
                  if (bVar22) {
                    sVar6 = sVar6 + 1;
                  }
                  *(short *)((int)unaff_r7 + 0x82) = sVar6;
                  func_0x0c1c1904();
                  unaff_r7[0x19] = iVar14;
                  *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + 1;
                  unaff_r7[0xe] = iVar14;
                }
              }
              goto LAB_0c3c55f0;
            }
            *(short *)(unaff_r7 + 0x24) = (short)*piVar17 + (short)unaff_r7[0x17];
            *(short *)(unaff_r7 + 0x23) = (short)*piVar17 - (short)unaff_r7[0x17];
            *(short *)((int)unaff_r7 + 0x92) =
                 *(short *)((int)unaff_r7 + 0x7e) + (short)unaff_r7[0xf];
            *(short *)((int)unaff_r7 + 0x8e) =
                 *(short *)((int)unaff_r7 + 0x7e) - (short)unaff_r7[0xf];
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
            unaff_r7[0x50] = (int)*(short *)(unaff_r10[1] + iVar11);
            func_0x0c1c0ad4();
            if ((*(short *)(unaff_r10[1] + iVar11) != 0x7fff) &&
               (*(short *)(unaff_r10[1] + unaff_r7[0x10]) != 0x7fff)) {
              func_0x0c1c1904();
            }
            if (((unaff_r7[0x17] != 0) && (unaff_r7[0xf] != 0)) &&
               (*(short *)(unaff_r10[1] + iVar11) != 0x7fff)) {
              func_0x0c1c1a90();
            }
            for (iVar11 = 0; iVar11 < (int)(uint)*(ushort *)(unaff_r10 + 4); iVar11 = iVar11 + 1) {
              puVar19 = (uint *)(iVar11 * 0x14 + unaff_r10[5]);
              if (((int)*(short *)((int)puVar19 + 0xe) <= (int)uVar20) &&
                 ((int)uVar20 <= (int)(short)puVar19[4])) {
                unaff_r7[0x1b] = (uint)(byte)puVar19[1];
                uVar18 = *puVar19;
                uVar15 = puVar19[2];
                unaff_r7[0x18] = (uint)(byte)puVar19[3];
                puVar21 = (undefined1 *)unaff_r7[0x40];
                func_0x0c4349c0(unaff_r7 + 0x2b,0,0x10);
                unaff_r7[0x2a] = uVar18 & 0xffffff | unaff_r7[0x1b] << 0x18;
                *(undefined1 *)(unaff_r7 + 0x2d) = 0xff;
                *(undefined2 *)(unaff_r7 + 0x2e) = 0x102;
                unaff_r7[0x2c] = uVar15 & 0xffffff | unaff_r7[0x18] << 0x18;
                unaff_r7[0x12] = unaff_r7[0x51];
                if ((unaff_r7[0x51] != 0) &&
                   ((1 < *(ushort *)(unaff_r4 + 0x82) &&
                    (unaff_r7[0x4e] == *(short *)((int)puVar19 + 0xe) + 1)))) {
                  iVar11 = func_0x0c1bb002();
                  uVar2 = *(ushort *)(unaff_r4 + 0x84);
                  unaff_r7[0x18] = iVar11;
                  unaff_r7[0xb] = (uint)uVar2;
                  iVar11 = func_0x0c1bb024();
                  sVar6 = (short)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar11 >> 8);
                  if (unaff_r7[0x46] != 0) {
                    sVar6 = sVar6 + *(short *)(unaff_r7[0x46] + 4);
                  }
                  unaff_r7[0xc] = (int)sVar6;
                  uVar15 = func_0x0c1ba6ac();
                  iVar11 = func_0x0c1ba2b8();
                  unaff_r7[3] = iVar11;
                  iVar11 = func_0x0c1ba18c();
                  sVar6 = *(short *)(unaff_r4 + 0x14);
                  unaff_r7[1] = iVar11;
                  unaff_r7[9] = (int)sVar6;
                  iVar11 = func_0x0c1c076c();
                  sVar6 = *(short *)(unaff_r4 + 0x16);
                  unaff_r7[2] = iVar11;
                  unaff_r7[4] = (int)sVar6;
                  iVar11 = func_0x0c1bbd02();
                  sVar6 = *(short *)((int)puVar19 + 0xe);
                  *unaff_r7 = iVar11;
                  unaff_r7[0x1b] = (int)sVar6;
                  unaff_r7[5] = (int)(short)(((short)puVar19[4] + 1) - (short)unaff_r7[0x1b]);
                  iVar11 = (int)(short)((unaff_r7[5] * 8 + 4) / 5);
                  unaff_r7[0x11] = iVar11;
                  psVar8 = (short *)func_0x0c1d9b80(iVar11 << 2);
                  if (psVar8 != (short *)0x0) {
                    iVar11 = func_0x0c1d9b80(((short)unaff_r7[0x11] * 3 + 1) * 4);
                    unaff_r7[0x11] = iVar11;
                    if (iVar11 != 0) {
                      unaff_r7[6] = unaff_r7[0xb] * unaff_r7[0x18] * 0x100 >> 0x10;
                      unaff_r7[2] = (unaff_r7[3] + (uVar15 & 0xffff) + unaff_r7[9]) - unaff_r7[2] &
                                    0xffff;
                      unaff_r7[9] = (unaff_r7[1] + (uVar15 & 0xffff) + unaff_r7[4]) - *unaff_r7 &
                                    0xffff;
                      func_0x0c4349c0(unaff_r7 + 0x35,0,0x14);
                      unaff_r7[0x35] = *(int *)(puVar21 + 4);
                      unaff_r7[0x36] = *(int *)(puVar21 + 8);
                      unaff_r7[0x37] = *(int *)(puVar21 + 0xc);
                      *(short *)(unaff_r7 + 0x38) =
                           ((*(short **)(puVar21 + 8))[2] + 1) - **(short **)(puVar21 + 8);
                      *(short *)((int)unaff_r7 + 0xe2) =
                           (*(short *)(*(int *)(puVar21 + 8) + 6) + 1) -
                           *(short *)(*(int *)(puVar21 + 8) + 2);
                      *(undefined1 *)(unaff_r7 + 0x39) = *puVar21;
                      unaff_r7[0x18] = unaff_r7[0x11];
                      iVar11 = 0;
                      unaff_r7[0xb] = 0;
                      unaff_r7[3] = (int)(short)((short)unaff_r7[9] + (short)unaff_r7[0xc]);
                      goto LAB_0c3c57be;
                    }
                    func_0x0c1d99dc(psVar8);
                  }
                  iVar11 = func_0x0c1ba19a();
                  unaff_r7[0x1b] = iVar11;
                  func_0x0c1c35b4(unaff_r7 + 0x35,(int)*(short *)unaff_r7[0x49],
                                  (int)((short *)unaff_r7[0x49])[1],(int)*(short *)unaff_r7[0x4a]);
                  uVar9 = func_0x0c1c191c(unaff_r7 + 0x35,0);
                  uVar15 = puVar19[3];
                  if (((uint)(byte)puVar19[1] == (uint)(byte)uVar15) && (*puVar19 == puVar19[2])) {
                    uVar10 = 0;
                  }
                  else {
                    sVar6 = *(short *)(unaff_r4 + 0x1a);
                    unaff_r7[0x12] = (uint)(byte)puVar19[1];
                    uVar5 = *(undefined2 *)(unaff_r4 + 0x16);
                    unaff_r7[0x18] = (int)sVar6;
                    func_0x0c1ba580(unaff_r7 + 0x31);
                    *(char *)(unaff_r7 + 0x34) = (char)unaff_r7[0x12];
                    unaff_r7[0x2f] = (int)&UNK_0c240509;
                    *(byte *)((int)unaff_r7 + 0xd1) = (byte)uVar15;
                    *(undefined2 *)(unaff_r7 + 0x33) = uVar5;
                    *(short *)((int)unaff_r7 + 0xce) = (short)unaff_r7[0x18];
                    *(undefined1 *)(unaff_r7 + 0x30) = 3;
                    uVar10 = func_0x0c1c191c(unaff_r7 + 0x2f,0);
                  }
                  func_0x0c1c3e7c(unaff_r7 + 0x66);
                  unaff_r7[0x67] = *puVar19;
                  unaff_r7[0x68] = unaff_r7[0x2a];
                  unaff_r7[0x69] = unaff_r7[0x2b];
                  unaff_r7[0x6a] = unaff_r7[0x2c];
                  unaff_r7[0x6b] = unaff_r7[0x2d];
                  unaff_r7[0x6c] = unaff_r7[0x2e];
                  if ((*puVar19 == puVar19[2]) && ((char)puVar19[3] == (char)puVar19[1])) {
                    *(char *)((int)unaff_r7 + 0x19b) = (char)puVar19[3];
                  }
                  sVar6 = *(short *)unaff_r7[0x49];
                  *(short *)(unaff_r7 + 0x25) = sVar6;
                  sVar7 = *(short *)unaff_r7[0x4a];
                  sVar4 = sVar7 + -1;
                  *(short *)(unaff_r7 + 0x26) = sVar4;
                  sVar13 = ((short *)unaff_r7[0x4a])[1];
                  sVar3 = ((short *)unaff_r7[0x49])[1];
                  if (sVar3 <= sVar13) {
                    sVar13 = sVar3;
                  }
                  *(short *)((int)unaff_r7 + 0x96) = sVar13;
                  sVar13 = *(short *)(unaff_r4 + 0x1a);
                  if (sVar6 == sVar4) {
                    *(short *)(unaff_r7 + 0x26) = sVar7;
                  }
                  *(short *)((int)unaff_r7 + 0x9a) = sVar13 - (short)unaff_r7[0x1b];
                  func_0x0c1c1a90(puVar21,unaff_r7 + 0x66,unaff_r7 + 0x25);
                  func_0x0c1c19b0(uVar9);
                  if (((char)puVar19[1] != (char)puVar19[3]) || (*puVar19 != puVar19[2])) {
                    func_0x0c1c19b0(uVar10);
                  }
                }
                break;
              }
            }
            goto LAB_0c3c56f8;
          }
          goto LAB_0c3c55f0;
        }
        goto LAB_0c3c59e6;
      }
    }
    else {
      iVar11 = unaff_r7[0x15];
      if (((unaff_r7[10] < iVar11) && (uVar15 == uVar18)) &&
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
        iVar11 = extraout_r1;
      }
    }
    do {
      unaff_r10 = *(int **)((int)unaff_r10 + *(int *)(unaff_r4 + 0x24));
      if (unaff_r10 == (int *)0x0) {
        *(int *)(unaff_r11 + 0xc) = unaff_r7[0xd];
        set_flex_grow();
        return;
      }
      uVar15 = *(byte *)((int)unaff_r10 + 0x1a) & 1;
    } while ((*(byte *)((int)unaff_r10 + 0x1a) & 1) != 0);
    iVar14 = unaff_r10[2];
    uVar5 = (undefined2)uVar15;
    *(undefined2 *)(unaff_r7 + 0x1f) = uVar5;
    unaff_r7[0x27] = iVar14;
    iVar14 = unaff_r10[2];
    *(undefined2 *)(unaff_r7 + 0x20) = uVar5;
    unaff_r7[0x53] = iVar14;
    bVar1 = *(byte *)(unaff_r4 + 0x88);
    bVar22 = (int)((uint)bVar1 << 0x1c) < 0;
    if (!bVar22) {
      iVar11 = (int)(short)unaff_r10[6];
    }
    if (bVar22) {
      unaff_r7[0x14] = uVar15;
    }
    if (!bVar22) {
      unaff_r7[0x14] = iVar11;
    }
    iVar11 = unaff_r7[0x14];
    if ((bVar1 & 7) == 4) {
      iVar14 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1c) >> 0x1f) * -2;
      uVar5 = func_0x0c1d8286((int)*(short *)(*unaff_r10 + unaff_r7[0x14] * 2),
                              (int)*(short *)(iVar14 + 0x74),(int)*(short *)(iVar14 + 0x78),0);
      *(undefined2 *)(unaff_r7 + 0x20) = uVar5;
    }
    *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + (short)unaff_r7[8];
    iVar14 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1b) >> 0x1f) * -2;
    unaff_r5 = 0;
    param_1 = func_0x0c1d8286((int)*(short *)(unaff_r10[1] + iVar11 * 2),
                              (int)*(short *)(iVar14 + 0x6c),(int)*(short *)(iVar14 + 0x70));
    param_4 = unaff_r7[7];
  } while( true );
LAB_0c3c57be:
  if (unaff_r7[5] <= (int)(short)unaff_r7[0xb]) goto LAB_0c3c5896;
  uVar15 = unaff_r7[0x1b];
  uVar2 = *(ushort *)(unaff_r4 + 0x82);
  if (uVar15 == uVar2) {
    uVar15 = 0;
  }
  unaff_r7[0x1b] = uVar15;
  unaff_r7[4] = uVar15 << 1;
  if (*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[0x1b] * 2) == 0x7fff) {
    if (1 < iVar11) {
      psVar8[iVar11 * 2] = psVar8[(iVar11 + 0x3fffffff) * 2];
      psVar8[iVar11 * 2 + 1] = (short)unaff_r7[3];
      iVar14 = (int)(short)((short)iVar11 + 1);
      psVar8[iVar14 * 2] = *psVar8;
      sVar6 = (short)iVar11 + 2;
      psVar8[iVar14 * 2 + 1] = (short)unaff_r7[3];
      iVar11 = (int)sVar6;
      *(short *)(unaff_r7 + 0x25) = sVar6;
      iVar14 = func_0x0c1ea444(unaff_r7[0x18],3,psVar8,unaff_r7 + 0x25);
      iVar12 = *(int *)(puVar21 + 0xc);
      unaff_r7[0x18] = unaff_r7[0x18] + iVar14 * 4;
      if (*(short *)(iVar12 + 4) <= psVar8[(iVar11 + 0x3ffffffe) * 2]) goto LAB_0c3c5896;
    }
    iVar11 = 0;
  }
  else {
    unaff_r7[1] = iVar11 << 2;
    if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
      iVar14 = unaff_r4 + ((int)((uint)*(byte *)(unaff_r7[0x12] + 0x1a) << 0x1c) >> 0x1f) * -2;
      iVar16 = (int)*(short *)(iVar14 + 0x78);
      iVar12 = (int)*(short *)(iVar14 + 0x74);
      iVar14 = (int)*(short *)(*(int *)unaff_r7[0x12] + unaff_r7[4]);
    }
    else {
      iVar14 = unaff_r7[0x1b];
      iVar12 = 0;
      iVar16 = uVar2 - 1;
    }
    sVar7 = func_0x0c1d8286(iVar14,iVar12,iVar16,0);
    sVar7 = sVar7 + (short)unaff_r7[2];
    psVar8[iVar11 * 2] = sVar7;
    sVar6 = **(short **)(puVar21 + 0xc);
    iVar14 = unaff_r7[0x12];
    if (sVar7 <= sVar6) {
      *psVar8 = sVar7;
    }
    iVar14 = unaff_r4 + ((int)((uint)*(byte *)(iVar14 + 0x1a) << 0x1b) >> 0x1f) * -2;
    if (sVar7 <= sVar6) {
      iVar11 = 0;
    }
    sVar6 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[4]),
                            (int)*(short *)(iVar14 + 0x6c),(int)*(short *)(iVar14 + 0x70),
                            unaff_r7[0xc]);
    psVar8[iVar11 * 2 + 1] = sVar6 + (short)unaff_r7[9];
    sVar6 = (short)iVar11 + 1;
    iVar11 = (int)sVar6;
    if (*(short *)(*(int *)(puVar21 + 0xc) + 4) < psVar8[(sVar6 + 0x3fffffff) * 2])
    goto LAB_0c3c5896;
  }
  unaff_r7[0x1b] = (int)(short)((short)unaff_r7[0x1b] + 1);
  unaff_r7[0xb] = unaff_r7[0xb] + 1;
  goto LAB_0c3c57be;
LAB_0c3c5896:
  if (1 < iVar11) {
    iVar14 = unaff_r7[0xc];
    psVar8[iVar11 * 2] = psVar8[(iVar11 + 0x3fffffff) * 2];
    sVar6 = (short)unaff_r7[9] + (short)iVar14;
    psVar8[iVar11 * 2 + 1] = sVar6;
    iVar14 = (int)(short)((short)iVar11 + 1);
    psVar8[iVar14 * 2] = *psVar8;
    psVar8[iVar14 * 2 + 1] = sVar6;
    *(short *)(unaff_r7 + 0x25) = (short)iVar11 + 2;
    iVar11 = func_0x0c1ea444(unaff_r7[0x18],3,psVar8,unaff_r7 + 0x25);
    unaff_r7[0x18] = unaff_r7[0x18] + iVar11 * 4;
  }
  unaff_r7[0x2f] = (int)(unaff_r7 + 0x2a);
  unaff_r7[0x30] = unaff_s16;
  func_0x0c4349c0(unaff_r7 + 0x66,0,0x14);
  if ((*puVar19 == puVar19[2]) && (uVar15 = puVar19[3], (char)uVar15 == (char)puVar19[1])) {
    unaff_r7[0x67] = *puVar19;
    *(char *)(unaff_r7 + 0x68) = (char)uVar15;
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
  func_0x0c1d99dc(psVar8);
LAB_0c3c56f8:
  func_0x0c1c0ad4();
LAB_0c3c55f0:
  if (((int)((uint)*(byte *)((int)unaff_r10 + 0xe) << 0x1f) < 0) &&
     (*(short *)(unaff_r10[1] + unaff_r7[0x10]) == 0x7fff)) {
    unaff_r7[0x20] = unaff_r7[0x1f];
  }
  else {
LAB_0c3c59e6:
    unaff_r7[0x13] = unaff_r7[0x1a];
  }
  unaff_r7[0x16] = unaff_r7[0x16] + 1;
  goto LAB_0c3c53bc;
}


