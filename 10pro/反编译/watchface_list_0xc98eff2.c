// watchface_list @ 0xc98eff2  (FUN_0c3a2658)

void watchface_list(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000000;
  
  if ((in_stack_00000000 != 0) && (iVar1 = func_0x0ca009e8(in_stack_00000000), iVar1 != 0)) {
    iVar3 = *(int *)(param_1 + 0x38);
    if (iVar3 != 0) {
      iVar2 = func_0x0ca00a48(iVar3,iVar1);
      if (iVar2 == 0) {
        func_0x0ca008d0(iVar1);
        return;
      }
      func_0x0ca008d0(iVar3);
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


