// FUN_0c1897d0 @ 0xc1897d0  (thumb)

int FUN_0c1897d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,uint param_10)

{
  int iVar1;
  undefined1 auStack_2c [8];
  
  if (param_4 - 7U < 7) {
    *(char *)(param_1 + 0x74) = '\x0f' - (char)param_4;
    *(char *)(param_1 + 0x10) = '\x0e' - (char)param_4;
    *(undefined4 *)(param_1 + 0x19) = 0;
    *(undefined1 *)(param_1 + 0x75) = 1;
    *(undefined4 *)(param_1 + 0x11) = 0;
    *(undefined4 *)(param_1 + 0x15) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    func_0x0c4c8db0(param_1 + 0x11,param_3,param_4);
    func_0x0c4c8980(param_1 + param_4 + 0x11,0,*(undefined1 *)(param_1 + 0x74));
    *(undefined1 *)(param_1 + 0x1f) = 1;
    func_0x0c4c8db0(param_1 + 1,param_3,param_4);
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
    iVar1 = FUN_0c188cfc(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((((param_10 != 2) && (param_10 < 0x11)) && (-1 < (int)(param_10 << 0x1f))) &&
       (param_6 < 0xff00)) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(uint *)(param_1 + 0x68) = param_6;
      *(uint *)(param_1 + 0x6c) = param_10;
      *(undefined4 *)(param_1 + 100) = param_2;
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 2;
      iVar1 = FUN_0c188cfc(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c189004(param_1,param_5,param_6);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c189174(param_1,param_7,param_2,param_8,param_2,auStack_2c);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c1896e0(param_1,param_9,param_10);
      return iVar1;
    }
  }
  return -0xd;
}


