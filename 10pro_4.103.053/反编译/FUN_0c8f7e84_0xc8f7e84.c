// FUN_0c8f7e84 @ 0xc8f7e84  (thumb)

void FUN_0c8f7e84(int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_1 + 8);
  if (uVar3 < 0x18) {
    if (0x13 < uVar3 - 2) {
      if (uVar3 == 1) {
        pcVar2 = (code *)&UNK_0c8f8a69;
      }
      else {
        if (uVar3 != 0) goto LAB_0c8f7f04;
        pcVar2 = (code *)&UNK_0c8f8af9;
      }
      goto LAB_0c8f7f38;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == iRam20118c14) goto LAB_0c8f7f04;
    if (iVar1 != iRam20118c3c) goto LAB_0c8f7ea8;
  }
  else {
    if (uVar3 == 0x20) goto LAB_0c8f7f04;
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != iRam20118c14) && (iVar1 != iRam20118c3c)) {
LAB_0c8f7ea8:
      if (((((iRam20118c64 != iVar1) && (iRam20118c8c != iVar1)) && (iRam20118cb4 != iVar1)) &&
          ((iVar1 != iRam20118cdc && (iVar1 != iRam20118d04)))) &&
         ((iVar1 != iRam20118d2c && ((iVar1 != iRam20118d54 && (iRam20118d7c != iVar1)))))) {
        FUN_0ca4ef40(3,0,0x2ccd4a64,0x2ccd4a54,0x2ce041bc,uVar3,iVar1);
        return;
      }
    }
    if (uVar3 == 0x26) {
      pcVar2 = (code *)&UNK_0c8f823d;
      goto LAB_0c8f7f38;
    }
  }
  if (uVar3 == 0x24) {
    pcVar2 = (code *)&UNK_0c8f8179;
  }
  else {
    if (uVar3 != 0x25) {
LAB_0c8f7f04:
      FUN_0ca4ef40(3,0,0x2ccd4a94,0x2ccd4a54,0x2ce041bc);
      return;
    }
    pcVar2 = (code *)&UNK_0c8f8139;
  }
LAB_0c8f7f38:
  (*pcVar2)(param_1);
  if (*(char *)(param_1 + 8) == '\x18') {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


