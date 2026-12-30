// FUN_0c7804cc @ 0xc7804cc  (thumb)

void FUN_0c7804cc(int param_1,byte param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  
  iVar2 = FUN_0c72afbc(param_4 + 1 & 0xffff,0x14,param_3,param_4,param_4);
  iVar4 = iVar2 + 4 + (uint)*(ushort *)(iVar2 + 2);
  func_0x0c4c8db0(iVar4,param_3,param_4);
  if (param_4 < 0x80) {
    pbVar3 = (byte *)(iVar4 + -2);
    bVar5 = (byte)(param_4 << 1) | 1;
  }
  else {
    *(char *)(iVar4 + -2) = (char)(param_4 << 1);
    bVar5 = (byte)((param_4 << 0x11) >> 0x18);
    pbVar3 = (byte *)(iVar4 + -3);
  }
  *(byte *)(iVar4 + -1) = bVar5;
  *pbVar3 = param_2 | 1;
  uVar6 = (iVar4 - (int)(pbVar3 + -1)) + (param_4 - 1) & 0xffff;
  if (uVar6 < 0x80) {
    bVar5 = (byte)(uVar6 << 1) | 1;
    iVar1 = -2;
  }
  else {
    pbVar3[-2] = (byte)(uVar6 << 1);
    bVar5 = (byte)((uVar6 << 0x11) >> 0x18);
    iVar1 = -3;
  }
  pbVar7 = pbVar3 + iVar1;
  pbVar3[-1] = bVar5;
  *pbVar7 = 0xef;
  uVar6 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  pbVar7[-1] = (byte)uVar6;
  *(byte *)(iVar4 + param_4) =
       ~*(byte *)((*(byte *)((uVar6 ^ 0xff) + 0x2cda0830) ^ 0xef) + 0x2cda0830);
  *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) - ((short)iVar4 - (short)(pbVar7 + -1));
  CHARSET_REGISTRY(iVar2,*(undefined2 *)(param_1 + 0x10));
  return;
}


