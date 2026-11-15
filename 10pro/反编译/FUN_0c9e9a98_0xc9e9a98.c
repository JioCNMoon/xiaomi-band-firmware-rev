// FUN_0c9e9a98 @ 0xc9e9a98  (FUN_0c3a2658)

undefined4 FUN_0c9e9a98(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c60c160(param_1,1,0x2ccb95fc);
  if (*(char *)((int)puVar1 + 5) != '\0') {
    func_0x0c60b864(param_1,0x2ccb9730);
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = func_0x0c6093a8(param_1,2);
  if (iVar2 != 1) {
    iVar2 = func_0x0c6094b0();
    if (iVar2 == 0) {
      uVar4 = func_0x0c609890(param_1,2,0);
      uVar3 = func_0x0c67e40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      func_0x0ca00e88(*puVar1,uVar3);
      return 0;
    }
    uVar3 = func_0x0c609928(param_1,2,0);
    func_0x0ca00e88(*puVar1,uVar3);
    return 0;
  }
  uVar3 = func_0x0c6099c8(param_1,2);
  func_0x0ca00e88(*puVar1,uVar3);
  return 0;
}


