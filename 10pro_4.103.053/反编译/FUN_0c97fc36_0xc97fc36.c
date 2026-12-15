// FUN_0c97fc36 @ 0xc97fc36  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca545ce) */

void FUN_0c97fc36(int param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (*(int *)(*(int *)(param_1 + 100) + 0xc) != 0) {
    *(undefined1 *)(param_1 + 0x788) = 2;
    *(undefined1 *)(param_1 + 0x7bd) = 2;
    FUN_0c97eeac(param_1,param_1 + 0x788);
    FUN_0c97e774(param_1,0x1b,0x10);
    FUN_0c97e774(param_1,0x38,1);
    FUN_0c97e774(param_1,0x60,0x34);
    FUN_0c97e774(param_1,0x5c,2);
    FUN_0c97e78c(1);
    FUN_0c97e774(param_1,0x5c,0);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 1000000;
    FUN_0ca69a2c(1,0,&uStack_20);
    return;
  }
  return;
}


