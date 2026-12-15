// FUN_0cbb5790 @ 0xcbb5790  (thumb)

void FUN_0cbb5790(int param_1,byte param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  
  iVar3 = FUN_0cb5ffa4(param_4 + 1 & 0xffff,0x14,param_3,param_4,param_4);
  iVar5 = iVar3 + 4 + (uint)*(ushort *)(iVar3 + 2);
  func_0x0cbbb388(iVar5,param_3,param_4);
  if (param_4 < 0x80) {
    pbVar4 = (byte *)(iVar5 + -2);
    bVar6 = (byte)(param_4 << 1) | 1;
  }
  else {
    *(char *)(iVar5 + -2) = (char)(param_4 << 1);
    bVar6 = (byte)((param_4 << 0x11) >> 0x18);
    pbVar4 = (byte *)(iVar5 + -3);
  }
  *(byte *)(iVar5 + -1) = bVar6;
  *pbVar4 = param_2 | 1;
  uVar7 = (iVar5 - (int)(pbVar4 + -1)) + (param_4 - 1) & 0xffff;
  if (uVar7 < 0x80) {
    bVar6 = (byte)(uVar7 << 1) | 1;
    iVar1 = -2;
  }
  else {
    pbVar4[-2] = (byte)(uVar7 << 1);
    bVar6 = (byte)((uVar7 << 0x11) >> 0x18);
    iVar1 = -3;
  }
  pbVar8 = pbVar4 + iVar1;
  pbVar4[-1] = bVar6;
  *pbVar8 = 0xef;
  uVar7 = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  pbVar8[-1] = (byte)uVar7;
  *(byte *)(iVar5 + param_4) =
       ~*(byte *)((*(byte *)((uVar7 ^ 0xff) + 0x2ce9dabc) ^ 0xef) + 0x2ce9dabc);
  *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) - ((short)iVar5 - (short)(pbVar8 + -1));
  uVar2 = uRam2014f524;
  *(uint *)(iVar3 + 4) = (uint)*(ushort *)(param_1 + 0x10);
  FUN_0cb609a0(uVar2,&UNK_0cb75e01,&UNK_0cb60d7d,iVar3,1);
  return;
}


