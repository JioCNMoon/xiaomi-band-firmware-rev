// FUN_0c355ba8 @ 0xc355ba8  (thumb)

void FUN_0c355ba8(int param_1)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  undefined1 auStack_24 [20];
  
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_26 = 0;
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc47c,0x2cd9ff80,param_1);
  }
  FUN_0c35f0c4(0,&uStack_2c);
  FUN_0c347d28(0x20101dd9,&uStack_2c);
  uRam20101ddf = uStack_26;
  FUN_0c347c04(0x20101dd9,auStack_24);
  iVar1 = FUN_0c367338(7);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3521e0(0xc354641);
  }
  else {
    FUN_0ca4ef40(7,0,0x2cbfc4a4,0x2cd9ff80,auStack_24);
    iVar1 = FUN_0c3521e0(0xc354641);
  }
  if ((iVar1 < 0) && (iVar1 = FUN_0c367338(7), iVar1 != 0)) {
    FUN_0ca4ef40(7,0,0x2cbfbef8,0);
  }
  iVar1 = FUN_0c352144(0xc3543a9);
  if ((iVar1 < 0) && (iVar1 = FUN_0c367338(7), iVar1 != 0)) {
    FUN_0ca4ef40(7,0,0x2cbfbd9c,0);
  }
  iVar1 = FUN_0c3520a4(0xc3544dd);
  if ((iVar1 < 0) && (iVar1 = FUN_0c367338(7), iVar1 != 0)) {
    FUN_0ca4ef40(7,0,0x2cbfbe44,0);
  }
  FUN_0c35c194();
  FUN_0c35ce40();
  if (param_1 != 0) {
    FUN_0c359350(uRam20101c64,0);
    return;
  }
  return;
}


