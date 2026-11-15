// analyze_vigor_detail @ 0xc98861c  (FUN_0c3a2658)

void analyze_vigor_detail(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0ca01368(*(int *)(param_1 + 0x34),param_2,0);
    return;
  }
  uVar1 = func_0x0ca00710(0x2cdb9d48,param_1,param_3,param_4,param_4);
  func_0x0ca000b8(uVar1,0);
  func_0x0ca003b0(uVar1,0x2000005a,0x200007d1);
  func_0x0ca00088(uVar1,3);
  func_0x0ca00a20(uVar1,2,0);
  func_0x0ca000e8(uVar1,9,0);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  func_0x0ca01368(uVar1,param_2,0);
  return;
}


