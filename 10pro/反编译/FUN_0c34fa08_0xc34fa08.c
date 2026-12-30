// FUN_0c34fa08 @ 0xc34fa08  (thumb)

void FUN_0c34fa08(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte in_r3;
  undefined4 *unaff_r4;
  int iVar10;
  undefined4 uVar11;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  uint *puVar12;
  uint unaff_r11;
  float fVar13;
  float fVar14;
  float unaff_s16;
  
  unaff_r7[2] = (uint)in_r3;
  unaff_r7[0x17] = unaff_r9;
  unaff_r7[5] = 0x20107124;
  puVar12 = (uint *)(unaff_r7[0x15] + -4);
  while( true ) {
    iVar10 = unaff_r11 * 4;
    uVar4 = *(uint *)(unaff_r4[0xb] + unaff_r11 * 4);
    puVar12 = puVar12 + 1;
    *puVar12 = uVar4 & 0xffffff;
    *(uint *)unaff_r4[10] = *(uint *)unaff_r4[10] | ((uVar4 << 5) >> 0x1f) << (unaff_r11 & 0xff);
    *(uint *)(unaff_r4[10] + 4) =
         *(uint *)(unaff_r4[10] + 4) | ((uVar4 << 6) >> 0x1f) << (unaff_r11 & 0xff);
    uVar7 = uVar4 >> 0x1b;
    if (((unaff_r7[6] == 0x100) && (unaff_r11 == 0)) && ((int)(uVar4 << 5) < 0)) {
      *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 1;
    }
    cVar1 = *(char *)unaff_r7[5];
    uVar8 = uVar7;
    if (cVar1 != '\0') {
      iVar5 = unaff_r4[10];
      unaff_r7[7] = uVar7;
      *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 1;
      FUN_0c34eb4c();
      uVar8 = unaff_r7[7];
    }
    *(uint *)(unaff_r4[9] + iVar10) =
         *(uint *)(unaff_r4[9] + iVar10) | *(byte *)(*unaff_r8 + uVar8) & 0xf;
    *(uint *)(unaff_r4[9] + iVar10) =
         *(uint *)(unaff_r4[9] + iVar10) |
         (uint)*(ushort *)(*unaff_r8 + ((uVar4 >> 0x1d) + 0x28) * 2) << 8;
    *(uint *)(unaff_r4[9] + iVar10) =
         *(uint *)(unaff_r4[9] + iVar10) | (uint)*(ushort *)(*unaff_r8 + (uVar8 + 0x50) * 2) << 0x18
    ;
    if (unaff_r7[2] == unaff_r11) break;
    unaff_r11 = unaff_r11 + 1;
    if (cVar1 == '\0') {
      iVar5 = unaff_r7[0x17];
      unaff_r7[5] = unaff_r7[1];
      unaff_r7[7] = *unaff_r7;
      puVar12 = (uint *)(unaff_r7[0x15] + unaff_r11 * 4);
      do {
        iVar10 = unaff_r11 * 4;
        uVar8 = *(uint *)(unaff_r4[0xb] + iVar10);
        *puVar12 = uVar8 & 0xffffff;
        *(uint *)unaff_r4[10] = *(uint *)unaff_r4[10] | ((uVar8 << 5) >> 0x1f) << (unaff_r11 & 0xff)
        ;
        *(uint *)(unaff_r4[10] + 4) =
             *(uint *)(unaff_r4[10] + 4) | ((uVar8 << 6) >> 0x1f) << (unaff_r11 & 0xff);
        *(uint *)(unaff_r4[9] + iVar10) =
             *(uint *)(unaff_r4[9] + iVar10) | *(byte *)(*unaff_r8 + (uVar8 >> 0x1b)) & 0xf;
        uVar7 = uVar8 >> 0x1b;
        *(uint *)(unaff_r4[9] + iVar10) =
             *(uint *)(unaff_r4[9] + iVar10) |
             (uint)*(ushort *)(*unaff_r8 + ((uVar8 >> 0x1d) + 0x28) * 2) << 8;
        unaff_r11 = unaff_r11 + 1;
        uVar4 = unaff_r7[7];
        *(uint *)(unaff_r4[9] + iVar10) =
             *(uint *)(unaff_r4[9] + iVar10) |
             (uint)*(ushort *)(*unaff_r8 + ((uVar8 >> 0x1b) + 0x50) * 2) << 0x18;
        puVar12 = puVar12 + 1;
      } while ((unaff_r11 & 0xff) < uVar4);
      iVar10 = unaff_r7[5];
LAB_0c34fb84:
      unaff_r7[7] = (uint)(0.0 < unaff_s16) * (int)unaff_s16;
      uVar4 = (uint)*(ushort *)(unaff_r7 + 7);
      fVar14 = (float)(longlong)(int)uVar4;
      iVar6 = iVar10 * uVar4 + uVar4;
      iVar2 = iVar6 * 3;
      if (fVar14 == unaff_s16) {
        *(undefined2 *)unaff_r4[6] = *(undefined2 *)(iVar5 + iVar6 * 6);
        *(undefined2 *)(unaff_r4[6] + 2) = *(undefined2 *)(iVar5 + (iVar2 + 1) * 2);
        *(undefined2 *)(unaff_r4[6] + 4) = *(undefined2 *)(iVar5 + (iVar2 + 1) * 2 + 2);
        if (iVar10 != 0) {
          *(undefined2 *)(unaff_r4[6] + 6) = *(undefined2 *)(iVar5 + (iVar2 + 3) * 2);
          *(undefined2 *)(unaff_r4[6] + 8) = *(undefined2 *)(iVar5 + (iVar2 + 4) * 2);
          *(undefined2 *)(unaff_r4[6] + 10) = *(undefined2 *)(iVar5 + (iVar2 + 4) * 2 + 2);
        }
      }
      else {
        iVar9 = iVar10 + 1 + iVar6;
        iVar3 = iVar9 * 3;
        fVar13 = unaff_s16 - fVar14;
        fVar14 = (1.0 - unaff_s16) + fVar14;
        *(short *)unaff_r4[6] =
             (short)(int)((float)(longlong)(int)*(short *)(iVar5 + iVar9 * 6) * fVar13 +
                         (float)(longlong)(int)*(short *)(iVar5 + iVar6 * 6) * fVar14);
        *(short *)(unaff_r4[6] + 2) =
             (short)(int)((float)(longlong)(int)*(short *)(iVar5 + (iVar3 + 1) * 2) * fVar13 +
                         fVar14 * (float)(longlong)(int)*(short *)(iVar5 + (iVar2 + 1) * 2));
        *(short *)(unaff_r4[6] + 4) =
             (short)(int)((float)(longlong)(int)*(short *)(iVar5 + (iVar3 + 1) * 2 + 2) * fVar13 +
                         (float)(longlong)(int)*(short *)(iVar5 + (iVar2 + 1) * 2 + 2) * fVar14);
        if (iVar10 != 0) {
          *(short *)(unaff_r4[6] + 6) =
               (short)(int)((float)(longlong)(int)*(short *)(iVar5 + (iVar3 + 3) * 2) * fVar13 +
                           (float)(longlong)(int)*(short *)(iVar5 + (iVar2 + 3) * 2) * fVar14);
          *(short *)(unaff_r4[6] + 8) =
               (short)(int)((float)(longlong)(int)*(short *)(iVar5 + (iVar3 + 4) * 2) * fVar13 +
                           fVar14 * (float)(longlong)(int)*(short *)(iVar5 + (iVar2 + 4) * 2));
          *(short *)(unaff_r4[6] + 10) =
               (short)(int)((float)(longlong)(int)*(short *)(iVar5 + (iVar3 + 4) * 2 + 2) * fVar13 +
                           (float)(longlong)(int)*(short *)(iVar5 + (iVar2 + 4) * 2 + 2) * fVar14);
        }
      }
      FUN_0c351fb0();
      if (unaff_r7[6] == 0x8000) {
        *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 0x10;
      }
      uVar11 = *unaff_r4;
      *(undefined1 *)unaff_r4[0xf] = 0;
      if (pcRam20107148 != (code *)0x0) {
        (*pcRam20107148)();
      }
      *(undefined4 *)unaff_r7[3] = uVar11;
      *(char *)unaff_r7[0x16] = (char)uVar7;
      *(undefined4 *)unaff_r7[4] = 0;
      return;
    }
  }
  iVar10 = unaff_r7[1];
  iVar5 = unaff_r7[0x17];
  goto LAB_0c34fb84;
}


