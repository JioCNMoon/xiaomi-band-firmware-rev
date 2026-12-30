// KZp @ 0xc144f40  (thumb)

int KZp(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c126a1c(param_2 + 8);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
      iVar1 = SSLv3(param_2,auStack_1c);
      iVar2 = FUN_0c146a98(param_1);
      if (iVar1 == 0) {
        iVar1 = getMode(param_2,auStack_1c[0]);
        if (iVar2 != 0) {
          iVar1 = -iVar2;
        }
      }
      else {
        getMode(param_2,auStack_1c[0]);
      }
    }
    return iVar1;
  }
  return 0x16;
}


