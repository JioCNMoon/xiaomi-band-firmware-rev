// deinit_cache_data @ 0xc0057c0  (thumb)

undefined4 deinit_cache_data(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0c004d48();
  FUN_0c004368(param_1);
  FUN_0c0042e0(param_1,0x7a,0);
  if (**(char **)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) == -0x7b) {
    uVar1 = 0xfa;
  }
  else {
    uVar1 = 100;
  }
  FUN_0c0291f0(uVar1);
  uVar1 = FUN_0c004ee8(param_1,param_2);
  FUN_0c004d98(param_1);
  return uVar1;
}


