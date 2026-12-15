// FUN_0c80be44 @ 0xc80be44  (thumb)

void FUN_0c80be44(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c596e18(param_1 + 0x4c,0,0xf8);
  uVar1 = FUN_0c80b898();
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x140) = 0;
  uVar1 = func_0x0c596e18(param_1 + 0x90,0,0xa4);
  func_0x0c597080(param_1 + 0x50,uVar1);
  func_0x0c597080(param_1 + 0x70,0);
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c80bea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x60))(iVar2,0xc80bd01,param_1);
    return;
  }
  return;
}


