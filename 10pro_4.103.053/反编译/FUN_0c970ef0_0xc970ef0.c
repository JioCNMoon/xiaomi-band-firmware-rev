// FUN_0c970ef0 @ 0xc970ef0  (thumb)

uint FUN_0c970ef0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  
  param_1 = param_1 * 3;
  bVar2 = *(byte *)(param_1 + 0x2ce0ec38);
  sVar3 = *(short *)(param_2 * 2 + 0x2ce0ec74);
  bVar1 = *(byte *)(param_1 + 0x2ce0ec39);
  uVar5 = (uint)*(byte *)(param_1 + 0x2ce0ec3a);
  if (iRam2011c190 != 0) {
    if (((uint)bRam200ebe93 & 1 << (uint)bRam2011c1ad) != 0) {
      bRam200ebe93 = bRam200ebe93 & ~(byte)(1 << (uint)bRam2011c1ad);
      FUN_0c96fc70();
    }
    uVar4 = FUN_0c96b148((ushort)bVar2 + sVar3);
    return (int)(uVar4 & (1 << ((bVar1 - uVar5) + 1 & 0xff)) + -1 << uVar5 & 0xffff) >> uVar5 &
           0xffff;
  }
  return 0;
}


