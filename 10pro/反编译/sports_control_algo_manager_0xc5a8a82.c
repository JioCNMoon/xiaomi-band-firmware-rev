// sports_control_algo_manager @ 0xc5a8a82  (FUN_0c3a2658)

void sports_control_algo_manager(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  func_0x0c130d20(6,0x2cbe6b48,0x2cb8d474,0x2cd3e148);
  iVar1 = func_0x0c59e700();
  switch(uVar2) {
  case 8:
    iVar1 = func_0x0c59e714();
    uVar2 = 0x2cbe6b78;
    break;
  case 9:
    uVar2 = func_0x0c408c60(*(undefined4 *)(iRam2011fa08 + 8));
    if (*(char *)(iVar1 + 5) != '\x01') {
      func_0x0c130d20(6,0x2cbe6bc4,0x2cbe6b6c,0x2cd3e148);
      func_0x0c4c8518(uVar2,1);
      return;
    }
    func_0x0c130d20(6,0x2cbe6ba8,0x2cbe6b6c,0x2cd3e148);
    func_0x0c4c9288(uVar2,1);
    return;
  case 10:
    iVar1 = func_0x0c59e740();
    uVar2 = 0x2cbe6be0;
    break;
  case 0xb:
    iVar1 = func_0x0c59e76c();
    uVar2 = 0x2cbe6c0c;
    break;
  default:
    goto LAB_0c5a8ad8;
  }
  func_0x0c130d20(6,uVar2,0x2cbe6b6c,0x2cd3e148,iVar1);
  uVar2 = func_0x0c408c60(*(undefined4 *)(iRam2011fa08 + (iVar1 + 2) * 4));
  func_0x0c99f54c(uVar2,1);
LAB_0c5a8ad8:
  return;
}


