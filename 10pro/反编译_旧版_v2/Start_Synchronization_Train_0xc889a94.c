// Start_Synchronization_Train @ 0xc889a94  (FUN_0c3a2658)

void Start_Synchronization_Train
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 8) << 0x1f;
  if (-1 < iVar1) {
    func_0x0c688864(param_1,0x18,param_3,iVar1,param_4);
    return;
  }
  func_0x0c688864(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe,param_3,iVar1,
                  param_4);
  func_0x0c688864(param_1,0x18);
  return;
}


