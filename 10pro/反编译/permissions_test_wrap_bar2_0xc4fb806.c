// permissions_test_wrap_bar2 @ 0xc4fb806  (FUN_0c3a2658)

undefined4 permissions_test_wrap_bar2(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c4f7a58(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),param_2,0x200d7e50,5);
  if (0x40 < uVar1) {
    return 3;
  }
  if (uVar1 == 0x11) {
    return 1;
  }
  if (uVar1 == 0x37) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


