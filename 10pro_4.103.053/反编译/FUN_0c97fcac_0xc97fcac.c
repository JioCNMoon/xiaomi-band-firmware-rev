// FUN_0c97fcac @ 0xc97fcac  (thumb)

void FUN_0c97fcac(int param_1)

{
  undefined1 auStack_a8 [132];
  
  if (param_1 != 0) {
    FUN_0c97e774(param_1,0x38,4);
    FUN_0c97e774(param_1,0x60,0x14);
    FUN_0c97e774(param_1,0x5c,2);
    FUN_0c97e78c(1);
    FUN_0c97e774(param_1,0x1b,0x90);
    FUN_0c97e774(param_1,0x5c,0);
    FUN_0c97e78c(1);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(byte *)(param_1 + 0x87) = *(byte *)(param_1 + 0x87) | 1;
    return;
  }
  func_0x0c596e18(auStack_a8,0,0x80);
  FUN_0ca46ac0(auStack_a8,0x7f,0x2ccef54c,&stack0xfffffff8);
  FUN_0ca4ef40(3,0,0x2ccefb80,0x2ce0f254,auStack_a8);
  return;
}


