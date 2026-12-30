// FUN_0c9de174 @ 0xc9de174  (thumb)

undefined4 FUN_0c9de174(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char in_ZR;
  
  while (iVar2 = param_2, in_ZR == '\0') {
    if (((*(char *)(param_3 + 0x106) == '\0') && (*(char *)(param_3 + 0x84) != '\0')) &&
       ((*(char *)(param_3 + 0x105) == '\x01' ||
        ((*(char *)(param_3 + 0x105) != '\x02' && (*(byte *)(param_3 + 0x85) - 1 < 2)))))) {
      FUN_0c130d20(6,0x2ccb66c8,0x2ccb6388,0x2cdbffa0);
      return 1;
    }
    param_2 = *(int *)(iVar2 + 0xe8) + -0xe4;
    param_3 = iVar2;
    in_ZR = iVar2 + 0xe4 == param_1;
  }
  iVar2 = *(int *)(iRam201404ac + 4);
  iVar1 = iRam201404ac + -0xe4;
  if (iRam201404ac != 0x201404a8) {
    do {
      iVar3 = iVar2 + -0xe4;
      if (((*(char *)(iVar1 + 0x106) == '\0') && (*(char *)(iVar1 + 0x84) != '\0')) &&
         ((*(char *)(iVar1 + 0x105) == '\x01' ||
          ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2)))))) {
        FUN_0c130d20(6,0x2ccb66e0,0x2ccb6388,0x2cdbffa0);
        return 1;
      }
      iVar2 = *(int *)(iVar2 + 4);
      iVar1 = iVar3;
    } while (iVar3 != 0x201403c4);
  }
  FUN_0c130d20(6,0x2ccb66f8,0x2ccb6388,0x2cdbffa0);
  return 0;
}


