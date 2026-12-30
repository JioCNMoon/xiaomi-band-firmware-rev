// FUN_0c34f8d8 @ 0xc34f8d8  (thumb)

void FUN_0c34f8d8(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar5;
  undefined4 uVar6;
  uint *unaff_r7;
  int unaff_r8;
  int iVar7;
  uint uVar8;
  int *unaff_r9;
  uint uVar9;
  uint unaff_r10;
  uint uVar10;
  float fVar11;
  float fVar12;
  float unaff_s16;
  
  do {
    *(uint *)(param_2 + unaff_r8) = *(uint *)(param_2 + unaff_r8) | param_3 << 0x18;
    if (unaff_r7[2] == unaff_r6) {
      uVar5 = unaff_r7[1];
      uVar9 = unaff_r7[0x17];
LAB_0c34fb84:
      unaff_r7[7] = (uint)(0.0 < unaff_s16) * (int)unaff_s16;
      uVar10 = (uint)(ushort)unaff_r7[7];
      fVar12 = (float)(longlong)(int)uVar10;
      iVar7 = uVar5 * uVar10 + uVar10;
      iVar3 = iVar7 * 3;
      if (fVar12 == unaff_s16) {
        *(undefined2 *)unaff_r4[6] = *(undefined2 *)(uVar9 + iVar7 * 6);
        *(undefined2 *)(unaff_r4[6] + 2) = *(undefined2 *)(uVar9 + (iVar3 + 1) * 2);
        *(undefined2 *)(unaff_r4[6] + 4) = *(undefined2 *)(uVar9 + (iVar3 + 1) * 2 + 2);
        if (uVar5 != 0) {
          *(undefined2 *)(unaff_r4[6] + 6) = *(undefined2 *)(uVar9 + (iVar3 + 3) * 2);
          *(undefined2 *)(unaff_r4[6] + 8) = *(undefined2 *)(uVar9 + (iVar3 + 4) * 2);
          *(undefined2 *)(unaff_r4[6] + 10) = *(undefined2 *)(uVar9 + (iVar3 + 4) * 2 + 2);
        }
      }
      else {
        iVar4 = uVar5 + 1 + iVar7;
        iVar1 = iVar4 * 3;
        fVar11 = unaff_s16 - fVar12;
        fVar12 = (1.0 - unaff_s16) + fVar12;
        *(short *)unaff_r4[6] =
             (short)(int)((float)(longlong)(int)*(short *)(uVar9 + iVar4 * 6) * fVar11 +
                         (float)(longlong)(int)*(short *)(uVar9 + iVar7 * 6) * fVar12);
        *(short *)(unaff_r4[6] + 2) =
             (short)(int)((float)(longlong)(int)*(short *)(uVar9 + (iVar1 + 1) * 2) * fVar11 +
                         fVar12 * (float)(longlong)(int)*(short *)(uVar9 + (iVar3 + 1) * 2));
        *(short *)(unaff_r4[6] + 4) =
             (short)(int)((float)(longlong)(int)*(short *)(uVar9 + (iVar1 + 1) * 2 + 2) * fVar11 +
                         (float)(longlong)(int)*(short *)(uVar9 + (iVar3 + 1) * 2 + 2) * fVar12);
        if (uVar5 != 0) {
          *(short *)(unaff_r4[6] + 6) =
               (short)(int)((float)(longlong)(int)*(short *)(uVar9 + (iVar1 + 3) * 2) * fVar11 +
                           (float)(longlong)(int)*(short *)(uVar9 + (iVar3 + 3) * 2) * fVar12);
          *(short *)(unaff_r4[6] + 8) =
               (short)(int)((float)(longlong)(int)*(short *)(uVar9 + (iVar1 + 4) * 2) * fVar11 +
                           fVar12 * (float)(longlong)(int)*(short *)(uVar9 + (iVar3 + 4) * 2));
          *(short *)(unaff_r4[6] + 10) =
               (short)(int)((float)(longlong)(int)*(short *)(uVar9 + (iVar1 + 4) * 2 + 2) * fVar11 +
                           (float)(longlong)(int)*(short *)(uVar9 + (iVar3 + 4) * 2 + 2) * fVar12);
        }
      }
      FUN_0c351fb0();
      if (unaff_r7[6] == 0x8000) {
        *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 0x10;
      }
      uVar6 = *unaff_r4;
      *(undefined1 *)unaff_r4[0xf] = 0;
      if (pcRam20107148 != (code *)0x0) {
        (*pcRam20107148)();
      }
      *(undefined4 *)unaff_r7[3] = uVar6;
      *(char *)unaff_r7[0x16] = (char)unaff_r10;
      *(undefined4 *)unaff_r7[4] = 0;
      return;
    }
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r5 == 0) {
      uVar5 = *unaff_r7;
      uVar9 = unaff_r7[0x17];
      uVar10 = unaff_r6 & 0xff;
      unaff_r7[5] = unaff_r7[1];
      puVar2 = (uint *)(unaff_r7[0x15] + unaff_r6 * 4);
      do {
        iVar3 = unaff_r6 * 4;
        uVar8 = *(uint *)(unaff_r4[0xb] + iVar3);
        *puVar2 = uVar8 & 0xffffff;
        *(uint *)unaff_r4[10] = *(uint *)unaff_r4[10] | ((uVar8 << 5) >> 0x1f) << (unaff_r6 & 0xff);
        *(uint *)(unaff_r4[10] + 4) =
             *(uint *)(unaff_r4[10] + 4) | ((uVar8 << 6) >> 0x1f) << (unaff_r6 & 0xff);
        unaff_r10 = uVar8 >> 0x1b;
        unaff_r6 = unaff_r6 + 1;
        if ((uVar10 == 0) && ((uVar8 & 0x4000000) != 0)) {
          *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 1;
        }
        *(uint *)(unaff_r4[9] + iVar3) =
             *(uint *)(unaff_r4[9] + iVar3) | *(byte *)(*unaff_r9 + unaff_r10) & 0xf;
        iVar7 = unaff_r4[9];
        unaff_r7[7] = *(uint *)(iVar7 + iVar3);
        *(uint *)(iVar7 + iVar3) =
             unaff_r7[7] | (uint)*(ushort *)(*unaff_r9 + ((uVar8 >> 0x1d) + 0x28) * 2) << 8;
        uVar10 = unaff_r6 & 0xff;
        *(uint *)(unaff_r4[9] + iVar3) =
             *(uint *)(unaff_r4[9] + iVar3) |
             (uint)*(ushort *)(*unaff_r9 + (unaff_r10 + 0x50) * 2) << 0x18;
        puVar2 = puVar2 + 1;
      } while (uVar10 < uVar5);
      uVar5 = unaff_r7[5];
      goto LAB_0c34fb84;
    }
    uVar9 = unaff_r7[7];
    uVar5 = *(uint *)(unaff_r4[0xb] + unaff_r6 * 4);
    unaff_r8 = unaff_r6 * 4;
    *(uint *)(uVar9 + 4) = uVar5 & 0xffffff;
    puVar2 = (uint *)unaff_r4[10];
    unaff_r7[7] = uVar9 + 4;
    *puVar2 = *puVar2 | ((uVar5 << 5) >> 0x1f) << (unaff_r6 & 0xff);
    unaff_r10 = uVar5 >> 0x1b;
    *(uint *)(unaff_r4[10] + 4) =
         *(uint *)(unaff_r4[10] + 4) | ((uVar5 << 6) >> 0x1f) << (unaff_r6 & 0xff);
    if ((unaff_r6 == 0) && ((int)(uVar5 << 5) < 0)) {
      *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 1;
    }
    unaff_r5 = (uint)*(byte *)unaff_r7[5];
    if (unaff_r5 != 0) {
      *(uint *)(unaff_r4[10] + 0x10) = *(uint *)(unaff_r4[10] + 0x10) | 1;
      FUN_0c34eb4c();
    }
    *(uint *)(unaff_r4[9] + unaff_r8) =
         *(uint *)(unaff_r4[9] + unaff_r8) | *(byte *)(*unaff_r9 + unaff_r10) & 0xf;
    *(uint *)(unaff_r4[9] + unaff_r8) =
         *(uint *)(unaff_r4[9] + unaff_r8) |
         (uint)*(ushort *)(*unaff_r9 + ((uVar5 >> 0x1d) + 0x28) * 2) << 8;
    param_2 = unaff_r4[9];
    param_3 = (uint)*(ushort *)(*unaff_r9 + (unaff_r10 + 0x50) * 2);
  } while( true );
}


