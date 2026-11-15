// lockscreen_manager_change_pin @ 0xc81857c  (FUN_0c3a2658)

void lockscreen_manager_change_pin(int param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c859eb8(*(undefined4 *)(param_1 + 0x10c));
  if (iVar1 == 0) {
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      param_2 = *(byte **)(param_2 + 8);
    }
    else {
      param_2 = param_2 + 1;
    }
    func_0x0c7a24a8(*(undefined4 *)(*(int *)(param_1 + 100) + 0xa4),param_2);
  }
  return;
}


