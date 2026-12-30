// FUN_0c79f63c @ 0xc79f63c  (thumb)

undefined4 FUN_0c79f63c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  param_1 = param_1 + 0x18;
  puVar1 = (undefined4 *)func_0x0c4c9050(param_1);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      func_0x0c4c88b8(2,0x2cc879c0,0xd6,0x2cda2a40,0x2cc87b50,param_2);
      return 0;
    }
    if (puVar1 == param_2) break;
    puVar1 = (undefined4 *)func_0x0c4c8810(param_1,puVar1);
  }
  func_0x0c4c7e88(param_1,param_2);
  func_0x0c4c88b8(4,0x2cc879c0,0xce,0x2cda2a40,0x2cc87b68,*param_2,param_2[1]);
  func_0x0c4c7aa8(*param_2);
  func_0x0c4c7aa8(param_2[1]);
  func_0x0c4c7aa8(param_2);
  return 1;
}


