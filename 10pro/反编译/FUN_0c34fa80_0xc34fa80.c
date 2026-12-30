// FUN_0c34fa80 @ 0xc34fa80  (thumb)

void FUN_0c34fa80(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int iVar8;
  uint *unaff_r10;
  uint unaff_r11;
  int in_r12;
  uint uVar9;
  uint *puVar10;
  float fVar11;
  float fVar12;
  float unaff_s16;
  
  do {
    *(uint *)(in_r12 + unaff_r6) = param_4 | param_1 & 0xf;
    *(uint *)(unaff_r4[9] + unaff_r6) =
         *(uint *)(unaff_r4[9] + unaff_r6) |
         (uint)*(ushort *)(*unaff_r8 + ((unaff_r9 >> 2) + 0x28) * 2) << 8;
    *(uint *)(unaff_r4[9] + unaff_r6) =
         *(uint *)(unaff_r4[9] + unaff_r6) |
         (uint)*(ushort *)(*unaff_r8 + (param_3 + 0x50) * 2) << 0x18;
    if (unaff_r7[2] == unaff_r11) {
      iVar3 = unaff_r7[1];
      iVar8 = unaff_r7[0x17];
LAB_0c34fb84:
      unaff_r7[7] = (uint)(0.0 < unaff_s16) * (int)unaff_s16;
      uVar6 = (uint)*(ushort *)(unaff_r7 + 7);
      fVar12 = (float)(longlong)(int)uVar6;
      iVar4 = iVar3 * uVar6 + uVar6;
      iVar1 = iVar4 * 3;
      if (fVar12 == unaff_s16) {
        *(undefined2 *)unaff_r4[6] = *(undefined2 *)(iVar8 + iVar4 * 6);
        *(undefined2 *)(unaff_r4[6] + 2) = *(undefined2 *)(iVar8 + (iVar1 + 1) * 2);
        *(undefined2 *)(unaff_r4[6] + 4) = *(undefined2 *)(iVar8 + (iVar1 + 1) * 2 + 2);
        if (iVar3 != 0) {
          *(undefined2 *)(unaff_r4[6] + 6) = *(undefined2 *)(iVar8 + (iVar1 + 3) * 2);
          *(undefined2 *)(unaff_r4[6] + 8) = *(undefined2 *)(iVar8 + (iVar1 + 4) * 2);
          *(undefined2 *)(unaff_r4[6] + 10) = *(undefined2 *)(iVar8 + (iVar1 + 4) * 2 + 2);
        }
      }
      else {
        iVar5 = iVar3 + 1 + iVar4;
        iVar2 = iVar5 * 3;
        fVar11 = unaff_s16 - fVar12;
        fVar12 = (1.0 - unaff_s16) + fVar12;
        *(short *)unaff_r4[6] =
             (short)(int)((float)(longlong)(int)*(short *)(iVar8 + iVar5 * 6) * fVar11 +
                         (float)(longlong)(int)*(short *)(iVar8 + iVar4 * 6) * fVar12);
        *(short *)(unaff_r4[6] + 2) =
             (short)(int)((float)(longlong)(int)*(short *)(iVar8 + (iVar2 + 1) * 2) * fVar11 +
                         fVar12 * (float)(longlong)(int)*(short *)(iVar8 + (iVar1 + 1) * 2));
        *(short *)(unaff_r4[6] + 4) =
             (short)(int)((float)(longlong)(int)*(short *)(iVar8 + (iVar2 + 1) * 2 + 2) * fVar11 +
                         (float)(longlong)(int)*(short *)(iVar8 + (iVar1 + 1) * 2 + 2) * fVar12);
        if (iVar3 != 0) {
          *(short *)(unaff_r4[6] + 6) =
               (short)(int)((float)(longlong)(int)*(short *)(iVar8 + (iVar2 + 3) * 2) * fVar11 +
                           (float)(longlong)(int)*(short *)(iVar8 + (iVar1 + 3) * 2) * fVar12);
          *(short *)(unaff_r4[6] + 8) =
               (short)(int)((float)(longlong)(int)*(short *)(iVar8 + (iVar2 + 4) * 2) * fVar11 +
                           fVar12 * (float)(longlong)(int)*(short *)(iVar8 + (iVar1 + 4) * 2));
          *(short *)(unaff_r4[6] + 10) =
               (short)(int)((float)(longlong)(int)*(short *)(iVar8 + (iVar2 + 4) * 2 + 2) * fVar11 +
                           (float)(longlong)(int)*(short *)(iVar8 + (iVar1 + 4) * 2 + 2) * fVar12);
        }
      }
      FUN_0c351fb0();
      if (unaff_r7[6] == 0x8000) {
        *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 0x10;
      }
      uVar7 = *unaff_r4;
      *(undefined1 *)unaff_r4[0xf] = 0;
      if (pcRam20107148 != (code *)0x0) {
        (*pcRam20107148)();
      }
      *(undefined4 *)unaff_r7[3] = uVar7;
      *(char *)unaff_r7[0x16] = (char)unaff_r9;
      *(undefined4 *)unaff_r7[4] = 0;
      return;
    }
    unaff_r11 = unaff_r11 + 1;
    if (unaff_r5 == 0) {
      iVar8 = unaff_r7[0x17];
      unaff_r7[5] = unaff_r7[1];
      unaff_r7[7] = *unaff_r7;
      puVar10 = (uint *)(unaff_r7[0x15] + unaff_r11 * 4);
      do {
        iVar3 = unaff_r11 * 4;
        uVar9 = *(uint *)(unaff_r4[0xb] + iVar3);
        *puVar10 = uVar9 & 0xffffff;
        *(uint *)unaff_r4[10] = *(uint *)unaff_r4[10] | ((uVar9 << 5) >> 0x1f) << (unaff_r11 & 0xff)
        ;
        *(uint *)(unaff_r4[10] + 4) =
             *(uint *)(unaff_r4[10] + 4) | ((uVar9 << 6) >> 0x1f) << (unaff_r11 & 0xff);
        *(uint *)(unaff_r4[9] + iVar3) =
             *(uint *)(unaff_r4[9] + iVar3) | *(byte *)(*unaff_r8 + (uVar9 >> 0x1b)) & 0xf;
        unaff_r9 = uVar9 >> 0x1b;
        *(uint *)(unaff_r4[9] + iVar3) =
             *(uint *)(unaff_r4[9] + iVar3) |
             (uint)*(ushort *)(*unaff_r8 + ((uVar9 >> 0x1d) + 0x28) * 2) << 8;
        unaff_r11 = unaff_r11 + 1;
        uVar6 = unaff_r7[7];
        *(uint *)(unaff_r4[9] + iVar3) =
             *(uint *)(unaff_r4[9] + iVar3) |
             (uint)*(ushort *)(*unaff_r8 + ((uVar9 >> 0x1b) + 0x50) * 2) << 0x18;
        puVar10 = puVar10 + 1;
      } while ((unaff_r11 & 0xff) < uVar6);
      iVar3 = unaff_r7[5];
      goto LAB_0c34fb84;
    }
    unaff_r6 = unaff_r11 * 4;
    uVar6 = *(uint *)(unaff_r4[0xb] + unaff_r11 * 4);
    unaff_r10 = unaff_r10 + 1;
    *unaff_r10 = uVar6 & 0xffffff;
    *(uint *)unaff_r4[10] = *(uint *)unaff_r4[10] | ((uVar6 << 5) >> 0x1f) << (unaff_r11 & 0xff);
    *(uint *)(unaff_r4[10] + 4) =
         *(uint *)(unaff_r4[10] + 4) | ((uVar6 << 6) >> 0x1f) << (unaff_r11 & 0xff);
    unaff_r9 = uVar6 >> 0x1b;
    if (((unaff_r7[6] == 0x100) && (unaff_r11 == 0)) && ((int)(uVar6 << 5) < 0)) {
      *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 1;
    }
    unaff_r5 = (uint)*(byte *)unaff_r7[5];
    param_3 = unaff_r9;
    if (unaff_r5 != 0) {
      iVar3 = unaff_r4[10];
      unaff_r7[7] = unaff_r9;
      *(uint *)(iVar3 + 0x10) = *(uint *)(iVar3 + 0x10) | 1;
      FUN_0c34eb4c();
      param_3 = unaff_r7[7];
    }
    in_r12 = unaff_r4[9];
    param_1 = (uint)*(byte *)(*unaff_r8 + param_3);
    param_4 = *(uint *)(in_r12 + unaff_r6);
  } while( true );
}


