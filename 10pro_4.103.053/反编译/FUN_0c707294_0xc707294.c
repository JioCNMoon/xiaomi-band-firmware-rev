// FUN_0c707294 @ 0xc707294  (thumb)

void FUN_0c707294(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined *puStack_60;
  undefined1 auStack_5c [4];
  undefined *puStack_58;
  int iStack_38;
  
  iRam20109d48 = FUN_0c704b90();
  if (iRam20109d48 == 0) {
    uRam20109d75 = 0;
    iRam20109d4c = iRam20109d48;
    iRam20109d6c = iRam20109d48;
    iRam20109d70 = iRam20109d48;
    if (iRam20109d40 != 0) {
      func_0x0c5972e8();
      iRam20109d40 = 0;
    }
    if (iRam20109d60 != 0) {
      func_0x0c596b38();
      iRam20109d60 = 0;
    }
    uRam20109d64 = 0;
    FUN_0c390d98(&UNK_0c708e39,0);
    FUN_0c704bb4(iRam20109d48);
    iRam20109d48 = 0;
    return;
  }
  uRam20109d5c = 0;
  uRam20109d74 = 0;
  if ((param_3 == 0) || (iRam20109d68 = param_3, 6 < param_3 - 1U)) {
    iRam20109d68 = 1;
  }
  iRam20109d40 = param_2;
  if (*(code **)(iRam20109d48 + 0x2c) != (code *)0x0) {
    iRam20109d6c = (**(code **)(iRam20109d48 + 0x2c))(iRam20109d48,&UNK_0c70a1d9,param_2,0);
  }
  if (*(code **)(iRam20109d48 + 0x24) != (code *)0x0) {
    iRam20109d70 = (**(code **)(iRam20109d48 + 0x24))(iRam20109d48,&UNK_0c70a19d,param_2,0);
  }
  uRam20109d75 = 1;
  if (iRam20109d40 != 0) {
    func_0x0c5972e8();
    iRam20109d4c = FUN_0c89472c(iRam20109d40);
    FUN_0c895e70(iRam20109d4c,0x12);
    FUN_0c895e30(iRam20109d4c,1);
    iRam20109d58 = iRam20109d68 + -1;
    uRam20109d54 = 0;
    func_0x0c596e18(auStack_5c,0,0x4c);
    puStack_60 = &UNK_0c7097a9;
    puStack_58 = &UNK_0c708d2d;
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      iStack_38 = iVar1;
      FUN_0c894748(iRam20109d4c,&puStack_60);
      iVar1 = iVar2;
    } while (iVar2 != 7);
    FUN_0c899f04(iRam20109d4c,1);
    FUN_0c894ae4(iRam20109d4c,iRam20109d58);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5914,0x2cc4dca4);
  return;
}


