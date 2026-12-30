// _args_to_pbargs @ 0xc9e9758  (thumb)

undefined4 _args_to_pbargs(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar2 = EVENT_BLE_BONDED_FAIL();
  iVar3 = FUN_0c6093a8(param_1,2);
  if (iVar3 == 1) {
    uVar1 = FUN_0c6099c8(param_1,2);
    func_0x0ca00510(uVar2,uVar1);
    return 0;
  }
  iVar3 = FUN_0c6094b0();
  if (iVar3 == 0) {
    uVar4 = FUN_0c609890(param_1,2,0);
    uVar1 = FUN_0c67e40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    func_0x0ca00510(uVar2,uVar1);
    return 0;
  }
  uVar1 = FUN_0c609928(param_1,2,0);
  func_0x0ca00510(uVar2,uVar1);
  return 0;
}


