// FUN_0c97fc34 @ 0xc97fc34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca545ce) */

void FUN_0c97fc34(int param_1)

{
  undefined1 auStack_a8 [132];
  
  if (param_1 == 0) {
    func_0x0c596e18(auStack_a8,0,0x80);
    FUN_0ca46ac0(auStack_a8,0x7f,0x2ccef54c,&stack0xfffffff8);
    FUN_0ca4ef40(3,0,0x2ccefb80,0x2ce0f254,auStack_a8);
    return;
  }
  if (*(int *)(*(int *)(param_1 + 100) + 0xc) == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x788) = 2;
  *(undefined1 *)(param_1 + 0x7bd) = 2;
  FUN_0c97eeac(param_1,param_1 + 0x788);
  FUN_0c97e774(param_1,0x1b,0x10);
  FUN_0c97e774(param_1,0x38,1);
  FUN_0c97e774(param_1,0x60,0x34);
  FUN_0c97e774(param_1,0x5c,2);
  FUN_0c97e78c(1);
  FUN_0c97e774(param_1,0x5c,0);
  FUN_0ca69a2c(1,0,&stack0xffffffe0);
  return;
}


