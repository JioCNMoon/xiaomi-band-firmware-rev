// FUN_0c09f572 @ 0xc09f572  (thumb)

int FUN_0c09f572(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 auStack_1c [8];
  
  uVar2 = *(uint *)(param_1 + 0x78);
  if ((uVar2 & 3) != 3) {
    return 0;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    if (1 < param_1[0x75] - 2) {
      return -0xd;
    }
    param_1[100] = 0;
    param_1[0x65] = 0;
    param_1[0x66] = 0;
    param_1[0x67] = 0;
  }
  bVar1 = param_1[0x74];
  iVar4 = *(int *)(param_1 + 0x68);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  *param_1 = *param_1 | bVar1 - 1 | (byte)(iVar4 << 6) |
             (byte)((*(int *)(param_1 + 0x6c) - 2U >> 1) << 3);
  uVar3 = *(uint *)(param_1 + 100);
  pbVar5 = param_1 + 0x10;
  while (((int)(param_1 + 0x10) - (int)pbVar5 & 0xffU) < (uint)bVar1) {
    pbVar5 = pbVar5 + -1;
    *pbVar5 = (byte)uVar3;
    uVar3 = uVar3 >> 8;
  }
  if (uVar3 != 0) {
    *(uint *)(param_1 + 0x78) = uVar2 | 0x10;
    return -0xd;
  }
  iVar4 = lv_freetype_drop_face_id(param_1 + 0x20,param_1,0x10,param_1,auStack_1c);
  if (iVar4 != 0) {
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
    return iVar4;
  }
  return 0;
}


