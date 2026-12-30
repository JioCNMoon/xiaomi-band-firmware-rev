// FUN_0c988688 @ 0xc988688  (thumb)

void FUN_0c988688(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar1 = func_0x0ca00710(0x2cdb9d48,param_1);
    func_0x0ca000b8(uVar1,0);
    func_0x0ca003b0(uVar1,0x2000005a,0x200007d1);
    func_0x0ca00088(uVar1,3);
    func_0x0ca00a20(uVar1,2,0);
    func_0x0ca000e8(uVar1,9,0,0);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
  }
  if (param_2 != 0) {
    uVar1 = func_0x0ca009e8(param_2);
    func_0x0ca01328(*(undefined4 *)(param_1 + 0x34));
    func_0x0ca008d0(uVar1);
  }
  return;
}


