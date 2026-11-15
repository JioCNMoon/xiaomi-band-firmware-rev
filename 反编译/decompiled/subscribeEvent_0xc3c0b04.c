/* subscribeEvent @ 0xc3c0b04 */

void subscribeEvent(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x58);
  uVar1 = (uint)bRam00000016;
  *(byte *)(iVar2 + 0x140) = bRam00000016;
  *(char *)(uVar1 + iVar2 + 0x141) = *(char *)(uVar1 + iVar2 + 0x141) + '\x01';
  *(uint *)(iVar2 + 0x13c) = *(int *)(iVar2 + 0x13c) + (uint)uRam00000018;
  *(short *)(iVar2 + 0x14a) = *(short *)(iVar2 + 0x14a) + sRam0000001a;
  *(short *)(iVar2 + 0x13a) = sRam0000001c + *(short *)(iVar2 + 0x13a);
  *(short *)(iVar2 + 0x138) = *(short *)(iVar2 + 0x138) + 1;
  return;
}

