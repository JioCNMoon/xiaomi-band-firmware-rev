/* link_timeout @ 0xc98dfb0 */

void link_timeout(int param_1,uint param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int unaff_r5;
  int iVar17;
  undefined2 *puVar18;
  int *unaff_r7;
  int *unaff_r8;
  int iVar19;
  int unaff_r10;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int unaff_s18;
  float fVar27;
  undefined8 unaff_d11;
  int unaff_s26;
  
  iVar14 = param_1 >> 7;
code_r0x0c98dfb2:
  func_0x0ca0109c(param_1,param_2);
  param_1 = unaff_r5;
  do {
    func_0x0ca010f4(param_1,unaff_r7[0xc]);
    func_0x0ca009a4(param_1);
    func_0x0ca00fa4(param_1);
    if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
      uVar5 = func_0x0ca00ab4(unaff_r7[0x17]);
      func_0x0ca00f24(uVar5,unaff_r7[0x1a]);
      func_0x0ca0109c(uVar5,unaff_r7[2]);
      func_0x0ca010f4(uVar5,unaff_r7[7]);
      func_0x0ca009a4(uVar5);
      func_0x0ca00fa4(uVar5);
      func_0x0ca010a4(unaff_r7[0xb]);
      func_0x0ca010a4(unaff_r7[0xc]);
      goto code_r0x0c98ddc2;
    }
    func_0x0ca010a4(unaff_r7[0xb]);
    func_0x0ca010a4(unaff_r7[0xc]);
code_r0x0c98d5f2:
    if (*(short *)((int)unaff_r8 + 0x12) != 0) {
      iVar17 = 0;
      iVar20 = 0;
      do {
        iVar16 = unaff_r8[5];
        iVar20 = iVar20 + 1;
        func_0x0ca0051c(*(undefined4 *)(iVar16 + iVar17 + 0x14));
        func_0x0ca00fa4(*(undefined4 *)(iVar16 + iVar17 + 0x10));
        iVar17 = iVar17 + 0x1c;
      } while (iVar20 < (int)(uint)*(ushort *)((int)unaff_r8 + 0x12));
    }
    func_0x0ca00924(unaff_r7[6]);
    unaff_r7[0x6b] = unaff_r7[0x6b] + 1;
    *(int *)(iVar14 + 8) = *(int *)(iVar14 + 8) + 1;
    do {
      unaff_r8 = (int *)func_0x0ca00384(unaff_r7[0x16],unaff_r8);
      if (unaff_r8 == (int *)0x0) {
        func_0x0ca0051c(unaff_r7[0xb]);
        func_0x0ca0051c(unaff_r7[0xc]);
        if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
          func_0x0ca0051c(unaff_r7[7]);
        }
        puVar8 = (undefined4 *)unaff_r7[5];
        puVar12 = (undefined4 *)unaff_r7[0x15];
        uVar5 = puVar8[1];
        uVar7 = puVar8[2];
        uVar11 = puVar8[3];
        *puVar12 = *puVar8;
        puVar12[1] = uVar5;
        puVar12[2] = uVar7;
        puVar12[3] = uVar11;
        func_0x0c98b348(unaff_r10,unaff_r7[0x17]);
        return;
      }
      uVar9 = *(byte *)((int)unaff_r8 + 0x6e) & 1;
    } while ((*(byte *)((int)unaff_r8 + 0x6e) & 1) != 0);
    fVar27 = (float)(longlong)(int)((ulonglong)unaff_d11 >> 0x20);
    iVar17 = unaff_r8[2];
    *(short *)(unaff_r7 + 0x45) = (short)iVar17;
    *(char *)((int)unaff_r7 + 0x116) = (char)((uint)iVar17 >> 0x10);
    uVar1 = *(undefined1 *)((int)unaff_r8 + 10);
    *(short *)((int)unaff_r7 + 0x1c5) = (short)unaff_r8[2];
    *(undefined1 *)((int)unaff_r7 + 0x1c7) = uVar1;
    *(uint *)(iVar14 + 0xc) = uVar9;
    unaff_r7[0x6c] = uVar9;
    bVar2 = *(byte *)(unaff_r10 + 0xb8);
    if (-1 < (int)((uint)bVar2 << 0x1c)) {
      uVar9 = (uint)*(ushort *)(unaff_r8 + 0x1b);
    }
    *(float *)(iVar14 + 0x1c) = fVar27;
    *(float *)(iVar14 + 0x24) = fVar27;
    unaff_r7[0x14] = uVar9;
    if (*(char *)(unaff_r10 + 0xc0) == '\0') {
code_r0x0c98d3b8:
      if ((char)unaff_r8[6] != '\0') {
code_r0x0c98c19a:
        *(byte *)(iVar14 + 0x3d) = *(byte *)(iVar14 + 0x3d) & 0xf3 | 0xc;
      }
      uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
      if (uVar9 != 0) goto code_r0x0c98c1b0;
    }
    else {
      if (*(short *)((int)unaff_r8 + 0x12) == 0) {
        puVar18 = (undefined2 *)unaff_r7[10];
        uVar3 = (undefined2)unaff_r8[2];
        uVar1 = *(undefined1 *)((int)unaff_r8 + 10);
        unaff_r7[0x2c] = 0;
        unaff_r7[0x2d] = 0;
        unaff_r7[0x2e] = 0;
        unaff_r7[0x2f] = 0;
        unaff_r7[0x30] = 0;
        *puVar18 = uVar3;
        *(char *)(puVar18 + 2) = (char)uVar3;
        *(undefined1 *)((int)puVar18 + 3) = 0xff;
        *(undefined1 *)((int)puVar18 + 7) = 0;
        *(undefined1 *)(puVar18 + 1) = uVar1;
        *(undefined1 *)(puVar18 + 3) = uVar1;
        *(char *)((int)puVar18 + 5) = (char)((ushort)uVar3 >> 8);
        *(uint *)(puVar18 + 6) = *(ushort *)(unaff_r10 + 0xb2) - 1;
        if ((int)((0x12U >> (bVar2 & 7)) << 0x1f) < 0) {
          *(undefined2 *)((int)unaff_r8 + 0x12) = 1;
          iVar17 = func_0x0ca00fec(unaff_r8[5],0x1c);
          iVar20 = unaff_r7[10];
          unaff_r8[5] = iVar17;
          func_0x0ca00f14(iVar17,iVar20,0x1c);
        }
        else {
          func_0x0ca00b14(2,uRam0c98dff8,0xd3a,uRam0c98dff4);
        }
        goto code_r0x0c98d3b8;
      }
      if ((char)unaff_r8[6] != '\0') goto code_r0x0c98c19a;
code_r0x0c98c1b0:
      iVar17 = 0;
      iVar20 = 0;
      unaff_r7[0x12] = iVar14;
      iVar14 = unaff_r7[0x17];
      do {
        iVar16 = unaff_r8[5] + iVar17;
        uVar5 = func_0x0ca00ab4(iVar14);
        *(undefined4 *)(iVar16 + 0x10) = uVar5;
        uVar5 = func_0x0ca00344(0);
        *(undefined2 *)(iVar16 + 0x18) = 0;
        *(undefined4 *)(iVar16 + 0x14) = uVar5;
        uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
        iVar20 = iVar20 + 1;
        iVar17 = iVar17 + 0x1c;
      } while (iVar20 < (int)uVar9);
      iVar14 = unaff_r7[0x12];
    }
    iVar17 = func_0x0ca00934(uVar9 << 3);
    bVar2 = *(byte *)(unaff_r10 + 0xb8);
    unaff_r7[0xf] = unaff_r7[0x14];
    iVar20 = unaff_r7[0x14] * 4;
    unaff_r7[6] = iVar17;
    if ((bVar2 & 7) == 4) {
      iVar17 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1c) >> 0x1f) * -4;
      iVar17 = func_0x0ca00e3c(*(undefined4 *)(*unaff_r8 + unaff_r7[0x14] * 4),
                               *(undefined4 *)(iVar17 + 0x9c),*(undefined4 *)(iVar17 + 0xa4),0);
      *(float *)(iVar14 + 0x24) = (float)(longlong)iVar17;
    }
    *(float *)(iVar14 + 0x24) = *(float *)(iVar14 + 0x24) + fVar27;
    uVar15 = 0;
    iVar17 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1b) >> 0x1f) * -4;
    iVar17 = func_0x0ca00e3c(*(undefined4 *)(unaff_r8[1] + iVar20),*(undefined4 *)(iVar17 + 0x8c),
                             *(undefined4 *)(iVar17 + 0x94),unaff_r7[0x10]);
    fVar21 = (float)(longlong)iVar17 + (float)(longlong)(int)unaff_d11;
    *(float *)(iVar14 + 0x28) = fVar21;
    uVar9 = (uint)*(ushort *)(unaff_r10 + 0xb2);
    fVar24 = (float)(int)fVar21;
    if (uVar9 == 0) {
      if (unaff_r7[8] < unaff_r7[0x13]) {
code_r0x0c98ddea:
        iVar17 = unaff_r8[1];
        if ((((char)unaff_r8[6] == '\0') && (unaff_r7[9] != 0)) && (unaff_s26 != 0)) {
          if (*(int *)(iVar17 + iVar20) == 0x7fff) goto code_r0x0c98d51e;
          iVar17 = unaff_r7[9];
          puVar8 = (undefined4 *)unaff_r7[10];
          *puVar8 = *(undefined4 *)(iVar14 + 0x24);
          puVar8[1] = *(undefined4 *)(iVar14 + 0x28);
          func_0x0ca0056c((float)(longlong)iVar17,(float)(longlong)unaff_s26,unaff_r7[0xc],puVar8);
          if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
            func_0x0ca0056c((float)(longlong)unaff_r7[0xe],(float)(longlong)unaff_r7[0xd],
                            unaff_r7[7],unaff_r7[10]);
          }
          iVar17 = unaff_r8[1];
        }
        uVar15 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
        if (*(int *)(iVar17 + iVar20) != 0x7fff) {
          if (uVar15 == 0) goto code_r0x0c98d55e;
          iVar17 = 0;
          puVar8 = (undefined4 *)unaff_r7[10];
          do {
            iVar20 = iVar17 * 0x1c + unaff_r8[5];
            if (((*(int *)(iVar20 + 8) < (int)uVar9) && ((int)uVar9 <= *(int *)(iVar20 + 0xc) + 1))
               && ((*(char *)(iVar20 + 0x18) != '\0' && (*(char *)(iVar20 + 0x19) == '\0')))) {
              *(undefined2 *)(iVar20 + 0x18) = 0x100;
              puVar8[1] = *(undefined4 *)(iVar14 + 0x28);
              *puVar8 = *(undefined4 *)(iVar14 + 0x24);
              func_0x0ca00d14(*(undefined4 *)(iVar20 + 0x14),puVar8);
              func_0x0c989ef0(*(undefined4 *)(iVar14 + 0x24),unaff_r10,iVar20);
              uVar15 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)uVar15);
        }
code_r0x0c98d522:
        iVar17 = 0;
        if (uVar15 != 0) {
          do {
            iVar20 = unaff_r8[5] + iVar17 * 0x1c;
            if ((*(char *)(iVar20 + 0x18) == '\0') && (*(char *)(iVar20 + 0x19) != '\0')) {
              func_0x0ca009a4(*(undefined4 *)(iVar20 + 0x10));
              uVar15 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)uVar15);
        }
      }
    }
    else {
      unaff_r7[0x12] = unaff_r7[0x14];
      fVar26 = (float)(longlong)(unaff_r7[3] + unaff_r7[9] + 1);
      uVar10 = 0;
      fVar25 = fVar24;
      while( true ) {
        fVar23 = *(float *)(iVar14 + 0x24);
        *(float *)(iVar14 + 0x20) = fVar21;
        *(float *)(iVar14 + 0x1c) = fVar23;
        unaff_r7[0x11] = uVar10;
        if (fVar23 != fVar26 && fVar23 < fVar26 == (NAN(fVar23) || NAN(fVar26))) break;
        iVar17 = (uVar15 + unaff_r7[0xf]) - uVar9 * ((uVar15 + unaff_r7[0xf]) / uVar9);
        bVar2 = *(byte *)(unaff_r10 + 0xb8);
        unaff_r7[0x14] = iVar17;
        iVar20 = iVar17 * 4;
        if ((bVar2 & 7) == 4) {
          iVar16 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1c) >> 0x1f) * -4;
          iVar17 = func_0x0ca00e3c(*(undefined4 *)(*unaff_r8 + iVar17 * 4),
                                   *(undefined4 *)(iVar16 + 0x9c),*(undefined4 *)(iVar16 + 0xa4),0);
        }
        else {
          iVar17 = func_0x0ca00e3c(uVar15,0,uVar9 - 1);
        }
        *(float *)(iVar14 + 0x24) = fVar27 + (float)(longlong)iVar17;
        iVar17 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1b) >> 0x1f) * -4;
        iVar17 = func_0x0ca00e3c(*(undefined4 *)(unaff_r8[1] + iVar20),
                                 *(undefined4 *)(iVar17 + 0x8c),*(undefined4 *)(iVar17 + 0x94),
                                 unaff_r7[0x10]);
        fVar21 = *(float *)(iVar14 + 0x24);
        fVar23 = (float)(longlong)iVar17 + (float)(longlong)(int)unaff_d11;
        *(float *)(iVar14 + 0x28) = fVar23;
        if ((int)((uint)(fVar21 < (float)(longlong)unaff_s18) << 0x1f) < 0) goto code_r0x0c98c3ce;
        if (uVar15 == 0) {
code_r0x0c98c3b4:
          if ((-1 < (int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f)) ||
             (*(int *)(unaff_r8[1] + iVar20) != 0x7fff)) goto code_r0x0c98c3ce;
code_r0x0c98d2a0:
          unaff_r7[0x43] = unaff_r7[0x41];
          unaff_r7[0x44] = unaff_r7[0x42];
        }
        else {
          iVar16 = unaff_r8[1];
          iVar19 = unaff_r7[0x12] * 4;
          iVar17 = *(int *)(iVar16 + unaff_r7[0x12] * 4);
          if (unaff_r7[8] < unaff_r7[0x13]) {
            if (iVar17 == 0x7fff) {
              if ((char)unaff_r8[6] == '\0') goto code_r0x0c98d162;
code_r0x0c98d454:
              uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
              if (uVar9 != 0) {
                puVar8 = (undefined4 *)unaff_r7[6];
                iVar16 = 0;
                iVar19 = unaff_r8[5];
                iVar17 = unaff_r7[0x14];
                do {
                  while (iVar6 = iVar19 + iVar16 * 0x1c, *(char *)(iVar6 + 0x18) != '\0') {
                    *(undefined2 *)(iVar6 + 0x18) = 0x100;
                    uVar5 = *puVar8;
                    unaff_r7[0x14] = unaff_r10;
                    func_0x0c989ef0(uVar5,unaff_r10);
                    uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
                    iVar16 = iVar16 + 1;
                    unaff_r10 = unaff_r7[0x14];
                    puVar8 = puVar8 + 2;
                    if ((int)uVar9 <= iVar16) goto code_r0x0c98d48a;
                    iVar19 = unaff_r8[5];
                  }
                  iVar16 = iVar16 + 1;
                  puVar8 = puVar8 + 2;
                } while (iVar16 < (int)uVar9);
code_r0x0c98d48a:
                unaff_r7[0x14] = iVar17;
              }
            }
            else {
              if (*(int *)(iVar16 + iVar20) == 0x7fff) {
                if ((char)unaff_r8[6] == '\0') goto code_r0x0c98d162;
              }
              else {
                *(uint *)(iVar14 + 0xc) = uVar15;
                func_0x0c98a034(*(undefined4 *)(iVar14 + 0x1c),*(undefined4 *)(iVar14 + 0x20),
                                unaff_r7[0xb],*(undefined4 *)(iVar14 + 0x30),
                                ((uint)*(byte *)(iVar14 + 0x3d) << 0x1d) >> 0x1f,
                                *(undefined4 *)(iVar14 + 0x34));
                if ((char)unaff_r8[6] == '\0') {
                  iVar16 = unaff_r8[1];
code_r0x0c98d162:
                  if ((unaff_r7[9] != 0) && (unaff_s26 != 0)) {
                    if (*(int *)(iVar16 + iVar19) == 0x7fff) goto code_r0x0c98d454;
                    iVar17 = unaff_r7[9];
                    puVar8 = (undefined4 *)unaff_r7[10];
                    *puVar8 = *(undefined4 *)(iVar14 + 0x1c);
                    puVar8[1] = *(undefined4 *)(iVar14 + 0x20);
                    func_0x0ca0056c((float)(longlong)iVar17,(float)(longlong)unaff_s26,unaff_r7[0xc]
                                    ,puVar8);
                    if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
                      func_0x0ca0056c((float)(longlong)unaff_r7[0xe],(float)(longlong)unaff_r7[0xd],
                                      unaff_r7[7],unaff_r7[10]);
                    }
                    goto code_r0x0c98d1a4;
                  }
                }
                else {
code_r0x0c98d1a4:
                  iVar16 = unaff_r8[1];
                }
                if (*(int *)(iVar16 + iVar19) == 0x7fff) goto code_r0x0c98d454;
              }
              uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
              if (uVar9 != 0) {
                unaff_r7[4] = unaff_r10;
                iVar17 = 0;
                *unaff_r7 = iVar20;
                puVar8 = (undefined4 *)unaff_r7[10];
                do {
                  iVar20 = unaff_r8[5] + iVar17 * 0x1c;
                  if ((*(int *)(iVar20 + 8) < (int)uVar15) &&
                     (uVar10 = *(int *)(iVar20 + 0xc) + 1, (int)uVar15 <= (int)uVar10)) {
                    uVar5 = *(undefined4 *)(iVar20 + 0x14);
                    if (*(char *)(iVar20 + 0x18) == '\0') {
                      *(undefined2 *)(iVar20 + 0x18) = 1;
                      uVar4 = *(undefined8 *)(iVar14 + 0x1c);
                      func_0x0ca010a4(uVar5);
                      uVar7 = (undefined4)uVar4;
                      *puVar8 = uVar7;
                      iVar16 = *(int *)(unaff_r7[4] + 0x28);
                      puVar8[1] = (float)(longlong)iVar16;
                      uVar5 = *(undefined4 *)(iVar20 + 0x14);
                      unaff_r7[1] = iVar16;
                      func_0x0ca002dc(uVar5,puVar8);
                      *puVar8 = uVar7;
                      puVar8[1] = (int)((ulonglong)uVar4 >> 0x20);
                      func_0x0ca00d14(*(undefined4 *)(iVar20 + 0x14),puVar8);
                      piVar13 = (int *)(iVar17 * 8 + unaff_r7[6]);
                      iVar20 = unaff_r7[0x42];
                      *piVar13 = unaff_r7[0x41];
                      piVar13[1] = iVar20;
                      uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
                    }
                    else if (uVar15 == uVar10) {
                      *(undefined2 *)(iVar20 + 0x18) = 0x100;
                      puVar8[1] = *(undefined4 *)(iVar14 + 0x20);
                      *puVar8 = *(undefined4 *)(iVar14 + 0x1c);
                      func_0x0ca00d14(uVar5,puVar8);
                      func_0x0c989ef0(*(undefined4 *)(iVar14 + 0x1c),unaff_r7[4],iVar20);
                      uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
                    }
                    else {
                      puVar8[1] = *(undefined4 *)(iVar14 + 0x20);
                      *puVar8 = *(undefined4 *)(iVar14 + 0x1c);
                      func_0x0ca00d14(uVar5,puVar8);
                      piVar13 = (int *)(iVar17 * 8 + unaff_r7[6]);
                      iVar20 = unaff_r7[0x42];
                      *piVar13 = unaff_r7[0x41];
                      piVar13[1] = iVar20;
                      uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
                    }
                  }
                  iVar17 = iVar17 + 1;
                } while (iVar17 < (int)uVar9);
                iVar20 = *unaff_r7;
                unaff_r10 = unaff_r7[4];
              }
            }
            goto code_r0x0c98c3b4;
          }
          if (iVar17 == 0x7fff) goto code_r0x0c98c3b4;
          if (*(int *)(iVar16 + iVar20) == 0x7fff) {
            if (-1 < (int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f)) goto code_r0x0c98c3ce;
            goto code_r0x0c98d2a0;
          }
          fVar25 = (float)(longlong)(int)fVar25;
          fVar24 = (float)(longlong)(int)fVar24;
          iVar17 = (uint)(fVar23 < fVar25) << 0x1f;
          if (iVar17 < 0) {
            fVar25 = (float)(int)fVar25;
          }
          if (-1 < iVar17) {
            fVar25 = (float)(int)fVar23;
          }
          if (fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) {
            fVar24 = fVar23;
          }
          fVar24 = (float)(int)fVar24;
          if (fVar21 != *(float *)(iVar14 + 0x1c)) {
            fVar22 = (float)(longlong)(int)fVar25;
            fVar25 = (float)(longlong)(int)fVar24;
            fVar21 = fVar21 - 1.0;
            if (fVar25 == fVar22) {
              fVar22 = fVar22 + 1.0;
            }
            *(float *)(iVar14 + 0x28) = fVar22;
            *(float *)(iVar14 + 0x24) = fVar21;
            *(float *)(iVar14 + 0x1c) = fVar21;
            *(float *)(iVar14 + 0x20) = fVar25;
            fVar24 = (float)(int)fVar23;
            func_0x0c98a034(fVar21,fVar25,fVar21,fVar22,unaff_r7[0xb],*(undefined4 *)(iVar14 + 0x30)
                            ,((uint)*(byte *)(iVar14 + 0x3d) << 0x1d) >> 0x1f,
                            *(undefined4 *)(iVar14 + 0x34));
            *(float *)(iVar14 + 0x24) = *(float *)(iVar14 + 0x24) + 1.0;
            fVar25 = fVar24;
            goto code_r0x0c98c3b4;
          }
code_r0x0c98c3ce:
          unaff_r7[0x12] = unaff_r7[0x14];
        }
        uVar9 = (uint)*(ushort *)(unaff_r10 + 0xb2);
        uVar15 = uVar15 + 1;
        uVar10 = uVar15 & 0xffff;
        if (uVar9 <= uVar10) {
          uVar15 = unaff_r7[0x11] + 1U & 0xffff;
          goto code_r0x0c98d510;
        }
        fVar21 = *(float *)(iVar14 + 0x28);
      }
      uVar15 = unaff_r7[0x11];
code_r0x0c98d510:
      if (unaff_r7[8] < unaff_r7[0x13]) {
        if (uVar15 == uVar9) goto code_r0x0c98ddea;
code_r0x0c98d51e:
        uVar15 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
        goto code_r0x0c98d522;
      }
    }
code_r0x0c98d55e:
    uVar5 = func_0x0ca00ab4(unaff_r7[0x17]);
    if ((*(byte *)((int)unaff_r8 + 0x6a) & 7) == 0) {
      func_0x0ca00f24(uVar5,*(undefined4 *)(iVar14 + 0x2c));
      func_0x0ca0109c(uVar5,*(undefined1 *)(iVar14 + 0x3c));
    }
    else {
      if ((*(byte *)((int)unaff_r8 + 0x6a) & 7) == 1) {
        func_0x0ca0062c(uRam0c98d9ac,(float)(longlong)*(int *)(unaff_r10 + 0x20),uRam0c98d9ac,
                        (float)(longlong)*(int *)(unaff_r10 + 0x28));
      }
      else {
        func_0x0ca0062c((float)(longlong)*(int *)(unaff_r10 + 0x1c),uRam0c98d2bc,
                        (float)(longlong)*(int *)(unaff_r10 + 0x24));
      }
      func_0x0ca0115c(uVar5,(int)unaff_r8 + 0x19,*(undefined1 *)((int)unaff_r8 + 0x69));
      func_0x0ca00914(uVar5,0);
    }
    func_0x0ca010f4(uVar5,unaff_r7[0xb]);
    func_0x0ca009a4(uVar5);
    func_0x0ca00fa4(uVar5);
    if ((((unaff_r7[0x13] <= unaff_r7[8]) || ((char)unaff_r8[6] != '\0')) || (unaff_r7[9] == 0)) ||
       (unaff_s26 == 0)) {
      func_0x0ca010a4(unaff_r7[0xb]);
      func_0x0ca010a4(unaff_r7[0xc]);
      if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
code_r0x0c98ddc2:
        func_0x0ca010a4(unaff_r7[7]);
      }
      goto code_r0x0c98d5f2;
    }
    param_1 = func_0x0ca00ab4(unaff_r7[0x17]);
    if ((*(byte *)((int)unaff_r8 + 0x6a) & 7) == 0) break;
    if ((*(byte *)((int)unaff_r8 + 0x6a) & 7) == 1) {
      func_0x0ca0062c(uRam0c98dffc,(float)(longlong)*(int *)(unaff_r10 + 0x20),uRam0c98dffc,
                      (float)(longlong)*(int *)(unaff_r10 + 0x28));
    }
    else {
      func_0x0ca0062c((float)(longlong)*(int *)(unaff_r10 + 0x1c),uRam0c98dffc,
                      (float)(longlong)*(int *)(unaff_r10 + 0x24));
    }
    func_0x0ca0115c(param_1,(int)unaff_r8 + 0x19,*(undefined1 *)((int)unaff_r8 + 0x69));
    func_0x0ca00914(param_1,0);
  } while( true );
  func_0x0ca00f24(param_1,(uint)*(uint3 *)((int)unaff_r7 + 0x1c5));
  param_2 = (uint)*(byte *)(unaff_r7 + 0x71);
  unaff_r5 = param_1;
  goto code_r0x0c98dfb2;
}

