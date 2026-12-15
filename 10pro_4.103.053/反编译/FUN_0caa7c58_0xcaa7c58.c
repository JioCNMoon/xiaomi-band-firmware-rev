// FUN_0caa7c58 @ 0xcaa7c58  (thumb)

undefined4 FUN_0caa7c58(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  
  psVar4 = (short *)param_1[1];
  if (*psVar4 == 0) {
    return 0;
  }
  param_1[1] = (int)psVar4 + 0xf;
  if (*(short *)((int)psVar4 + 0xf) == 0) {
    iVar3 = *param_1;
    param_1[1] = iVar3;
    param_1[2] = 0;
    iVar5 = param_1[3] + (uint)*(ushort *)(iVar3 + 3);
    param_1[4] = iVar5;
    param_1[5] = iVar5 + *(short *)(iVar3 + 5);
    return 0;
  }
  bVar1 = *(byte *)(psVar4 + 1);
  uVar6 = (uint)*(ushort *)((int)psVar4 + 7);
  if ((bVar1 & 0x30) == 0x30) {
    if ((*(byte *)((int)psVar4 + 0x11) & 0x30) == 0x30) {
      uVar2 = (uint)(ushort)psVar4[9];
      if (uVar2 == 0xffff) {
        return 1;
      }
      if ((bVar1 & 0xc0) == 0x80) {
        uVar6 = 4;
      }
      goto LAB_0caa7ccc;
    }
    if ((bVar1 & 0xc0) == 0x80) {
      uVar6 = 4;
      uVar2 = (uint)(ushort)psVar4[9];
      goto LAB_0caa7ccc;
    }
  }
  else {
    if ((bVar1 & 0xf0) == 0x20) {
      uVar2 = (uint)(ushort)psVar4[9];
      uVar6 = *(ushort *)((int)psVar4 + 9) * uVar6;
      goto LAB_0caa7ccc;
    }
    if ((bVar1 & 0xc0) == 0x80) {
      uVar6 = 4;
    }
    if ((bVar1 & 0x30) == 0) {
      param_1[2] = param_1[2] + 1;
      uVar2 = (uint)(ushort)psVar4[9];
      goto LAB_0caa7ccc;
    }
  }
  uVar2 = (uint)(ushort)psVar4[9];
LAB_0caa7ccc:
  iVar3 = param_1[4] + uVar2 + uVar6;
  param_1[4] = iVar3;
  param_1[5] = iVar3 + psVar4[10];
  return 1;
}


