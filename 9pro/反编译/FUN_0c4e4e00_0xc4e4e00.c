// FUN_0c4e4e00 @ 0xc4e4e00  (thumb)

undefined1 FUN_0c4e4e00(uint param_1)

{
  undefined1 uVar1;
  
  param_1 = param_1 & 0xe000;
  FUN_0c4e4dc0(0x2c7be0a8,0x2c7bdd04,0x2c7bdcf3,0x2c7be198,0x17b,param_1);
  if ((param_1 == 0) || ((param_1 & param_1 - 1) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


