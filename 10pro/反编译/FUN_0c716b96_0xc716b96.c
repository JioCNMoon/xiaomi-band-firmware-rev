// FUN_0c716b96 @ 0xc716b96  (thumb)

int FUN_0c716b96(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = FUN_0c717de0(param_2);
  if (iVar4 != 0xb) {
    return iVar4;
  }
  iVar2 = *(int *)(iRam200e16bc + 4);
  iVar4 = iRam200e16bc;
  while( true ) {
    iVar1 = iVar2;
    if (iVar4 == 0x200e16b8) {
      return -1;
    }
    iVar4 = *(int *)(iVar4 + 0xc);
    if (*(short *)(iVar4 + 6) == *(short *)(param_4 + 0xe)) break;
    iVar2 = *(int *)(iVar1 + 4);
    iVar4 = iVar1;
  }
  if (*(char *)(iVar4 + 0x31) == '\0') {
    iVar4 = FUN_0c714708(0x2cc222ec);
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc22ab8);
    }
  }
  else {
    if (param_3 == 0) {
      if (*(char *)(iVar4 + 0x18) == '\0') {
        FUN_0c7154fc(iVar4);
        return 0;
      }
    }
    else {
      uVar3 = FUN_0c714708(0x2cc222ec);
      if (2 < uVar3) {
        FUN_0c6427d0(0x2cc22ae8,param_3);
      }
    }
    FUN_0c715378(iVar4);
  }
  return 0;
}


