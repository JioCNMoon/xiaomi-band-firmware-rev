// _is_exist_action @ 0xc9e9a98  (thumb)

undefined4 _is_exist_action(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccb95fc);
  if (*(char *)((int)puVar1 + 5) != '\0') {
    FUN_0c60b864(param_1,0x2ccb9730);
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = FUN_0c6093a8(param_1,2);
  if (iVar2 != 1) {
    iVar2 = FUN_0c6094b0();
    if (iVar2 == 0) {
      uVar4 = FUN_0c609890(param_1,2,0);
      uVar3 = FUN_0c67e40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      func_0x0ca00e88(*puVar1,uVar3);
      return 0;
    }
    uVar3 = FUN_0c609928(param_1,2,0);
    func_0x0ca00e88(*puVar1,uVar3);
    return 0;
  }
  uVar3 = FUN_0c6099c8(param_1,2);
  func_0x0ca00e88(*puVar1,uVar3);
  return 0;
}


