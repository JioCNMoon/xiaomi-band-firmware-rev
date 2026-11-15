// FUN_0c076190 @ 0xc076190  (FUN_0c3a2658)

void FUN_0c076190(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x30);
  if (param_3 == 0) {
    if ((param_2 & uVar1) != 0) {
      func_0x0c075734(param_1,uVar1 & ~param_2);
      return;
    }
  }
  else if ((param_2 & ~uVar1) != 0) {
    if ((int)((param_2 | uVar1) << 0x18) < 0) {
      func_0x0c09dc8c(0,param_1);
    }
    func_0x0c075734(param_1,param_2 | uVar1);
    return;
  }
  return;
}


