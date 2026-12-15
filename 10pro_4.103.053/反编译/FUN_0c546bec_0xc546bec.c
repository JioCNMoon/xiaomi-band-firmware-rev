// FUN_0c546bec @ 0xc546bec  (thumb)

undefined4 FUN_0c546bec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_24 [2];
  
  if (param_1 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0c541910(0x2cbc8d48);
    if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x48), iVar1 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc2c980,0x2cdbb9ec,0x274);
      uVar3 = 0xfffffffe;
    }
    else {
      iVar4 = iVar1 + 0x80;
      auStack_24[0] = 0;
      if (*(char *)(iVar1 + 0x80) != '\0') {
        iVar2 = func_0x0c5975d8(iVar4);
        FUN_0c544348(0xc,iVar4,iVar2 + 1,auStack_24,0x2cbc8b1c);
        FUN_0c544a38(auStack_24[0]);
      }
      FUN_0ca4584c(iVar1 + 0x1c);
      uVar3 = FUN_0c546690(iVar1,iVar4,param_1,param_2,*(int *)(iVar1 + 0x18c8) + 0x18);
      FUN_0ca458a8(iVar1 + 0x1c);
    }
  }
  return uVar3;
}


