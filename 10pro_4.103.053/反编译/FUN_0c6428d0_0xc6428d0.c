// FUN_0c6428d0 @ 0xc6428d0  (thumb)

undefined4 FUN_0c6428d0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_110 [256];
  
  if (param_2 == 0) {
    return 0;
  }
  if (*(char *)(param_2 + 0x1d9) == '\0') {
    if ((*(char *)(param_2 + 0x102) == '\b') && (*(char *)(param_2 + 0x1e6) != '\0')) {
      iVar3 = param_2 + 0x1e6;
    }
    else {
      iVar3 = 0x2cc9bdb4;
    }
    if (*(char *)(param_2 + 0x80) == '\0') {
      iVar1 = 0x2cc9bdb4;
    }
    else {
      iVar1 = param_2 + 0x80;
    }
    FUN_0ca46938(auStack_110,0x100,0x2cc52774,*(char *)(param_2 + 0x102),0,iVar1,iVar3,param_2);
    iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc527b0,auStack_110,0);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc527d0,0x2cc5265c,0x2cdc9820);
    }
    else {
      iVar1 = FUN_0c1ff808(iVar3,0x2cc527ec);
      if ((iVar1 != 0) && (iVar2 = FUN_0c2002b4(), iVar2 != 0)) {
        FUN_0ca4ecfc(0x2010684c,*(undefined4 *)(iVar1 + 0x10),0x40);
        FUN_0c1feff0(iVar3);
        return 0x2010684c;
      }
      FUN_0c1feff0(iVar3);
    }
    return 0;
  }
  return *(undefined4 *)(param_2 + 0x1dc);
}


