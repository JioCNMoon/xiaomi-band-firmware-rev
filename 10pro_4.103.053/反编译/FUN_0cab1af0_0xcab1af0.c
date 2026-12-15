// FUN_0cab1af0 @ 0xcab1af0  (thumb)

int FUN_0cab1af0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    return param_1;
  }
  iVar4 = *(int *)(iRam200ef12c + 4);
  iVar3 = iRam200ef12c;
  if (iRam200ef12c != 0x200ef128) {
    do {
      iVar2 = iVar4;
      iVar4 = *(int *)(iVar3 + 0xc);
      if (*(short *)(iVar4 + 6) == *(short *)(param_2 + 0xe)) {
        if (*(char *)(iVar4 + 0x4c) == '\0') {
          iVar4 = FUN_0caaf2b4(0x2cd075e0);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd07db4);
          }
        }
        else {
          if (param_1 == 0) {
            if (*(char *)(iVar4 + 0x18) == '\0') {
              FUN_0cab0300(iVar4);
              return 0;
            }
          }
          else {
            uVar1 = FUN_0caaf2b4(0x2cd075e0);
            if (2 < uVar1) {
              FUN_0c1e805c(0x2cd07de4,param_1);
            }
          }
          FUN_0cab017c(iVar4);
        }
        return 0;
      }
      iVar4 = *(int *)(iVar2 + 4);
      iVar3 = iVar2;
    } while (iVar2 != 0x200ef128);
  }
  return -1;
}


