// FUN_0c34f994 @ 0xc34f994  (thumb)

void FUN_0c34f994(int param_1,uint *param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_r4;
  uint unaff_r6;
  undefined4 uVar5;
  int unaff_r7;
  int iVar6;
  uint unaff_r8;
  int iVar7;
  int unaff_r9;
  uint unaff_r10;
  uint *in_r12;
  uint in_lr;
  float fVar8;
  float fVar9;
  float unaff_s16;
  
  while( true ) {
    *param_2 = param_4;
    *(uint *)(unaff_r4[10] + 4) =
         *(uint *)(unaff_r4[10] + 4) | ((unaff_r8 << 6) >> 0x1f) << (unaff_r10 & 0xff);
    unaff_r10 = unaff_r10 + 1;
    if ((in_lr == 0) && ((unaff_r8 & 0x4000000) != 0)) {
      *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 1;
    }
    *(uint *)(unaff_r4[9] + param_1) =
         *(uint *)(unaff_r4[9] + param_1) | *(byte *)(*param_3 + (unaff_r8 >> 0x1b)) & 0xf;
    iVar6 = unaff_r4[9];
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iVar6 + param_1);
    *(uint *)(iVar6 + param_1) =
         *(uint *)(unaff_r7 + 0x1c) |
         (uint)*(ushort *)(*param_3 + ((unaff_r8 >> 0x1d) + 0x28) * 2) << 8;
    in_lr = unaff_r10 & 0xff;
    *(uint *)(unaff_r4[9] + param_1) =
         *(uint *)(unaff_r4[9] + param_1) |
         (uint)*(ushort *)(*param_3 + ((unaff_r8 >> 0x1b) + 0x50) * 2) << 0x18;
    if (unaff_r6 <= in_lr) break;
    param_1 = unaff_r10 * 4;
    unaff_r8 = *(uint *)(unaff_r4[0xb] + param_1);
    *in_r12 = unaff_r8 & 0xffffff;
    param_2 = (uint *)unaff_r4[10];
    param_4 = *param_2 | ((unaff_r8 << 5) >> 0x1f) << (unaff_r10 & 0xff);
    in_r12 = in_r12 + 1;
  }
  iVar7 = *(int *)(unaff_r7 + 0x14);
  *(uint *)(unaff_r7 + 0x1c) = (uint)(0.0 < unaff_s16) * (int)unaff_s16;
  uVar4 = (uint)*(ushort *)(unaff_r7 + 0x1c);
  fVar9 = (float)(longlong)(int)uVar4;
  iVar2 = iVar7 * uVar4 + uVar4;
  iVar6 = iVar2 * 3;
  if (fVar9 == unaff_s16) {
    *(undefined2 *)unaff_r4[6] = *(undefined2 *)(unaff_r9 + iVar2 * 6);
    *(undefined2 *)(unaff_r4[6] + 2) = *(undefined2 *)(unaff_r9 + (iVar6 + 1) * 2);
    *(undefined2 *)(unaff_r4[6] + 4) = *(undefined2 *)(unaff_r9 + (iVar6 + 1) * 2 + 2);
    if (iVar7 != 0) {
      *(undefined2 *)(unaff_r4[6] + 6) = *(undefined2 *)(unaff_r9 + (iVar6 + 3) * 2);
      *(undefined2 *)(unaff_r4[6] + 8) = *(undefined2 *)(unaff_r9 + (iVar6 + 4) * 2);
      *(undefined2 *)(unaff_r4[6] + 10) = *(undefined2 *)(unaff_r9 + (iVar6 + 4) * 2 + 2);
    }
  }
  else {
    iVar3 = iVar7 + 1 + iVar2;
    iVar1 = iVar3 * 3;
    fVar8 = unaff_s16 - fVar9;
    fVar9 = (1.0 - unaff_s16) + fVar9;
    *(short *)unaff_r4[6] =
         (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + iVar3 * 6) * fVar8 +
                     (float)(longlong)(int)*(short *)(unaff_r9 + iVar2 * 6) * fVar9);
    *(short *)(unaff_r4[6] + 2) =
         (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 1) * 2) * fVar8 +
                     fVar9 * (float)(longlong)(int)*(short *)(unaff_r9 + (iVar6 + 1) * 2));
    *(short *)(unaff_r4[6] + 4) =
         (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 1) * 2 + 2) * fVar8 +
                     (float)(longlong)(int)*(short *)(unaff_r9 + (iVar6 + 1) * 2 + 2) * fVar9);
    if (iVar7 != 0) {
      *(short *)(unaff_r4[6] + 6) =
           (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 3) * 2) * fVar8 +
                       (float)(longlong)(int)*(short *)(unaff_r9 + (iVar6 + 3) * 2) * fVar9);
      *(short *)(unaff_r4[6] + 8) =
           (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 4) * 2) * fVar8 +
                       fVar9 * (float)(longlong)(int)*(short *)(unaff_r9 + (iVar6 + 4) * 2));
      *(short *)(unaff_r4[6] + 10) =
           (short)(int)((float)(longlong)(int)*(short *)(unaff_r9 + (iVar1 + 4) * 2 + 2) * fVar8 +
                       (float)(longlong)(int)*(short *)(unaff_r9 + (iVar6 + 4) * 2 + 2) * fVar9);
    }
  }
  FUN_0c351fb0();
  if (*(int *)(unaff_r7 + 0x18) == 0x8000) {
    *(uint *)(unaff_r4[10] + 8) = *(uint *)(unaff_r4[10] + 8) | 0x10;
  }
  uVar5 = *unaff_r4;
  *(undefined1 *)unaff_r4[0xf] = 0;
  if (pcRam20107148 != (code *)0x0) {
    (*pcRam20107148)();
  }
  **(undefined4 **)(unaff_r7 + 0xc) = uVar5;
  **(byte **)(unaff_r7 + 0x58) = (byte)(unaff_r8 >> 0x1b);
  **(undefined4 **)(unaff_r7 + 0x10) = 0;
  return;
}


