/* floatval @ 0xc4d0898 */

undefined4 floatval(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c4ce24c();
  iVar2 = func_0x0c4ce1bc(10,uVar1);
  if (iVar2 == param_1) {
    return 2;
  }
  uVar1 = func_0x0c4ce24c();
  iVar2 = func_0x0c4ce1bc(10,uVar1);
  if (param_1 + 1 == iVar2) {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

