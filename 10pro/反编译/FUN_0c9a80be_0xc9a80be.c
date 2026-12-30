// FUN_0c9a80be @ 0xc9a80be  (thumb)

void FUN_0c9a80be(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_stack_00000000;
  
  if (in_stack_00000000 != 0) {
    uVar1 = func_0x0ca009e8(in_stack_00000000);
    if (*(int *)(param_1 + 0x70) == 0) {
      func_0x0ca003b0(param_1,0xf0,0x5a);
      func_0x0ca000a0(param_1,0xffffff,0);
      func_0x0ca00f90(param_1,0x19,0);
      iVar5 = param_1 + 0x48;
      func_0x0ca00e18(param_1,0x7fff,0);
      func_0x0ca00350(iVar5,0xf0);
      func_0x0ca00b58(iVar5,0x5a);
      iVar2 = func_0x0ca00e08(param_1,0,1);
      iVar3 = func_0x0ca00e08(param_1,0,2);
      func_0x0ca007d0(iVar5,(iVar2 + -0xf0) / 2);
      func_0x0ca00538(iVar5,(iVar3 + -0x5a) / 2);
      uVar4 = func_0x0ca00e38(param_1);
      *(undefined4 *)(param_1 + 0x70) = uVar4;
      func_0x0ca01328(uVar4,uVar1);
      func_0x0ca000e8(*(undefined4 *)(param_1 + 0x70),9,0,0);
      func_0x0ca008d0(uVar1);
    }
    else {
      func_0x0ca01328(*(int *)(param_1 + 0x70),uVar1);
      func_0x0ca008d0(uVar1);
    }
  }
  return;
}


