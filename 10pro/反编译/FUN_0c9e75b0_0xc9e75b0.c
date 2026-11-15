// FUN_0c9e75b0 @ 0xc9e75b0  (FUN_0c3a2658)

undefined4 FUN_0c9e75b0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c60c160(param_1,1,0x2ccb95b8);
  iVar2 = func_0x0c609928(param_1,2,0);
  if (iVar2 != 0) {
    if (iVar2 == 0x5a) {
      func_0x0ca00d68(*puVar1,1);
      return 0;
    }
    if (iVar2 == 0xb4) {
      func_0x0ca00d68(*puVar1,2);
      return 0;
    }
    if (iVar2 != 0x10e) {
      uVar3 = func_0x0c60b8d8(param_1,2,0x2ccb96e0);
      return uVar3;
    }
    iVar2 = 3;
  }
  func_0x0ca00d68(*puVar1,iVar2);
  return 0;
}


