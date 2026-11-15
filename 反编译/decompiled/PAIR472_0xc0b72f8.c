/* PAIR472 @ 0xc0b72f8 */

void PAIR472(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *unaff_r4;
  uint uVar8;
  undefined4 *puVar9;
  uint unaff_r5;
  uint uVar10;
  undefined4 *unaff_r7;
  uint uVar11;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  float in_s15;
  float fVar12;
  int iVar13;
  undefined8 unaff_d8;
  int iVar14;
  undefined8 unaff_d9;
  float unaff_s20;
  int iStack00000000;
  
code_r0x0c0b72fa:
  unaff_r7[0x1c] = in_s15;
  iVar13 = (int)unaff_d8;
  iVar4 = unaff_r9 + ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1b) >> 0x1f) * -4;
  iStack00000000 = iVar13;
  iVar4 = func_0x0c0aa644(*(undefined4 *)(unaff_r4[1] + unaff_r5),*(undefined4 *)(iVar4 + 0x8c),
                          *(undefined4 *)(iVar4 + 0x94),0);
  iVar14 = (int)((ulonglong)unaff_d8 >> 0x20);
  fVar12 = ((float)(longlong)iVar13 - (float)(longlong)iVar4) + (float)(longlong)iVar14;
  do {
    uVar6 = *(uint *)(unaff_r9 + 0xb8);
    unaff_r7[0x1d] = fVar12;
    if (uVar6 != 0) {
      uVar10 = 0;
      do {
        unaff_r7[0x1b] = fVar12;
        uVar8 = (uVar10 + unaff_r11) - uVar6 * ((uVar10 + unaff_r11) / uVar6);
        unaff_r7[0x1a] = unaff_r7[0x1c];
        iVar4 = *(int *)(unaff_r4[1] + uVar8 * 4);
        uVar11 = uVar8;
        if (iVar4 != unaff_r10) {
          iVar2 = unaff_r9 + ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1b) >> 0x1f) * -4;
          iStack00000000 = iVar13;
          iVar4 = func_0x0c0aa644(iVar4,*(undefined4 *)(iVar2 + 0x8c),*(undefined4 *)(iVar2 + 0x94),
                                  0);
          unaff_r7[0x1d] =
               ((float)(longlong)iVar13 - (float)(longlong)iVar4) + (float)(longlong)iVar14;
          iStack00000000 = unaff_r7[4];
          iVar4 = unaff_r9 + ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1c) >> 0x1f) * -4;
          iVar4 = func_0x0c0aa644(*(undefined4 *)(*unaff_r4 + uVar8 * 4),
                                  *(undefined4 *)(iVar4 + 0x9c),*(undefined4 *)(iVar4 + 0xa4),0);
          unaff_r7[0x1c] = (float)(longlong)iVar4 + unaff_s20;
          uVar11 = unaff_r8;
          if (uVar10 != 0) {
            unaff_r7[0xf] = (int)(float)unaff_r7[0x1a];
            unaff_r7[0x11] = (int)(float)unaff_r7[0x1a];
            unaff_r7[0x10] = (int)(float)unaff_r7[0x1b] - unaff_r7[5];
            unaff_r7[0x12] = (int)(float)unaff_r7[0x1b] + unaff_r7[5];
            uVar11 = uVar8;
            if ((*(int *)(unaff_r4[1] + unaff_r8 * 4) != unaff_r10) &&
               (*(int *)(unaff_r4[1] + uVar8 * 4) != unaff_r10)) {
              unaff_r7[0x16] = uVar10;
              func_0x0c08166c(unaff_r7[2],unaff_r7 + 0x13);
            }
          }
          uVar6 = *(uint *)(unaff_r9 + 0xb8);
          if (uVar6 == uVar10) {
            if (*(int *)(unaff_r4[1] + uVar8 * 4) == unaff_r10) break;
            unaff_r7[0x10] = (int)(float)unaff_r7[0x1d] - unaff_r7[5];
            unaff_r7[0x12] = (int)(float)unaff_r7[0x1d] + unaff_r7[5];
            unaff_r7[0xf] = (int)(float)unaff_r7[0x1c];
            unaff_r7[0x11] = (int)(float)unaff_r7[0x1c];
            unaff_r7[0x26] = uVar10;
            func_0x0c081894(unaff_r7[2],unaff_r7 + 0x23,unaff_r7 + 0xf);
            uVar6 = *(uint *)(unaff_r9 + 0xb8);
          }
        }
        uVar10 = uVar10 + 1;
        if (uVar6 <= uVar10) break;
        fVar12 = (float)unaff_r7[0x1d];
        unaff_r8 = uVar11;
      } while( true );
    }
    puVar9 = (undefined4 *)*unaff_r7;
    unaff_r7[0x15] = unaff_r7[0x15] + 1;
    unaff_r7[0x25] = unaff_r7[0x25] + 1;
    uVar3 = unaff_r7[0xc];
    uVar5 = unaff_r7[0xd];
    uVar7 = unaff_r7[0xe];
    *puVar9 = unaff_r7[0xb];
    puVar9[1] = uVar3;
    puVar9[2] = uVar5;
    puVar9[3] = uVar7;
    do {
      unaff_r4 = (int *)func_0x0c0a9ea0(unaff_r7[1],unaff_r4);
      if (unaff_r4 == (int *)0x0) {
        return;
      }
      unaff_r5 = *(byte *)(unaff_r4 + 4) & 1;
    } while ((*(byte *)(unaff_r4 + 4) & 1) != 0);
    iVar4 = unaff_r4[2];
    *(short *)(unaff_r7 + 0x1e) = (short)iVar4;
    *(char *)((int)unaff_r7 + 0x7a) = (char)((uint)iVar4 >> 0x10);
    iVar4 = unaff_r4[2];
    *(undefined1 *)((int)unaff_r7 + 0xaf) = *(undefined1 *)((int)unaff_r4 + 10);
    bVar1 = *(byte *)(unaff_r9 + 0xc4);
    *(short *)((int)unaff_r7 + 0xad) = (short)iVar4;
    unaff_r8 = unaff_r5;
    if (-1 < (int)((uint)bVar1 << 0x1c)) {
      unaff_r5 = unaff_r4[3] << 2;
      unaff_r8 = unaff_r4[3];
    }
    unaff_s20 = (float)(longlong)(int)unaff_d9;
    unaff_r7[0x1a] = unaff_s20;
    unaff_r7[0x1c] = unaff_s20;
    fVar12 = fRam0c0b7100;
    unaff_r11 = unaff_r8;
    if (*(int *)(unaff_r4[1] + unaff_r5) != 10) break;
    unaff_r7[0x1c] = (int)((ulonglong)unaff_d9 >> 0x20);
  } while( true );
  iStack00000000 = unaff_r7[4];
  iVar4 = unaff_r9 + ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1c) >> 0x1f) * -4;
  iVar4 = func_0x0c0aa644(*(undefined4 *)(*unaff_r4 + unaff_r5),*(undefined4 *)(iVar4 + 0x9c),
                          *(undefined4 *)(iVar4 + 0xa4),0);
  in_s15 = (float)(longlong)iVar4 + unaff_s20;
  goto code_r0x0c0b72fa;
}

