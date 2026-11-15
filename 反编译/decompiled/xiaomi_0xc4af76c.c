/* xiaomi @ 0xc4af76c */

void xiaomi(void)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  int unaff_r11;
  float fVar11;
  float fVar12;
  undefined8 unaff_d8;
  float fVar13;
  undefined8 unaff_d9;
  
  do {
    *(uint *)(unaff_r7 + 200) = unaff_r4 - 1;
    func_0x0c081894(*(undefined4 *)(unaff_r7 + 0x24),unaff_r7 + 0xbc,unaff_r7 + 0x6c);
    do {
      do {
        unaff_r4 = unaff_r4 + 1;
        unaff_r10 = unaff_r10 + *(int *)(unaff_r7 + 0x30);
        uVar8 = *(uint *)(unaff_r11 + 0xb8);
        uVar9 = unaff_r6;
        if (uVar8 <= unaff_r4) goto code_r0x0c0b6a46;
        fVar11 = *(float *)(unaff_r7 + 0xa4);
        while( true ) {
          fVar12 = *(float *)(unaff_r7 + 0xa0);
          fVar13 = (float)unaff_d9;
          *(float *)(unaff_r7 + 0x9c) = fVar11;
          *(float *)(unaff_r7 + 0x98) = fVar12;
          if (fVar12 == fVar13 || fVar12 < fVar13 != (NAN(fVar12) || NAN(fVar13))) break;
code_r0x0c0b6a46:
          if (unaff_r4 == uVar8) {
            uVar7 = uVar9 << 2;
            goto code_r0x0c0b6a7a;
          }
          while( true ) {
            *(int *)(unaff_r7 + 0xc4) = *(int *)(unaff_r7 + 0xc4) + -1;
            *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x84) + -1;
            while( true ) {
              unaff_r8 = func_0x0c0a9ea0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r8);
              if (unaff_r8 == 0) {
                puVar10 = *(undefined4 **)(unaff_r7 + 0x28);
                uVar5 = *(undefined4 *)(unaff_r7 + 0x50);
                uVar4 = *(undefined4 *)(unaff_r7 + 0x54);
                uVar6 = *(undefined4 *)(unaff_r7 + 0x58);
                *puVar10 = *(undefined4 *)(unaff_r7 + 0x4c);
                puVar10[1] = uVar5;
                puVar10[2] = uVar4;
                puVar10[3] = uVar6;
                return;
              }
              uVar7 = *(byte *)(unaff_r8 + 0x10) & 1;
              if ((*(byte *)(unaff_r8 + 0x10) & 1) == 0) break;
              *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x84) + -1;
              *(int *)(unaff_r7 + 0xc4) = *(int *)(unaff_r7 + 0xc4) + -1;
            }
            uVar5 = *(undefined4 *)(unaff_r8 + 8);
            *(short *)(unaff_r7 + 0xa8) = (short)uVar5;
            *(char *)(unaff_r7 + 0xaa) = (char)((uint)uVar5 >> 0x10);
            uVar2 = *(undefined2 *)(unaff_r8 + 8);
            *(undefined1 *)(unaff_r7 + 0xdf) = *(undefined1 *)(unaff_r8 + 10);
            bVar1 = *(byte *)(unaff_r11 + 0xc4);
            *(undefined2 *)(unaff_r7 + 0xdd) = uVar2;
            *(uint *)(unaff_r7 + 0x88) = uVar7;
            *(uint *)(unaff_r7 + 200) = uVar7;
            if ((int)((uint)bVar1 << 0x1c) < 0) {
              *(uint *)(unaff_r7 + 0x2c) = uVar7;
              uVar9 = uVar7;
            }
            else {
              uVar9 = *(uint *)(unaff_r8 + 0xc);
              *(uint *)(unaff_r7 + 0x2c) = uVar9;
              uVar7 = uVar9 << 2;
            }
            fVar12 = (float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20);
            *(float *)(unaff_r7 + 0x98) = fVar12;
            *(float *)(unaff_r7 + 0xa0) = fVar12;
            iVar3 = unaff_r11 + ((int)((uint)*(byte *)(unaff_r8 + 0x10) << 0x1b) >> 0x1f) * -4;
            iVar3 = func_0x0c0aa644(*(undefined4 *)(*(int *)(unaff_r8 + 4) + uVar7),
                                    *(undefined4 *)(iVar3 + 0x8c),*(undefined4 *)(iVar3 + 0x94),0);
            fVar11 = (float)(longlong)((unaff_r5 - iVar3) + *(int *)(unaff_r7 + 0x34));
            uVar8 = *(uint *)(unaff_r11 + 0xb8);
            *(float *)(unaff_r7 + 0xa4) = fVar11;
            unaff_r4 = uVar8;
            if (uVar8 != 0) break;
code_r0x0c0b6a7a:
            if (*(int *)(*(int *)(unaff_r8 + 4) + uVar7) != 0x7fffffff) {
              *(uint *)(unaff_r7 + 200) = unaff_r4 - 1;
              *(int *)(unaff_r7 + 0x6c) =
                   (int)*(float *)(unaff_r7 + 0xa0) - *(int *)(unaff_r7 + 0x20);
              *(int *)(unaff_r7 + 0x74) =
                   (int)*(float *)(unaff_r7 + 0xa0) + *(int *)(unaff_r7 + 0x20);
              *(int *)(unaff_r7 + 0x70) =
                   (int)*(float *)(unaff_r7 + 0xa4) - *(int *)(unaff_r7 + 0x14);
              *(int *)(unaff_r7 + 0x78) =
                   (int)*(float *)(unaff_r7 + 0xa4) + *(int *)(unaff_r7 + 0x14);
              func_0x0c081894(*(undefined4 *)(unaff_r7 + 0x24),unaff_r7 + 0xbc,unaff_r7 + 0x6c);
            }
          }
          unaff_r10 = 0;
          unaff_d9 = CONCAT44(fVar12,(float)(longlong)
                                            (*(int *)(unaff_r7 + 0x20) + *(int *)(unaff_r7 + 0x18) +
                                            1));
          unaff_r4 = 0;
        }
        *(float *)(unaff_r7 + 0xa0) =
             (float)(unaff_r10 / (uVar8 - 1)) + (float)((ulonglong)unaff_d9 >> 0x20);
        uVar7 = *(int *)(unaff_r7 + 0x2c) + unaff_r4;
        unaff_r6 = uVar7 - uVar8 * (uVar7 / uVar8);
        iVar3 = unaff_r11 + ((int)((uint)*(byte *)(unaff_r8 + 0x10) << 0x1b) >> 0x1f) * -4;
        iVar3 = func_0x0c0aa644(*(undefined4 *)(*(int *)(unaff_r8 + 4) + unaff_r6 * 4),
                                *(undefined4 *)(iVar3 + 0x8c),*(undefined4 *)(iVar3 + 0x94),0);
        fVar12 = (float)(longlong)(int)unaff_d8;
        fVar11 = *(float *)(unaff_r7 + 0xa0);
        *(float *)(unaff_r7 + 0xa4) =
             (float)(longlong)((unaff_r5 - iVar3) + *(int *)(unaff_r7 + 0x34));
      } while ((fVar12 != fVar11 && fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11))) ||
              (unaff_r4 == 0));
      iVar3 = uVar9 << 2;
      *(int *)(unaff_r7 + 0x74) = (int)*(float *)(unaff_r7 + 0x98) + *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x6c) = (int)*(float *)(unaff_r7 + 0x98) - *(int *)(unaff_r7 + 0x20);
      *(int *)(unaff_r7 + 0x70) = (int)*(float *)(unaff_r7 + 0x9c) - *(int *)(unaff_r7 + 0x14);
      *(int *)(unaff_r7 + 0x78) = (int)*(float *)(unaff_r7 + 0x9c) + *(int *)(unaff_r7 + 0x14);
      if ((*(int *)(*(int *)(unaff_r8 + 4) + uVar9 * 4) != 0x7fffffff) &&
         (*(int *)(*(int *)(unaff_r8 + 4) + unaff_r6 * 4) != 0x7fffffff)) {
        *(int *)(unaff_r7 + 0x10) = iVar3;
        *(uint *)(unaff_r7 + 0x88) = unaff_r4;
        func_0x0c08166c(*(undefined4 *)(unaff_r7 + 0x24),unaff_r7 + 0x7c);
        iVar3 = *(int *)(unaff_r7 + 0x10);
      }
    } while (((*(int *)(unaff_r7 + 0x20) == 0) || (*(int *)(unaff_r7 + 0x14) == 0)) ||
            (*(int *)(*(int *)(unaff_r8 + 4) + iVar3) == 0x7fffffff));
  } while( true );
}

