// FUN_0c2a2cc8 @ 0xc2a2cc8  (thumb)

undefined4 FUN_0c2a2cc8(int param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  uint in_r12;
  int in_lr;
  
  *(uint *)(unaff_r4 + 0x40) =
       (in_r12 + param_3 >> 0x10 | (in_lr + (uint)CARRY4(in_r12,param_3)) * 0x10000) + 0x20 &
       0xffffffc0;
  lVar1 = (longlong)param_1 * (longlong)(int)*(short *)(unaff_r5 + 0x4a);
  lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
  *(uint *)(unaff_r4 + 0x44) =
       ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
  *(undefined1 *)(unaff_r4 + 0x70) = 1;
  if ((int)((uint)*(ushort *)(unaff_r5 + 0xb0) << 0x1c) < 0) {
    uVar2 = FUN_0c27d8e4(param_4 << 6,*(undefined2 *)(unaff_r5 + 0x44));
    *(undefined4 *)(unaff_r4 + 0x34) = uVar2;
    uVar2 = FUN_0c27d8e4((uint)*(ushort *)(unaff_r4 + 0x32) << 6,*(undefined2 *)(unaff_r5 + 0x44));
    *(undefined4 *)(unaff_r4 + 0x38) = uVar2;
    lVar1 = (longlong)*(int *)(unaff_r4 + 0x34) * (longlong)(int)*(short *)(unaff_r5 + 0x4c);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    param_4 = (uint)*(ushort *)(unaff_r4 + 0x30);
    param_2 = (uint)*(ushort *)(unaff_r4 + 0x32);
    *(uint *)(unaff_r4 + 0x48) =
         ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
  }
  if (param_4 < param_2) {
    *(undefined4 *)(unaff_r4 + 0x5c) = *(undefined4 *)(unaff_r4 + 0x38);
    *(short *)(unaff_r4 + 0x54) = (short)param_2;
    uVar3 = FUN_0c27d8e4(param_4);
    uVar2 = 0x10000;
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar3;
  }
  else {
    *(short *)(unaff_r4 + 0x54) = (short)param_4;
    *(undefined4 *)(unaff_r4 + 0x5c) = *(undefined4 *)(unaff_r4 + 0x34);
    *(undefined4 *)(unaff_r4 + 0x4c) = 0x10000;
    uVar2 = FUN_0c27d8e4(param_2,param_4);
  }
  *(undefined4 *)(unaff_r4 + 0x50) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x134) = 0xffffffff;
  return 0;
}


