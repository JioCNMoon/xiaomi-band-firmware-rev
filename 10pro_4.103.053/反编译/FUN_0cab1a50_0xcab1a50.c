// FUN_0cab1a50 @ 0xcab1a50  (thumb)

int FUN_0cab1a50(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_4 == 0) {
    return param_1;
  }
  iVar4 = FUN_0cab2b60(param_2);
  if (iVar4 == 0xb) {
    iVar2 = *(int *)(iRam200ef12c + 4);
    iVar4 = iRam200ef12c;
    while( true ) {
      iVar1 = iVar2;
      if (iVar4 == 0x200ef128) {
        return -1;
      }
      iVar4 = *(int *)(iVar4 + 0xc);
      if (*(short *)(iVar4 + 6) == *(short *)(param_4 + 0xe)) break;
      iVar2 = *(int *)(iVar1 + 4);
      iVar4 = iVar1;
    }
    if (*(char *)(iVar4 + 0x4c) == '\0') {
      iVar4 = FUN_0caaf2b4(0x2cd075e0);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd07db4);
      }
    }
    else {
      if (param_3 == 0) {
        if (*(char *)(iVar4 + 0x18) == '\0') {
          FUN_0cab0300(iVar4);
          return 0;
        }
      }
      else {
        uVar3 = FUN_0caaf2b4(0x2cd075e0);
        if (2 < uVar3) {
          FUN_0c1e805c(0x2cd07de4,param_3);
        }
      }
      FUN_0cab017c(iVar4);
    }
    return 0;
  }
  return iVar4;
}


