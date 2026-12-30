// overflow @ 0xc09fe48  (thumb)

void overflow(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c09f7b0(param_1,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24),0);
  *param_2 = uVar1;
  uVar1 = FUN_0c09f5f0(param_1,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),0);
  param_2[1] = uVar1;
  return;
}


