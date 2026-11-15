// set_bg_color @ 0xc3c54c4  (thumb)

void set_bg_color(short param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  int extraout_r1;
  int iVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int unaff_r4;
  int iVar17;
  uint unaff_r6;
  uint *puVar18;
  int *unaff_r7;
  uint unaff_r8;
  uint uVar19;
  undefined1 *puVar20;
  int *unaff_r10;
  int unaff_r11;
  bool bVar21;
  int unaff_s16;
  int iStack00000000;
  
code_r0x0c3c54c4:
  param_1 = param_1 + (short)param_4;
  bVar1 = *(byte *)((int)unaff_r10 + 0x1a);
  *(short *)(unaff_r7 + 0x20) = param_1;
  iVar15 = unaff_r4 + ((int)((uint)bVar1 << 0x1b) >> 0x1f) * -2;
  iStack00000000 = 0;
  sVar6 = func_0x0c1d8286((int)*(short *)(unaff_r10[1] + unaff_r7[0x10]),
                          (int)*(short *)(iVar15 + 0x6c),(int)*(short *)(iVar15 + 0x70));
  sVar6 = sVar6 + (short)unaff_r7[7];
  *(short *)((int)unaff_r7 + 0x82) = sVar6;
  if ((unaff_r7[10] < unaff_r7[0x15]) && (unaff_r6 == 0)) {
    unaff_r7[0x49] = 0;
    unaff_r7[0x4a] = 0;
    *(short *)(unaff_r7 + 0x66) = param_1 - (short)unaff_r7[0x17];
    *(short *)((int)unaff_r7 + 0x19a) = sVar6 - (short)unaff_r7[0xf];
    *(short *)((int)unaff_r7 + 0x19e) = sVar6 + (short)unaff_r7[0xf];
    *(short *)(unaff_r7 + 0x67) = param_1 + (short)unaff_r7[0x17];
    unaff_r7[0x4e] = 0;
    unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
    unaff_r7[0x50] = (int)*(short *)(unaff_r10[1] + unaff_r7[0x10]);
    func_0x0c1c0ad4();
  }
  sVar6 = (short)unaff_r7[0x20];
  piVar16 = unaff_r7 + 0x1f;
  if (((int)*(short *)unaff_r7[0xd] - unaff_r7[0x17]) + -1 <= (int)sVar6) {
    if (unaff_r6 != 0) {
      iVar15 = unaff_r7[0x13] * 2;
      if (unaff_r7[0x15] <= unaff_r7[10]) {
        if ((*(short *)(unaff_r10[1] + unaff_r7[0x13] * 2) != 0x7fff) &&
           (*(short *)(unaff_r10[1] + unaff_r7[0x10]) != 0x7fff)) {
          iVar17 = (int)*(short *)((int)unaff_r7 + 0x82);
          iVar15 = unaff_r7[0x19];
          if (unaff_r7[0x19] < iVar17) {
            iVar15 = iVar17;
          }
          unaff_r7[0x19] = iVar15;
          iVar15 = unaff_r7[0xe];
          if (iVar17 <= unaff_r7[0xe]) {
            iVar15 = iVar17;
          }
          unaff_r7[0xe] = iVar15;
          if ((int)(short)*piVar16 != (int)sVar6) {
            *(short *)(unaff_r7 + 0x20) = sVar6 + -1;
            *(short *)piVar16 = sVar6 + -1;
            *(short *)((int)unaff_r7 + 0x7e) = (short)unaff_r7[0xe];
            iVar15 = unaff_r7[0x19];
            bVar21 = iVar15 == unaff_r7[0xe];
            if (bVar21) {
              iVar15 = unaff_r7[0x19];
            }
            sVar6 = (short)iVar15;
            if (bVar21) {
              sVar6 = sVar6 + 1;
            }
            *(short *)((int)unaff_r7 + 0x82) = sVar6;
            func_0x0c1c1904();
            unaff_r7[0x19] = iVar17;
            *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + 1;
            unaff_r7[0xe] = iVar17;
          }
        }
        goto LAB_0c3c55f0;
      }
      *(short *)(unaff_r7 + 0x24) = (short)*piVar16 + (short)unaff_r7[0x17];
      *(short *)(unaff_r7 + 0x23) = (short)*piVar16 - (short)unaff_r7[0x17];
      *(short *)((int)unaff_r7 + 0x92) = *(short *)((int)unaff_r7 + 0x7e) + (short)unaff_r7[0xf];
      *(short *)((int)unaff_r7 + 0x8e) = *(short *)((int)unaff_r7 + 0x7e) - (short)unaff_r7[0xf];
      unaff_r7[0x4e] = (uint)*(ushort *)(unaff_r7 + 0x16);
      if (*(short *)(unaff_r10[1] + unaff_r7[0x13] * 2) == 0x7fff) {
        piVar16 = (int *)0x0;
      }
      unaff_r7[0x49] = (int)piVar16;
      if (*(short *)(unaff_r10[1] + unaff_r7[0x10]) == 0x7fff) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = unaff_r7 + 0x20;
      }
      unaff_r7[0x4a] = (int)piVar16;
      unaff_r7[0x43] = (int)(unaff_r7 + 0x23);
      unaff_r7[0x50] = (int)*(short *)(unaff_r10[1] + iVar15);
      func_0x0c1c0ad4();
      if ((*(short *)(unaff_r10[1] + iVar15) != 0x7fff) &&
         (*(short *)(unaff_r10[1] + unaff_r7[0x10]) != 0x7fff)) {
        func_0x0c1c1904();
      }
      if (((unaff_r7[0x17] != 0) && (unaff_r7[0xf] != 0)) &&
         (*(short *)(unaff_r10[1] + iVar15) != 0x7fff)) {
        func_0x0c1c1a90();
      }
      for (iVar15 = 0; iVar15 < (int)(uint)*(ushort *)(unaff_r10 + 4); iVar15 = iVar15 + 1) {
        puVar18 = (uint *)(iVar15 * 0x14 + unaff_r10[5]);
        if (((int)*(short *)((int)puVar18 + 0xe) <= (int)unaff_r8) &&
           ((int)unaff_r8 <= (int)(short)puVar18[4])) {
          unaff_r7[0x1b] = (uint)(byte)puVar18[1];
          uVar19 = *puVar18;
          uVar13 = puVar18[2];
          unaff_r7[0x18] = (uint)(byte)puVar18[3];
          puVar20 = (undefined1 *)unaff_r7[0x40];
          func_0x0c4349c0(unaff_r7 + 0x2b,0,0x10);
          unaff_r7[0x2a] = uVar19 & 0xffffff | unaff_r7[0x1b] << 0x18;
          *(undefined1 *)(unaff_r7 + 0x2d) = 0xff;
          *(undefined2 *)(unaff_r7 + 0x2e) = 0x102;
          unaff_r7[0x2c] = uVar13 & 0xffffff | unaff_r7[0x18] << 0x18;
          unaff_r7[0x12] = unaff_r7[0x51];
          if ((unaff_r7[0x51] != 0) &&
             ((1 < *(ushort *)(unaff_r4 + 0x82) &&
              (unaff_r7[0x4e] == *(short *)((int)puVar18 + 0xe) + 1)))) {
            iVar15 = func_0x0c1bb002();
            uVar2 = *(ushort *)(unaff_r4 + 0x84);
            unaff_r7[0x18] = iVar15;
            unaff_r7[0xb] = (uint)uVar2;
            iVar15 = func_0x0c1bb024();
            sVar6 = (short)((uint)*(ushort *)(unaff_r4 + 0x86) * iVar15 >> 8);
            if (unaff_r7[0x46] != 0) {
              sVar6 = sVar6 + *(short *)(unaff_r7[0x46] + 4);
            }
            unaff_r7[0xc] = (int)sVar6;
            uVar13 = func_0x0c1ba6ac();
            iVar15 = func_0x0c1ba2b8();
            unaff_r7[3] = iVar15;
            iVar15 = func_0x0c1ba18c();
            sVar6 = *(short *)(unaff_r4 + 0x14);
            unaff_r7[1] = iVar15;
            unaff_r7[9] = (int)sVar6;
            iVar15 = func_0x0c1c076c();
            sVar6 = *(short *)(unaff_r4 + 0x16);
            unaff_r7[2] = iVar15;
            unaff_r7[4] = (int)sVar6;
            iVar15 = func_0x0c1bbd02();
            sVar6 = *(short *)((int)puVar18 + 0xe);
            *unaff_r7 = iVar15;
            unaff_r7[0x1b] = (int)sVar6;
            unaff_r7[5] = (int)(short)(((short)puVar18[4] + 1) - (short)unaff_r7[0x1b]);
            iVar15 = (int)(short)((unaff_r7[5] * 8 + 4) / 5);
            unaff_r7[0x11] = iVar15;
            psVar8 = (short *)func_0x0c1d9b80(iVar15 << 2);
            if (psVar8 != (short *)0x0) {
              iVar15 = func_0x0c1d9b80(((short)unaff_r7[0x11] * 3 + 1) * 4);
              unaff_r7[0x11] = iVar15;
              if (iVar15 != 0) {
                unaff_r7[6] = unaff_r7[0xb] * unaff_r7[0x18] * 0x100 >> 0x10;
                unaff_r7[2] = (unaff_r7[3] + (uVar13 & 0xffff) + unaff_r7[9]) - unaff_r7[2] & 0xffff
                ;
                unaff_r7[9] = (unaff_r7[1] + (uVar13 & 0xffff) + unaff_r7[4]) - *unaff_r7 & 0xffff;
                func_0x0c4349c0(unaff_r7 + 0x35,0,0x14);
                unaff_r7[0x35] = *(int *)(puVar20 + 4);
                unaff_r7[0x36] = *(int *)(puVar20 + 8);
                unaff_r7[0x37] = *(int *)(puVar20 + 0xc);
                *(short *)(unaff_r7 + 0x38) =
                     ((*(short **)(puVar20 + 8))[2] + 1) - **(short **)(puVar20 + 8);
                *(short *)((int)unaff_r7 + 0xe2) =
                     (*(short *)(*(int *)(puVar20 + 8) + 6) + 1) -
                     *(short *)(*(int *)(puVar20 + 8) + 2);
                *(undefined1 *)(unaff_r7 + 0x39) = *puVar20;
                unaff_r7[0x18] = unaff_r7[0x11];
                iVar15 = 0;
                unaff_r7[0xb] = 0;
                unaff_r7[3] = (int)(short)((short)unaff_r7[9] + (short)unaff_r7[0xc]);
                goto LAB_0c3c57be;
              }
              func_0x0c1d99dc(psVar8);
            }
            iVar15 = func_0x0c1ba19a();
            unaff_r7[0x1b] = iVar15;
            iStack00000000 = (int)((short *)unaff_r7[0x4a])[1];
            func_0x0c1c35b4(unaff_r7 + 0x35,(int)*(short *)unaff_r7[0x49],
                            (int)((short *)unaff_r7[0x49])[1],(int)*(short *)unaff_r7[0x4a]);
            uVar9 = func_0x0c1c191c(unaff_r7 + 0x35,0);
            uVar13 = puVar18[3];
            if (((uint)(byte)puVar18[1] == (uint)(byte)uVar13) && (*puVar18 == puVar18[2])) {
              uVar10 = 0;
            }
            else {
              sVar6 = *(short *)(unaff_r4 + 0x1a);
              unaff_r7[0x12] = (uint)(byte)puVar18[1];
              uVar5 = *(undefined2 *)(unaff_r4 + 0x16);
              unaff_r7[0x18] = (int)sVar6;
              func_0x0c1ba580(unaff_r7 + 0x31);
              *(char *)(unaff_r7 + 0x34) = (char)unaff_r7[0x12];
              unaff_r7[0x2f] = (int)&UNK_0c240509;
              *(byte *)((int)unaff_r7 + 0xd1) = (byte)uVar13;
              *(undefined2 *)(unaff_r7 + 0x33) = uVar5;
              *(short *)((int)unaff_r7 + 0xce) = (short)unaff_r7[0x18];
              *(undefined1 *)(unaff_r7 + 0x30) = 3;
              uVar10 = func_0x0c1c191c(unaff_r7 + 0x2f,0);
            }
            func_0x0c1c3e7c(unaff_r7 + 0x66);
            unaff_r7[0x67] = *puVar18;
            unaff_r7[0x68] = unaff_r7[0x2a];
            unaff_r7[0x69] = unaff_r7[0x2b];
            unaff_r7[0x6a] = unaff_r7[0x2c];
            unaff_r7[0x6b] = unaff_r7[0x2d];
            unaff_r7[0x6c] = unaff_r7[0x2e];
            if ((*puVar18 == puVar18[2]) && ((char)puVar18[3] == (char)puVar18[1])) {
              *(char *)((int)unaff_r7 + 0x19b) = (char)puVar18[3];
            }
            sVar6 = *(short *)unaff_r7[0x49];
            *(short *)(unaff_r7 + 0x25) = sVar6;
            sVar7 = *(short *)unaff_r7[0x4a];
            sVar4 = sVar7 + -1;
            *(short *)(unaff_r7 + 0x26) = sVar4;
            sVar12 = ((short *)unaff_r7[0x4a])[1];
            sVar3 = ((short *)unaff_r7[0x49])[1];
            if (sVar3 <= sVar12) {
              sVar12 = sVar3;
            }
            *(short *)((int)unaff_r7 + 0x96) = sVar12;
            sVar12 = *(short *)(unaff_r4 + 0x1a);
            if (sVar6 == sVar4) {
              *(short *)(unaff_r7 + 0x26) = sVar7;
            }
            *(short *)((int)unaff_r7 + 0x9a) = sVar12 - (short)unaff_r7[0x1b];
            func_0x0c1c1a90(puVar20,unaff_r7 + 0x66,unaff_r7 + 0x25);
            func_0x0c1c19b0(uVar9);
            if (((char)puVar18[1] != (char)puVar18[3]) || (*puVar18 != puVar18[2])) {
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
LAB_0c3c57be:
  if (unaff_r7[5] <= (int)(short)unaff_r7[0xb]) goto LAB_0c3c5896;
  uVar13 = unaff_r7[0x1b];
  uVar2 = *(ushort *)(unaff_r4 + 0x82);
  if (uVar13 == uVar2) {
    uVar13 = 0;
  }
  unaff_r7[0x1b] = uVar13;
  unaff_r7[4] = uVar13 << 1;
  if (*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[0x1b] * 2) == 0x7fff) {
    if (1 < iVar15) {
      psVar8[iVar15 * 2] = psVar8[(iVar15 + 0x3fffffff) * 2];
      psVar8[iVar15 * 2 + 1] = (short)unaff_r7[3];
      iVar17 = (int)(short)((short)iVar15 + 1);
      psVar8[iVar17 * 2] = *psVar8;
      sVar6 = (short)iVar15 + 2;
      psVar8[iVar17 * 2 + 1] = (short)unaff_r7[3];
      iVar15 = (int)sVar6;
      *(short *)(unaff_r7 + 0x25) = sVar6;
      iVar17 = func_0x0c1ea444(unaff_r7[0x18],3,psVar8,unaff_r7 + 0x25);
      iVar11 = *(int *)(puVar20 + 0xc);
      unaff_r7[0x18] = unaff_r7[0x18] + iVar17 * 4;
      if (*(short *)(iVar11 + 4) <= psVar8[(iVar15 + 0x3ffffffe) * 2]) goto LAB_0c3c5896;
    }
    iVar15 = 0;
  }
  else {
    unaff_r7[1] = iVar15 << 2;
    if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
      iVar17 = unaff_r4 + ((int)((uint)*(byte *)(unaff_r7[0x12] + 0x1a) << 0x1c) >> 0x1f) * -2;
      iVar14 = (int)*(short *)(iVar17 + 0x78);
      iVar11 = (int)*(short *)(iVar17 + 0x74);
      iVar17 = (int)*(short *)(*(int *)unaff_r7[0x12] + unaff_r7[4]);
      iStack00000000 = unaff_r7[6];
    }
    else {
      iStack00000000 = unaff_r7[6];
      iVar17 = unaff_r7[0x1b];
      iVar11 = 0;
      iVar14 = uVar2 - 1;
    }
    sVar7 = func_0x0c1d8286(iVar17,iVar11,iVar14,0);
    sVar7 = sVar7 + (short)unaff_r7[2];
    psVar8[iVar15 * 2] = sVar7;
    sVar6 = **(short **)(puVar20 + 0xc);
    iVar17 = unaff_r7[0x12];
    if (sVar7 <= sVar6) {
      *psVar8 = sVar7;
    }
    iVar17 = unaff_r4 + ((int)((uint)*(byte *)(iVar17 + 0x1a) << 0x1b) >> 0x1f) * -2;
    if (sVar7 <= sVar6) {
      iVar15 = 0;
    }
    iStack00000000 = 0;
    sVar6 = func_0x0c1d8286((int)*(short *)(*(int *)(unaff_r7[0x12] + 4) + unaff_r7[4]),
                            (int)*(short *)(iVar17 + 0x6c),(int)*(short *)(iVar17 + 0x70),
                            unaff_r7[0xc]);
    psVar8[iVar15 * 2 + 1] = sVar6 + (short)unaff_r7[9];
    sVar6 = (short)iVar15 + 1;
    iVar15 = (int)sVar6;
    if (*(short *)(*(int *)(puVar20 + 0xc) + 4) < psVar8[(sVar6 + 0x3fffffff) * 2])
    goto LAB_0c3c5896;
  }
  unaff_r7[0x1b] = (int)(short)((short)unaff_r7[0x1b] + 1);
  unaff_r7[0xb] = unaff_r7[0xb] + 1;
  goto LAB_0c3c57be;
LAB_0c3c5896:
  if (1 < iVar15) {
    iVar17 = unaff_r7[0xc];
    psVar8[iVar15 * 2] = psVar8[(iVar15 + 0x3fffffff) * 2];
    sVar6 = (short)unaff_r7[9] + (short)iVar17;
    psVar8[iVar15 * 2 + 1] = sVar6;
    iVar17 = (int)(short)((short)iVar15 + 1);
    psVar8[iVar17 * 2] = *psVar8;
    psVar8[iVar17 * 2 + 1] = sVar6;
    *(short *)(unaff_r7 + 0x25) = (short)iVar15 + 2;
    iVar15 = func_0x0c1ea444(unaff_r7[0x18],3,psVar8,unaff_r7 + 0x25);
    unaff_r7[0x18] = unaff_r7[0x18] + iVar15 * 4;
  }
  unaff_r7[0x2f] = (int)(unaff_r7 + 0x2a);
  unaff_r7[0x30] = unaff_s16;
  func_0x0c4349c0(unaff_r7 + 0x66,0,0x14);
  if ((*puVar18 == puVar18[2]) && (uVar13 = puVar18[3], (char)uVar13 == (char)puVar18[1])) {
    unaff_r7[0x67] = *puVar18;
    *(char *)(unaff_r7 + 0x68) = (char)uVar13;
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
  do {
    unaff_r6 = (uint)*(ushort *)(unaff_r7 + 0x16);
    uVar2 = *(ushort *)(unaff_r4 + 0x82);
    uVar13 = (uint)uVar2;
    if (unaff_r6 < uVar13) {
      unaff_r7[0x1f] = unaff_r7[0x20];
      iVar15 = (int)(short)unaff_r7[0x20];
      if (iVar15 <= (int)*(short *)(unaff_r7[0xd] + 4) + unaff_r7[0x17] + 1) break;
    }
    else {
      iVar15 = unaff_r7[0x15];
      if (((unaff_r7[10] < iVar15) && (uVar13 == unaff_r6)) &&
         (*(short *)(unaff_r10[1] + unaff_r7[0x1a] * 2) != 0x7fff)) {
        *(short *)(unaff_r7 + 0x67) = (short)unaff_r7[0x20] + (short)unaff_r7[0x17];
        *(short *)(unaff_r7 + 0x66) = (short)unaff_r7[0x20] - (short)unaff_r7[0x17];
        *(short *)((int)unaff_r7 + 0x19e) = *(short *)((int)unaff_r7 + 0x82) + (short)unaff_r7[0xf];
        unaff_r7[0x49] = 0;
        unaff_r7[0x4a] = 0;
        *(short *)((int)unaff_r7 + 0x19a) = *(short *)((int)unaff_r7 + 0x82) - (short)unaff_r7[0xf];
        unaff_r7[0x4e] = unaff_r6;
        unaff_r7[0x43] = (int)(unaff_r7 + 0x66);
        unaff_r7[0x50] = (int)*(short *)(unaff_r10[1] + unaff_r7[0x1a] * 2);
        func_0x0c1c0ad4();
        func_0x0c1c1a90();
        func_0x0c1c0ad4();
        iVar15 = extraout_r1;
      }
    }
    do {
      unaff_r10 = *(int **)((int)unaff_r10 + *(int *)(unaff_r4 + 0x24));
      if (unaff_r10 == (int *)0x0) {
        *(int *)(unaff_r11 + 0xc) = unaff_r7[0xd];
        set_flex_grow();
        return;
      }
      uVar13 = *(byte *)((int)unaff_r10 + 0x1a) & 1;
    } while ((*(byte *)((int)unaff_r10 + 0x1a) & 1) != 0);
    iVar17 = unaff_r10[2];
    uVar5 = (undefined2)uVar13;
    *(undefined2 *)(unaff_r7 + 0x1f) = uVar5;
    unaff_r7[0x27] = iVar17;
    iVar17 = unaff_r10[2];
    *(undefined2 *)(unaff_r7 + 0x20) = uVar5;
    unaff_r7[0x53] = iVar17;
    bVar1 = *(byte *)(unaff_r4 + 0x88);
    bVar21 = (int)((uint)bVar1 << 0x1c) < 0;
    if (!bVar21) {
      iVar15 = (int)(short)unaff_r10[6];
    }
    if (bVar21) {
      unaff_r7[0x14] = uVar13;
    }
    if (!bVar21) {
      unaff_r7[0x14] = iVar15;
    }
    iVar15 = unaff_r7[0x14];
    if ((bVar1 & 7) == 4) {
      iVar17 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1c) >> 0x1f) * -2;
      iStack00000000 = unaff_r7[0x15];
      uVar5 = func_0x0c1d8286((int)*(short *)(*unaff_r10 + unaff_r7[0x14] * 2),
                              (int)*(short *)(iVar17 + 0x74),(int)*(short *)(iVar17 + 0x78),0);
      *(undefined2 *)(unaff_r7 + 0x20) = uVar5;
    }
    *(short *)(unaff_r7 + 0x20) = (short)unaff_r7[0x20] + (short)unaff_r7[8];
    iVar17 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1b) >> 0x1f) * -2;
    iStack00000000 = 0;
    sVar6 = func_0x0c1d8286((int)*(short *)(unaff_r10[1] + iVar15 * 2),
                            (int)*(short *)(iVar17 + 0x6c),(int)*(short *)(iVar17 + 0x70));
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
  unaff_r8 = (uint)*(ushort *)(unaff_r7 + 0x16);
  iVar15 = unaff_r7[0x14] + (unaff_r7[0x16] & 0xffffU);
  iVar15 = (int)(short)((short)iVar15 - uVar2 * (short)(iVar15 / (int)uVar13));
  unaff_r7[0x1a] = iVar15;
  unaff_r7[0x10] = iVar15 << 1;
  if ((*(byte *)(unaff_r4 + 0x88) & 7) == 4) {
    iVar15 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r10 + 0x1a) << 0x1c) >> 0x1f) * -2;
    iVar17 = (int)*(short *)(iVar15 + 0x78);
    iVar15 = (int)*(short *)(iVar15 + 0x74);
    iStack00000000 = unaff_r7[0x15];
    uVar13 = (int)*(short *)(*unaff_r10 + unaff_r7[0x1a] * 2);
  }
  else {
    iStack00000000 = unaff_r7[0x15];
    iVar15 = 0;
    iVar17 = uVar13 - 1;
    uVar13 = unaff_r8;
  }
  param_1 = func_0x0c1d8286(uVar13,iVar15,iVar17,0);
  param_4 = unaff_r7[8];
  goto code_r0x0c3c54c4;
}


