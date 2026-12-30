// FUN_0c73b6e6 @ 0xc73b6e6  (thumb)

void FUN_0c73b6e6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c73afac(param_1,param_2 + 1,param_3,1,param_4);
  if (iVar1 != 0) {
    if (*(char *)(param_2 + 7) != '\0') {
      *(byte *)(iVar1 + 0x2a) = *(byte *)(iVar1 + 0x2a) & 0xfd;
      return;
    }
    *(byte *)(iVar1 + 0x2a) = *(byte *)(iVar1 + 0x2a) | 2;
  }
  return;
}


