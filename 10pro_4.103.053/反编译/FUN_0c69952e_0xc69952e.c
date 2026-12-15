// FUN_0c69952e @ 0xc69952e  (thumb)

void FUN_0c69952e(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_d8 [8];
  undefined1 uStack_d0;
  
  if (*(int *)(param_1 + 0xac) != 0) {
    return;
  }
  uVar1 = FUN_0c8ee498(0x2ce0a7b8,0xc6990a5,param_1);
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  func_0x0c596e18(auStack_d8,0,200);
  auStack_d8[0] = 2;
  uStack_d0 = 1;
  FUN_0c903338(auStack_d8);
  return;
}


