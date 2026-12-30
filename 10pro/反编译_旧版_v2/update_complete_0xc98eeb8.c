// update_complete @ 0xc98eeb8  (FUN_0c3a2658)

void update_complete(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x38) == 0) || (iVar1 = func_0x0ca00a48(), iVar1 != 0)) {
    iVar1 = func_0x0ca00c88(param_2);
    iVar1 = func_0x0ca008e0(iVar1 + 1);
    if (iVar1 == 0) {
      func_0x0ca00ac0(3,0x2ccaaef0,0x9a,0x2cdb9f60,0x2ccaaf34);
      return;
    }
    func_0x0ca00600(iVar1,param_2);
    if (*(int *)(param_1 + 0x38) != 0) {
      func_0x0ca008d0();
    }
    *(int *)(param_1 + 0x38) = iVar1;
    *(undefined4 *)(param_1 + 0x70) = 0;
    if (*(int *)(param_1 + 0x68) != 0) {
      func_0x0ca008d0();
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined2 *)(param_1 + 0x6c) = 0;
    }
    if (*(char *)(param_1 + 0x59) == '\0') {
      *(undefined1 *)(param_1 + 0x59) = 1;
      func_0x0ca009d8(0xca4ffe5,param_1);
    }
  }
  return;
}


