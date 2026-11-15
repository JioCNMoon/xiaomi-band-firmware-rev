// system_mqttmessage_wrap_verify @ 0xc5133fc  (FUN_0c3a2658)

void system_mqttmessage_wrap_verify(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c5129a0();
  iVar2 = func_0x0c4c86e0(param_1,2);
  iVar3 = func_0x0c4ba2a4();
  if (iVar3 != 0) {
    func_0x0c4c7e08(1);
  }
  if ((iVar1 != 0) && (iVar2 != 0)) {
    func_0x0c4c8ef0(iVar2,iVar1,0x13,6,0x1a);
    iVar1 = func_0x0c4c86e0(param_1,3);
    if (iVar1 != 0) {
      func_0x0c4c8ef0(iVar1,iVar2,0x13,6,0);
    }
  }
  iVar1 = func_0x0c4ba2a4();
  if (iVar1 == 0) {
    return;
  }
  func_0x0c4c7e08(0);
  return;
}


