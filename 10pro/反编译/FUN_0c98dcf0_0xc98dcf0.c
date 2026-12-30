// FUN_0c98dcf0 @ 0xc98dcf0  (thumb)

void FUN_0c98dcf0(void)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 in_r3;
  uint unaff_r4;
  int unaff_r5;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 unaff_d8;
  int iVar18;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float unaff_s22;
  
  do {
    *(undefined4 *)(unaff_r7 + 0x1b0) = in_r3;
    func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x50));
    do {
      do {
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x4c);
        do {
          uVar9 = (uint)*(ushort *)(unaff_r10 + 0xb2);
          iVar18 = (int)unaff_d9;
          if ((unaff_r4 == uVar9 - 1) &&
             (*(int *)(unaff_r8[1] + *(int *)(unaff_r7 + 0x4c) * 4) != unaff_r9)) {
            fVar15 = *(float *)(unaff_r5 + 0x24);
            fVar17 = (float)(longlong)(int)unaff_d10;
            fVar16 = *(float *)(unaff_r5 + 0x28);
            *unaff_r11 = (int)(fVar15 - fVar17);
            unaff_r11[2] = (int)(fVar15 + fVar17);
            unaff_r11[1] = (int)(fVar16 - (float)(longlong)iVar18);
            unaff_r11[3] = (int)(fVar16 + (float)(longlong)iVar18);
            *(uint *)(unaff_r7 + 0x1b0) = unaff_r4;
            func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x50));
            uVar9 = (uint)*(ushort *)(unaff_r10 + 0xb2);
          }
          while( true ) {
            unaff_r4 = unaff_r4 + 1;
            iVar5 = (int)((ulonglong)unaff_d8 >> 0x20);
            if ((unaff_r4 & 0xffff) < uVar9) {
              fVar17 = *(float *)(unaff_r5 + 0x28);
            }
            else {
              do {
                puVar14 = *(undefined4 **)(unaff_r7 + 0x54);
                *(int *)(unaff_r5 + 8) = *(int *)(unaff_r5 + 8) + 1;
                *(int *)(unaff_r7 + 0x1ac) = *(int *)(unaff_r7 + 0x1ac) + 1;
                puVar10 = *(undefined4 **)(unaff_r7 + 0x3c);
                uVar4 = puVar10[1];
                uVar7 = puVar10[2];
                uVar11 = puVar10[3];
                *puVar14 = *puVar10;
                puVar14[1] = uVar4;
                puVar14[2] = uVar7;
                puVar14[3] = uVar11;
                do {
                  unaff_r8 = (int *)func_0x0ca00330(*(undefined4 *)(unaff_r7 + 0x58),unaff_r8);
                  if (unaff_r8 == (int *)0x0) {
                    FUN_0c98b2f4();
                    return;
                  }
                  uVar9 = *(byte *)((int)unaff_r8 + 0x6e) & 1;
                } while ((*(byte *)((int)unaff_r8 + 0x6e) & 1) != 0);
                iVar6 = unaff_r8[2];
                *(short *)(unaff_r7 + 0x114) = (short)iVar6;
                *(char *)(unaff_r7 + 0x116) = (char)((uint)iVar6 >> 0x10);
                uVar1 = *(undefined1 *)((int)unaff_r8 + 10);
                *(short *)(unaff_r7 + 0x1c5) = (short)unaff_r8[2];
                *(undefined1 *)(unaff_r7 + 0x1c7) = uVar1;
                if ((int)((uint)*(byte *)(unaff_r10 + 0xb8) << 0x1c) < 0) {
                  *(uint *)(unaff_r7 + 0x44) = uVar9;
                }
                else {
                  uVar3 = *(ushort *)(unaff_r8 + 0x1b);
                  *(uint *)(unaff_r7 + 0x44) = (uint)uVar3;
                  uVar9 = (uint)uVar3 << 2;
                }
                unaff_s22 = (float)(longlong)(int)((ulonglong)unaff_d9 >> 0x20);
                *(float *)(unaff_r5 + 0x1c) = unaff_s22;
                *(float *)(unaff_r5 + 0x24) = unaff_s22;
                if (*(int *)(unaff_r8[1] + uVar9) == 10) {
                  fVar17 = (float)((ulonglong)unaff_d10 >> 0x20);
                  *(float *)(unaff_r5 + 0x24) = fVar17;
                }
                else {
                  iVar6 = unaff_r10 +
                          ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1c) >> 0x1f) * -4;
                  iVar6 = func_0x0ca00de8(*(undefined4 *)(*unaff_r8 + uVar9),
                                          *(undefined4 *)(iVar6 + 0x9c),
                                          *(undefined4 *)(iVar6 + 0xa4),0);
                  *(float *)(unaff_r5 + 0x24) = (float)(longlong)iVar6 + unaff_s22;
                  iVar6 = unaff_r10 +
                          ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1b) >> 0x1f) * -4;
                  iVar6 = func_0x0ca00de8(*(undefined4 *)(unaff_r8[1] + uVar9),
                                          *(undefined4 *)(iVar6 + 0x8c),
                                          *(undefined4 *)(iVar6 + 0x94),0);
                  fVar17 = ((float)(longlong)(int)unaff_d8 - (float)(longlong)iVar6) +
                           (float)(longlong)iVar5;
                }
                *(float *)(unaff_r5 + 0x28) = fVar17;
                uVar9 = (uint)*(ushort *)(unaff_r10 + 0xb2);
              } while (uVar9 == 0);
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x44);
              unaff_r9 = 0x7fff;
              unaff_r4 = 0;
            }
            *(float *)(unaff_r5 + 0x20) = fVar17;
            *(undefined4 *)(unaff_r5 + 0x1c) = *(undefined4 *)(unaff_r5 + 0x24);
            uVar12 = *(int *)(unaff_r7 + 0x44) + unaff_r4;
            iVar13 = uVar12 - uVar9 * (uVar12 / uVar9);
            iVar6 = unaff_r8[1];
            *(int *)(unaff_r7 + 0x4c) = iVar13;
            iVar6 = *(int *)(iVar6 + iVar13 * 4);
            if (iVar6 != unaff_r9) break;
            *(int *)(unaff_r7 + 0x40) = iVar13;
          }
          iVar8 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1b) >> 0x1f) * -4;
          iVar6 = func_0x0ca00de8(iVar6,*(undefined4 *)(iVar8 + 0x8c),*(undefined4 *)(iVar8 + 0x94),
                                  0);
          *(float *)(unaff_r5 + 0x28) =
               ((float)(longlong)(int)unaff_d8 - (float)(longlong)iVar6) + (float)(longlong)iVar5;
          bVar2 = *(byte *)((int)unaff_r8 + 0x6e);
          uVar4 = *(undefined4 *)(*unaff_r8 + iVar13 * 4);
          *(int *)(unaff_r7 + 0x4c) = iVar13;
          iVar5 = unaff_r10 + ((int)((uint)bVar2 << 0x1c) >> 0x1f) * -4;
          iVar5 = func_0x0ca00de8(uVar4,*(undefined4 *)(iVar5 + 0x9c),*(undefined4 *)(iVar5 + 0xa4),
                                  0);
          *(float *)(unaff_r5 + 0x24) = (float)(longlong)iVar5 + unaff_s22;
        } while (unaff_r4 == 0);
        fVar17 = (float)(longlong)(int)unaff_d10;
        fVar15 = *(float *)(unaff_r5 + 0x1c);
        fVar16 = *(float *)(unaff_r5 + 0x20);
        *unaff_r11 = (int)(fVar15 - fVar17);
        unaff_r11[2] = (int)(fVar15 + fVar17);
        unaff_r11[1] = (int)(fVar16 - (float)(longlong)iVar18);
        unaff_r11[3] = (int)(fVar16 + (float)(longlong)iVar18);
      } while ((*(int *)(unaff_r8[1] + *(int *)(unaff_r7 + 0x40) * 4) == unaff_r9) ||
              (*(int *)(unaff_r8[1] + *(int *)(unaff_r7 + 0x4c) * 4) == unaff_r9));
      *(uint *)(unaff_r5 + 0xc) = unaff_r4 - 1;
      *(uint *)(unaff_r7 + 0x40) = unaff_r4 - 1;
      func_0x0ca00868(*(undefined4 *)(unaff_r7 + 0x5c));
      in_r3 = *(undefined4 *)(unaff_r7 + 0x40);
    } while (iVar18 == 0);
  } while( true );
}


