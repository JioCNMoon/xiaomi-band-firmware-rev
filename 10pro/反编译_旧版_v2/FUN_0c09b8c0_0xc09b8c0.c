// FUN_0c09b8c0 @ 0xc09b8c0  (FUN_0c3a2658)

uint FUN_0c09b8c0(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_c;
  
  if ((ushort)(*(short *)(param_1 + 0xe) - 9U) < 2) {
    *(undefined2 *)(param_1 + 0x50) = 0x1f01;
    bVar1 = *(byte *)(param_2 + 0x4c);
    uVar5 = (uint)*(byte *)(param_2 + 0x48);
    uVar4 = (uint)*(byte *)(param_2 + 0x49);
    uVar3 = (uint)*(byte *)(param_2 + 0x4a);
    if (bVar1 != 0xff) {
      uVar3 = (uint)((int)(short)(ushort)*(byte *)(param_2 + 0x4a) * (int)(short)(ushort)bVar1) /
              0xff;
      uVar4 = (uint)((int)(short)(ushort)bVar1 * (int)(short)(ushort)*(byte *)(param_2 + 0x49)) /
              0xff;
      uVar5 = (uint)((int)(short)(ushort)bVar1 * (int)(short)(ushort)*(byte *)(param_2 + 0x48)) /
              0xff;
    }
    return uVar3 | (uint)bVar1 << 0x18 | uVar5 << 0x10 | uVar4 << 8;
  }
  if (*(char *)(param_2 + 0x4b) != '\0') {
    *(undefined2 *)(param_1 + 0x50) = 0x1f01;
    uVar3 = (uint)*(byte *)(param_2 + 0x4b);
    iVar2 = (0xff - uVar3) * 0xff;
    uVar5 = (uint)*(byte *)(param_2 + 0x4c);
    uVar6 = (*(byte *)(param_2 + 0x48) * uVar3 + iVar2 + 0x80) * 0x8081 >> 0x17;
    uVar4 = (*(byte *)(param_2 + 0x4a) * uVar3 + iVar2 + 0x80) * 0x8081 >> 0x17;
    uVar3 = (*(byte *)(param_2 + 0x49) * uVar3 + iVar2 + 0x80) * 0x8081 >> 0x17;
    if (uVar5 == 0xff) {
      uVar6 = uVar6 & 0xff;
      uVar3 = uVar3 & 0xff;
      uVar4 = uVar4 & 0xff;
    }
    else {
      uVar4 = (uVar5 * (uVar4 & 0xff)) / 0xff;
      uVar3 = (uVar5 * (uVar3 & 0xff)) / 0xff;
      uVar6 = (uVar5 * (uVar6 & 0xff)) / 0xff;
    }
    return uVar4 | uVar5 << 0x18 | uVar6 << 0x10 | uVar3 << 8;
  }
  if (*(char *)(param_2 + 0x4c) != -1) {
    *(undefined2 *)(param_1 + 0x50) = 0x1f01;
    func_0x0c0ada24(&uStack_c,*(undefined1 *)(param_2 + 0x4c));
    return uStack_c;
  }
  return 0;
}


