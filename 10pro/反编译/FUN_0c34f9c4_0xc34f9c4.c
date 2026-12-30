// FUN_0c34f9c4 @ 0xc34f9c4  (thumb)

void FUN_0c34f9c4(int param_1,uint param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 uVar4;
  int unaff_r7;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r9;
  uint unaff_r10;
  uint *puVar8;
  uint *in_r12;
  uint uVar9;
  int in_lr;
  float fVar10;
  float fVar11;
  float unaff_s16;
  
  do {
    *(uint *)(in_lr + 8) = param_4 | 1;
    puVar8 = in_r12;
    do {
      *(uint *)(unaff_r4[9] + param_1) =
           *(uint *)(unaff_r4[9] + param_1) | *(byte *)(*param_3 + param_2) & 0xf;
      iVar5 = unaff_r4[9];
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar5 + param_1);
      *(uint *)(iVar5 + param_1) =
           *(uint *)(unaff_r7 + 0x1c) |
           (uint)*(ushort *)(*param_3 + ((unaff_r5 >> 2) + 0x28) * 2) << 8;
      uVar9 = unaff_r10 & 0xff;
      *(uint *)(unaff_r4[9] + param_1) =
           *(uint *)(unaff_r4[9] + param_1) |
           (uint)*(ushort *)(*param_3 + (param_2 + 0x50) * 2) << 0x18;
      if (unaff_r6 <= uVar9) {
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *(uint *)(unaff_r7 + 0x1c) = (uint)(0.0 < unaff_s16) * (int)unaff_s16;
        uVar9 = (uint)*(ushort *)(unaff_r7 + 0x1c);
        fVar11 = (float)(longlong)(int)uVar9;
        iVar2 = iVar7 * uVar9 + uVar9;
        iVar5 = iVar2 * 3;
        if (fVar11 == unaff_s16) {
          *(undefined2 *)unaff_r4[6] = *(undefined2 *)(unaff_r9 + iVar2 * 6);
          *(undefined2 *)(unaff_r4[6] + 2) = *(undefined2 *)(unaff_r9 + (iVar5 + 1) * 2);
          *(undefined2 *)(unaff_r4[6] + 4) = *(undefined2 *)(unaff_r9 + (iVar5 + 1) * 2 + 2);
          if (iVar7 != 0) {
            *(undefined2 *)(unaff_r4[6] + 6) = *(undefined2 *)(unaff_r9 + (iVar5 + 3) * 2);
            *(undefined2 *)(unaff_r4[6] + 8) = *(undefined2 *)(unaff_r9 + (iVar5 + 4) * 2);
            *(undefined2 *)(unaff_r4[6] + 10) = *(undefined2 *)(unaff_r9 + (iVar5 + 4) * 2 + 2);
          }
        }
        else {
          iVar3 = iVar7 + 1 + iVar2;
          iVar1 = iVar3 * 3;
          fVar10 = unaff_s16 - fVar11;
          fVar11 = (1.0 - unaff_s16) + fVar11;
          *(short *)unaff_r4[6] =
               (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + iVar3 * 6) * fVar10 +
                           (float)(longlong)(int)*(short *)(unaff_r9 + iVar2 * 6) * fVar11);
          *(short *)(unaff_r4[6] + 2) =
               (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 1) * 2) * fVar10 +
                           fVar11 * (float)(longlong)(int)*(short *)(unaff_r9 + (iVar5 + 1) * 2));
          *(short *)(unaff_r4[6] + 4) =
               (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 1) * 2 + 2) *
                            fVar10 + (float)(longlong)
                                            (int)*(short *)(unaff_r9 + (iVar5 + 1) * 2 + 2) * fVar11
                           );
          if (iVar7 != 0) {
            *(short *)(unaff_r4[6] + 6) =
                 (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 3) * 2) * fVar10
                             + (float)(longlong)(int)*(short *)(unaff_r9 + (iVar5 + 3) * 2) * fVar11
                             );
            *(short *)(unaff_r4[6] + 8) =
                 (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 4) * 2) * fVar10
                             + fVar11 * (float)(longlong)(int)*(short *)(unaff_r9 + (iVar5 + 4) * 2)
                             );
            *(short *)(unaff_r4[6] + 10) =
                 (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 4) * 2 + 2) *
                              fVar10 + (float)(longlong)
                                              (int)*(short *)(unaff_r9 + (iVar5 + 4) * 2 + 2) *
                                       fVar11);
          }
        }
        FUN_0c351fb0();
        if (*(int *)(unaff_r7 + 0x18) == 0x8000) {
          *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 0x10;
        }
        uVar4 = *unaff_r4;
        *(undefined1 *)unaff_r4[0xf] = 0;
        if (pcRam20107148 != (code *)0x0) {
          (*pcRam20107148)();
        }
        **(undefined4 **)(unaff_r7 + 0xc) = uVar4;
        **(undefined1 **)(unaff_r7 + 0x58) = (char)unaff_r5;
        **(undefined4 **)(unaff_r7 + 0x10) = 0;
        return;
      }
      param_1 = unaff_r10 * 4;
      uVar6 = *(uint *)(unaff_r4[0xb] + param_1);
      in_r12 = puVar8 + 1;
      *puVar8 = uVar6 & 0xffffff;
      *(uint *)unaff_r4[10] = *(uint *)unaff_r4[10] | ((uVar6 << 5) >> 0x1f) << (unaff_r10 & 0xff);
      *(uint *)(unaff_r4[10] + 4) =
           *(uint *)(unaff_r4[10] + 4) | ((uVar6 << 6) >> 0x1f) << (unaff_r10 & 0xff);
      param_2 = uVar6 >> 0x1b;
      unaff_r10 = unaff_r10 + 1;
      unaff_r5 = param_2;
      puVar8 = in_r12;
    } while ((uVar9 != 0) || ((uVar6 & 0x4000000) == 0));
    in_lr = unaff_r4[10];
    param_4 = *(uint *)(in_lr + 8);
  } while( true );
}


