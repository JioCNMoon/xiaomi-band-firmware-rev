// FUN_0c98d938 @ 0xc98d938  (thumb)

void FUN_0c98d938(void)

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
  int unaff_r4;
  uint uVar14;
  int iVar15;
  undefined4 unaff_r5;
  int iVar16;
  undefined2 *puVar17;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int unaff_s18;
  float fVar26;
  undefined8 unaff_d11;
  int unaff_s26;
  
code_r0x0c98d938:
  func_0x0ca005d8(0,(float)(longlong)*(int *)(unaff_r10 + 0x20),0,
                  (float)(longlong)*(int *)(unaff_r10 + 0x28));
LAB_0c98d540:
  func_0x0ca01108(unaff_r5,(int)unaff_r8 + 0x19,*(undefined1 *)((int)unaff_r8 + 0x69));
  func_0x0ca008c0(unaff_r5,0);
  do {
    func_0x0ca010a0(unaff_r5,unaff_r7[0xb]);
    func_0x0ca00950(unaff_r5);
    func_0x0ca00f50(unaff_r5);
    if ((((unaff_r7[8] < unaff_r7[0x13]) && ((char)unaff_r8[6] == '\0')) && (unaff_r7[9] != 0)) &&
       (unaff_s26 != 0)) {
      uVar5 = func_0x0ca00a60(unaff_r7[0x17]);
      if ((*(byte *)((int)unaff_r8 + 0x6a) & 7) == 0) {
        func_0x0ca00ed0(uVar5,(uint)*(uint3 *)((int)unaff_r7 + 0x1c5));
        func_0x0ca01048(uVar5,(char)unaff_r7[0x71]);
      }
      else {
        if ((*(byte *)((int)unaff_r8 + 0x6a) & 7) == 1) {
          func_0x0ca005d8(0,(float)(longlong)*(int *)(unaff_r10 + 0x20),0,
                          (float)(longlong)*(int *)(unaff_r10 + 0x28));
        }
        else {
          func_0x0ca005d8((float)(longlong)*(int *)(unaff_r10 + 0x1c),0,
                          (float)(longlong)*(int *)(unaff_r10 + 0x24));
        }
        func_0x0ca01108(uVar5,(int)unaff_r8 + 0x19,*(undefined1 *)((int)unaff_r8 + 0x69));
        func_0x0ca008c0(uVar5,0);
      }
      func_0x0ca010a0(uVar5,unaff_r7[0xc]);
      func_0x0ca00950(uVar5);
      func_0x0ca00f50(uVar5);
      if ((unaff_r7[0xe] == 0) || (unaff_r7[0xd] == 0)) {
        func_0x0ca01050(unaff_r7[0xb]);
        func_0x0ca01050(unaff_r7[0xc]);
      }
      else {
        uVar5 = func_0x0ca00a60(unaff_r7[0x17]);
        func_0x0ca00ed0(uVar5,unaff_r7[0x1a]);
        func_0x0ca01048(uVar5,unaff_r7[2]);
        func_0x0ca010a0(uVar5,unaff_r7[7]);
        func_0x0ca00950(uVar5);
        func_0x0ca00f50(uVar5);
        func_0x0ca01050(unaff_r7[0xb]);
        func_0x0ca01050(unaff_r7[0xc]);
LAB_0c98dd6e:
        func_0x0ca01050(unaff_r7[7]);
      }
    }
    else {
      func_0x0ca01050(unaff_r7[0xb]);
      func_0x0ca01050(unaff_r7[0xc]);
      if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) goto LAB_0c98dd6e;
    }
    if (*(short *)((int)unaff_r8 + 0x12) != 0) {
      iVar16 = 0;
      iVar19 = 0;
      do {
        iVar15 = unaff_r8[5];
        iVar19 = iVar19 + 1;
        func_0x0ca004c8(*(undefined4 *)(iVar15 + iVar16 + 0x14));
        func_0x0ca00f50(*(undefined4 *)(iVar15 + iVar16 + 0x10));
        iVar16 = iVar16 + 0x1c;
      } while (iVar19 < (int)(uint)*(ushort *)((int)unaff_r8 + 0x12));
    }
    func_0x0ca008d0(unaff_r7[6]);
    unaff_r7[0x6b] = unaff_r7[0x6b] + 1;
    *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
    do {
      unaff_r8 = (int *)func_0x0ca00330(unaff_r7[0x16],unaff_r8);
      if (unaff_r8 == (int *)0x0) {
        func_0x0ca004c8(unaff_r7[0xb]);
        func_0x0ca004c8(unaff_r7[0xc]);
        if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
          func_0x0ca004c8(unaff_r7[7]);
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
        FUN_0c98b2f4(unaff_r10,unaff_r7[0x17]);
        return;
      }
      uVar9 = *(byte *)((int)unaff_r8 + 0x6e) & 1;
    } while ((*(byte *)((int)unaff_r8 + 0x6e) & 1) != 0);
    fVar26 = (float)(longlong)(int)((ulonglong)unaff_d11 >> 0x20);
    iVar16 = unaff_r8[2];
    *(short *)(unaff_r7 + 0x45) = (short)iVar16;
    *(char *)((int)unaff_r7 + 0x116) = (char)((uint)iVar16 >> 0x10);
    uVar1 = *(undefined1 *)((int)unaff_r8 + 10);
    *(short *)((int)unaff_r7 + 0x1c5) = (short)unaff_r8[2];
    *(undefined1 *)((int)unaff_r7 + 0x1c7) = uVar1;
    *(uint *)(unaff_r4 + 0xc) = uVar9;
    unaff_r7[0x6c] = uVar9;
    bVar2 = *(byte *)(unaff_r10 + 0xb8);
    if (-1 < (int)((uint)bVar2 << 0x1c)) {
      uVar9 = (uint)*(ushort *)(unaff_r8 + 0x1b);
    }
    *(float *)(unaff_r4 + 0x1c) = fVar26;
    *(float *)(unaff_r4 + 0x24) = fVar26;
    unaff_r7[0x14] = uVar9;
    if (*(char *)(unaff_r10 + 0xc0) == '\0') {
LAB_0c98d364:
      if ((char)unaff_r8[6] != '\0') {
LAB_0c98c146:
        *(byte *)(unaff_r4 + 0x3d) = *(byte *)(unaff_r4 + 0x3d) & 0xf3 | 0xc;
      }
      uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
      if (uVar9 != 0) goto LAB_0c98c15c;
    }
    else {
      if (*(short *)((int)unaff_r8 + 0x12) == 0) {
        puVar17 = (undefined2 *)unaff_r7[10];
        uVar3 = (undefined2)unaff_r8[2];
        uVar1 = *(undefined1 *)((int)unaff_r8 + 10);
        unaff_r7[0x2c] = 0;
        unaff_r7[0x2d] = 0;
        unaff_r7[0x2e] = 0;
        unaff_r7[0x2f] = 0;
        unaff_r7[0x30] = 0;
        *puVar17 = uVar3;
        *(char *)(puVar17 + 2) = (char)uVar3;
        *(undefined1 *)((int)puVar17 + 3) = 0xff;
        *(undefined1 *)((int)puVar17 + 7) = 0;
        *(undefined1 *)(puVar17 + 1) = uVar1;
        *(undefined1 *)(puVar17 + 3) = uVar1;
        *(char *)((int)puVar17 + 5) = (char)((ushort)uVar3 >> 8);
        *(uint *)(puVar17 + 6) = *(ushort *)(unaff_r10 + 0xb2) - 1;
        if ((int)((0x12U >> (bVar2 & 7)) << 0x1f) < 0) {
          *(undefined2 *)((int)unaff_r8 + 0x12) = 1;
          iVar16 = func_0x0ca00f98(unaff_r8[5],0x1c);
          iVar19 = unaff_r7[10];
          unaff_r8[5] = iVar16;
          func_0x0ca00ec0(iVar16,iVar19,0x1c);
        }
        else {
          func_0x0ca00ac0(2,0x2ccaad9c,0xd3a,0x2cdb9ef0);
        }
        goto LAB_0c98d364;
      }
      if ((char)unaff_r8[6] != '\0') goto LAB_0c98c146;
LAB_0c98c15c:
      iVar19 = 0;
      iVar15 = 0;
      unaff_r7[0x12] = unaff_r4;
      iVar16 = unaff_r7[0x17];
      do {
        iVar18 = unaff_r8[5] + iVar19;
        uVar5 = func_0x0ca00a60(iVar16);
        *(undefined4 *)(iVar18 + 0x10) = uVar5;
        uVar5 = func_0x0ca002f0(0);
        *(undefined2 *)(iVar18 + 0x18) = 0;
        *(undefined4 *)(iVar18 + 0x14) = uVar5;
        uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
        iVar15 = iVar15 + 1;
        iVar19 = iVar19 + 0x1c;
      } while (iVar15 < (int)uVar9);
      unaff_r4 = unaff_r7[0x12];
    }
    iVar16 = func_0x0ca008e0(uVar9 << 3);
    bVar2 = *(byte *)(unaff_r10 + 0xb8);
    unaff_r7[0xf] = unaff_r7[0x14];
    iVar19 = unaff_r7[0x14] * 4;
    unaff_r7[6] = iVar16;
    if ((bVar2 & 7) == 4) {
      iVar16 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1c) >> 0x1f) * -4;
      iVar16 = func_0x0ca00de8(*(undefined4 *)(*unaff_r8 + unaff_r7[0x14] * 4),
                               *(undefined4 *)(iVar16 + 0x9c),*(undefined4 *)(iVar16 + 0xa4),0);
      *(float *)(unaff_r4 + 0x24) = (float)(longlong)iVar16;
    }
    *(float *)(unaff_r4 + 0x24) = *(float *)(unaff_r4 + 0x24) + fVar26;
    uVar14 = 0;
    iVar16 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1b) >> 0x1f) * -4;
    iVar16 = func_0x0ca00de8(*(undefined4 *)(unaff_r8[1] + iVar19),*(undefined4 *)(iVar16 + 0x8c),
                             *(undefined4 *)(iVar16 + 0x94),unaff_r7[0x10]);
    fVar20 = (float)(longlong)iVar16 + (float)(longlong)(int)unaff_d11;
    *(float *)(unaff_r4 + 0x28) = fVar20;
    uVar9 = (uint)*(ushort *)(unaff_r10 + 0xb2);
    fVar23 = (float)(int)fVar20;
    if (uVar9 == 0) {
      if (unaff_r7[8] < unaff_r7[0x13]) {
LAB_0c98dd96:
        iVar16 = unaff_r8[1];
        if ((((char)unaff_r8[6] == '\0') && (unaff_r7[9] != 0)) && (unaff_s26 != 0)) {
          if (*(int *)(iVar16 + iVar19) == 0x7fff) goto LAB_0c98d4ca;
          iVar16 = unaff_r7[9];
          puVar8 = (undefined4 *)unaff_r7[10];
          *puVar8 = *(undefined4 *)(unaff_r4 + 0x24);
          puVar8[1] = *(undefined4 *)(unaff_r4 + 0x28);
          func_0x0ca00518((float)(longlong)iVar16,(float)(longlong)unaff_s26,unaff_r7[0xc],puVar8);
          if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
            func_0x0ca00518((float)(longlong)unaff_r7[0xe],(float)(longlong)unaff_r7[0xd],
                            unaff_r7[7],unaff_r7[10]);
          }
          iVar16 = unaff_r8[1];
        }
        uVar14 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
        if (*(int *)(iVar16 + iVar19) != 0x7fff) {
          if (uVar14 == 0) goto LAB_0c98d50a;
          iVar16 = 0;
          puVar8 = (undefined4 *)unaff_r7[10];
          do {
            iVar19 = iVar16 * 0x1c + unaff_r8[5];
            if (((*(int *)(iVar19 + 8) < (int)uVar9) && ((int)uVar9 <= *(int *)(iVar19 + 0xc) + 1))
               && ((*(char *)(iVar19 + 0x18) != '\0' && (*(char *)(iVar19 + 0x19) == '\0')))) {
              *(undefined2 *)(iVar19 + 0x18) = 0x100;
              puVar8[1] = *(undefined4 *)(unaff_r4 + 0x28);
              *puVar8 = *(undefined4 *)(unaff_r4 + 0x24);
              func_0x0ca00cc0(*(undefined4 *)(iVar19 + 0x14),puVar8);
              FUN_0c989e9c(*(undefined4 *)(unaff_r4 + 0x24),unaff_r10,iVar19);
              uVar14 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < (int)uVar14);
        }
LAB_0c98d4ce:
        iVar16 = 0;
        if (uVar14 != 0) {
          do {
            iVar19 = unaff_r8[5] + iVar16 * 0x1c;
            if ((*(char *)(iVar19 + 0x18) == '\0') && (*(char *)(iVar19 + 0x19) != '\0')) {
              func_0x0ca00950(*(undefined4 *)(iVar19 + 0x10));
              uVar14 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < (int)uVar14);
        }
      }
    }
    else {
      unaff_r7[0x12] = unaff_r7[0x14];
      fVar25 = (float)(longlong)(unaff_r7[3] + unaff_r7[9] + 1);
      uVar10 = 0;
      fVar24 = fVar23;
      while( true ) {
        fVar22 = *(float *)(unaff_r4 + 0x24);
        *(float *)(unaff_r4 + 0x20) = fVar20;
        *(float *)(unaff_r4 + 0x1c) = fVar22;
        unaff_r7[0x11] = uVar10;
        if (fVar22 != fVar25 && fVar22 < fVar25 == (NAN(fVar22) || NAN(fVar25))) break;
        iVar16 = (uVar14 + unaff_r7[0xf]) - uVar9 * ((uVar14 + unaff_r7[0xf]) / uVar9);
        bVar2 = *(byte *)(unaff_r10 + 0xb8);
        unaff_r7[0x14] = iVar16;
        iVar19 = iVar16 * 4;
        if ((bVar2 & 7) == 4) {
          iVar15 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1c) >> 0x1f) * -4;
          iVar16 = func_0x0ca00de8(*(undefined4 *)(*unaff_r8 + iVar16 * 4),
                                   *(undefined4 *)(iVar15 + 0x9c),*(undefined4 *)(iVar15 + 0xa4),0);
        }
        else {
          iVar16 = func_0x0ca00de8(uVar14,0,uVar9 - 1);
        }
        *(float *)(unaff_r4 + 0x24) = fVar26 + (float)(longlong)iVar16;
        iVar16 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1b) >> 0x1f) * -4;
        iVar16 = func_0x0ca00de8(*(undefined4 *)(unaff_r8[1] + iVar19),
                                 *(undefined4 *)(iVar16 + 0x8c),*(undefined4 *)(iVar16 + 0x94),
                                 unaff_r7[0x10]);
        fVar20 = *(float *)(unaff_r4 + 0x24);
        fVar22 = (float)(longlong)iVar16 + (float)(longlong)(int)unaff_d11;
        *(float *)(unaff_r4 + 0x28) = fVar22;
        if ((int)((uint)(fVar20 < (float)(longlong)unaff_s18) << 0x1f) < 0) goto LAB_0c98c37a;
        if (uVar14 == 0) {
LAB_0c98c360:
          if ((-1 < (int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f)) ||
             (*(int *)(unaff_r8[1] + iVar19) != 0x7fff)) goto LAB_0c98c37a;
LAB_0c98d24c:
          unaff_r7[0x43] = unaff_r7[0x41];
          unaff_r7[0x44] = unaff_r7[0x42];
        }
        else {
          iVar15 = unaff_r8[1];
          iVar18 = unaff_r7[0x12] * 4;
          iVar16 = *(int *)(iVar15 + unaff_r7[0x12] * 4);
          if (unaff_r7[8] < unaff_r7[0x13]) {
            if (iVar16 == 0x7fff) {
              if ((char)unaff_r8[6] == '\0') goto LAB_0c98d10e;
LAB_0c98d400:
              uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
              if (uVar9 != 0) {
                puVar8 = (undefined4 *)unaff_r7[6];
                iVar15 = 0;
                iVar18 = unaff_r8[5];
                iVar16 = unaff_r7[0x14];
                do {
                  while (iVar6 = iVar18 + iVar15 * 0x1c, *(char *)(iVar6 + 0x18) != '\0') {
                    *(undefined2 *)(iVar6 + 0x18) = 0x100;
                    uVar5 = *puVar8;
                    unaff_r7[0x14] = unaff_r10;
                    FUN_0c989e9c(uVar5,unaff_r10);
                    uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
                    iVar15 = iVar15 + 1;
                    unaff_r10 = unaff_r7[0x14];
                    puVar8 = puVar8 + 2;
                    if ((int)uVar9 <= iVar15) goto LAB_0c98d436;
                    iVar18 = unaff_r8[5];
                  }
                  iVar15 = iVar15 + 1;
                  puVar8 = puVar8 + 2;
                } while (iVar15 < (int)uVar9);
LAB_0c98d436:
                unaff_r7[0x14] = iVar16;
              }
            }
            else {
              if (*(int *)(iVar15 + iVar19) == 0x7fff) {
                if ((char)unaff_r8[6] == '\0') goto LAB_0c98d10e;
              }
              else {
                *(uint *)(unaff_r4 + 0xc) = uVar14;
                FUN_0c989fe0(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined4 *)(unaff_r4 + 0x20),
                             unaff_r7[0xb],*(undefined4 *)(unaff_r4 + 0x30),
                             ((uint)*(byte *)(unaff_r4 + 0x3d) << 0x1d) >> 0x1f,
                             *(undefined4 *)(unaff_r4 + 0x34));
                if ((char)unaff_r8[6] == '\0') {
                  iVar15 = unaff_r8[1];
LAB_0c98d10e:
                  if ((unaff_r7[9] != 0) && (unaff_s26 != 0)) {
                    if (*(int *)(iVar15 + iVar18) == 0x7fff) goto LAB_0c98d400;
                    iVar16 = unaff_r7[9];
                    puVar8 = (undefined4 *)unaff_r7[10];
                    *puVar8 = *(undefined4 *)(unaff_r4 + 0x1c);
                    puVar8[1] = *(undefined4 *)(unaff_r4 + 0x20);
                    func_0x0ca00518((float)(longlong)iVar16,(float)(longlong)unaff_s26,unaff_r7[0xc]
                                    ,puVar8);
                    if ((unaff_r7[0xe] != 0) && (unaff_r7[0xd] != 0)) {
                      func_0x0ca00518((float)(longlong)unaff_r7[0xe],(float)(longlong)unaff_r7[0xd],
                                      unaff_r7[7],unaff_r7[10]);
                    }
                    goto LAB_0c98d150;
                  }
                }
                else {
LAB_0c98d150:
                  iVar15 = unaff_r8[1];
                }
                if (*(int *)(iVar15 + iVar18) == 0x7fff) goto LAB_0c98d400;
              }
              uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
              if (uVar9 != 0) {
                unaff_r7[4] = unaff_r10;
                iVar16 = 0;
                *unaff_r7 = iVar19;
                puVar8 = (undefined4 *)unaff_r7[10];
                do {
                  iVar19 = unaff_r8[5] + iVar16 * 0x1c;
                  if ((*(int *)(iVar19 + 8) < (int)uVar14) &&
                     (uVar10 = *(int *)(iVar19 + 0xc) + 1, (int)uVar14 <= (int)uVar10)) {
                    uVar5 = *(undefined4 *)(iVar19 + 0x14);
                    if (*(char *)(iVar19 + 0x18) == '\0') {
                      *(undefined2 *)(iVar19 + 0x18) = 1;
                      uVar4 = *(undefined8 *)(unaff_r4 + 0x1c);
                      func_0x0ca01050(uVar5);
                      uVar7 = (undefined4)uVar4;
                      *puVar8 = uVar7;
                      iVar15 = *(int *)(unaff_r7[4] + 0x28);
                      puVar8[1] = (float)(longlong)iVar15;
                      uVar5 = *(undefined4 *)(iVar19 + 0x14);
                      unaff_r7[1] = iVar15;
                      func_0x0ca00288(uVar5,puVar8);
                      *puVar8 = uVar7;
                      puVar8[1] = (int)((ulonglong)uVar4 >> 0x20);
                      func_0x0ca00cc0(*(undefined4 *)(iVar19 + 0x14),puVar8);
                      piVar13 = (int *)(iVar16 * 8 + unaff_r7[6]);
                      iVar19 = unaff_r7[0x42];
                      *piVar13 = unaff_r7[0x41];
                      piVar13[1] = iVar19;
                      uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
                    }
                    else if (uVar14 == uVar10) {
                      *(undefined2 *)(iVar19 + 0x18) = 0x100;
                      puVar8[1] = *(undefined4 *)(unaff_r4 + 0x20);
                      *puVar8 = *(undefined4 *)(unaff_r4 + 0x1c);
                      func_0x0ca00cc0(uVar5,puVar8);
                      FUN_0c989e9c(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7[4],iVar19);
                      uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
                    }
                    else {
                      puVar8[1] = *(undefined4 *)(unaff_r4 + 0x20);
                      *puVar8 = *(undefined4 *)(unaff_r4 + 0x1c);
                      func_0x0ca00cc0(uVar5,puVar8);
                      piVar13 = (int *)(iVar16 * 8 + unaff_r7[6]);
                      iVar19 = unaff_r7[0x42];
                      *piVar13 = unaff_r7[0x41];
                      piVar13[1] = iVar19;
                      uVar9 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
                    }
                  }
                  iVar16 = iVar16 + 1;
                } while (iVar16 < (int)uVar9);
                iVar19 = *unaff_r7;
                unaff_r10 = unaff_r7[4];
              }
            }
            goto LAB_0c98c360;
          }
          if (iVar16 == 0x7fff) goto LAB_0c98c360;
          if (*(int *)(iVar15 + iVar19) == 0x7fff) {
            if (-1 < (int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f)) goto LAB_0c98c37a;
            goto LAB_0c98d24c;
          }
          fVar24 = (float)(longlong)(int)fVar24;
          fVar23 = (float)(longlong)(int)fVar23;
          iVar16 = (uint)(fVar22 < fVar24) << 0x1f;
          if (iVar16 < 0) {
            fVar24 = (float)(int)fVar24;
          }
          if (-1 < iVar16) {
            fVar24 = (float)(int)fVar22;
          }
          if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) {
            fVar23 = fVar22;
          }
          fVar23 = (float)(int)fVar23;
          if (fVar20 != *(float *)(unaff_r4 + 0x1c)) {
            fVar21 = (float)(longlong)(int)fVar24;
            fVar24 = (float)(longlong)(int)fVar23;
            fVar20 = fVar20 - 1.0;
            if (fVar24 == fVar21) {
              fVar21 = fVar21 + 1.0;
            }
            *(float *)(unaff_r4 + 0x28) = fVar21;
            *(float *)(unaff_r4 + 0x24) = fVar20;
            *(float *)(unaff_r4 + 0x1c) = fVar20;
            *(float *)(unaff_r4 + 0x20) = fVar24;
            fVar23 = (float)(int)fVar22;
            FUN_0c989fe0(fVar20,fVar24,fVar20,fVar21,unaff_r7[0xb],*(undefined4 *)(unaff_r4 + 0x30),
                         ((uint)*(byte *)(unaff_r4 + 0x3d) << 0x1d) >> 0x1f,
                         *(undefined4 *)(unaff_r4 + 0x34));
            *(float *)(unaff_r4 + 0x24) = *(float *)(unaff_r4 + 0x24) + 1.0;
            fVar24 = fVar23;
            goto LAB_0c98c360;
          }
LAB_0c98c37a:
          unaff_r7[0x12] = unaff_r7[0x14];
        }
        uVar9 = (uint)*(ushort *)(unaff_r10 + 0xb2);
        uVar14 = uVar14 + 1;
        uVar10 = uVar14 & 0xffff;
        if (uVar9 <= uVar10) {
          uVar14 = unaff_r7[0x11] + 1U & 0xffff;
          goto LAB_0c98d4bc;
        }
        fVar20 = *(float *)(unaff_r4 + 0x28);
      }
      uVar14 = unaff_r7[0x11];
LAB_0c98d4bc:
      if (unaff_r7[8] < unaff_r7[0x13]) {
        if (uVar14 == uVar9) goto LAB_0c98dd96;
LAB_0c98d4ca:
        uVar14 = (uint)*(ushort *)((int)unaff_r8 + 0x12);
        goto LAB_0c98d4ce;
      }
    }
LAB_0c98d50a:
    unaff_r5 = func_0x0ca00a60(unaff_r7[0x17]);
    if ((*(byte *)((int)unaff_r8 + 0x6a) & 7) != 0) break;
    func_0x0ca00ed0(unaff_r5,*(undefined4 *)(unaff_r4 + 0x2c));
    func_0x0ca01048(unaff_r5,*(undefined1 *)(unaff_r4 + 0x3c));
  } while( true );
  if ((*(byte *)((int)unaff_r8 + 0x6a) & 7) == 1) goto code_r0x0c98d938;
  func_0x0ca005d8((float)(longlong)*(int *)(unaff_r10 + 0x1c),0,
                  (float)(longlong)*(int *)(unaff_r10 + 0x24));
  goto LAB_0c98d540;
}


