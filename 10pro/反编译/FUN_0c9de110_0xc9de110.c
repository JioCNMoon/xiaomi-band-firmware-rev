// FUN_0c9de110 @ 0xc9de110  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9de110(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*_FUN_0c9de27c == '\0') {
    do {
      iVar3 = param_4 + 0xe4;
      if ((*(char *)(param_3 + 0x84) != '\0') &&
         ((*(char *)(param_3 + 0x105) == '\x01' ||
          ((*(char *)(param_3 + 0x105) != '\x02' && (*(byte *)(param_3 + 0x85) - 1 < 2)))))) {
LAB_0c9de14a:
        FUN_0c130d20(6,0x2ccb66c8,0x2ccb6388,0x2cdbffa0);
        return 1;
      }
      param_3 = param_4;
      param_4 = *(int *)(param_4 + 0xe8) + -0xe4;
    } while (iVar3 != param_1);
    iVar3 = *(int *)(iRam201404ac + 4);
    iVar1 = iRam201404ac + -0xe4;
    if (iRam201404ac != 0x201404a8) {
      do {
        iVar2 = iVar3 + -0xe4;
        if ((*(char *)(iVar1 + 0x84) != '\0') &&
           ((*(char *)(iVar1 + 0x105) == '\x01' ||
            ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2)))))) {
LAB_0c9de1dc:
          FUN_0c130d20(6,0x2ccb66e0,0x2ccb6388,0x2cdbffa0);
          return 1;
        }
        iVar3 = *(int *)(iVar3 + 4);
        iVar1 = iVar2;
      } while (iVar2 != 0x201403c4);
    }
  }
  else {
    do {
      iVar3 = param_4 + 0xe4;
      if (((*(char *)(param_3 + 0x106) == '\0') && (*(char *)(param_3 + 0x84) != '\0')) &&
         ((*(char *)(param_3 + 0x105) == '\x01' ||
          ((*(char *)(param_3 + 0x105) != '\x02' && (*(byte *)(param_3 + 0x85) - 1 < 2))))))
      goto LAB_0c9de14a;
      param_3 = param_4;
      param_4 = *(int *)(param_4 + 0xe8) + -0xe4;
    } while (iVar3 != param_1);
    iVar3 = *(int *)(iRam201404ac + 4);
    iVar1 = iRam201404ac + -0xe4;
    if (iRam201404ac != 0x201404a8) {
      do {
        iVar2 = iVar3 + -0xe4;
        if (((*(char *)(iVar1 + 0x106) == '\0') && (*(char *)(iVar1 + 0x84) != '\0')) &&
           ((*(char *)(iVar1 + 0x105) == '\x01' ||
            ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2))))))
        goto LAB_0c9de1dc;
        iVar3 = *(int *)(iVar3 + 4);
        iVar1 = iVar2;
      } while (iVar2 != 0x201403c4);
    }
  }
  FUN_0c130d20(6,0x2ccb66f8,0x2ccb6388,0x2cdbffa0);
  return 0;
}


