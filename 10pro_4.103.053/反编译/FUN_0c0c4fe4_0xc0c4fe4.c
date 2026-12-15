// FUN_0c0c4fe4 @ 0xc0c4fe4  (thumb)

undefined4 FUN_0c0c4fe4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0c0c4560();
  FUN_0c0c3b80(param_1);
  FUN_0c0c3af8(param_1,0x7a,0);
  if (**(char **)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) == -0x7b) {
    uVar1 = 0xfa;
  }
  else {
    uVar1 = 100;
  }
  FUN_0c0ee874(uVar1);
  uVar1 = FUN_0c0c4700(param_1,param_2);
  FUN_0c0c45b0(param_1);
  return uVar1;
}


