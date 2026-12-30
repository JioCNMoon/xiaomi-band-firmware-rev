// FUN_0c98868a @ 0xc98868a  (thumb)

void FUN_0c98868a(int param_1)

{
  undefined4 uVar1;
  int in_stack_00000000;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = func_0x0ca00710(0x2cdb9d48,param_1);
    func_0x0ca000b8(uVar1,0);
    func_0x0ca003b0(uVar1,0x2000005a,0x200007d1);
    func_0x0ca00088(uVar1,3);
    func_0x0ca00a20(uVar1,2,0);
    func_0x0ca000e8(uVar1,9,0,0);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
  }
  if (in_stack_00000000 != 0) {
    uVar1 = func_0x0ca009e8(in_stack_00000000);
    func_0x0ca01328(*(undefined4 *)(param_1 + 0x34));
    func_0x0ca008d0(uVar1);
  }
  return;
}


