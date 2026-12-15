// FUN_0c54c764 @ 0xc54c764  (thumb)

undefined4 FUN_0c54c764(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char acStack_118 [256];
  
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 == 0) {
    iVar1 = FUN_0c54d850(param_1,acStack_118,0xff);
    if (iVar1 < 1) {
      return param_2;
    }
    acStack_118[iVar1] = '\0';
    uVar2 = func_0x0c5975d8(acStack_118);
    if ((int)uVar2 < 0) {
      return param_2;
    }
  }
  else {
    uVar2 = func_0x0c5975d8();
    if (0xfe < uVar2) {
      return param_2;
    }
    func_0x0c595e30(acStack_118,iVar1,uVar2 + 1);
  }
  if (uVar2 == 1) {
    if ((acStack_118[0] == '0') || (acStack_118[0] == 'n')) {
      return 0;
    }
    if ((acStack_118[0] == '1') || (acStack_118[0] == 'y')) {
      return 1;
    }
  }
  else if (1 < (int)uVar2) {
    iVar1 = func_0x0c597140(acStack_118,0x2cbbe100);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = func_0x0c597140(acStack_118,0x2cbbcec4);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = func_0x0c597140(acStack_118,0x2ccef974);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = func_0x0c597140(acStack_118,0x2cc2bd68);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = func_0x0c597140(acStack_118,0x2cbbcebc);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = func_0x0c597140(acStack_118,0x2ccccea4);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return param_2;
}


