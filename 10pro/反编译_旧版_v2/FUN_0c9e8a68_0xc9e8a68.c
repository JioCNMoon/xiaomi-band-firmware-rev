// FUN_0c9e8a68 @ 0xc9e8a68  (FUN_0c3a2658)

undefined4 FUN_0c9e8a68(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  
  FUN_0c9e896c();
  puVar1 = (undefined2 *)func_0x0ca01180();
  func_0x0c60a3cc(param_1,0,3);
  func_0x0c609dbc(param_1,extraout_r1,*puVar1,0);
  func_0x0c60a6d8(param_1,0xfffffffe,0x2cc06084);
  func_0x0c609dbc(param_1,extraout_r1_00,(int)*(char *)(puVar1 + 1),
                  (int)*(char *)(puVar1 + 1) >> 0x1f);
  func_0x0c60a6d8(param_1,0xfffffffe,0x2cbdc0d0);
  func_0x0c609dbc(param_1,extraout_r1_01,(int)*(char *)((int)puVar1 + 3),
                  (int)*(char *)((int)puVar1 + 3) >> 0x1f);
  func_0x0c60a6d8(param_1,0xfffffffe,0x2cbe3cf8);
  return 1;
}


