// FUN_0c78adce @ 0xc78adce  (thumb)

undefined4 FUN_0c78adce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c789dcc();
  if (iVar1 != 0) {
    _wearinput_lyra_service_offline(iVar1 + 0xc);
    puVar2 = (undefined4 *)FUN_0c78bc78(param_1,param_1 + 0x60);
    if ((puVar2 != (undefined4 *)0x0) && ((code *)*puVar2 != (code *)0x0)) {
      (*(code *)*puVar2)(param_1,param_1 + 0xa4,puVar2[4],puVar2,param_4);
    }
    AlgoHIGHLVL(iVar1 + 0xc);
    return 0;
  }
  return 0xffffffff;
}


