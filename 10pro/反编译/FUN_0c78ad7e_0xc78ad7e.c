// FUN_0c78ad7e @ 0xc78ad7e  (thumb)

undefined4 FUN_0c78ad7e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c789dcc();
  if (iVar1 != 0) {
    _wearinput_lyra_service_offline(iVar1 + 0xc);
    iVar2 = FUN_0c78bc78(param_1,param_1 + 0x60);
    if ((iVar2 != 0) && (*(code **)(iVar2 + 4) != (code *)0x0)) {
      (**(code **)(iVar2 + 4))
                (param_1,param_1 + 0xa4,*(undefined1 *)(param_1 + 0xdc),
                 *(undefined4 *)(iVar2 + 0x10),param_4);
    }
    AlgoHIGHLVL(iVar1 + 0xc);
    return 0;
  }
  return 0xffffffff;
}


