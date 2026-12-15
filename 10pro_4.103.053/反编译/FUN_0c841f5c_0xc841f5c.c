// FUN_0c841f5c @ 0xc841f5c  (thumb)

/* WARNING: Possible PIC construction at 0x0c841f84: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c841f88) */
/* WARNING: Removing unreachable block (ram,0x0c841fe4) */
/* WARNING: Removing unreachable block (ram,0x0c841fec) */
/* WARNING: Removing unreachable block (ram,0x0c841f8c) */
/* WARNING: Removing unreachable block (ram,0x0c841f96) */

void FUN_0c841f5c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 < 3) {
    if (param_1 < 1) {
      if (param_1 != 0) {
        return;
      }
      uVar1 = (**(code **)(*(int *)(param_3 + 0x7c) + 0x1c))();
      param_3 = param_3 + 0x80;
    }
    else {
      func_0x0c596140(param_3 + 0x160,param_2);
      uVar1 = 2;
      param_3 = param_3 + 0x180;
    }
  }
  else {
    if (param_1 != 3) {
      return;
    }
    FUN_0c841d74(param_3 + 0x7c);
    func_0x0c596140(param_3 + 0x160,0);
    param_3 = param_3 + 0x180;
    uVar1 = 3;
  }
  (*(code *)0x1c065829)(param_3,uVar1);
  return;
}


