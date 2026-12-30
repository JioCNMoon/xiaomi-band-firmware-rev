// FUN_0c1896e0 @ 0xc1896e0  (thumb)

int FUN_0c1896e0(uint *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if ((int)(param_1[0x1e] << 0x1b) < 0) {
    iVar1 = -0x6e;
  }
  else if (((param_1[0x1a] == 0) || ((int)(param_1[0x1e] << 0x1c) < 0)) &&
          ((param_1[0x19] == 0 || (param_1[0x19] == param_1[0x1c])))) {
    if ((char)param_1[0x1d] != '\0') {
      func_0x0c4c8980((0x1f - (uint)(byte)((char)param_1[0x1d] - 1)) + (int)param_1,0);
    }
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar1 = FUN_0c18a7f8(param_1 + 8,param_1 + 4,0x10,&uStack_30,&uStack_34);
    if (iVar1 != 0) {
      param_1[0x1e] = param_1[0x1e] | 0x10;
      FUN_0c1996f0(&uStack_30);
      return iVar1;
    }
    param_1[1] = param_1[1] ^ uStack_2c;
    param_1[2] = param_1[2] ^ uStack_28;
    *param_1 = *param_1 ^ uStack_30;
    param_1[3] = param_1[3] ^ uStack_24;
    FUN_0c1996f0(&uStack_30,0x10);
    if (param_2 != 0) {
      func_0x0c4c8db0(param_2,param_1,param_3);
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
    iVar1 = 0;
  }
  else {
    iVar1 = -0xd;
  }
  return iVar1;
}


