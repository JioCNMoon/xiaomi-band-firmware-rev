// FUN_0c787e00 @ 0xc787e00  (thumb)

undefined4 FUN_0c787e00(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c789464();
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x1810;
    _wearinput_lyra_service_offline(iVar1);
    iVar2 = FUN_0c788e68(param_1);
    if (iVar2 == 0) {
      AlgoHIGHLVL(iVar1);
      uVar3 = 0x36b6;
    }
    else {
      uVar3 = FUN_0c78897c(iVar2,0x36c3);
      AlgoHIGHLVL(iVar1);
      FUN_0c21ce44(iVar1);
      FUN_0c788fd8(param_1);
      font_manager_check_font_file(iVar1);
    }
    return uVar3;
  }
  return 0x36b3;
}


