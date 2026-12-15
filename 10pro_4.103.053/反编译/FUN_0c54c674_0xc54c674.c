// FUN_0c54c674 @ 0xc54c674  (thumb)

uint FUN_0c54c674(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  char acStack_118 [256];
  
  if (param_2 == (undefined1 *)0x0) {
    return 0xffffffea;
  }
  iVar1 = FUN_0ca3ffd0();
  if (iVar1 == 0) {
    uVar2 = FUN_0c54d850(param_1,acStack_118,0xff);
    if (uVar2 == 0) {
      return 0xffffffc3;
    }
    if ((int)uVar2 < 1) {
      return uVar2;
    }
    acStack_118[uVar2] = '\0';
    uVar2 = func_0x0c5975d8(acStack_118);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
  }
  else {
    uVar2 = func_0x0c5975d8();
    if (0xfe < uVar2) {
      return 0xfffffff9;
    }
    func_0x0c595e30(acStack_118,iVar1,uVar2 + 1);
  }
  if (uVar2 == 1) {
    if ((acStack_118[0] == '0') || (acStack_118[0] == 'n')) goto LAB_0c54c6bc;
    if ((acStack_118[0] != '1') && (acStack_118[0] != 'y')) {
      return 0xffffffc3;
    }
  }
  else {
    if ((int)uVar2 < 2) {
      return 0xffffffc3;
    }
    iVar1 = func_0x0c597140(acStack_118,0x2cbbe100);
    if (((iVar1 == 0) || (iVar1 = func_0x0c597140(acStack_118,0x2cbbcec4), iVar1 == 0)) ||
       (iVar1 = func_0x0c597140(acStack_118,0x2ccef974), iVar1 == 0)) {
LAB_0c54c6bc:
      *param_2 = 0;
      return 0;
    }
    iVar1 = func_0x0c597140(acStack_118,0x2cc2bd68);
    if (((iVar1 != 0) && (iVar1 = func_0x0c597140(acStack_118,0x2cbbcebc), iVar1 != 0)) &&
       (iVar1 = func_0x0c597140(acStack_118,0x2ccccea4), iVar1 != 0)) {
      return 0xffffffc3;
    }
  }
  *param_2 = 1;
  return 0;
}


