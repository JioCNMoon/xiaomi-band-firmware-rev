// _register_property @ 0xc9e9b90  (thumb)

undefined4 _register_property(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccb95fc);
  if (*(char *)((int)puVar1 + 5) != '\0') {
    FUN_0c60b864(param_1,0x2ccb9730);
    puVar1 = (undefined4 *)0x0;
  }
  iVar2 = FUN_0c6093a8(param_1,2);
  if (iVar2 == 1) {
    iVar2 = FUN_0c6099c8(param_1,2);
  }
  else {
    iVar2 = FUN_0c6094b0();
    if (iVar2 == 0) {
      uVar3 = FUN_0c609890(param_1,2,0);
      iVar2 = FUN_0c67e40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    }
    else {
      iVar2 = FUN_0c609928(param_1,2,0);
    }
  }
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  func_0x0ca001d0(*puVar1,iVar2);
  return 0;
}


