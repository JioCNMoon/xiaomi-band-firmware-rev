// FUN_0c546744 @ 0xc546744  (thumb)

undefined4 FUN_0c546744(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2c7e8,0x2cdbbb08,0x1f9,0);
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x48);
    if (iVar2 != 0) {
      FUN_0ca4584c(iVar2);
      *(undefined1 *)(iVar2 + 0x54) = 1;
      FUN_0ca45170(iVar2 + 0x38);
      FUN_0ca458a8(iVar2);
      FUN_0ca66058(*(undefined4 *)(iVar2 + 0x50),0);
      FUN_0c54ba50(iVar2);
      FUN_0ca45784(iVar2 + 0x1c);
      FUN_0ca45784(iVar2);
      FUN_0ca57f88(iVar2);
    }
    uVar1 = 0;
  }
  return uVar1;
}


