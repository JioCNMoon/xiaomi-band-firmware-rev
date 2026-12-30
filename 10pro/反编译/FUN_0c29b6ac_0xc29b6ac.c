// FUN_0c29b6ac @ 0xc29b6ac  (thumb)

undefined4 FUN_0c29b6ac(int *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if (*(char *)(iVar5 + 0x2dc) == '\0') {
    *(undefined1 *)(param_1 + 0x1c) = 0;
    param_1[0xc] = param_1[3];
    param_1[0xd] = param_1[4];
    param_1[0xe] = param_1[5];
    param_1[0xf] = param_1[6];
    param_1[0x10] = param_1[7];
    param_1[0x11] = param_1[8];
    param_1[0x12] = param_1[9];
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    if ((uVar4 == 0) || (uVar3 = (uint)*(ushort *)((int)param_1 + 0x32), uVar3 == 0)) {
      return 0x97;
    }
    if ((int)((uint)*(ushort *)(iVar5 + 0xb0) << 0x1c) < 0) {
      iVar2 = param_1[0xe];
      lVar1 = (longlong)iVar2 * (longlong)(int)*(short *)(iVar5 + 0x46);
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      param_1[0xf] = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 &
                     0xffffffc0;
      lVar1 = (longlong)iVar2 * (longlong)(int)*(short *)(iVar5 + 0x48);
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      param_1[0x10] =
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
      lVar1 = (longlong)iVar2 * (longlong)(int)*(short *)(iVar5 + 0x4a);
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
      param_1[0x11] =
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
    }
    *(undefined1 *)(param_1 + 0x1c) = 1;
    if (param_2 == 0) {
      if ((int)((uint)*(ushort *)(iVar5 + 0xb0) << 0x1c) < 0) {
        iVar2 = FUN_0c27d8e4(uVar4 << 6,*(undefined2 *)(iVar5 + 0x44));
        param_1[0xd] = iVar2;
        iVar2 = FUN_0c27d8e4((uint)*(ushort *)((int)param_1 + 0x32) << 6,
                             *(undefined2 *)(iVar5 + 0x44));
        param_1[0xe] = iVar2;
        lVar1 = (longlong)param_1[0xd] * (longlong)(int)*(short *)(iVar5 + 0x4c);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        uVar4 = (uint)*(ushort *)(param_1 + 0xc);
        uVar3 = (uint)*(ushort *)((int)param_1 + 0x32);
        param_1[0x12] =
             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
      }
      if (uVar4 < uVar3) {
        param_1[0x17] = param_1[0xe];
        *(short *)(param_1 + 0x15) = (short)uVar3;
        iVar2 = FUN_0c27d8e4(uVar4);
        iVar5 = 0x10000;
        param_1[0x13] = iVar2;
      }
      else {
        *(short *)(param_1 + 0x15) = (short)uVar4;
        param_1[0x17] = param_1[0xd];
        param_1[0x13] = 0x10000;
        iVar5 = FUN_0c27d8e4(uVar3,uVar4);
      }
      param_1[0x14] = iVar5;
      param_1[0xb] = (int)(param_1 + 0xc);
      param_1[0x4d] = -1;
    }
  }
  return 0;
}


