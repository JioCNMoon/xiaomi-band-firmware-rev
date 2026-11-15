// app_launcher_create_main @ 0xc93d1e8  (FUN_0c3a2658)

undefined4 app_launcher_create_main(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    return 3;
  }
  uVar1 = func_0x0c8cdfd0();
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  func_0x0ca00250(uVar1,0);
  uVar1 = func_0x0c8c91e4(param_1);
  return uVar1;
}


