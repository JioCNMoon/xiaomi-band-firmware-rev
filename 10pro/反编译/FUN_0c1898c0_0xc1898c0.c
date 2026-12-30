// FUN_0c1898c0 @ 0xc1898c0  (thumb)

int FUN_0c1898c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                uint param_6,undefined4 param_7,undefined4 param_8,int param_9,uint param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_3c [4];
  byte abStack_38 [20];
  
  if (param_4 - 7U < 7) {
    *(char *)(param_1 + 0x74) = '\x0f' - (char)param_4;
    *(char *)(param_1 + 0x10) = '\x0e' - (char)param_4;
    *(undefined4 *)(param_1 + 0x19) = 0;
    *(undefined1 *)(param_1 + 0x75) = 0;
    *(undefined4 *)(param_1 + 0x11) = 0;
    *(undefined4 *)(param_1 + 0x15) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    func_0x0c4c8db0(param_1 + 0x11,param_3,param_4);
    func_0x0c4c8980(param_1 + param_4 + 0x11,0,*(undefined1 *)(param_1 + 0x74));
    *(undefined1 *)(param_1 + 0x1f) = 1;
    func_0x0c4c8db0(param_1 + 1,param_3,param_4);
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
    iVar4 = FUN_0c188cfc(param_1);
    if (iVar4 != 0) {
      return iVar4;
    }
    if ((((param_10 != 2) && (param_10 < 0x11)) && ((param_10 & 1) == 0)) && (param_6 < 0xff00)) {
      *(undefined4 *)(param_1 + 100) = param_2;
      *(uint *)(param_1 + 0x68) = param_6;
      *(uint *)(param_1 + 0x6c) = param_10;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 2;
      iVar4 = FUN_0c188cfc(param_1);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_0c189004(param_1,param_5,param_6);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_0c189174(param_1,param_7,param_2,param_8,param_2,auStack_3c);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_0c1896e0(param_1,abStack_38,param_10);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (param_10 == 0) {
        return 0;
      }
      uVar5 = 0;
      bVar3 = 0;
      do {
        pbVar2 = (byte *)(param_9 + uVar5);
        pbVar1 = abStack_38 + uVar5;
        uVar5 = uVar5 + 1 & 0xff;
        bVar3 = bVar3 | *pbVar2 ^ *pbVar1;
      } while (uVar5 < param_10);
      if (bVar3 == 0) {
        return 0;
      }
      FUN_0c1996f0(param_8,param_2);
      return -0xf;
    }
  }
  return -0xd;
}


