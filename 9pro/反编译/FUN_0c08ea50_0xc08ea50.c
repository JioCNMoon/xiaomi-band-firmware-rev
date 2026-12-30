// FUN_0c08ea50 @ 0xc08ea50  (thumb)

int FUN_0c08ea50(int *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  while( true ) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1[2],param_1 + 5,0x200);
    if (iVar1 != 0x200) {
      return iVar1;
    }
    uVar3 = param_1[4];
    if ((char)param_1[5] != '\0') break;
    iVar4 = iVar4 + 1;
    if (((uVar3 & 8) == 0) && (iVar4 != 1)) {
      return 0;
    }
  }
  if (((-1 < (int)(uVar3 << 0x1b)) ||
      (iVar4 = FUN_0c066608((int)param_1 + 0x115,0x2c623269,5), iVar4 == 0)) &&
     ((-1 < (int)(uVar3 << 0x1a) ||
      (iVar4 = FUN_0c066608((int)param_1 + 0x11b,0x2c5e427d,2), iVar4 == 0)))) {
    if ((uVar3 & 0x40) != 0) {
      return 0x200;
    }
    iVar4 = FUN_0c08e9c8(param_1 + 0x2a);
    iVar1 = FUN_0c089bc8(param_1);
    if (iVar4 == iVar1) {
      return 0x200;
    }
    iVar1 = FUN_0c08e9c8(param_1 + 0x2a);
    pcVar2 = (char *)((int)param_1 + 0x13);
    iVar4 = 0;
    do {
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + *pcVar2;
    } while (pcVar2 != (char *)((int)param_1 + 0x213));
    pcVar2 = (char *)((int)param_1 + 0xa7);
    do {
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + (0x20 - *pcVar2);
    } while ((char *)((int)param_1 + 0xaf) != pcVar2);
    if (iVar1 == iVar4) {
      return 0x200;
    }
  }
  return -2;
}


