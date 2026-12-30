// FUN_0c78ad2e @ 0xc78ad2e  (thumb)

undefined4 FUN_0c78ad2e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c789dcc();
  if (iVar1 != 0) {
    _wearinput_lyra_service_offline(iVar1 + 0xc);
    iVar2 = FUN_0c78bc78(param_1,param_1 + 0x60);
    if ((iVar2 != 0) && (*(code **)(iVar2 + 0xc) != (code *)0x0)) {
      (**(code **)(iVar2 + 0xc))(param_1,param_1 + 0xa4,*(undefined4 *)(iVar2 + 0x10),iVar2,param_4)
      ;
    }
    AlgoHIGHLVL(iVar1 + 0xc);
    return 0;
  }
  return 0xffffffff;
}


