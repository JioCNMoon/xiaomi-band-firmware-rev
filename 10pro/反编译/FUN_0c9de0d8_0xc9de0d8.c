// FUN_0c9de0d8 @ 0xc9de0d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9de0d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r7;
  bool bVar3;
  
  *(int *)(param_1 + 0x68) = param_1;
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x54) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r4;
  if (cRam2014053d == '\x01') {
    FUN_0c130d20(6,0x2ccb66b4,0x2ccb6388,0x2cdbffa0,param_4);
    return 1;
  }
  iVar2 = *(int *)(iRam201404b4 + 4) + -0xe4;
  if (iRam201404b4 == 0x201404b0) {
    iVar2 = *(int *)(iRam201404ac + 4) + -0xe4;
    if (iRam201404ac == 0x201404a8) goto LAB_0c9de1ea;
    iVar1 = iRam201404ac + -0xe4;
    if (*_FUN_0c9de27c != '\0') goto LAB_0c9de22c;
  }
  else {
    iVar1 = iRam201404b4 + -0xe4;
    if (*_FUN_0c9de27c != '\0') {
      do {
        if (((*(char *)(iVar1 + 0x106) == '\0') && (*(char *)(iVar1 + 0x84) != '\0')) &&
           ((*(char *)(iVar1 + 0x105) == '\x01' ||
            ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2))))))
        goto LAB_0c9de14a;
        bVar3 = iVar2 != 0x201403cc;
        iVar1 = iVar2;
        iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
      } while (bVar3);
      iVar1 = iRam201404ac + -0xe4;
      iVar2 = *(int *)(iRam201404ac + 4) + -0xe4;
      if (iRam201404ac == 0x201404a8) goto LAB_0c9de1ea;
LAB_0c9de22c:
      do {
        if (((*(char *)(iVar1 + 0x106) == '\0') && (*(char *)(iVar1 + 0x84) != '\0')) &&
           ((*(char *)(iVar1 + 0x105) == '\x01' ||
            ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2))))))
        goto LAB_0c9de1dc;
        bVar3 = iVar2 != 0x201403c4;
        iVar1 = iVar2;
        iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
      } while (bVar3);
      goto LAB_0c9de1ea;
    }
    do {
      if ((*(char *)(iVar1 + 0x84) != '\0') &&
         ((*(char *)(iVar1 + 0x105) == '\x01' ||
          ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2)))))) {
LAB_0c9de14a:
        FUN_0c130d20(6,0x2ccb66c8,0x2ccb6388,0x2cdbffa0,param_4);
        return 1;
      }
      bVar3 = iVar2 != 0x201403cc;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
    } while (bVar3);
    iVar1 = iRam201404ac + -0xe4;
    iVar2 = *(int *)(iRam201404ac + 4) + -0xe4;
    if (iRam201404ac == 0x201404a8) goto LAB_0c9de1ea;
  }
  do {
    if ((*(char *)(iVar1 + 0x84) != '\0') &&
       ((*(char *)(iVar1 + 0x105) == '\x01' ||
        ((*(char *)(iVar1 + 0x105) != '\x02' && (*(byte *)(iVar1 + 0x85) - 1 < 2)))))) {
LAB_0c9de1dc:
      FUN_0c130d20(6,0x2ccb66e0,0x2ccb6388,0x2cdbffa0,param_4);
      return 1;
    }
    bVar3 = iVar2 != 0x201403c4;
    iVar1 = iVar2;
    iVar2 = *(int *)(iVar2 + 0xe8) + -0xe4;
  } while (bVar3);
LAB_0c9de1ea:
  FUN_0c130d20(6,0x2ccb66f8,0x2ccb6388,0x2cdbffa0,param_4);
  return 0;
}


