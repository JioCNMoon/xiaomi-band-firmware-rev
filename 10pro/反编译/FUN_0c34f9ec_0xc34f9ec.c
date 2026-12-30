// FUN_0c34f9ec @ 0xc34f9ec  (thumb)

void FUN_0c34f9ec(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int iVar7;
  undefined4 uVar8;
  uint *unaff_r7;
  uint uVar9;
  uint unaff_r8;
  uint unaff_r9;
  uint *puVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float unaff_s16;
  
  if (unaff_r6 != 0) {
    if (unaff_r7[6] == 0x80) {
      *unaff_r7 = unaff_r6;
      unaff_r7[1] = unaff_r8;
      unaff_r7[0x17] = unaff_r9;
      uVar11 = 0;
      unaff_r7[2] = unaff_r6 - 1 & 0xff;
      unaff_r7[5] = 0x20107124;
      unaff_r7[7] = unaff_r7[0x15] - 4;
      do {
        uVar5 = unaff_r7[7];
        uVar3 = *(uint *)(unaff_r4[0xb] + uVar11 * 4);
        iVar7 = uVar11 * 4;
        *(uint *)(uVar5 + 4) = uVar3 & 0xffffff;
        puVar10 = (uint *)unaff_r4[10];
        unaff_r7[7] = uVar5 + 4;
        *puVar10 = *puVar10 | ((uVar3 << 5) >> 0x1f) << (uVar11 & 0xff);
        unaff_r5 = uVar3 >> 0x1b;
        *(uint *)(unaff_r4[10] + 4) =
             *(uint *)(unaff_r4[10] + 4) | ((uVar3 << 6) >> 0x1f) << (uVar11 & 0xff);
        if ((uVar11 == 0) && ((int)(uVar3 << 5) < 0)) {
          *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 1;
        }
        cVar1 = *(char *)unaff_r7[5];
        if (cVar1 != '\0') {
          *(uint *)(unaff_r4[10] + 0x10) = *(uint *)(unaff_r4[10] + 0x10) | 1;
          FUN_0c34eb4c();
        }
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) | *(byte *)(iRam200cc454 + unaff_r5) & 0xf;
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) |
             (uint)*(ushort *)(iRam200cc454 + ((uVar3 >> 0x1d) + 0x28) * 2) << 8;
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) |
             (uint)*(ushort *)(iRam200cc454 + (unaff_r5 + 0x50) * 2) << 0x18;
        if (unaff_r7[2] == uVar11) {
          unaff_r8 = unaff_r7[1];
          unaff_r9 = unaff_r7[0x17];
          goto LAB_0c34fb84;
        }
        uVar11 = uVar11 + 1;
      } while (cVar1 != '\0');
      uVar3 = *unaff_r7;
      unaff_r9 = unaff_r7[0x17];
      uVar5 = uVar11 & 0xff;
      unaff_r7[5] = unaff_r7[1];
      puVar10 = (uint *)(unaff_r7[0x15] + uVar11 * 4);
      do {
        iVar7 = uVar11 * 4;
        uVar9 = *(uint *)(unaff_r4[0xb] + iVar7);
        *puVar10 = uVar9 & 0xffffff;
        *(uint *)unaff_r4[10] = *(uint *)unaff_r4[10] | ((uVar9 << 5) >> 0x1f) << (uVar11 & 0xff);
        *(uint *)(unaff_r4[10] + 4) =
             *(uint *)(unaff_r4[10] + 4) | ((uVar9 << 6) >> 0x1f) << (uVar11 & 0xff);
        unaff_r5 = uVar9 >> 0x1b;
        uVar11 = uVar11 + 1;
        if ((uVar5 == 0) && ((uVar9 & 0x4000000) != 0)) {
          *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 1;
        }
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) | *(byte *)(iRam200cc454 + unaff_r5) & 0xf;
        iVar4 = unaff_r4[9];
        unaff_r7[7] = *(uint *)(iVar4 + iVar7);
        *(uint *)(iVar4 + iVar7) =
             unaff_r7[7] | (uint)*(ushort *)(iRam200cc454 + ((uVar9 >> 0x1d) + 0x28) * 2) << 8;
        uVar5 = uVar11 & 0xff;
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) |
             (uint)*(ushort *)(iRam200cc454 + (unaff_r5 + 0x50) * 2) << 0x18;
        puVar10 = puVar10 + 1;
      } while (uVar5 < uVar3);
      unaff_r8 = unaff_r7[5];
    }
    else {
      *unaff_r7 = unaff_r6;
      unaff_r7[1] = unaff_r8;
      uVar11 = 0;
      unaff_r7[2] = unaff_r6 - 1 & 0xff;
      unaff_r7[0x17] = unaff_r9;
      unaff_r7[5] = 0x20107124;
      puVar10 = (uint *)(unaff_r7[0x15] - 4);
      do {
        iVar7 = uVar11 * 4;
        uVar3 = *(uint *)(unaff_r4[0xb] + uVar11 * 4);
        puVar10 = puVar10 + 1;
        *puVar10 = uVar3 & 0xffffff;
        *(uint *)unaff_r4[10] = *(uint *)unaff_r4[10] | ((uVar3 << 5) >> 0x1f) << (uVar11 & 0xff);
        *(uint *)(unaff_r4[10] + 4) =
             *(uint *)(unaff_r4[10] + 4) | ((uVar3 << 6) >> 0x1f) << (uVar11 & 0xff);
        unaff_r5 = uVar3 >> 0x1b;
        if (((unaff_r7[6] == 0x100) && (uVar11 == 0)) && ((int)(uVar3 << 5) < 0)) {
          *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 1;
        }
        cVar1 = *(char *)unaff_r7[5];
        uVar5 = unaff_r5;
        if (cVar1 != '\0') {
          iVar4 = unaff_r4[10];
          unaff_r7[7] = unaff_r5;
          *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) | 1;
          FUN_0c34eb4c();
          uVar5 = unaff_r7[7];
        }
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) | *(byte *)(iRam200cc454 + uVar5) & 0xf;
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) |
             (uint)*(ushort *)(iRam200cc454 + ((uVar3 >> 0x1d) + 0x28) * 2) << 8;
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) |
             (uint)*(ushort *)(iRam200cc454 + (uVar5 + 0x50) * 2) << 0x18;
        if (unaff_r7[2] == uVar11) {
          unaff_r8 = unaff_r7[1];
          unaff_r9 = unaff_r7[0x17];
          goto LAB_0c34fb84;
        }
        uVar11 = uVar11 + 1;
      } while (cVar1 != '\0');
      unaff_r9 = unaff_r7[0x17];
      unaff_r7[5] = unaff_r7[1];
      unaff_r7[7] = *unaff_r7;
      puVar10 = (uint *)(unaff_r7[0x15] + uVar11 * 4);
      do {
        iVar7 = uVar11 * 4;
        uVar5 = *(uint *)(unaff_r4[0xb] + iVar7);
        *puVar10 = uVar5 & 0xffffff;
        *(uint *)unaff_r4[10] = *(uint *)unaff_r4[10] | ((uVar5 << 5) >> 0x1f) << (uVar11 & 0xff);
        *(uint *)(unaff_r4[10] + 4) =
             *(uint *)(unaff_r4[10] + 4) | ((uVar5 << 6) >> 0x1f) << (uVar11 & 0xff);
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) | *(byte *)(iRam200cc454 + (uVar5 >> 0x1b)) & 0xf;
        unaff_r5 = uVar5 >> 0x1b;
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) |
             (uint)*(ushort *)(iRam200cc454 + ((uVar5 >> 0x1d) + 0x28) * 2) << 8;
        uVar11 = uVar11 + 1;
        uVar3 = unaff_r7[7];
        *(uint *)(unaff_r4[9] + iVar7) =
             *(uint *)(unaff_r4[9] + iVar7) |
             (uint)*(ushort *)(iRam200cc454 + ((uVar5 >> 0x1b) + 0x50) * 2) << 0x18;
        puVar10 = puVar10 + 1;
      } while ((uVar11 & 0xff) < uVar3);
      unaff_r8 = unaff_r7[5];
    }
  }
LAB_0c34fb84:
  unaff_r7[7] = (uint)(0.0 < unaff_s16) * (int)unaff_s16;
  uVar11 = (uint)(ushort)unaff_r7[7];
  fVar13 = (float)(longlong)(int)uVar11;
  iVar4 = unaff_r8 * uVar11 + uVar11;
  iVar7 = iVar4 * 3;
  if (fVar13 == unaff_s16) {
    *(undefined2 *)unaff_r4[6] = *(undefined2 *)(unaff_r9 + iVar4 * 6);
    *(undefined2 *)(unaff_r4[6] + 2) = *(undefined2 *)(unaff_r9 + (iVar7 + 1) * 2);
    *(undefined2 *)(unaff_r4[6] + 4) = *(undefined2 *)(unaff_r9 + (iVar7 + 1) * 2 + 2);
    if (unaff_r8 != 0) {
      *(undefined2 *)(unaff_r4[6] + 6) = *(undefined2 *)(unaff_r9 + (iVar7 + 3) * 2);
      *(undefined2 *)(unaff_r4[6] + 8) = *(undefined2 *)(unaff_r9 + (iVar7 + 4) * 2);
      *(undefined2 *)(unaff_r4[6] + 10) = *(undefined2 *)(unaff_r9 + (iVar7 + 4) * 2 + 2);
    }
  }
  else {
    iVar6 = unaff_r8 + 1 + iVar4;
    iVar2 = iVar6 * 3;
    fVar12 = unaff_s16 - fVar13;
    fVar13 = (1.0 - unaff_s16) + fVar13;
    *(short *)unaff_r4[6] =
         (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + iVar6 * 6) * fVar12 +
                     (float)(longlong)(int)*(short *)(unaff_r9 + iVar4 * 6) * fVar13);
    *(short *)(unaff_r4[6] + 2) =
         (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar2 + 1) * 2) * fVar12 +
                     fVar13 * (float)(longlong)(int)*(short *)(unaff_r9 + (iVar7 + 1) * 2));
    *(short *)(unaff_r4[6] + 4) =
         (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar2 + 1) * 2 + 2) * fVar12 +
                     (float)(longlong)(int)*(short *)(unaff_r9 + (iVar7 + 1) * 2 + 2) * fVar13);
    if (unaff_r8 != 0) {
      *(short *)(unaff_r4[6] + 6) =
           (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar2 + 3) * 2) * fVar12 +
                       (float)(longlong)(int)*(short *)(unaff_r9 + (iVar7 + 3) * 2) * fVar13);
      *(short *)(unaff_r4[6] + 8) =
           (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar2 + 4) * 2) * fVar12 +
                       fVar13 * (float)(longlong)(int)*(short *)(unaff_r9 + (iVar7 + 4) * 2));
      *(short *)(unaff_r4[6] + 10) =
           (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar2 + 4) * 2 + 2) * fVar12 +
                       (float)(longlong)(int)*(short *)(unaff_r9 + (iVar7 + 4) * 2 + 2) * fVar13);
    }
  }
  FUN_0c351fb0();
  if (unaff_r7[6] == 0x8000) {
    *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 0x10;
  }
  uVar8 = *unaff_r4;
  *(undefined1 *)unaff_r4[0xf] = 0;
  if (pcRam20107148 != (code *)0x0) {
    (*pcRam20107148)();
  }
  *(undefined4 *)unaff_r7[3] = uVar8;
  *(char *)unaff_r7[0x16] = (char)unaff_r5;
  *(undefined4 *)unaff_r7[4] = 0;
  return;
}


