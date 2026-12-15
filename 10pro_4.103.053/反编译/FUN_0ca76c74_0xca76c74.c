// FUN_0ca76c74 @ 0xca76c74  (thumb)

int FUN_0ca76c74(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,int param_9,
                uint param_10)

{
  int iVar1;
  undefined1 auStack_2c [8];
  
  if (param_4 - 7U < 7) {
    *(char *)(param_1 + 0x1d) = '\x0f' - (char)param_4;
    *(char *)(param_1 + 4) = '\x0e' - (char)param_4;
    *(undefined4 *)((int)param_1 + 0x19) = 0;
    *(undefined1 *)((int)param_1 + 0x75) = 1;
    *(undefined4 *)((int)param_1 + 0x11) = 0;
    *(undefined4 *)((int)param_1 + 0x15) = 0;
    param_1[7] = 0;
    func_0x0cbbb388((int)param_1 + 0x11,param_3,param_4);
    func_0x0cbbb510((int)param_1 + param_4 + 0x11,0,*(undefined1 *)(param_1 + 0x1d));
    *(undefined1 *)((int)param_1 + 0x1f) = 1;
    func_0x0cbbb388((int)param_1 + 1,param_3,param_4);
    param_1[0x1e] = param_1[0x1e] | 1;
    iVar1 = FUN_0ca75d20(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((((param_10 != 2) && (param_10 < 0x11)) && ((param_10 & 1) == 0)) && (param_6 < 0xff00)) {
      param_1[0x1c] = 0;
      param_1[0x19] = param_2;
      param_1[0x1a] = param_6;
      param_1[0x1b] = param_10;
      param_1[0x1e] = param_1[0x1e] | 2;
      iVar1 = FUN_0ca75d20(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0ca762c0(param_1,param_5,param_6);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0ca765e0(param_1,param_7,param_2,param_8,param_2,auStack_2c);
      if (iVar1 != 0) {
        return iVar1;
      }
      if ((int)(param_1[0x1e] << 0x1b) < 0) {
        iVar1 = -0x6e;
      }
      else if (((param_1[0x1a] == 0) || ((int)(param_1[0x1e] << 0x1c) < 0)) &&
              ((param_1[0x19] == 0 || (param_1[0x19] == param_1[0x1c])))) {
        if (*(char *)(param_1 + 0x1d) != '\0') {
          func_0x0cbbb510((0x1f - (uint)(byte)(*(char *)(param_1 + 0x1d) - 1)) + (int)param_1,0);
        }
        iVar1 = FUN_0ca75e1c(param_1,0,0x10,param_1);
        if (iVar1 == 0) {
          if (param_9 != 0) {
            func_0x0cbbb388(param_9,param_1,param_10);
          }
          param_1[0x1e] = 0;
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          param_1[5] = 0;
          param_1[6] = 0;
          param_1[7] = 0;
        }
      }
      else {
        iVar1 = -0xd;
      }
      return iVar1;
    }
  }
  return -0xd;
}


