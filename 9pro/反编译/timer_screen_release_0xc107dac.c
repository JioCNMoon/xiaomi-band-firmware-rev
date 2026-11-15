// timer_screen_release @ 0xc107dac  (thumb)

int timer_screen_release(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 == 0) {
    iVar1 = FUN_0c0fd86c(param_1,0x2c62996e);
  }
  else {
    iVar1 = func_0x0c0fb308();
  }
  piVar2 = *(int **)(param_1 + 0xc);
  *piVar2 = iVar1;
  *(byte *)(piVar2 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    func_0x0c0f9e4e(param_1);
  }
  return iVar1 + 0x10;
}


