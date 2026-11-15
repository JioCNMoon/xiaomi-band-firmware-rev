// FUN_0c7f44d4 @ 0xc7f44d4  (FUN_0c3a2658)

void FUN_0c7f44d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 0xc) << 0x1f;
  if (-1 < iVar1) {
    func_0x0c688864(param_1,0x1c,param_3,iVar1,param_4);
    return;
  }
  func_0x0c688864(*(undefined4 *)(param_1 + 0x14),*(uint *)(param_1 + 0xc) & 0xfffffffe,param_3,
                  iVar1,param_4);
  func_0x0c688864(param_1,0x1c);
  return;
}


