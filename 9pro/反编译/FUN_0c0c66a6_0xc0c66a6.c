// FUN_0c0c66a6 @ 0xc0c66a6  (thumb)

undefined4 FUN_0c0c66a6(int *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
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
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    if ((uVar6 == 0) || (*(short *)((int)param_1 + 0x32) == 0)) {
      return 0x97;
    }
    if ((int)((uint)*(ushort *)(iVar5 + 0xb0) << 0x1c) < 0) {
      iVar4 = param_1[0xe];
      iVar3 = FUN_0c0b50c8((int)*(short *)(iVar5 + 0x46));
      param_1[0xf] = iVar3 + 0x20U & 0xffffffc0;
      iVar3 = FUN_0c0b50c8((int)*(short *)(iVar5 + 0x48),iVar4);
      param_1[0x10] = iVar3 + 0x20U & 0xffffffc0;
      iVar3 = FUN_0c0b50c8((int)*(short *)(iVar5 + 0x4a),iVar4);
      param_1[0x11] = iVar3 + 0x20U & 0xffffffc0;
    }
    *(undefined1 *)(param_1 + 0x1c) = 1;
    if (param_2 == 0) {
      if ((int)((uint)*(ushort *)(iVar5 + 0xb0) << 0x1c) < 0) {
        iVar3 = FUN_0c0b5594(uVar6 << 6,*(undefined2 *)(iVar5 + 0x44));
        param_1[0xd] = iVar3;
        iVar4 = FUN_0c0b5594((uint)*(ushort *)((int)param_1 + 0x32) << 6,
                             *(undefined2 *)(iVar5 + 0x44));
        param_1[0xe] = iVar4;
        iVar5 = FUN_0c0b50c8((int)*(short *)(iVar5 + 0x4c),iVar3);
        param_1[0x12] = iVar5 + 0x20U & 0xffffffc0;
      }
      uVar1 = *(ushort *)(param_1 + 0xc);
      uVar2 = *(ushort *)((int)param_1 + 0x32);
      if (uVar1 < uVar2) {
        *(ushort *)(param_1 + 0x15) = uVar2;
        param_1[0x17] = param_1[0xe];
        iVar5 = FUN_0c0b5594(uVar1,uVar2);
        param_1[0x13] = iVar5;
        iVar5 = 0x10000;
      }
      else {
        param_1[0x17] = param_1[0xd];
        *(ushort *)(param_1 + 0x15) = uVar1;
        param_1[0x13] = 0x10000;
        iVar5 = FUN_0c0b5594(uVar2,uVar1);
      }
      param_1[0x14] = iVar5;
      param_1[0xb] = (int)(param_1 + 0xc);
      param_1[0x4d] = -1;
    }
  }
  return 0;
}


