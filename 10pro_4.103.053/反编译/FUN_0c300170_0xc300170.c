// FUN_0c300170 @ 0xc300170  (thumb)

int FUN_0c300170(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  
  iVar2 = *param_1;
  param_1[0x1d] = param_2;
  if (-1 < *(int *)(iVar2 + 8) << 0x1f) {
    pcVar5 = *(code **)(*(int *)(iVar2 + 0x21c) + 0x6c);
    iVar2 = (*pcVar5)(iVar2,param_2,param_1 + 3,pcVar5,param_4);
    if (iVar2 != 0) {
      param_1[0x1d] = -1;
    }
    return iVar2;
  }
  FUN_0c2dc0b8();
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x2dc) == '\0') {
    *(undefined1 *)(param_1 + 0x1c) = 0;
    param_1[0xc] = param_1[3];
    param_1[0xd] = param_1[4];
    param_1[0xe] = param_1[5];
    param_1[0xf] = param_1[6];
    param_1[0x10] = param_1[7];
    param_1[0x11] = param_1[8];
    param_1[0x12] = param_1[9];
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    if ((uVar6 != 0) && (uVar4 = (uint)*(ushort *)((int)param_1 + 0x32), uVar4 != 0)) {
      if ((int)((uint)*(ushort *)(iVar2 + 0xb0) << 0x1c) < 0) {
        iVar3 = param_1[0xe];
        lVar1 = (longlong)iVar3 * (longlong)(int)*(short *)(iVar2 + 0x46);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        param_1[0xf] = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 &
                       0xffffffc0;
        lVar1 = (longlong)iVar3 * (longlong)(int)*(short *)(iVar2 + 0x48);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        param_1[0x10] =
             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
        lVar1 = (longlong)iVar3 * (longlong)(int)*(short *)(iVar2 + 0x4a);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        param_1[0x11] =
             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
      }
      *(undefined1 *)(param_1 + 0x1c) = 1;
      if ((int)((uint)*(ushort *)(iVar2 + 0xb0) << 0x1c) < 0) {
        iVar3 = FUN_0c2dac90(uVar6 << 6,*(undefined2 *)(iVar2 + 0x44));
        param_1[0xd] = iVar3;
        iVar3 = FUN_0c2dac90((uint)*(ushort *)((int)param_1 + 0x32) << 6,
                             *(undefined2 *)(iVar2 + 0x44));
        param_1[0xe] = iVar3;
        lVar1 = (longlong)param_1[0xd] * (longlong)(int)*(short *)(iVar2 + 0x4c);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        uVar6 = (uint)*(ushort *)(param_1 + 0xc);
        uVar4 = (uint)*(ushort *)((int)param_1 + 0x32);
        param_1[0x12] =
             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
      }
      if (uVar6 < uVar4) {
        param_1[0x17] = param_1[0xe];
        *(short *)(param_1 + 0x15) = (short)uVar4;
        iVar3 = FUN_0c2dac90(uVar6);
        iVar2 = 0x10000;
        param_1[0x13] = iVar3;
      }
      else {
        *(short *)(param_1 + 0x15) = (short)uVar6;
        param_1[0x17] = param_1[0xd];
        param_1[0x13] = 0x10000;
        iVar2 = FUN_0c2dac90(uVar4,uVar6);
      }
      param_1[0x14] = iVar2;
      param_1[0xb] = (int)(param_1 + 0xc);
      param_1[0x4d] = -1;
    }
  }
  return 0;
}


