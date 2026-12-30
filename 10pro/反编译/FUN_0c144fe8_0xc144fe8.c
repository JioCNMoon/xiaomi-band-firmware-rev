// FUN_0c144fe8 @ 0xc144fe8  (thumb)

int FUN_0c144fe8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 auStack_24 [2];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c126a1c(param_2 + 8);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else if (param_4 == 0) {
      iVar1 = KZp(param_1,param_2);
    }
    else {
      *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
      iVar1 = SSLv3(param_2,auStack_24);
      if (iVar1 != 0) {
        getMode(param_2,auStack_24[0]);
        return iVar1;
      }
      iVar1 = FUN_0c146f10(param_1,param_3,param_4);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
        getMode(param_2,auStack_24[0]);
      }
      else {
        iVar1 = getMode(param_2,auStack_24[0]);
      }
    }
    return iVar1;
  }
  return 0x16;
}


