// FUN_0c1401f0 @ 0xc1401f0  (FUN_0c3a2658)

void FUN_0c1401f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  
  func_0x0c141b40();
  uVar1 = *(ushort *)(param_1 + 0x8e) & 0xfffb;
  *(ushort *)(param_1 + 0x8e) = uVar1;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    func_0x0c141b50();
    return;
  }
  func_0x0c140464(param_1,0x40,0,uVar1,param_4);
  func_0x0c13e91c(param_1);
  func_0x0c141b50();
  return;
}


