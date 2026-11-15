// FUN_0c15f22c @ 0xc15f22c  (FUN_0c3a2658)

void FUN_0c15f22c(int param_1)

{
  int iVar1;
  
  func_0x0c15f21c();
  iVar1 = iRam200f71b8 + param_1 * 0x20;
  do {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x80;
  } while (-1 < *(int *)(iVar1 + 8) << 0x18);
  return;
}


